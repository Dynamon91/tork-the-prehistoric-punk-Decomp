from Xlib import display,X,XK
from Xlib.ext import xtest
from PIL import Image
from pathlib import Path
import time,json,os
D=display.Display(); root=D.screen().root
out=Path(__file__).resolve().parents[1]/'reports'; res=Path(os.environ['TORK_RESULT'])
def press(*keys,hold=.28):
 codes=[D.keysym_to_keycode(XK.string_to_keysym(k)) for k in keys]
 for k in codes:xtest.fake_input(D,X.KeyPress,k)
 D.sync();time.sleep(hold)
 for k in reversed(codes):xtest.fake_input(D,X.KeyRelease,k)
 D.sync();time.sleep(.55)
def read():
 for _ in range(20):
  try:
   a={k:int(v) for k,v in (x.split('=') for x in res.read_text().splitlines())}
   if 'grounded' in a:return a
  except (ValueError,FileNotFoundError):pass
  time.sleep(.1)
 raise RuntimeError('no complete result')
def snap(name):
 im=root.get_image(0,0,960,544,X.ZPixmap,0xffffffff);Image.frombytes('RGB',(960,544),im.data,'raw','BGRX').save(out/name)
press('s');time.sleep(2);a=read();print('initial',a,flush=True);assert a['audio_choice']==254 and a['audio_candidates']==2 and not a['audio_active']
press('q','x');time.sleep(2);b=read();print('first',b,flush=True);assert b['audio_active'] and b['audio_frames']>0 and not b['audio_errors']
press('w','x');time.sleep(2);c=read();print('second',c,flush=True);assert c['audio_choice']==256 and c['audio_variant']==1 and c['audio_active'] and c['audio_frames']>0 and not c['audio_errors']
press('Up',hold=.8);press('z');time.sleep(1);d=read();print('movement',d,flush=True);assert d['form']==1 and d['accepted_steps']>0 and d['audio_active'] and d['audio_frames']>c['audio_frames'] and not d['audio_errors'];snap('Phase38_LocalAudio.png')
press('space');time.sleep(.5);e=read();assert not e['audio_active'];(out/'native_scene_audio.json').write_text(json.dumps([a,b,c,d,e],indent=2));print('PASS',flush=True)

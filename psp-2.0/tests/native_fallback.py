from Xlib import display,X,XK
from Xlib.ext import xtest
from pathlib import Path
import os,time,json
D=display.Display();res=Path(os.environ['TORK_RESULT']);out=Path(__file__).resolve().parents[1]/'reports'
def press(*keys,hold=.28):
 codes=[D.keysym_to_keycode(XK.string_to_keysym(k)) for k in keys]
 for k in codes:xtest.fake_input(D,X.KeyPress,k)
 D.sync();time.sleep(hold)
 for k in reversed(codes):xtest.fake_input(D,X.KeyRelease,k)
 D.sync();time.sleep(.7)
def read():
 for _ in range(20):
  try:
   a={k:int(v) for k,v in (x.split('=') for x in res.read_text().splitlines())}
   if 'grounded' in a:return a
  except (ValueError,FileNotFoundError):pass
  time.sleep(.1)
 raise RuntimeError('no complete result')
press('w','s');time.sleep(2);a=read();print(a,flush=True);assert a['scene_root']==0x1000001 and a['audio_candidates']==0 and a['audio_local']==0 and not a['audio_active']
press('q','x');time.sleep(2);b=read();print(b,flush=True);assert b['audio_choice']==0 and b['audio_active'] and b['audio_frames']>0 and not b['audio_errors']
press('w','x');time.sleep(1);c=read();assert c['audio_choice']==0 and c['audio_frames']>=b['audio_frames'] and c['audio_active'];press('space');d=read();assert not d['audio_active'];(out/'native_fallback.json').write_text(json.dumps([a,b,c,d],indent=2));print('PASS')

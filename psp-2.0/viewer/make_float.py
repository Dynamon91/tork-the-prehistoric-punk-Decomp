from pathlib import Path
import re
for name in ['rig','anim_sample','anim_eval','pose','skin']:
 s=(Path('../src')/(name+'.c')).read_text();s=re.sub(r'\bdouble\b','float',s);s=re.sub(r'(?<![\w.])(?:\d+\.\d*|\.\d+)(?:[eE][+-]?\d+)?(?![\w.])',lambda m:m[0]+'f',s);s=re.sub(r'\bsqrt\(','sqrtf(',s);(Path('float_src')/(name+'.c')).write_text(s)

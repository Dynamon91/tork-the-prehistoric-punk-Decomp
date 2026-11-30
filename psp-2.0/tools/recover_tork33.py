#!/usr/bin/env python3
"""Reproduce the two TORK_33 diagnostic patches. Coordinates are original collision centroids."""
import argparse
from pathlib import Path
from scene_export import main
if __name__=='__main__':
 p=argparse.ArgumentParser();p.add_argument('original',type=Path);p.add_argument('output',type=Path);a=p.parse_args();(a.output/'caches').mkdir(parents=True,exist_ok=True);(a.output/'reports').mkdir(parents=True,exist_ok=True)
 for stem,center,r in [('TORK_33_12000001',[-57.424774,6.020689,-.481134],30),('TORK_33_LOWER_12000001',[.336702,5.69165,-19.551239],24)]:
  main(a.original,a.output/'caches'/(stem+'.bin'),a.output/'reports'/(stem+'.json'),0x12000001,center,r)

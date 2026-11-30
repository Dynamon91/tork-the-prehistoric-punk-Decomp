/* Explicit preview selection, not original soundtrack trigger logic. */
#include "scene_audio_map.h"
#define SA_SCENE_COUNT (sizeof scene_audio_ranges/sizeof scene_audio_ranges[0])
#define SA_CANDIDATE_COUNT (sizeof scene_audio_candidates/sizeof scene_audio_candidates[0])
static unsigned sa_choice_count(unsigned scene){return scene<SA_SCENE_COUNT?scene_audio_ranges[scene].count:0;}
static int sa_choice_get(unsigned scene,unsigned variant,unsigned *out){
 if(!out||scene>=SA_SCENE_COUNT)return 0;
 unsigned start=scene_audio_ranges[scene].start,count=scene_audio_ranges[scene].count;
 if(variant>=count||start>=SA_CANDIDATE_COUNT||count>SA_CANDIDATE_COUNT-start)return 0;
 unsigned candidate=scene_audio_candidates[start+variant];if(candidate>=AUDIO_COUNT)return 0;
 *out=candidate;return 1;
}

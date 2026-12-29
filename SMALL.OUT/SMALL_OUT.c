#include "SCUS_942.21.h"
#include "BATTLE.c"
#include "BATTLE.h"

uchar[6244] SMALL_strings8;
uchar[1410] SMALL_strings6;

void set_strings_2_6_8(void)

{
                    // Unit Names
  BATTLE_allStrings_arr[8] = SMALL_strings8;
  BATTLE_allStrings_arr[2] = BATTLE_allStrings_arr[22];
                    // Job Names
  BATTLE_allStrings_arr[6] = SMALL_strings6;
  BATTLE_set_script_variable(0x39,0);
  return;
}



void SMALL_noop(void)

{
  return 0;
}



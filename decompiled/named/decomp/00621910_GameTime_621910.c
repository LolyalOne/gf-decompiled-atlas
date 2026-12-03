// Address:   0x00621910
// Name:      FUN_00621910
// Size:      86 bytes
// Signature: undefined FUN_00621910()
// Callers:   0x00602580 (FUN_00602580)


int FUN_00621910(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 < 8) {
    return in_ECX + 0x154 + param_1 * 0x1c;
  }
  uVar1 = FUN_004fea80("ERROR!! Get Skybox Name with an invalid index[%hd] number",param_1,
                       "error.log","..\\GameTime.cpp",0x142);
  FUN_004fe8f0(0,uVar1);
  return in_ECX + 0x154;
}


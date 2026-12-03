// Address:   0x00623470
// Name:      FUN_00623470
// Size:      103 bytes
// Signature: undefined FUN_00623470()
// Callers:   0x00600f00 (FUN_00600f00)


void FUN_00623470(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 < 8) {
    FUN_004095b0(param_2,0,0xffffffff);
    return;
  }
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    param_2 = param_2 + 4;
  }
  else {
    param_2 = *(int *)(param_2 + 4);
  }
  uVar1 = FUN_004fea80("ERROR!! Skybox Name[%s] saved in an invalid index[%hd] number",param_2,
                       param_1,"error.log","..\\GameTime.cpp",0x134);
  FUN_004fe8f0(0,uVar1);
  return;
}


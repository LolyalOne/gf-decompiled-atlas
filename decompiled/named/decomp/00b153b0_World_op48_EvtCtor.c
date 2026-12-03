// Address:   0x00b153b0
// Name:      FUN_00b153b0
// Size:      188 bytes
// Signature: undefined FUN_00b153b0()
// Callers:   0x00b13fe0 (FUN_00b13fe0), 0x00b1b010 (FUN_00b1b010)


void FUN_00b153b0(undefined1 param_1,undefined4 param_2,undefined4 param_3,int param_4,void *param_5
                 )

{
  uint uVar1;
  void *_Dst;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2928e;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *in_ECX = &PTR_FUN_00cc0b40;
  in_ECX[0xb] = 0xf;
  in_ECX[10] = 0;
  *(undefined1 *)(in_ECX + 6) = 0;
  in_ECX[0x12] = 0xf;
  in_ECX[0x11] = 0;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  local_8 = 2;
  *(undefined1 *)(in_ECX + 4) = param_1;
  FUN_004095b0(param_2,0,0xffffffff);
  FUN_004095b0(param_3,0,0xffffffff);
  in_ECX[0x13] = param_4;
  if (param_4 == 0) {
    in_ECX[0x14] = 0;
  }
  else {
    _Dst = (void *)FUN_004013f0(param_4,uVar1);
    in_ECX[0x14] = _Dst;
    _memcpy(_Dst,param_5,in_ECX[0x13]);
  }
  ExceptionList = local_10;
  return;
}


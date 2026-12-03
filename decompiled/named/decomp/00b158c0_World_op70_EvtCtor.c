// Address:   0x00b158c0
// Name:      FUN_00b158c0
// Size:      226 bytes
// Signature: undefined FUN_00b158c0()
// Callers:   0x00b14190 (FUN_00b14190), 0x00b1b3c0 (FUN_00b1b3c0)


void FUN_00b158c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,void *param_5
                 ,undefined1 param_6)

{
  uint uVar1;
  void *_Dst;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c309a9;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *in_ECX = &PTR_FUN_00cc0bd0;
  in_ECX[10] = 0xf;
  in_ECX[9] = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  in_ECX[0x11] = 0xf;
  in_ECX[0x10] = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  in_ECX[0x18] = 0xf;
  in_ECX[0x17] = 0;
  *(undefined1 *)(in_ECX + 0x13) = 0;
  local_8 = 3;
  FUN_004095b0(param_1,0,0xffffffff);
  FUN_004095b0(param_2,0,0xffffffff);
  FUN_004095b0(param_3,0,0xffffffff);
  in_ECX[0x19] = param_4;
  if (param_4 == 0) {
    in_ECX[0x1a] = 0;
    *(undefined1 *)(in_ECX + 0x1b) = param_6;
  }
  else {
    _Dst = (void *)FUN_004013f0(param_4,uVar1);
    in_ECX[0x1a] = _Dst;
    _memcpy(_Dst,param_5,in_ECX[0x19]);
    *(undefined1 *)(in_ECX + 0x1b) = param_6;
  }
  ExceptionList = local_10;
  return;
}


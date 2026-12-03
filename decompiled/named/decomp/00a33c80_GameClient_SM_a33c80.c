// Address:   0x00a33c80
// Name:      FUN_00a33c80
// Size:      152 bytes
// Signature: undefined FUN_00a33c80()
// Callers:   0x005f1b30 (FUN_005f1b30)


void FUN_00a33c80(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f480;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  uVar2 = FUN_00a34610(uVar1);
  in_ECX[4] = uVar2;
  in_ECX[5] = 0;
  local_8 = 0;
  uVar2 = FUN_00a593e0();
  in_ECX[0x17] = uVar2;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = &PTR_FUN_00cb6318;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  DAT_00d7b87c = in_ECX;
  in_ECX[7] = 0;
  in_ECX[6] = 0;
  in_ECX[0x14] = 1;
  *(undefined1 *)(in_ECX + 0x15) = 0;
  FUN_00a3e6a0();
  ExceptionList = local_10;
  return;
}


// Address:   0x006146d0
// Name:      FUN_006146d0
// Size:      222 bytes
// Signature: undefined FUN_006146d0()
// Callers:   0x005eee70 (FUN_005eee70)


void FUN_006146d0(void)

{
  char cVar1;
  undefined1 *in_ECX;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf934b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = 0;
  in_ECX[1] = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined ***)(in_ECX + 8) = &PTR_FUN_00c8d7e4;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  FUN_00615080(0);
  local_8 = 0;
  *(undefined ***)(in_ECX + 0x18) = &PTR_FUN_00c8d7e4;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  FUN_00615080(0);
  local_8._0_1_ = 1;
  FUN_00615c00(0x11);
  *(undefined4 *)(in_ECX + 0x40) = 0;
  local_8._0_1_ = 2;
  DAT_00d76130 = in_ECX;
  FUN_005ea590();
  local_8 = CONCAT31(local_8._1_3_,3);
  cVar1 = FUN_005e8880("pkg.idx",1);
  if (cVar1 == '\0') {
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(&local_11,"LOCAL NO PACK CONNECT!!!");
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_005ea7f0();
  ExceptionList = local_10;
  return;
}


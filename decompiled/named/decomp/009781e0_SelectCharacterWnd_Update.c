// Address:   0x009781e0
// Name:      FUN_009781e0
// Size:      457 bytes
// Signature: undefined FUN_009781e0()
// Callers:   0x006f61a0 (FUN_006f61a0)


void FUN_009781e0(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined1 local_24 [12];
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1833c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *in_ECX = CSelectCharacterWnd::vftable;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2c] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x34] = 0;
  *(undefined1 *)(in_ECX + 0x35) = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x43] = 0xf;
  in_ECX[0x42] = 0;
  *(undefined1 *)(in_ECX + 0x3e) = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  local_8 = 3;
  *(undefined1 *)(in_ECX + 0x48) = 0;
  *(undefined1 *)((int)in_ECX + 0x121) = 1;
  FUN_009c0290(0x3c);
  local_18 = FUN_00401370(0x100);
  local_8._0_1_ = 4;
  if (local_18 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_005ff6e0();
  }
  local_8 = CONCAT31(local_8._1_3_,3);
  in_ECX[0x33] = iVar3;
  if (iVar3 == 0) {
    FUN_004fe8f0(0,"SAllCharacter malloc failed!\n","error.log","..\\SelectCharacterWnd.cpp",0xd6);
  }
  *(undefined1 *)((int)in_ECX + 0xd5) = 1;
  FUN_004096a0("Camera01",8);
  local_14 = 1000;
  do {
    uVar1 = in_ECX[0x45];
    if ((uVar1 == 0) ||
       ((uint)((int)(in_ECX[0x47] - uVar1) >> 2) <= (uint)((int)(in_ECX[0x46] - uVar1) >> 2))) {
      local_18 = in_ECX[0x46];
      if (local_18 < uVar1) {
        FUN_004dd294();
      }
      FUN_006c7090(local_24,in_ECX + 0x44,local_18,&local_14);
    }
    else {
      piVar2 = (int *)in_ECX[0x46];
      *piVar2 = local_14;
      in_ECX[0x46] = piVar2 + 1;
    }
    local_14 = local_14 + 1000;
  } while (local_14 < 0xbb9);
  in_ECX[0x49] = 0;
  ExceptionList = local_10;
  return;
}


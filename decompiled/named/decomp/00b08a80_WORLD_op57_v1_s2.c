// Address:   0x00b08a80
// Name:      FUN_00b08a80
// Size:      312 bytes
// Signature: undefined FUN_00b08a80()
// Callers:   0x00b095b3


void FUN_00b08a80(void)

{
  undefined4 uVar1;
  int in_ECX;
  uint uVar2;
  uint local_40;
  short local_3c [2];
  undefined1 local_38 [4];
  undefined1 local_34 [2];
  undefined1 local_32 [2];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2f3e8;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  FUN_00a2522e(in_ECX + -0x1c);
  FUN_00a252d6(local_3c);
  local_40 = 0;
  if (0 < local_3c[0]) {
    do {
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      local_8 = 0;
      FUN_00a253d9(local_38);
      FUN_00a2532d(local_34);
      FUN_00a2532d(local_32);
      FUN_00a25c5a(local_30);
      if (*(uint *)(in_ECX + -0x10) <= *(int *)(in_ECX + -8) + 1U) {
        FUN_00746000(1);
      }
      uVar2 = *(int *)(in_ECX + -0xc) + *(int *)(in_ECX + -8);
      if (*(uint *)(in_ECX + -0x10) <= uVar2) {
        uVar2 = uVar2 - *(uint *)(in_ECX + -0x10);
      }
      if (*(int *)(*(int *)(in_ECX + -0x14) + uVar2 * 4) == 0) {
        uVar1 = FUN_00401370(0x24);
        *(undefined4 *)(*(int *)(in_ECX + -0x14) + uVar2 * 4) = uVar1;
      }
      FUN_00745de0(*(undefined4 *)(*(int *)(in_ECX + -0x14) + uVar2 * 4),local_38);
      *(int *)(in_ECX + -8) = *(int *)(in_ECX + -8) + 1;
      local_8 = 0xffffffff;
      if (0xf < local_18) {
        OpDelete_Wrapper(local_2c);
        return;
      }
      local_40 = local_40 + 1;
    } while ((int)(local_40 & 0xffff) < (int)local_3c[0]);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
  return;
}


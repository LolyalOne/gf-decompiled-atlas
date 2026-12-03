// Address:   0x00b0e250
// Name:      FUN_00b0e250
// Size:      311 bytes
// Signature: undefined FUN_00b0e250()
// Callers:   0x00b0f963


void FUN_00b0e250(void)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  undefined1 local_4c [8];
  int local_44;
  undefined4 local_40;
  uint local_3c;
  short local_38 [2];
  short local_34 [2];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2fd58;
  local_10 = ExceptionList;
  uVar4 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  local_14 = uVar4;
  FUN_00a252d6(local_38);
  *(bool *)(in_ECX + -8) = local_38[0] != 0;
  FUN_00a252d6(local_34);
  local_3c = 0;
  if (0 < local_34[0]) {
    local_44 = in_ECX + -0x18;
    do {
      FUN_00a25384(&local_40);
      FUN_00a25c5a(local_30);
      uVar1 = *(uint *)(in_ECX + -0x24);
      if ((uVar1 == 0) ||
         ((uint)((int)(*(int *)(in_ECX + -0x1c) - uVar1) >> 2) <=
          (uint)((int)(*(int *)(in_ECX + -0x20) - uVar1) >> 2))) {
        uVar3 = *(uint *)(in_ECX + -0x20);
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_006c7090(local_4c,in_ECX + -0x28,uVar3,&local_40);
      }
      else {
        puVar2 = *(undefined4 **)(in_ECX + -0x20);
        *puVar2 = local_40;
        *(undefined4 **)(in_ECX + -0x20) = puVar2 + 1;
      }
      FUN_00500860(local_30);
      local_3c = local_3c + 1;
    } while ((int)(local_3c & 0xffff) < (int)local_34[0]);
  }
  if (local_18 < 0x10) {
    ExceptionList = local_10;
    __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
    return;
  }
  OpDelete_Wrapper(local_2c,uVar4);
  return;
}


// Address:   0x00b0da70
// Name:      FUN_00b0da70
// Size:      562 bytes
// Signature: undefined FUN_00b0da70()
// Callers:   0x00b0f903


void FUN_00b0da70(void)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  ushort uVar4;
  undefined1 local_7c [4];
  undefined4 local_78;
  char *local_74;
  undefined1 local_70 [4];
  ushort local_6c [2];
  undefined1 local_68 [4];
  uint local_64;
  undefined4 local_54;
  uint local_50;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2fce8;
  local_10 = ExceptionList;
  uVar3 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  pcVar1 = (char *)(in_ECX + -0x60);
  local_74 = pcVar1;
  local_14 = uVar3;
  FUN_00a2522e(pcVar1);
  cVar2 = *pcVar1;
  if (cVar2 == '\x05') {
    FUN_00a418f0();
    FUN_00a41340();
    goto LAB_00b0dc0a;
  }
  local_50 = 0xf;
  local_54 = 0;
  local_64 = local_64 & 0xffffff00;
  local_34 = 0xf;
  local_38 = 0;
  local_48 = local_48 & 0xffffff00;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 2;
  if (cVar2 == '\0') {
    FUN_00a418f0();
LAB_00b0daf9:
    FUN_00a41340();
  }
  else {
    if (cVar2 == '\x04') goto LAB_00b0daf9;
    if (cVar2 != '\x03') {
      if (cVar2 == '\x01') {
        FUN_00a252d6(in_ECX + -0x5e);
        FUN_00a25c5a(in_ECX + -0x58);
        FUN_00a25c5a(in_ECX + -0x3c);
        FUN_00a25c5a(in_ECX + -0x20);
        FUN_00a25384(in_ECX + -0x5c);
      }
      else {
        if (cVar2 != '\x02') goto LAB_00b0dafe;
        FUN_00a252d6(in_ECX + -0x5e);
      }
      FUN_006703d0(uVar3);
      FUN_006703d0();
      FUN_006703d0();
      goto LAB_00b0dc0a;
    }
    FUN_00a418f0();
  }
LAB_00b0dafe:
  FUN_00a2532d(local_6c);
  uVar4 = 0;
  if (local_6c[0] != 0) {
    do {
      FUN_00a252d6(local_70);
      FUN_00a25384(local_7c);
      FUN_00a25c5a(local_68);
      FUN_00a25c5a(local_4c);
      FUN_00a25c5a(local_30);
      FUN_005fda40(local_70);
      FUN_00ba9d20(local_7c);
      FUN_00500860(local_4c);
      FUN_00500860(local_68);
      FUN_00500860(local_30);
      uVar4 = uVar4 + 1;
    } while (uVar4 < local_6c[0]);
  }
  if (*local_74 != '\x03') {
    FUN_00a25384(&local_78);
    DAT_00d7ba20 = local_78;
  }
  if (0xf < local_18) {
    OpDelete_Wrapper(local_2c);
    return;
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  if (0xf < local_34) {
    OpDelete_Wrapper(local_48);
    return;
  }
  local_34 = 0xf;
  local_38 = 0;
  local_48 = local_48 & 0xffffff00;
  if (0xf < local_50) {
    OpDelete_Wrapper(local_64);
    return;
  }
LAB_00b0dc0a:
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
  return;
}


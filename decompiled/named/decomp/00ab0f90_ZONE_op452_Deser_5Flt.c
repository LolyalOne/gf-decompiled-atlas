// Address:   0x00ab0f90
// Name:      FUN_00ab0f90
// Size:      642 bytes
// Signature: undefined FUN_00ab0f90()
// Callers:   0x00ab4f63


void FUN_00ab0f90(void)

{
  char cVar1;
  int in_ECX;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  undefined1 local_31;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c246f8;
  local_10 = ExceptionList;
  local_14 = DAT_00d39fcc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  FUN_00a2522e((char *)(in_ECX + -0xba));
  cVar1 = *(char *)(in_ECX + -0xba);
  if (cVar1 != '\x04') {
    if ((cVar1 == '\x05') || (cVar1 == '\x06')) {
      local_38 = 0;
      FUN_00a25483(&local_38);
      local_3c = 0;
      if (local_38 != 0) {
        do {
          local_40 = 0;
          FUN_00a253d9(&local_40);
          FUN_00746660(&local_40);
          local_3c = local_3c + 1;
        } while (local_3c < local_38);
      }
    }
    else {
      FUN_00a25384(in_ECX + -0xb8);
      FUN_00a252d6(in_ECX + -0xbc);
      local_44 = 0;
      FUN_00a25483(&local_44);
      local_38 = 0;
      if (local_44 != 0) {
        local_40 = in_ECX + -0xb4;
        do {
          local_18 = 0xf;
          local_1c = 0;
          local_2c = local_2c & 0xffffff00;
          FUN_004096a0(&DAT_00c4f132,0);
          local_8 = 0;
          local_31 = 0;
          local_60 = 0;
          local_54 = 0;
          local_50 = 0;
          local_58 = 0;
          local_5c = 0;
          local_48 = 0;
          local_4c = 0;
          local_3c = 0;
          FUN_00a25c5a(local_30);
          FUN_00a252d6(&local_54);
          FUN_00a252d6(&local_60);
          FUN_00a2522e(&local_31);
          FUN_00a252d6(&local_50);
          FUN_00a252d6(&local_58);
          FUN_00a2542e(&local_5c);
          FUN_00a2542e(&local_48);
          FUN_00a2542e(&local_4c);
          FUN_00a252d6(&local_3c);
          FUN_00500860(local_30);
          FUN_005fda40(&local_54);
          FUN_005fda40(&local_60);
          FUN_006c3060(&local_31);
          FUN_005fda40(&local_50);
          FUN_005fda40(&local_58);
          FUN_00ba9d20(&local_5c);
          FUN_00ba9d20(&local_48);
          FUN_00ba9d20(&local_4c);
          FUN_005fda40(&local_3c);
          local_8 = 0xffffffff;
          if (0xf < local_18) {
            OpDelete_Wrapper(local_2c);
            return;
          }
          local_38 = local_38 + 1;
        } while (local_38 < local_44);
      }
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
  return;
}


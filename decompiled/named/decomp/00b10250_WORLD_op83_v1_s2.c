// Address:   0x00b10250
// Name:      FUN_00b10250
// Size:      290 bytes
// Signature: undefined FUN_00b10250()
// Callers:   0x00b10383


void FUN_00b10250(uint param_1)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  undefined1 *puStack_78;
  uint *puStack_74;
  uint local_70;
  undefined1 local_60 [8];
  int local_58;
  undefined2 local_4c [4];
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [4];
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [12];
  undefined1 *local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2fea8;
  local_10 = ExceptionList;
  local_70 = DAT_00d39fcc ^ (uint)(local_28 + 0x24);
  ExceptionList = &local_10;
  puStack_74 = &local_14;
  local_14 = 0;
  puStack_78 = (undefined1 *)0xb1028d;
  FUN_00a25483();
  param_1 = 0;
  if (local_14 != 0) {
    do {
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      puStack_74 = &local_18;
      local_8 = 0;
      puStack_78 = (undefined1 *)0xb102b7;
      FUN_00a252d6();
      puStack_74 = (uint *)local_38;
      puStack_78 = (undefined1 *)uVar1;
      uStack_7c = 0xb102c1;
      FUN_00b101c0();
      local_1c = auStack_80;
      FUN_006ae890(local_38);
      puVar2 = (undefined2 *)FUN_00ab9170(local_60,local_18);
      local_4c[0] = *puVar2;
      puStack_74 = (uint *)(puVar2 + 2);
      local_8._0_1_ = 1;
      puStack_78 = (undefined1 *)0xb102f9;
      FUN_006ae890();
      puStack_74 = (uint *)local_4c;
      puStack_78 = local_28;
      local_8 = CONCAT31(local_8._1_3_,2);
      uStack_7c = 0xb1030c;
      FUN_006a4d30();
      if (local_44 != 0) {
        puStack_74 = (uint *)local_44;
        puStack_78 = &UNK_00b10319;
        OpDelete_Wrapper();
        return;
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      if (local_58 != 0) {
        puStack_74 = (uint *)local_58;
        puStack_78 = &UNK_00b10332;
        OpDelete_Wrapper();
        return;
      }
      local_8 = 0xffffffff;
      if (local_34 != 0) {
        puStack_74 = (uint *)local_34;
        puStack_78 = &UNK_00b10349;
        OpDelete_Wrapper();
        return;
      }
      param_1 = param_1 + 1;
    } while (param_1 < local_14);
  }
  ExceptionList = local_10;
  return;
}


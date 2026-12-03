// Address:   0x00618910
// Name:      FUN_00618910
// Size:      568 bytes
// Signature: undefined FUN_00618910()
// Callers:   (none / indirect)


void FUN_00618910(int param_1,short param_2)

{
  undefined1 *puVar1;
  undefined1 uStack0000000b;
  char *pcVar2;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  (**(code **)(*DAT_00d76b9c + 8))(0x3a);
  if (param_1 == 0) {
    if (param_2 == 0) {
      local_2c = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2464);
      if (*(uint *)(local_2c + 0x18) < 0x10) {
        local_2c = local_2c + 4;
      }
      else {
        local_2c = *(int *)(local_2c + 4);
      }
      local_30 = 0xa6;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_30);
      pcVar2 = "Cannot Connect to LoginSever IMsgLoginError\n";
      puVar1 = &local_7;
    }
    else {
      local_34 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2465);
      if (*(uint *)(local_34 + 0x18) < 0x10) {
        local_34 = local_34 + 4;
      }
      else {
        local_34 = *(int *)(local_34 + 4);
      }
      local_38 = 0xa6;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_38);
      pcVar2 = "LoginServer Connection lost\n";
      puVar1 = &local_8;
    }
  }
  else {
    if (param_1 == 1) {
      if (param_2 == 0) {
        if (DAT_00d75734 == 0) {
          FUN_005ef100();
        }
        *(undefined1 *)(DAT_00d75734 + 0x40) = 1;
        local_1c = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2466);
        if (*(uint *)(local_1c + 0x18) < 0x10) {
          local_1c = local_1c + 4;
        }
        else {
          local_1c = *(int *)(local_1c + 4);
        }
        local_20 = 0xb0;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_20);
        pcVar2 = "Cannot Connect to WorldSever\n";
        puVar1 = &local_5;
      }
      else {
        local_24 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2467);
        if (*(uint *)(local_24 + 0x18) < 0x10) {
          local_24 = local_24 + 4;
        }
        else {
          local_24 = *(int *)(local_24 + 4);
        }
        local_28 = 0xa6;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_28);
        pcVar2 = "WorldServer Connection lost\n";
        puVar1 = &local_6;
      }
      DAT_00d715ac = "error.log";
      FUN_004fe9a0(puVar1,pcVar2);
      FUN_00a33510();
      return;
    }
    if (param_1 != 2) {
      return;
    }
    if (param_2 == 0) {
      local_c = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2468);
      if (*(uint *)(local_c + 0x18) < 0x10) {
        local_c = local_c + 4;
      }
      else {
        local_c = *(int *)(local_c + 4);
      }
      local_10 = 0xa6;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_10);
      pcVar2 = "Cannot Connect to ZoneSever\n";
      puVar1 = &uStack0000000b;
    }
    else {
      local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2469);
      if (*(uint *)(local_14 + 0x18) < 0x10) {
        local_14 = local_14 + 4;
      }
      else {
        local_14 = *(int *)(local_14 + 4);
      }
      local_18 = 0xa6;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_18);
      pcVar2 = "ZoneServer Connection lost\n";
      puVar1 = (undefined1 *)((int)&param_1 + 3);
    }
  }
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(puVar1,pcVar2);
  return;
}


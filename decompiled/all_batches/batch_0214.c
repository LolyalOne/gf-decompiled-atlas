// === GrandFantasia.exe FULL DECOMPILE batch_0214.c (funcs 8521..8560 / 52225) ===

// --- FUN_00618810 @ 00618810 (47 bytes) ---

void FUN_00618810(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  FUN_005f4800(param_1,param_2,param_3);
  return;
}



// --- FUN_00618840 @ 00618840 (29 bytes) ---

void FUN_00618840(void)

{
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  FUN_005f4890();
  return;
}



// --- FUN_00618880 @ 00618880 (29 bytes) ---

void FUN_00618880(void)

{
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  FUN_005f4ab0();
  return;
}



// --- FUN_006188a0 @ 006188a0 (29 bytes) ---

void FUN_006188a0(void)

{
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  FUN_005f4be0();
  return;
}



// --- FUN_006188c0 @ 006188c0 (29 bytes) ---

void FUN_006188c0(void)

{
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  FUN_005f4c20();
  return;
}



// --- FUN_006188e0 @ 006188e0 (41 bytes) ---

void FUN_006188e0(undefined4 param_1,short param_2)

{
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  FUN_005f4ea0(param_1,(int)param_2);
  return;
}



// --- FUN_00618910 @ 00618910 (568 bytes) ---

void FUN_00618910(int param_1,short param_2)

{
  undefined1 *puVar1;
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
      puVar1 = &stack0x0000000b;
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



// --- FUN_00618b50 @ 00618b50 (99 bytes) ---

void FUN_00618b50(void)

{
  undefined4 local_c;
  int local_8;
  
  local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24db);
  if (*(uint *)(local_8 + 0x18) < 0x10) {
    local_8 = local_8 + 4;
  }
  else {
    local_8 = *(int *)(local_8 + 4);
  }
  local_c = 0xa8;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_c);
  local_8 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3b,&local_8);
  return;
}



// --- FUN_00618bc0 @ 00618bc0 (172 bytes) ---

void FUN_00618bc0(int param_1)

{
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  (**(code **)(*DAT_00d76b9c + 8))(0x3a);
  if (param_1 == 1) {
    local_10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x246a);
    if (*(uint *)(local_10 + 0x18) < 0x10) {
      local_10 = local_10 + 4;
    }
    else {
      local_10 = *(int *)(local_10 + 4);
    }
    local_14 = 0xb0;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_14);
  }
  else if (param_1 == 2) {
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x246a);
    if (*(uint *)(local_8 + 0x18) < 0x10) {
      local_8 = local_8 + 4;
    }
    else {
      local_8 = *(int *)(local_8 + 4);
    }
    local_c = 0xb0;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_c);
    return;
  }
  return;
}



// --- FUN_00618c70 @ 00618c70 (463 bytes) ---

void FUN_00618c70(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  switch((undefined2)param_1) {
  case 0:
    param_1 = 0xb4;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3d,&param_1);
    return;
  case 1:
  case 2:
    local_8 = FUN_005f96d0(0x246b);
    local_c = 0xa7;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_c);
    return;
  case 3:
    local_10 = FUN_005f96d0(0x246c);
    local_14 = 0xa7;
    puVar1 = &local_14;
    break;
  case 4:
    local_18 = FUN_005f96d0(0x246d);
    local_1c = 0xa7;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_1c);
  case 5:
    local_20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x246e);
    if (*(uint *)(local_20 + 0x18) < 0x10) {
      local_20 = local_20 + 4;
    }
    else {
      local_20 = *(int *)(local_20 + 4);
    }
    local_24 = 0xa7;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_24);
    if (DAT_00d75734 == 0) {
      FUN_005ef100();
    }
    *(undefined1 *)(DAT_00d75734 + 0x5f) = 0;
    return;
  case 6:
    local_28 = FUN_005f96d0(0x246f);
    local_2c = 0xa7;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_2c);
    return;
  case 7:
    local_30 = FUN_005f96d0(0x2470);
    local_34 = 0xa7;
    puVar1 = &local_34;
    break;
  case 8:
    local_38 = FUN_005f96d0(0x2471);
    local_3c = 0xa7;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_3c);
    return;
  case 9:
    local_40 = FUN_005f96d0(0x24b2);
    local_44 = 0xa7;
    puVar1 = &local_44;
    break;
  default:
    goto switchD_00618c83_default;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,puVar1);
switchD_00618c83_default:
  return;
}



// --- FUN_00618e70 @ 00618e70 (20 bytes) ---

void FUN_00618e70(void)

{
  int in_stack_0000001c;
  
  if (in_stack_0000001c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_0000001c);
  }
  return;
}



// --- FUN_00618e90 @ 00618e90 (777 bytes) ---

void FUN_00618e90(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 local_35c [8];
  char local_33c [256];
  char local_23c [260];
  char local_138 [264];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9850;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_0060e3b0();
  _strcpy_s(local_23c,0x104,"");
  _strcpy_s(local_33c,0x100,"");
  if (*(int *)(DAT_00d71340 + 4) != 0) {
    puVar9 = (undefined4 *)(*(int *)(DAT_00d71340 + 4) + 0x10);
    puVar10 = local_35c;
    for (iVar7 = 0x89; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
  }
  FUN_00615150(local_138,0x104,&DAT_00c4f13c,local_23c);
  pcVar3 = local_138;
  uVar8 = 0;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (pcVar3 != local_138 + 1) {
    do {
      if (local_138[uVar8] == '\\') {
        local_138[uVar8] = '/';
      }
      pcVar3 = local_138;
      uVar8 = uVar8 + 1;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    } while (uVar8 < (uint)((int)pcVar3 - (int)(local_138 + 1)));
  }
  iVar7 = FUN_00401370(0x138);
  if (iVar7 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_00619300(1);
  }
  FUN_004095b0(iVar2 + 4,0,0xffffffff);
  FUN_004095b0(iVar2 + 0x3c,0,0xffffffff);
  FUN_004095b0(iVar2 + 0x58,0,0xffffffff);
  pcVar3 = local_33c;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(local_33c,(int)pcVar3 - (int)(local_33c + 1));
  FUN_004095b0(iVar2 + 0x74,0,0xffffffff);
  *(undefined2 *)(piVar4 + 0x40) = *(undefined2 *)(iVar2 + 0x128);
  FUN_005e7d00();
  local_20 = 0;
  local_1c = (char *)0x0;
  local_18 = 0;
  local_14 = 0;
  local_8 = 0;
  iVar7 = FUN_005e7f40();
  FUN_004fc2b0(&local_20,"%s-%dbit",&DAT_00d752b8,(-(iVar7 != 0) & 0x20U) + 0x20);
  pcVar3 = local_1c;
  if (local_1c == (char *)0x0) {
    pcVar3 = "";
  }
  pcVar5 = pcVar3;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar3,(int)pcVar5 - (int)(pcVar3 + 1));
  FUN_004095b0(iVar2 + 0xe4,0,0xffffffff);
  uVar8 = 0;
  if (DAT_00d76130 != 0) {
    uVar8 = FUN_00613f70();
  }
  piVar4[0x41] = uVar8;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  pcVar3 = local_138;
  local_8._0_1_ = 1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(local_138,(int)pcVar3 - (int)(local_138 + 1));
  FUN_004095b0(iVar2 + 200,0,0xffffffff);
  bVar11 = false;
  if ((DAT_00d7135f != '\0') ||
     ((iVar2 = *(int *)(DAT_00d71340 + 4), iVar2 != 0 &&
      ((*(char *)(iVar2 + 2) != '\0' || ((iVar2 != 0 && (*(char *)(iVar2 + 1) != '\0')))))))) {
    bVar11 = true;
  }
  iVar2 = _rand();
  iVar2 = iVar2 % 30000;
  if (bVar11) {
    uVar6 = iVar2 / 10 & 0x80000001;
    bVar11 = uVar6 == 0;
    if ((int)uVar6 < 0) {
      bVar11 = (uVar6 - 1 | 0xfffffffe) == 0xffffffff;
    }
  }
  else {
    uVar6 = iVar2 / 10 & 0x80000001;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
    }
    bVar11 = uVar6 == 1;
  }
  if (!bVar11) {
    iVar2 = iVar2 + 10;
  }
  piVar4[0x41] = iVar2 << 0x10 | uVar8;
  FUN_00a33460(*(int *)(*piVar4 + 4) + (int)piVar4);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_004fbb70();
  local_8 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_10;
  return;
}



// --- FUN_006191a0 @ 006191a0 (152 bytes) ---

void FUN_006191a0(undefined2 param_1)

{
  undefined2 local_38 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9862;
  local_10 = ExceptionList;
  local_38[0] = 0;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  local_18 = 1;
  local_14 = param_1;
  local_12 = 1;
  local_16 = 1;
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  FUN_005f5000(0,local_38,0,0);
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00619240 @ 00619240 (42 bytes) ---

void __thiscall FUN_00619240(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d76154);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_006192b0 @ 006192b0 (65 bytes) ---

undefined4 * __thiscall FUN_006192b0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8db54;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00619300 @ 00619300 (296 bytes) ---

void __thiscall FUN_00619300(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c8dc54;
    param_1[0x4d] = (int)&DAT_00cb66f4;
    param_1[0x4a] = (int)lapis::INetCommand::vftable;
    param_1[0x4c] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x4d] + 4) + 0x134 + (int)param_1) = &PTR_LAB_00c8db54;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x4d] + 4) + 0x130) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8dc3c;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c8dc38;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x128;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x130;
  param_1[6] = 0;
  param_1[7] = 0xf;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[0x15] = 0xf;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[0x1c] = 0xf;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x23] = 0xf;
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  param_1[0x2a] = 0xf;
  param_1[0x29] = 0;
  *(undefined1 *)(param_1 + 0x25) = 0;
  param_1[0x31] = 0xf;
  param_1[0x30] = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  param_1[0x38] = 0xf;
  param_1[0x37] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  param_1[0x3f] = 0xf;
  param_1[0x3e] = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  param_1[0x48] = 0xf;
  param_1[0x47] = 0;
  *(undefined1 *)(param_1 + 0x43) = 0;
  return;
}



// --- FUN_006194a0 @ 006194a0 (454 bytes) ---

void __fastcall FUN_006194a0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x128) + 4) + -0x128 + param_1) = &PTR_LAB_00c8dc3c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x128) + 8) + -0x128 + param_1) = &PTR_LAB_00c8dc38;
  iVar1 = *(int *)(*(int *)(param_1 + -0x128) + 4);
  *(int *)(iVar1 + -300 + param_1) = iVar1 + -0x128;
  iVar1 = *(int *)(*(int *)(param_1 + -0x128) + 8);
  *(int *)(iVar1 + -300 + param_1) = iVar1 + -0x130;
  if (0xf < *(uint *)(param_1 + -8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x1c));
  }
  *(undefined4 *)(param_1 + -8) = 0xf;
  *(undefined4 *)(param_1 + -0xc) = 0;
  *(undefined1 *)(param_1 + -0x1c) = 0;
  if (0xf < *(uint *)(param_1 + -0x2c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x40));
  }
  *(undefined4 *)(param_1 + -0x2c) = 0xf;
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined1 *)(param_1 + -0x40) = 0;
  if (0xf < *(uint *)(param_1 + -0x48)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x5c));
  }
  *(undefined4 *)(param_1 + -0x48) = 0xf;
  *(undefined4 *)(param_1 + -0x4c) = 0;
  *(undefined1 *)(param_1 + -0x5c) = 0;
  if (0xf < *(uint *)(param_1 + -100)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x78));
  }
  *(undefined4 *)(param_1 + -100) = 0xf;
  *(undefined4 *)(param_1 + -0x68) = 0;
  *(undefined1 *)(param_1 + -0x78) = 0;
  if (0xf < *(uint *)(param_1 + -0x80)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x94));
  }
  *(undefined4 *)(param_1 + -0x80) = 0xf;
  *(undefined4 *)(param_1 + -0x84) = 0;
  *(undefined1 *)(param_1 + -0x94) = 0;
  if (0xf < *(uint *)(param_1 + -0x9c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0xb0));
  }
  *(undefined4 *)(param_1 + -0x9c) = 0xf;
  *(undefined4 *)(param_1 + -0xa0) = 0;
  *(undefined1 *)(param_1 + -0xb0) = 0;
  if (0xf < *(uint *)(param_1 + -0xb8)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0xcc));
  }
  *(undefined4 *)(param_1 + -0xb8) = 0xf;
  *(undefined4 *)(param_1 + -0xbc) = 0;
  *(undefined1 *)(param_1 + -0xcc) = 0;
  if (0xf < *(uint *)(param_1 + -0xd4)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0xe8));
  }
  *(undefined4 *)(param_1 + -0xd4) = 0xf;
  *(undefined4 *)(param_1 + -0xd8) = 0;
  *(undefined1 *)(param_1 + -0xe8) = 0;
  if (0xf < *(uint *)(param_1 + -0xf0)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x104));
  }
  *(undefined4 *)(param_1 + -0xf0) = 0xf;
  *(undefined4 *)(param_1 + -0xf4) = 0;
  *(undefined1 *)(param_1 + -0x104) = 0;
  if (0xf < *(uint *)(param_1 + -0x10c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x120));
  }
  *(undefined4 *)(param_1 + -0x110) = 0;
  *(undefined4 *)(param_1 + -0x10c) = 0xf;
  *(undefined1 *)(param_1 + -0x120) = 0;
  return;
}



// --- FUN_00619690 @ 00619690 (99 bytes) ---

undefined4 * __thiscall FUN_00619690(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x4a;
  FUN_006194a0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x134 + (int)puVar1) = &PTR_LAB_00c8db54;
  *(int *)(*(int *)(param_1[3] + 4) + 0x130 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00619700 @ 00619700 (261 bytes) ---

void __fastcall FUN_00619700(int param_1)

{
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a25834(param_1 + -300);
  FUN_00a25834(param_1 + -0x110);
  FUN_00a25834(param_1 + -0xf4);
  FUN_00a25834(param_1 + -0xd8);
  FUN_00a25834(param_1 + -0xbc);
  FUN_00a25834(param_1 + -0xa0);
  FUN_00a25834(param_1 + -0x84);
  FUN_00a25834(param_1 + -0x28);
  FUN_00a25712(*(undefined4 *)(param_1 + -0x2c));
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  FUN_00a25834(local_2c);
  FUN_00a25834(param_1 + -0x4c);
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x30));
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00619820 @ 00619820 (67 bytes) ---

int * __thiscall FUN_00619820(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)*param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar2 = *param_2;
    *param_1 = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
  }
  return param_1;
}



// --- FUN_00619870 @ 00619870 (138 bytes) ---

int * FUN_00619870(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar1 = DAT_00d7ce70;
  puStack_c = &LAB_00bf8ed8;
  local_10 = ExceptionList;
  local_8 = 0;
  piVar3 = DAT_00d7ce70;
  ExceptionList = &local_10;
  if (DAT_00d7ce70 != param_1) {
    ExceptionList = &local_10;
    if (DAT_00d7ce70 != (int *)0x0) {
      piVar3 = DAT_00d7ce70 + 1;
      LOCK();
      iVar2 = *piVar3;
      ExceptionList = &local_10;
      *piVar3 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        piVar3 = (int *)(**(code **)(*piVar1 + 4))();
      }
    }
    DAT_00d7ce70 = param_1;
    if (param_1 != (int *)0x0) {
      piVar3 = param_1 + 1;
      LOCK();
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
  }
  local_8 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    piVar1 = param_1 + 1;
    LOCK();
    iVar2 = *piVar1;
    piVar3 = (int *)*piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      piVar3 = (int *)(**(code **)(*param_1 + 4))();
    }
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_00619900 @ 00619900 (137 bytes) ---

bool __fastcall FUN_00619900(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(DAT_00d791c0 + 0x10) == 0) {
    return false;
  }
  piVar1 = *(int **)(*(int *)(*(int *)(DAT_00d791c0 + 0x10) + 0x28) + 0x5c);
  piVar2 = *(int **)(*(int *)(DAT_00d71340 + 0x10) + 0xac);
  *(int **)(param_1 + 0x24) = piVar1;
  (**(code **)(*piVar1 + 0x44))(piVar1,0,param_1 + 0x2c);
  piVar1 = (int *)(param_1 + 0x28);
  (**(code **)(*piVar2 + 0x5c))
            (piVar2,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),1,0,
             *(undefined4 *)(param_1 + 0x2c),2,piVar1,0);
  if (*piVar1 == 0) {
    FUN_004fe8f0(0,"Photo Create ReadOnly Texture error!!","error.log","..\\RenderPhoto.cpp",0xc0);
  }
  return *piVar1 != 0;
}



// --- FUN_00619990 @ 00619990 (540 bytes) ---

int __thiscall FUN_00619990(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  char *pcVar7;
  undefined1 local_24 [4];
  int local_20;
  int *local_1c;
  int *local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf987f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)(*(int *)(DAT_00d71340 + 0x10) + 0x500) != '\0') {
    DAT_00d715ac = "error.log";
    ExceptionList = &local_10;
    FUN_004fe9a0(&local_11,"Photo Convert Device Lost!!");
  }
  piVar1 = *(int **)(*(int *)(DAT_00d71340 + 0x10) + 0xac);
  if (piVar1 == (int *)0x0) {
    pcVar7 = "Convert RenderDevice Error!!";
  }
  else {
    local_1c = (int *)0x0;
    local_18 = (int *)0x0;
    if (*(int *)(param_2 + 0x28) == 0) {
      pcVar7 = "Get Renderer surface error!!";
    }
    else {
      piVar2 = *(int **)(*(int *)(param_2 + 0x28) + 0x5c);
      *(int **)(param_1 + 0x24) = piVar2;
      iVar6 = -0x7789f794;
      (**(code **)(*piVar2 + 0x48))(piVar2,0,&local_1c);
      (**(code **)(**(int **)(param_1 + 0x28) + 0x48))(*(int **)(param_1 + 0x28),0,&local_18);
      if (local_1c != (int *)0x0) {
        if (local_18 != (int *)0x0) {
          iVar6 = (**(code **)(*piVar1 + 0x80))(piVar1,local_1c,local_18);
        }
        if (local_1c != (int *)0x0) {
          (**(code **)(*local_1c + 8))(local_1c);
        }
      }
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 8))(local_18);
      }
      if (-1 < iVar6) {
        piVar1 = *(int **)(param_1 + 0x44);
        iVar6 = *(int *)(param_1 + 0x48);
        local_1c = piVar1;
        param_2 = FUN_004d95b0(0x70);
        local_8 = 0;
        if (param_2 == 0) {
          param_2 = 0;
        }
        else {
          param_2 = FUN_00470430(piVar1,iVar6,&DAT_00d38600,1,1);
        }
        local_8 = 0xffffffff;
        if (param_2 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        puVar3 = (undefined1 *)FUN_0046fec0(0,0,0,0);
        iVar4 = (**(code **)(**(int **)(param_1 + 0x28) + 0x4c))
                          (*(int **)(param_1 + 0x28),0,local_24,0,0x10);
        if (iVar4 < 0) {
          ExceptionList = local_10;
          return 0;
        }
        iVar6 = iVar6 * (int)local_1c;
        if (iVar6 != 0) {
          puVar5 = (undefined1 *)(local_20 + 1);
          do {
            *puVar3 = puVar5[1];
            puVar3[1] = *puVar5;
            puVar3[2] = puVar5[-1];
            puVar3[3] = 0xff;
            puVar5 = puVar5 + 4;
            puVar3 = puVar3 + 4;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        (**(code **)(**(int **)(param_1 + 0x28) + 0x50))(*(int **)(param_1 + 0x28),0);
        iVar6 = FUN_0046aa30(param_2,&DAT_00d384b8,1);
        if (iVar6 != 0) {
          *(undefined1 *)(iVar6 + 0x48) = 1;
          ExceptionList = local_10;
          return iVar6;
        }
        ExceptionList = local_10;
        return 0;
      }
      pcVar7 = "GetRenderTargetData Failed!!";
    }
  }
  DAT_00d715ac = "error.log";
  FUN_004fe9a0((int)&param_2 + 3,pcVar7);
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00619bb0 @ 00619bb0 (200 bytes) ---

void __thiscall FUN_00619bb0(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = **(int **)(DAT_00d791c0 + 0xc);
  uVar2 = (**(code **)(*param_2 + 0x50))(0);
  (**(code **)(iVar1 + 100))(uVar2);
  FUN_0061a880(0);
  (**(code **)(**(int **)(param_1 + 0x4c) + 0x88))(DAT_00d6fcd8);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  iVar1 = DAT_00d791c0 + 0x14;
  FUN_00a1d2c0(uVar2,param_3,DAT_00d791c0 + 0x24,iVar1,1);
  FUN_00a1d3c0(uVar2,iVar1);
  piVar3 = (int *)(DAT_00d791c0 + 8);
  FUN_004fb9a0();
  piVar3 = (int *)*piVar3;
  if (piVar3[0x27] == 2) {
    (**(code **)(*piVar3 + 0x144))();
    piVar3[0x27] = 0;
  }
  iVar1 = **(int **)(DAT_00d791c0 + 0xc);
  uVar2 = (**(code **)(**(int **)(DAT_00d791c0 + 0x10) + 0x50))(0);
  (**(code **)(iVar1 + 100))(uVar2);
  return;
}



// --- FUN_00619c80 @ 00619c80 (280 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00619c80(int param_1,int *param_2,char *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*param_2 == 0) {
    piVar3 = (int *)FUN_009f7a50(0x80,0x80,0);
    piVar1 = (int *)*param_2;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *param_2 = (int)piVar3;
      if (piVar3 == (int *)0x0) {
        return 0;
      }
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
    if (*param_2 == 0) {
      return 0;
    }
  }
  local_10 = _DAT_00c46f4c;
  local_c = 0x3f800000;
  local_8 = _DAT_00c4a120;
  local_1c = _DAT_00c8dd68;
  local_18 = _DAT_00c4a2a8;
  local_14 = _DAT_00c8dd64;
  FUN_009f79b0(&local_1c,&local_10,_DAT_00c55ac4,_DAT_00c8dd60);
  FUN_00481920(param_4,1);
  if (*param_3 == '\0') {
    puVar4 = *(undefined4 **)(param_1 + 0x54);
  }
  else {
    puVar4 = *(undefined4 **)(param_1 + 0x50);
  }
  if (((puVar4 != (undefined4 *)0x0) && (*(int *)(param_3 + 0xc) != 0)) &&
     (*(int *)(param_3 + 0x10) != 0)) {
    FUN_00b83a20(param_3);
    FUN_00619bb0(*param_2,*puVar4);
    return 1;
  }
  return 0;
}



// --- FUN_00619da0 @ 00619da0 (100 bytes) ---

void FUN_00619da0(char param_1)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  piVar2 = (int *)FUN_0045b650(0);
  if (piVar2 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d70050) {
        bVar1 = 1;
        goto LAB_00619de0;
      }
    }
    bVar1 = 0;
LAB_00619de0:
    uVar4 = -(uint)bVar1 & (uint)piVar2;
    if (uVar4 != 0) {
      if (param_1 != '\0') {
        *(uint *)(uVar4 + 0x1c) = *(uint *)(uVar4 + 0x1c) | 1;
        return;
      }
      *(uint *)(uVar4 + 0x1c) = *(uint *)(uVar4 + 0x1c) & 0xfffffffe;
    }
  }
  return;
}



// --- FUN_00619e10 @ 00619e10 (92 bytes) ---

void FUN_00619e10(char param_1,int *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (param_2 != (int *)0x0) {
    for (puVar2 = (undefined4 *)(**(code **)(*param_2 + 8))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00d6f9ac) {
        bVar1 = 1;
        goto LAB_00619e38;
      }
    }
    bVar1 = 0;
LAB_00619e38:
    uVar3 = -(uint)bVar1 & (uint)param_2;
    if (uVar3 != 0) {
      if (param_1 != '\0') {
        FUN_0046c5a0(uVar3);
        FUN_0045bbf0();
        return;
      }
      FUN_0046ca40(uVar3);
    }
  }
  return;
}



// --- FUN_00619e70 @ 00619e70 (557 bytes) ---

void __thiscall FUN_00619e70(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar5 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9891;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_3 != (int *)0x0) {
    ExceptionList = &local_10;
    for (puVar6 = (undefined4 *)(**(code **)(*param_3 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9ac) {
        bVar4 = 1;
        goto LAB_00619eb5;
      }
    }
    bVar4 = 0;
LAB_00619eb5:
    if ((-(uint)bVar4 & (uint)piVar5) != 0) {
      FUN_0046c5a0(-(uint)bVar4 & (uint)piVar5);
      FUN_0045bbf0();
    }
  }
  iVar3 = **(int **)(DAT_00d791c0 + 0xc);
  uVar7 = (**(code **)(*param_2 + 0x50))(0);
  (**(code **)(iVar3 + 100))(uVar7);
  FUN_0061a880(0);
  (**(code **)(**(int **)(param_1 + 0x4c) + 0x88))(DAT_00d6fcd8);
  uVar7 = *(undefined4 *)(param_1 + 0x20);
  iVar3 = DAT_00d791c0 + 0x14;
  FUN_00a1d2c0(uVar7,piVar5,DAT_00d791c0 + 0x24,iVar3,1);
  FUN_00a1d3c0(uVar7,iVar3);
  param_2 = (int *)FUN_00455150("#EFACE");
  local_8 = 0;
  piVar8 = (int *)(**(code **)(*piVar5 + 0x5c))(&param_2);
  if (piVar8 == (int *)0x0) {
    param_3 = (int *)0x0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar8 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6faa0) {
        bVar4 = 1;
        goto LAB_00619f94;
      }
    }
    bVar4 = 0;
LAB_00619f94:
    param_3 = (int *)(-(uint)bVar4 & (uint)piVar8);
  }
  iVar3 = (int)param_2;
  local_8 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    uVar2 = *(undefined2 *)((int)param_2 + -2);
    piVar8 = (int *)((int)param_2 + -8);
    LOCK();
    iVar1 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 0x88))(DAT_00d6fcd8);
  }
  piVar8 = (int *)(DAT_00d791c0 + 8);
  FUN_004fb9a0();
  piVar8 = (int *)*piVar8;
  if (piVar8[0x27] == 2) {
    (**(code **)(*piVar8 + 0x144))();
    piVar8[0x27] = 0;
  }
  iVar3 = **(int **)(DAT_00d791c0 + 0xc);
  uVar7 = (**(code **)(**(int **)(DAT_00d791c0 + 0x10) + 0x50))(0);
  (**(code **)(iVar3 + 100))(uVar7);
  puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))();
  do {
    if (puVar6 == (undefined4 *)0x0) {
      bVar4 = 0;
LAB_0061a070:
      if ((-(uint)bVar4 & (uint)piVar5) != 0) {
        FUN_0046ca40(-(uint)bVar4 & (uint)piVar5);
      }
      ExceptionList = local_10;
      return;
    }
    if (puVar6 == &DAT_00d6f9ac) {
      bVar4 = 1;
      goto LAB_0061a070;
    }
    puVar6 = (undefined4 *)puVar6[1];
  } while( true );
}



// --- FUN_0061a0a0 @ 0061a0a0 (232 bytes) ---

void __fastcall FUN_0061a0a0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bf98c1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c8dd80;
  iVar1 = param_1[0x14];
  local_8 = 2;
  if (iVar1 != 0) {
    FUN_00b834a0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  iVar1 = param_1[0x15];
  if (iVar1 != 0) {
    FUN_00b834a0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  piVar2 = (int *)param_1[10];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  param_1[10] = 0;
  piVar2 = DAT_00d7615c;
  if (DAT_00d7615c != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d7615c[1] + -1;
    DAT_00d7615c[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d7615c = (int *)0x0;
  }
  local_8._0_1_ = 3;
  FUN_0046d680();
  local_8._0_1_ = 1;
  FUN_0061a9c0();
  piVar2 = (int *)param_1[0x13];
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar1 = piVar2[1] + -1;
    piVar2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  local_8 = 0xffffffff;
  FUN_009f7960();
  ExceptionList = local_10;
  return;
}



// --- FUN_0061a1a0 @ 0061a1a0 (324 bytes) ---

int __thiscall
FUN_0061a1a0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int *param_7)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bf98db;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  piVar4 = (int *)FUN_00620f60(&local_14,&param_2);
  iVar5 = *piVar4;
  if (local_14 != (int *)0x0) {
    LOCK();
    iVar3 = local_14[1] + -1;
    local_14[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*local_14 + 4))();
    }
  }
  if (iVar5 == 0) {
    FUN_009f79b0(param_4,param_5,param_6,param_7);
    piVar4 = (int *)FUN_009f7a50(0x40,0x40,0);
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
    local_8._0_1_ = 1;
    param_7 = piVar4;
    if (piVar4 != (int *)0x0) {
      (**(code **)*param_1)(piVar4,param_3);
      iVar5 = FUN_00619990(piVar4);
      if (iVar5 != 0) {
        FUN_00621260(&param_2,iVar5);
      }
    }
    local_8 = (uint)local_8._1_3_ << 8;
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar3 = piVar4[1] + -1;
      piVar4[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
  }
  iVar3 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar4 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return iVar5;
}



// --- FUN_0061a2f0 @ 0061a2f0 (1095 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_0061a2f0(undefined4 *param_1)

{
  ushort *puVar1;
  float fVar2;
  int *piVar3;
  void *_Dst;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *local_70;
  int local_60 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined1 *local_1c;
  undefined4 *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf994f;
  local_10 = ExceptionList;
  local_70 = (int *)0x1;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_009f7ee0();
  *param_1 = &PTR_FUN_00c8dd80;
  param_1[10] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  local_70 = (int *)0x94;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  param_1[0x16] = &PTR_FUN_00c8dc70;
  param_1[0x17] = 0x25;
  param_1[0x19] = 0;
  _Dst = (void *)FUN_004d9830();
  param_1[0x18] = _Dst;
  _memset(_Dst,0,param_1[0x17] * 4);
  param_1[0x16] = &PTR_FUN_00c8dd6c;
  local_8._0_1_ = 2;
  local_14 = (int *)FUN_004d95b0(0xf0);
  local_8._0_1_ = 3;
  if (local_14 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    local_70 = (int *)0xc4;
    local_1c = (undefined1 *)FUN_004d95b0();
    local_8._0_1_ = 4;
    if (local_1c == (undefined1 *)0x0) {
      local_70 = (int *)0x0;
      local_8._0_1_ = 3;
      piVar4 = (int *)FUN_0047d530();
    }
    else {
      local_70 = (int *)0x1;
      local_70 = (int *)FUN_0047cc50(0,1,0,1,1,4,1,2);
      local_8._0_1_ = 3;
      piVar4 = (int *)FUN_0047d530();
    }
  }
  piVar7 = (int *)param_1[0x13];
  local_8 = CONCAT31(local_8._1_3_,2);
  if (piVar7 != piVar4) {
    if (piVar7 != (int *)0x0) {
      LOCK();
      iVar6 = piVar7[1] + -1;
      piVar7[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        local_70 = (int *)0x61a3fc;
        (**(code **)(*piVar7 + 4))();
      }
    }
    param_1[0x13] = piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  if (param_1[0x13] != 0) {
    local_70 = (int *)0x0;
    local_3c = _DAT_00c8dda4;
    local_38 = _DAT_00c8dda0;
    local_34 = _DAT_00c8dd9c;
    local_30 = 0x3f800000;
    local_2c = _DAT_00c8dd98;
    local_28 = _DAT_00c8dd94;
    local_24 = _DAT_00c8dd90;
    local_20 = 1.0;
    FUN_0047c180(4,0);
    local_70 = (int *)0x3f800000;
    FUN_0047c760(0,0,0,0x3f800000);
    local_70 = &local_3c;
    FUN_0047c9b0(0,&local_3c,&local_2c,&local_2c);
    local_70 = (int *)param_1[0x13];
    FUN_009f46e0(&local_14);
    if (local_14 != (int *)0x0) {
      LOCK();
      iVar6 = local_14[1] + -1;
      local_14[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        local_70 = (int *)0x61a4da;
        (**(code **)(*local_14 + 4))();
      }
    }
    puVar1 = (ushort *)(*(int *)(param_1[0x13] + 0xb8) + 0x38);
    *puVar1 = *puVar1 | 1;
    local_70 = (int *)0x1;
    FUN_009f47c0(&local_14,param_1[0x13],1);
    if (local_14 != (int *)0x0) {
      *(ushort *)(local_14 + 7) = *(ushort *)(local_14 + 7) & 0xfffd;
      *(ushort *)(local_14 + 7) = *(ushort *)(local_14 + 7) & 0xfffe;
      LOCK();
      iVar6 = local_14[1] + -1;
      local_14[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        local_70 = (int *)0x61a52a;
        (**(code **)(*local_14 + 4))();
      }
    }
    local_70 = (int *)0x1;
    FUN_0045b550(0);
    local_70 = (int *)0x61a548;
    FUN_0047beb0();
    local_70 = (int *)0x61a550;
    FUN_0045b9f0();
  }
  local_70 = (int *)0x61a55b;
  FUN_00619900();
  if (DAT_00d7615c == (int *)0x0) {
    local_70 = (int *)0x11c;
    local_1c = (undefined1 *)FUN_004d95b0();
    local_8._0_1_ = 5;
    if (local_1c == (undefined1 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      local_70 = (int *)0x61a586;
      piVar4 = (int *)FUN_004816f0();
    }
    piVar7 = DAT_00d7615c;
    local_8 = CONCAT31(local_8._1_3_,2);
    if (DAT_00d7615c != piVar4) {
      if (DAT_00d7615c != (int *)0x0) {
        LOCK();
        iVar6 = DAT_00d7615c[1] + -1;
        DAT_00d7615c[1] = iVar6;
        UNLOCK();
        if (iVar6 == 0) {
          local_70 = (int *)0x61a5b2;
          (**(code **)(*piVar7 + 4))();
        }
      }
      DAT_00d7615c = piVar4;
      if (piVar4 != (int *)0x0) {
        LOCK();
        piVar4[1] = piVar4[1] + 1;
        UNLOCK();
      }
    }
    local_60[0] = _DAT_00c46898;
    local_60[1] = 0;
    local_60[2] = 0;
    local_60[3] = _DAT_00c4ae10;
    local_50 = 0;
    local_4c = 0;
    local_48 = _DAT_00c8dd8c;
    local_44 = 0;
    local_40 = 0x3f800000;
    piVar4 = local_60;
    piVar7 = DAT_00d7615c + 0xc;
    for (iVar6 = 9; piVar3 = DAT_00d7615c, iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar7 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar7 = piVar7 + 1;
    }
    DAT_00d7615c[0x3a] = (int)DAT_00d38388;
    piVar3[0x3b] = (int)DAT_00d3838c;
    piVar3[0x3c] = (int)DAT_00d38390;
    piVar3[0x2f] = piVar3[0x2f] + 1;
    piVar4 = DAT_00d7615c;
    fVar2 = DAT_00d38390;
    local_24 = DAT_00d3838c;
    local_20 = _DAT_00c8dd88;
    local_28 = DAT_00d38388 * _DAT_00c8dd88;
    DAT_00d7615c[0x2f] = DAT_00d7615c[0x2f] + 1;
    local_24 = local_24 * local_20;
    piVar4[0x3d] = (int)local_28;
    local_70 = (int *)0x1;
    piVar4[0x3e] = (int)local_24;
    local_20 = local_20 * fVar2;
    piVar4[0x3f] = (int)local_20;
    FUN_0045b550(0);
    local_1c = (undefined1 *)&local_70;
    local_70 = DAT_00d7615c;
    if (DAT_00d7615c != (int *)0x0) {
      LOCK();
      DAT_00d7615c[1] = DAT_00d7615c[1] + 1;
      UNLOCK();
    }
    FUN_00619870();
  }
  local_70 = (int *)0x28;
  local_1c = (undefined1 *)FUN_00401370();
  local_8._0_1_ = 6;
  if (local_1c == (undefined1 *)0x0) {
    uVar5 = 0;
  }
  else {
    local_70 = (int *)0x1;
    uVar5 = FUN_00b84450();
  }
  local_70 = (int *)0x28;
  local_8._0_1_ = 2;
  param_1[0x14] = uVar5;
  local_1c = (undefined1 *)FUN_00401370();
  local_8 = CONCAT31(local_8._1_3_,7);
  if (local_1c == (undefined1 *)0x0) {
    uVar5 = 0;
  }
  else {
    local_70 = (int *)0x0;
    uVar5 = FUN_00b84450();
  }
  param_1[0x15] = uVar5;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0061a740 @ 0061a740 (54 bytes) ---

undefined4 __fastcall FUN_0061a740(int *param_1)

{
  char cVar1;
  
  if (param_1[0x27] == 0) {
    cVar1 = (**(code **)(*param_1 + 0x140))();
    if (cVar1 != '\0') {
      DAT_00d384b4 = DAT_00d384b0;
      param_1[0x27] = 2;
      return 1;
    }
  }
  return 0;
}



// --- FUN_0061a780 @ 0061a780 (44 bytes) ---

undefined4 __fastcall FUN_0061a780(int *param_1)

{
  char cVar1;
  
  if (param_1[0x27] == 2) {
    cVar1 = (**(code **)(*param_1 + 0x144))();
    param_1[0x27] = 0;
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



// --- FUN_0061a7b0 @ 0061a7b0 (110 bytes) ---

undefined4 __thiscall FUN_0061a7b0(int param_1,uint *param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 8) + (*param_2 % *(uint *)(param_1 + 4)) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (*param_2 == puVar1[1]) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  piVar2 = (int *)*param_3;
  if (piVar2 != (int *)puVar1[2]) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    iVar3 = puVar1[2];
    *param_3 = iVar3;
    if (iVar3 != 0) {
      LOCK();
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      UNLOCK();
    }
  }
  return 1;
}



// --- FUN_0061a830 @ 0061a830 (80 bytes) ---

void FUN_0061a830(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  FUN_00413100(param_2);
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)*param_3) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar2 = *param_3;
    *(int *)(param_1 + 8) = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_0061a880 @ 0061a880 (154 bytes) ---

undefined4 __thiscall FUN_0061a880(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (piVar1[0x27] == 0) {
    cVar2 = (**(code **)(*piVar1 + 0x140))();
    if (cVar2 != '\0') {
      DAT_00d384b4 = DAT_00d384b0;
      piVar1[0x27] = 2;
      cVar2 = FUN_004fb8a0(*(undefined4 *)(param_1 + 0xc),7);
      if (cVar2 != '\0') {
        if (param_2 != 0) {
          FUN_0046d370(param_2);
          return 1;
        }
        FUN_004fb860(0);
        return 1;
      }
    }
  }
  DAT_00d715ac = "error.log";
  FUN_004fe9a0((int)&param_2 + 3,"CRenderTextureDevice BeginRender Error!!");
  return 0;
}



// --- FUN_0061a920 @ 0061a920 (28 bytes) ---

void __fastcall FUN_0061a920(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c8dc70;
  FUN_0046d680();
  FUN_004d98b0(param_1[2]);
  return;
}



// --- FUN_0061a940 @ 0061a940 (115 bytes) ---

void __thiscall FUN_0061a940(int *param_1,uint *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *param_2 % (uint)param_1[1];
  puVar1 = *(undefined4 **)(param_1[2] + uVar2 * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)(**(code **)(*param_1 + 4))();
      FUN_0061a830(puVar1,param_2,param_3);
      *puVar1 = *(undefined4 *)(param_1[2] + uVar2 * 4);
      *(undefined4 **)(param_1[2] + uVar2 * 4) = puVar1;
      param_1[3] = param_1[3] + 1;
      return;
    }
    if (*param_2 == puVar1[1]) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  FUN_0061a830(puVar1,param_2,param_3);
  return;
}



// --- FUN_0061a9c0 @ 0061a9c0 (96 bytes) ---

void __fastcall FUN_0061a9c0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf9968;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c8dd6c;
  local_8 = 0;
  FUN_0046d680();
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_00c8dc70;
  FUN_0046d680();
  FUN_004d98b0(param_1[2]);
  ExceptionList = local_10;
  return;
}



// --- FUN_0061aa20 @ 0061aa20 (53 bytes) ---

undefined4 * __thiscall FUN_0061aa20(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c8dc70;
  FUN_0046d680();
  FUN_004d98b0(param_1[2]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}




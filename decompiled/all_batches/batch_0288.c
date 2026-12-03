// === GrandFantasia.exe FULL DECOMPILE batch_0288.c (funcs 11481..11520 / 52225) ===

// --- FUN_00687d00 @ 00687d00 (852 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00687d00(int *param_1,int param_2)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  bool bVar8;
  undefined1 local_34 [12];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfddfe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[6] = 0;
  if (param_1[2] == 0) {
    local_1c = FUN_00401370(0x1c8);
    local_8 = 0;
    if (local_1c == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_0062e2e0();
    }
    param_1[2] = iVar4;
    if (iVar4 == 0) {
      ExceptionList = local_10;
      return 0;
    }
  }
  iVar5 = param_2;
  local_8 = 0xffffffff;
  local_18 = 0x3f800000;
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 0x4c));
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0x3c) < 0x10) {
      iVar4 = iVar4 + 0x28;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0x28);
    }
    local_14 = _atol((char *)(iVar4 + 1));
    uVar2 = *(ushort *)(iVar5 + 0x14);
    param_1[0x42] = (uint)uVar2;
    if (uVar2 == 0xfdff) {
      local_14 = local_14 + 1000;
    }
    piVar1 = param_1 + 3;
    if (param_1[3] != 0) {
LAB_00687f2c:
      if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)param_1[7])(1);
        param_1[7] = 0;
      }
      local_1c = FUN_00401370(0xac);
      local_8 = 2;
      if (local_1c == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_006bd6f0();
      }
      param_1[7] = iVar4;
      piVar7 = *(int **)(iVar4 + 0x88);
      local_8 = 0xffffffff;
      if (piVar7 == (int *)0x0) {
        local_1c = FUN_00401370(0x50);
        local_8 = 3;
        if (local_1c == 0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)FUN_00674b10(*(undefined4 *)(*piVar1 + 4),*(undefined4 *)(*piVar1 + 8));
        }
        piVar7[3] = (int)param_1;
        local_8 = 0xffffffff;
        FUN_0068d780(piVar7);
      }
      piVar7[9] = local_18;
      FUN_00675150(1);
      local_28 = *(undefined4 *)(param_2 + 0x18);
      local_24 = *(undefined4 *)(param_2 + 0x20);
      local_20 = _DAT_00c8e2b4;
      (**(code **)(*piVar7 + 0x1c))(*(undefined4 *)(param_2 + 0x24));
      (**(code **)(*param_1 + 0x14))(&local_28,0);
      (**(code **)(*(int *)*piVar1 + 8))(0);
      if (DAT_00d75748 == 0) {
        FUN_005ef200();
      }
      param_2 = param_1[1];
      FUN_0062b350(local_34,&param_2);
      ExceptionList = local_10;
      return 1;
    }
    iVar4 = FUN_0067d2f0(DAT_00d7c554 + 0x4c,local_14);
    if (iVar4 == 0) {
      DAT_00d715ac = "error.log";
      FUN_004fe9a0((int)&param_2 + 3,"Template ID=%d\'s PicID %u Not Found! ",param_1[1],local_14);
    }
    else {
      local_18 = *(int *)(iVar4 + 0x20);
      local_1c = FUN_00401370(0xb0);
      local_8 = 1;
      if (local_1c == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_006bd1c0();
      }
      local_8 = 0xffffffff;
      *piVar1 = iVar5;
      if (iVar5 != 0) {
        FUN_009ecf20(7 - (uint)(local_14 < 0xdbf92));
        bVar8 = 0xdbf91 < local_14;
        local_14 = *(uint *)*piVar1;
        local_1c = CONCAT31(local_1c._1_3_,bVar8);
        uVar6 = FUN_004fea80(".\\npc\\%s",*(undefined4 *)(iVar4 + 0x1c));
        cVar3 = (**(code **)(local_14 + 0xc))(uVar6);
        if (cVar3 != '\0') {
          FUN_0062eee0(iVar4);
          FUN_006b6f30(iVar4);
          FUN_006bc300(local_1c);
          FUN_006337d0(3);
          FUN_006337d0(4);
          FUN_006337d0(5);
          FUN_005f91e0(*(undefined4 *)(iVar4 + 0x20));
          if (*(float *)(iVar4 + 0x24) < 1.0) {
            FUN_006bd340();
          }
        }
        FUN_009ecf70(DAT_00d4499c);
        if ((*(int *)(*piVar1 + 8) == 0) &&
           (cVar3 = FUN_00632fa0(1,piVar1,*(undefined2 *)(param_2 + 0x14)), cVar3 == '\0')) {
          ExceptionList = local_10;
          return 0;
        }
        goto LAB_00687f2c;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00688060 @ 00688060 (725 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00688060(int *param_1,int param_2)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfde34;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[6] = 0;
  if (param_1[2] == 0) {
    local_1c = FUN_00401370(0x1c8);
    local_8 = 0;
    if (local_1c == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_0062e2e0();
    }
    param_1[2] = iVar4;
    if (iVar4 == 0) {
      ExceptionList = local_10;
      return 0;
    }
  }
  iVar4 = param_2;
  local_8 = 0xffffffff;
  local_18 = 0x3f800000;
  uVar2 = *(ushort *)(param_2 + 0x14);
  param_1[0x44] = (uint)uVar2;
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0xdc))((uint)uVar2);
  if ((iVar5 == 0) &&
     (iVar5 = (**(code **)(*DAT_00d7c4e4 + 0xdc))(*(undefined4 *)(iVar4 + 0x4c)), iVar5 == 0)) {
    ExceptionList = local_10;
    return 0;
  }
  piVar1 = param_1 + 3;
  if (param_1[3] != 0) {
LAB_0068822f:
    if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[7])(1);
      param_1[7] = 0;
    }
    local_1c = FUN_00401370(0xac);
    local_8 = 2;
    if (local_1c == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_006bd6f0();
    }
    param_1[7] = iVar4;
    piVar7 = *(int **)(iVar4 + 0x88);
    local_8 = 0xffffffff;
    if (piVar7 == (int *)0x0) {
      local_1c = FUN_00401370(0x50);
      local_8 = 3;
      if (local_1c == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)FUN_00674b10(*(undefined4 *)(*piVar1 + 4),*(undefined4 *)(*piVar1 + 8));
      }
      piVar7[3] = (int)param_1;
      local_8 = 0xffffffff;
      FUN_0068d780(piVar7);
    }
    piVar7[9] = local_18;
    FUN_00675150(1);
    local_28 = *(undefined4 *)(param_2 + 0x18);
    local_24 = *(undefined4 *)(param_2 + 0x20);
    local_20 = _DAT_00c8e2b4;
    (**(code **)(*piVar7 + 0x1c))(*(undefined4 *)(param_2 + 0x24));
    (**(code **)(*param_1 + 0x14))(&local_28,0);
    uVar10 = 0;
    uVar9 = 0;
    uVar8 = 3;
    uVar6 = FUN_0062ed40(3,0,0);
    FUN_00632b80(uVar6,uVar8,uVar9,uVar10);
    ExceptionList = local_10;
    return 1;
  }
  local_14 = *(int *)(*(int *)(iVar4 + 0x38) * 0x34 + 0x28 + iVar5);
  iVar4 = FUN_0067d2f0(DAT_00d7c554 + 0x40,local_14);
  if (iVar4 == 0) {
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"Template ID=%d\'s PicID %u Not Found! ",param_1[1],local_14);
  }
  else {
    local_18 = *(int *)(iVar4 + 0x20);
    local_1c = FUN_00401370(0xb0);
    local_8 = 1;
    if (local_1c == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_006bd1c0();
    }
    local_8 = 0xffffffff;
    *piVar1 = iVar5;
    if (iVar5 != 0) {
      FUN_009ecf20(5);
      local_1c = *(int *)*piVar1;
      uVar6 = FUN_004fea80(".\\monster\\%s",*(undefined4 *)(iVar4 + 0x1c));
      cVar3 = (**(code **)(local_1c + 0xc))(uVar6);
      if (cVar3 != '\0') {
        FUN_0062eee0(iVar4);
        FUN_005f91e0(*(undefined4 *)(iVar4 + 0x20));
      }
      FUN_009ecf70(DAT_00d4499c);
      if ((*(int *)(*piVar1 + 8) == 0) &&
         (cVar3 = FUN_00632fa0(1,piVar1,*(undefined2 *)(param_2 + 0x14)), cVar3 == '\0')) {
        ExceptionList = local_10;
        return 0;
      }
      param_1[0x45] = local_14;
      goto LAB_0068822f;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00688340 @ 00688340 (657 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00688340(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfde6a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[6] = 0;
  if (param_1[2] == 0) {
    local_1c = FUN_00401370(0x1c8);
    local_8 = 0;
    if (local_1c == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0062e2e0();
    }
    param_1[2] = iVar3;
    if (iVar3 == 0) {
      ExceptionList = local_10;
      return 0;
    }
  }
  local_8 = 0xffffffff;
  local_18 = 0x3f800000;
  piVar1 = param_1 + 3;
  if (param_1[3] != 0) {
LAB_006884cf:
    if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[7])(1);
      param_1[7] = 0;
    }
    local_1c = FUN_00401370(0xac);
    local_8 = 2;
    if (local_1c == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_006bd6f0();
    }
    param_1[7] = iVar3;
    piVar6 = *(int **)(iVar3 + 0x88);
    local_8 = 0xffffffff;
    if (piVar6 == (int *)0x0) {
      local_1c = FUN_00401370(0x50);
      local_8 = 3;
      if (local_1c == 0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)FUN_00674b10(*(undefined4 *)(*piVar1 + 4),*(undefined4 *)(*piVar1 + 8));
      }
      piVar6[3] = (int)param_1;
      local_8 = 0xffffffff;
      FUN_0068d780(piVar6);
    }
    piVar6[9] = local_18;
    FUN_00675150(1);
    local_28 = *(undefined4 *)(param_2 + 0x18);
    local_24 = *(undefined4 *)(param_2 + 0x20);
    local_20 = _DAT_00c8e2b4;
    (**(code **)(*piVar6 + 0x1c))(*(undefined4 *)(param_2 + 0x24));
    (**(code **)(*param_1 + 0x14))(&local_28,0);
    uVar9 = 0;
    uVar8 = 0;
    uVar7 = 3;
    uVar5 = FUN_0062ed40(3,0,0);
    FUN_00632b80(uVar5,uVar7,uVar8,uVar9);
    ExceptionList = local_10;
    return 1;
  }
  local_14 = *(int *)(param_2 + 0x38);
  iVar3 = FUN_0067d2f0(DAT_00d7c554 + 0x40,local_14);
  if (iVar3 == 0) {
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"Template ID=%d\'s PicID %u Not Found! ",param_1[1],local_14);
  }
  else {
    local_18 = *(int *)(iVar3 + 0x20);
    local_1c = FUN_00401370(0xb0);
    local_8 = 1;
    if (local_1c == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_006bd1c0();
    }
    local_8 = 0xffffffff;
    *piVar1 = iVar4;
    if (iVar4 != 0) {
      FUN_009ecf20(5);
      local_1c = *(int *)*piVar1;
      uVar5 = FUN_004fea80(".\\monster\\%s",*(undefined4 *)(iVar3 + 0x1c));
      cVar2 = (**(code **)(local_1c + 0xc))(uVar5);
      if (cVar2 != '\0') {
        FUN_0062eee0(iVar3);
        FUN_005f91e0(*(undefined4 *)(iVar3 + 0x20));
      }
      FUN_009ecf70(DAT_00d4499c);
      if ((*(int *)(*piVar1 + 8) == 0) && (cVar2 = FUN_00632fa0(1,piVar1,local_14), cVar2 == '\0'))
      {
        ExceptionList = local_10;
        return 0;
      }
      param_1[0x44] = local_14;
      goto LAB_006884cf;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006885e0 @ 006885e0 (718 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006885e0(int *param_1,int param_2)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdea0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[6] = 0;
  if (param_1[2] == 0) {
    local_1c = FUN_00401370(0x1c8);
    local_8 = 0;
    if (local_1c == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_0062e2e0();
    }
    param_1[2] = iVar4;
    if (iVar4 == 0) {
      ExceptionList = local_10;
      return 0;
    }
  }
  iVar4 = param_2;
  local_8 = 0xffffffff;
  local_18 = 0x3f800000;
  uVar2 = *(ushort *)(param_2 + 0x14);
  param_1[0x44] = (uint)uVar2;
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0xdc))((uint)uVar2);
  if ((iVar5 == 0) &&
     (iVar5 = (**(code **)(*DAT_00d7c4e4 + 0xdc))(*(undefined4 *)(iVar4 + 0x4c)), iVar5 == 0)) {
    ExceptionList = local_10;
    return 0;
  }
  piVar1 = param_1 + 3;
  if (param_1[3] != 0) {
LAB_006887a8:
    if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[7])(1);
      param_1[7] = 0;
    }
    local_1c = FUN_00401370(0xac);
    local_8 = 2;
    if (local_1c == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_006bd6f0();
    }
    param_1[7] = iVar4;
    piVar7 = *(int **)(iVar4 + 0x88);
    local_8 = 0xffffffff;
    if (piVar7 == (int *)0x0) {
      local_1c = FUN_00401370(0x50);
      local_8 = 3;
      if (local_1c == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)FUN_00674b10(*(undefined4 *)(*piVar1 + 4),*(undefined4 *)(*piVar1 + 8));
      }
      piVar7[3] = (int)param_1;
      local_8 = 0xffffffff;
      FUN_0068d780(piVar7);
    }
    piVar7[9] = local_18;
    FUN_00675150(1);
    local_28 = *(undefined4 *)(param_2 + 0x18);
    local_24 = *(undefined4 *)(param_2 + 0x20);
    local_20 = _DAT_00c8e2b4;
    (**(code **)(*piVar7 + 0x1c))(*(undefined4 *)(param_2 + 0x24));
    (**(code **)(*param_1 + 0x14))(&local_28,0);
    uVar10 = 0;
    uVar9 = 0;
    uVar8 = 3;
    uVar6 = FUN_0062ed40(3,0,0);
    FUN_00632b80(uVar6,uVar8,uVar9,uVar10);
    ExceptionList = local_10;
    return 1;
  }
  local_14 = *(int *)(iVar4 + 0x38);
  iVar4 = FUN_0067d2f0(DAT_00d7c554 + 0x40,local_14);
  if (iVar4 == 0) {
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"Template ID=%d\'s PicID %u Not Found! ",param_1[1],local_14);
  }
  else {
    local_18 = *(int *)(iVar4 + 0x20);
    local_1c = FUN_00401370(0xb0);
    local_8 = 1;
    if (local_1c == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_006bd1c0();
    }
    local_8 = 0xffffffff;
    *piVar1 = iVar5;
    if (iVar5 != 0) {
      FUN_009ecf20(5);
      local_1c = *(int *)*piVar1;
      uVar6 = FUN_004fea80(".\\monster\\%s",*(undefined4 *)(iVar4 + 0x1c));
      cVar3 = (**(code **)(local_1c + 0xc))(uVar6);
      if (cVar3 != '\0') {
        FUN_0062eee0(iVar4);
        FUN_005f91e0(*(undefined4 *)(iVar4 + 0x20));
      }
      FUN_009ecf70(DAT_00d4499c);
      if ((*(int *)(*piVar1 + 8) == 0) &&
         (cVar3 = FUN_00632fa0(1,piVar1,*(undefined2 *)(param_2 + 0x14)), cVar3 == '\0')) {
        ExceptionList = local_10;
        return 0;
      }
      param_1[0x45] = local_14;
      goto LAB_006887a8;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006888b0 @ 006888b0 (725 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006888b0(int *param_1,int param_2)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfded6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[6] = 0;
  if (param_1[2] == 0) {
    local_1c = FUN_00401370(0x1c8);
    local_8 = 0;
    if (local_1c == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_0062e2e0();
    }
    param_1[2] = iVar4;
    if (iVar4 == 0) {
      ExceptionList = local_10;
      return 0;
    }
  }
  iVar4 = param_2;
  local_8 = 0xffffffff;
  local_18 = 0x3f800000;
  uVar2 = *(ushort *)(param_2 + 0x14);
  param_1[0x44] = (uint)uVar2;
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0xdc))((uint)uVar2);
  if ((iVar5 == 0) &&
     (iVar5 = (**(code **)(*DAT_00d7c4e4 + 0xdc))(*(undefined4 *)(iVar4 + 0x4c)), iVar5 == 0)) {
    ExceptionList = local_10;
    return 0;
  }
  piVar1 = param_1 + 3;
  if (param_1[3] != 0) {
LAB_00688a7f:
    if ((undefined4 *)param_1[7] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[7])(1);
      param_1[7] = 0;
    }
    local_1c = FUN_00401370(0xac);
    local_8 = 2;
    if (local_1c == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_006bd6f0();
    }
    param_1[7] = iVar4;
    piVar7 = *(int **)(iVar4 + 0x88);
    local_8 = 0xffffffff;
    if (piVar7 == (int *)0x0) {
      local_1c = FUN_00401370(0x50);
      local_8 = 3;
      if (local_1c == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)FUN_00674b10(*(undefined4 *)(*piVar1 + 4),*(undefined4 *)(*piVar1 + 8));
      }
      piVar7[3] = (int)param_1;
      local_8 = 0xffffffff;
      FUN_0068d780(piVar7);
    }
    piVar7[9] = local_18;
    FUN_00675150(1);
    local_28 = *(undefined4 *)(param_2 + 0x18);
    local_24 = *(undefined4 *)(param_2 + 0x20);
    local_20 = _DAT_00c8e2b4;
    (**(code **)(*piVar7 + 0x1c))(*(undefined4 *)(param_2 + 0x24));
    (**(code **)(*param_1 + 0x14))(&local_28,0);
    uVar10 = 0;
    uVar9 = 0;
    uVar8 = 3;
    uVar6 = FUN_0062ed40(3,0,0);
    FUN_00632b80(uVar6,uVar8,uVar9,uVar10);
    ExceptionList = local_10;
    return 1;
  }
  local_14 = *(int *)(*(int *)(iVar4 + 0x38) * 0x34 + 0x28 + iVar5);
  iVar4 = FUN_0067d2f0(DAT_00d7c554 + 0x40,local_14);
  if (iVar4 == 0) {
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"Template ID=%d\'s PicID %u Not Found! ",param_1[1],local_14);
  }
  else {
    local_18 = *(int *)(iVar4 + 0x20);
    local_1c = FUN_00401370(0xb0);
    local_8 = 1;
    if (local_1c == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_006bd1c0();
    }
    local_8 = 0xffffffff;
    *piVar1 = iVar5;
    if (iVar5 != 0) {
      FUN_009ecf20(5);
      local_1c = *(int *)*piVar1;
      uVar6 = FUN_004fea80(".\\monster\\%s",*(undefined4 *)(iVar4 + 0x1c));
      cVar3 = (**(code **)(local_1c + 0xc))(uVar6);
      if (cVar3 != '\0') {
        FUN_0062eee0(iVar4);
        FUN_005f91e0(*(undefined4 *)(iVar4 + 0x20));
      }
      FUN_009ecf70(DAT_00d4499c);
      if ((*(int *)(*piVar1 + 8) == 0) &&
         (cVar3 = FUN_00632fa0(1,piVar1,*(undefined2 *)(param_2 + 0x14)), cVar3 == '\0')) {
        ExceptionList = local_10;
        return 0;
      }
      param_1[0x45] = local_14;
      goto LAB_00688a7f;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00688b90 @ 00688b90 (20 bytes) ---

undefined1 __fastcall FUN_00688b90(int param_1)

{
  undefined1 uVar1;
  
  if (60000 < *(int *)(param_1 + 0x108)) {
    return 0;
  }
  uVar1 = FUN_006b7940();
  return uVar1;
}



// --- FUN_00688bb0 @ 00688bb0 (20 bytes) ---

undefined1 __fastcall FUN_00688bb0(int param_1)

{
  undefined1 uVar1;
  
  if (60000 < *(int *)(param_1 + 0x108)) {
    return 1;
  }
  uVar1 = FUN_006b7be0();
  return uVar1;
}



// --- FUN_00688bf0 @ 00688bf0 (7 bytes) ---

undefined4 __fastcall FUN_00688bf0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x108);
}



// --- FUN_00688c00 @ 00688c00 (36 bytes) ---

undefined4 * __thiscall FUN_00688c00(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c91f28;
  FUN_006b6d90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00688c30 @ 00688c30 (149 bytes) ---

void __thiscall FUN_00688c30(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = param_2;
  puVar4 = param_1;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  if (param_2[7] != 0) {
    piVar2 = (int *)(param_2[7] + -8);
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  if (param_2[0xc] != 0) {
    piVar2 = (int *)(param_2[0xc] + -8);
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  return;
}



// --- FUN_00688cd0 @ 00688cd0 (180 bytes) ---

void __fastcall FUN_00688cd0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfdeeb;
  local_10 = ExceptionList;
  iVar4 = *(int *)(param_1 + 0x30);
  local_8 = 0;
  ExceptionList = &local_10;
  if (iVar4 != 0) {
    piVar1 = (int *)(iVar4 + -8);
    uVar3 = *(undefined2 *)(iVar4 + -2);
    LOCK();
    iVar2 = *piVar1;
    ExceptionList = &local_10;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar4 = *(int *)(param_1 + 0x1c);
  local_8 = 0xffffffff;
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00688d90 @ 00688d90 (97 bytes) ---

void FUN_00688d90(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((param_1 != 0) && (FUN_00685050(param_1), (*(byte *)(param_1 + 0xad) & 1) != 0)) {
    uVar1 = *(ushort *)(param_1 + 0xba);
    uVar3 = 0;
    if (uVar1 != 0) {
      do {
        if (uVar3 < *(ushort *)(param_1 + 0xba)) {
          uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xb4) + uVar3 * 4);
        }
        else {
          uVar2 = 0;
        }
        FUN_00688d90(uVar2,param_2);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
  }
  return;
}



// --- FUN_00688e00 @ 00688e00 (55 bytes) ---

void FUN_00688e00(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  while( true ) {
    if ((param_1 == 0) || (param_1 != param_3)) {
      FUN_004dd294();
    }
    if (param_2 == param_4) break;
    *param_5 = *param_5 + 1;
    FUN_006293d0();
  }
  return;
}



// --- FUN_00688e40 @ 00688e40 (96 bytes) ---

void __thiscall FUN_00688e40(int param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x11) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*param_3 < (int)puVar1[3]) {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      else {
        puVar2 = (undefined4 *)puVar1[2];
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x11) == '\0');
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar1[1] + 0x11) == '\0') {
    puVar2 = (undefined4 *)puVar1[1];
    do {
      if ((int)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        puVar1 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x11) == '\0');
  }
  param_2[1] = (int)puVar1;
  *param_2 = param_1;
  param_2[2] = param_1;
  param_2[3] = (int)puVar4;
  return;
}



// --- FUN_00688ea0 @ 00688ea0 (110 bytes) ---

void __thiscall FUN_00688ea0(int param_1,int *param_2,ushort *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x11) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if (*(ushort *)(puVar2 + 3) < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x11) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < *(ushort *)(local_8 + 3))) {
    local_14 = param_1;
    local_10 = *(undefined4 **)(param_1 + 4);
    piVar4 = &local_14;
  }
  else {
    piVar4 = &local_c;
  }
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  return;
}



// --- FUN_00688f10 @ 00688f10 (97 bytes) ---

uint __fastcall FUN_00688f10(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar3;
  int local_c;
  int local_8;
  
  uVar2 = FUN_00688ea0(&local_c,&stack0x00000004);
  iVar1 = *(int *)(param_1 + 0x10);
  if ((local_c == 0) || (local_c != param_1 + 0xc)) {
    uVar2 = FUN_004dd294();
  }
  uVar3 = (undefined2)(uVar2 >> 0x10);
  if (local_8 == iVar1) {
    return uVar2 & 0xffff0000;
  }
  if (local_c == 0) {
    FUN_004dd294();
    uVar3 = extraout_var;
  }
  if (local_8 == *(int *)(local_c + 4)) {
    FUN_004dd294();
    uVar3 = extraout_var_00;
  }
  return CONCAT22(uVar3,*(undefined2 *)(local_8 + 0xe));
}



// --- FUN_00688f80 @ 00688f80 (98 bytes) ---

undefined4 FUN_00688f80(undefined4 param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00688e40(&local_14,param_1);
  param_1 = 0;
  FUN_00688e00(local_14,local_10,local_c,local_8,&param_1,0);
  FUN_0062b4d0(&local_c,local_14,local_10,local_c,local_8);
  return param_1;
}



// --- FUN_00688ff0 @ 00688ff0 (30 bytes) ---

undefined4 __thiscall FUN_00688ff0(undefined4 param_1,byte param_2)

{
  FUN_00686780();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00689080 @ 00689080 (107 bytes) ---

void FUN_00689080(int *param_1,float param_2,float param_3)

{
  if (NAN(param_2) == (param_2 == 0.0)) {
    if (param_2 < 0.0 == NAN(param_2)) {
      (*(code *)((undefined4 *)*param_1)[1])(param_2);
    }
    else {
      (**(code **)*param_1)(-param_2);
    }
  }
  if (NAN(param_3) != (param_3 == 0.0)) {
    return;
  }
  (**(code **)(*param_1 + 8))(param_3);
  return;
}



// --- FUN_00689170 @ 00689170 (104 bytes) ---

void FUN_00689170(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  cVar2 = FUN_00623a30(1);
  if (cVar2 != '\0') {
    piVar1 = *(int **)(*(int *)(iVar3 + 0x1c) + 0x70);
    if ((piVar1 != (int *)0x0) &&
       (uVar4 = (**(code **)(*piVar1 + 0x14))(), (uVar4 & 0x200001) == 0x200001)) {
      return;
    }
    FUN_0068b030(param_1,param_2,1);
  }
  return;
}



// --- FUN_006891e0 @ 006891e0 (305 bytes) ---

void FUN_006891e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x30))(param_1);
  if (iVar4 != 0) {
    iVar1 = *(int *)(iVar4 + 0x90);
    if ((((iVar1 == 3) || (iVar1 == 8)) || (iVar1 == 9)) || (iVar1 == 4)) {
      cVar2 = FUN_0068ad00();
      if ((cVar2 == '\0') &&
         ((*(char *)(*(int *)(iVar3 + 0x1c) + 0x80) == '\0' ||
          (*(char *)(*(int *)(iVar3 + 0x1c) + 0xa5) != '\0')))) goto LAB_006892a0;
      local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x233c);
      if (*(uint *)(local_8 + 0x18) < 0x10) {
        local_8 = local_8 + 4;
      }
      else {
        local_8 = *(int *)(local_8 + 4);
      }
    }
    else {
      if (((iVar1 != 1) && (iVar1 != 6)) && ((iVar1 != 7 && (iVar1 != 2)))) {
LAB_006892a0:
        FUN_0068d190(iVar4,param_2,param_3,param_4);
        DAT_00d76168 = 0;
        return;
      }
      cVar2 = FUN_0068ad20();
      if ((cVar2 == '\0') &&
         ((*(char *)(*(int *)(iVar3 + 0x1c) + 0x80) == '\0' ||
          (*(char *)(*(int *)(iVar3 + 0x1c) + 0xa5) != '\0')))) goto LAB_006892a0;
      local_8 = FUN_005f96d0(0x233c);
    }
    local_c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
  }
  return;
}



// --- FUN_00689320 @ 00689320 (140 bytes) ---

void FUN_00689320(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar1 = FUN_00623a30(1);
  if (cVar1 != '\0') {
    FUN_0068af20(param_1);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603010(param_1);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)FUN_0062ed40();
      iVar2 = FUN_0062ed40();
      FUN_0061ad60(*puVar3,*(undefined4 *)(iVar2 + 4));
    }
  }
  return;
}



// --- FUN_006893b0 @ 006893b0 (519 bytes) ---

void FUN_006893b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603010(param_1);
  if (piVar2 != (int *)0x0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = FUN_00603a70();
    cVar1 = FUN_00623a30(1);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*piVar2 + 0x60))();
      if (cVar1 == '\0') {
        cVar1 = FUN_00623a30(1);
        if (cVar1 == '\0') {
          return;
        }
        iVar4 = (**(code **)(*piVar2 + 4))();
        if (iVar4 != 0x33) {
          return;
        }
        FUN_00623ae0(param_1);
        FUN_0068c020(param_1);
        FUN_00629a10(piVar2);
        iVar4 = *DAT_00d7c4e4;
        uVar6 = FUN_00688bf0();
        iVar4 = (**(code **)(iVar4 + 0x48))(uVar6);
        if ((iVar4 != 0) && ((*(byte *)(iVar4 + 0x44) >> 2 & 1) == 0)) {
          uVar6 = FUN_0062ed40();
          FUN_0062ec60(uVar6);
          FUN_005f9600(uVar6);
        }
        puVar5 = (undefined4 *)FUN_0062ed40();
        iVar4 = FUN_0062ed40();
        FUN_0061ad60(*puVar5,*(undefined4 *)(iVar4 + 4));
        iVar4 = *(int *)(local_8 + 4);
        if (iVar4 == param_1) {
          return;
        }
        FUN_005ef690();
        iVar4 = FUN_00603010(iVar4);
        if (iVar4 == 0) {
          return;
        }
        *(int *)(local_8 + 4) = param_1;
        iVar4 = FUN_00629a10(iVar4);
        if (iVar4 != 0) {
          FUN_00683810();
        }
        cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(*(undefined4 *)(iVar3 + 0x30c));
        if (cVar1 == '\0') {
          return;
        }
        uVar6 = *(undefined4 *)(iVar3 + 0x30c);
        local_c = 0x3ea;
        local_8 = 1;
      }
      else {
        cVar1 = FUN_0068ace0();
        if ((cVar1 == '\0') && (*(char *)(*(int *)(iVar3 + 0x1c) + 0x80) == '\0')) {
          FUN_0068af90(param_1,param_2,param_3);
          DAT_00d76168 = 0;
          return;
        }
        local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2343);
        if (*(uint *)(local_8 + 0x18) < 0x10) {
          local_8 = local_8 + 4;
        }
        else {
          local_8 = *(int *)(local_8 + 4);
        }
        local_c = 3;
        uVar6 = 7;
      }
      (**(code **)(*DAT_00d76b9c + 0x10))(uVar6,&local_c);
    }
  }
  return;
}



// --- FUN_006895c0 @ 006895c0 (42 bytes) ---

int * FUN_006895c0(int *param_1)

{
  uint uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x14))();
    if ((uVar1 & 0x200001) == 0x200001) {
      return param_1;
    }
  }
  return (int *)0x0;
}



// --- FUN_00689610 @ 00689610 (107 bytes) ---

void FUN_00689610(int *param_1,float param_2,float param_3)

{
  if (NAN(param_2) == (param_2 == 0.0)) {
    if (param_2 < 0.0 == NAN(param_2)) {
      (*(code *)((undefined4 *)*param_1)[1])(param_2);
    }
    else {
      (**(code **)*param_1)(-param_2);
    }
  }
  if (NAN(param_3) != (param_3 == 0.0)) {
    return;
  }
  (**(code **)(*param_1 + 8))(param_3);
  return;
}



// --- FUN_00689740 @ 00689740 (78 bytes) ---

void __fastcall FUN_00689740(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if ((*(byte *)(param_1 + 0x10) & 2) != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603a70();
    piVar1 = *(int **)(*(int *)(iVar2 + 0x1c) + 0x70);
    if (piVar1 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar1 + 0x14))();
      if ((uVar3 & 0x200001) == 0x200001) {
        *(byte *)(DAT_00d75940 + 0x78) = *(byte *)(DAT_00d75940 + 0x78) | 2;
      }
    }
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xfd;
  }
  return;
}



// --- FUN_00689790 @ 00689790 (157 bytes) ---

void __thiscall FUN_00689790(int param_1,int *param_2,float param_3,float param_4)

{
  if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    FUN_0068c3b0(param_3);
    if (NAN(param_3) == (param_3 == 0.0)) {
      if (param_3 < 0.0 == NAN(param_3)) {
        (*(code *)((undefined4 *)*param_2)[1])(param_3);
      }
      else {
        (**(code **)*param_2)(-param_3);
      }
    }
    if (NAN(param_4) == (param_4 == 0.0)) {
      (**(code **)(*param_2 + 8))(param_4);
      return;
    }
  }
  return;
}



// --- FUN_006898f0 @ 006898f0 (476 bytes) ---

void FUN_006898f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  int local_8;
  
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x30))(param_1);
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x90);
    if ((((iVar3 != 3) && (iVar3 != 8)) && (iVar3 != 9)) && (iVar3 != 4)) {
      if (((iVar3 == 1) || (iVar3 == 6)) || ((iVar3 == 7 || (iVar3 == 2)))) {
        FUN_005ef690();
        FUN_00603a70();
        cVar1 = FUN_0068ad20();
        if (cVar1 != '\0') {
LAB_006899a4:
          local_8 = FUN_005f96d0(0x233c);
          local_c = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
          return;
        }
        FUN_005ef690();
        iVar3 = FUN_00603a70();
        if (*(char *)(*(int *)(iVar3 + 0x1c) + 0x80) != '\0') {
          FUN_005ef690();
          iVar3 = FUN_00603a70();
          if (*(char *)(*(int *)(iVar3 + 0x1c) + 0xa5) == '\0') goto LAB_006899a4;
        }
      }
      goto LAB_00689a4b;
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    cVar1 = FUN_0068ad00();
    if (cVar1 == '\0') {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar3 = FUN_00603a70();
      if (*(char *)(*(int *)(iVar3 + 0x1c) + 0x80) == '\0') {
LAB_00689a4b:
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        FUN_00603a70();
        FUN_0068ce10(iVar2,param_2,param_3,param_4);
        return;
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar3 = FUN_00603a70();
      if (*(char *)(*(int *)(iVar3 + 0x1c) + 0xa5) != '\0') goto LAB_00689a4b;
    }
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x233c);
    if (*(uint *)(local_8 + 0x18) < 0x10) {
      local_8 = local_8 + 4;
    }
    else {
      local_8 = *(int *)(local_8 + 4);
    }
    local_c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
  }
  return;
}



// --- FUN_00689ad0 @ 00689ad0 (406 bytes) ---

void __thiscall FUN_00689ad0(int param_1,int param_2,short *param_3,short *param_4,short *param_5)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  
  iVar1 = **(int **)(param_1 + 8);
  do {
    iVar2 = *(int *)(param_1 + 8);
    if (param_1 == -4) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      if ((*(byte *)(param_2 + 0x30) & 2) != 0) {
        *param_3 = *param_3 + 1;
      }
      if ((*(byte *)(param_2 + 0x30) & 0x40) != 0) {
        *param_3 = *param_3 + -1;
      }
      if ((*(byte *)(param_2 + 0x30) & 8) != 0) {
        *param_5 = *param_5 + -1;
      }
      if ((*(byte *)(param_2 + 0x30) & 0x10) != 0) {
        *param_5 = *param_5 + 1;
      }
      return;
    }
    if (param_1 == -4) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 8)) {
      FUN_004dd294();
    }
    if (*(char *)(iVar1 + 0xc) != 'j') {
      if (iVar1 == *(int *)(param_1 + 8)) {
        FUN_004dd294();
      }
      if (*(char *)(iVar1 + 0xc) == 'k') goto LAB_00689b75;
      if (iVar1 == *(int *)(param_1 + 8)) {
        FUN_004dd294();
      }
      if (*(char *)(iVar1 + 0xc) == 'l') goto LAB_00689b75;
      if (iVar1 == *(int *)(param_1 + 8)) {
        FUN_004dd294();
      }
      if (*(char *)(iVar1 + 0xc) == 'm') goto LAB_00689b75;
      if (iVar1 == *(int *)(param_1 + 8)) {
        FUN_004dd294();
      }
      if (*(char *)(iVar1 + 0xc) == 'n') goto LAB_00689b75;
      if (iVar1 == *(int *)(param_1 + 8)) {
        FUN_004dd294();
      }
      if (*(char *)(iVar1 + 0xc) == 'o') goto LAB_00689b75;
      goto switchD_00689be3_default;
    }
LAB_00689b75:
    if (iVar1 == *(int *)(param_1 + 8)) {
      FUN_004dd294();
    }
    iVar2 = **(int **)(iVar1 + 0x10);
    if ((iVar2 == 0) || ((*(byte *)((iVar2 >> 3) + 0x21 + param_2) >> ((byte)iVar2 & 7) & 1) == 0))
    goto switchD_00689be3_default;
    iVar2 = *(int *)(param_2 + 0x10);
    if (iVar2 == 8) {
      iVar2 = 4;
    }
    else if (iVar2 == 2) {
      iVar2 = 1;
    }
    else if (iVar2 == 0x80) {
      iVar2 = 0x40;
    }
    if ((*(int **)(iVar1 + 0x10))[1] != iVar2) goto switchD_00689be3_default;
    if (iVar1 == *(int *)(param_1 + 8)) {
      FUN_004dd294();
    }
    switch(*(undefined1 *)(iVar1 + 0xc)) {
    case 0x6a:
      psVar3 = param_3;
      goto LAB_00689c12;
    case 0x6b:
      *param_3 = *param_3 + -1;
      break;
    case 0x6c:
      *param_5 = *param_5 + -1;
      break;
    case 0x6d:
      psVar3 = param_5;
      goto LAB_00689c12;
    case 0x6e:
      *param_4 = *param_4 + -1;
      break;
    case 0x6f:
      psVar3 = param_4;
LAB_00689c12:
      *psVar3 = *psVar3 + 1;
    }
switchD_00689be3_default:
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_00689c80 @ 00689c80 (112 bytes) ---

uint __thiscall FUN_00689c80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int local_c;
  int local_8;
  
  puVar2 = (undefined4 *)FUN_0068a770(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 8);
  if ((local_c == 0) || (local_c != param_1 + 4)) {
    puVar2 = (undefined4 *)FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    puVar2 = *(undefined4 **)(local_8 + 0x10);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_3;
      puVar2[1] = param_4;
      return CONCAT31((int3)((uint)puVar2 >> 8),1);
    }
  }
  return (uint)puVar2 & 0xffffff00;
}



// --- FUN_00689cf0 @ 00689cf0 (144 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00689cf0(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar4 = FUN_00603010(param_1);
  if (iVar4 != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar4 = FUN_00603a70();
    cVar3 = FUN_00623a30(1);
    if ((cVar3 != '\0') &&
       (pfVar5 = (float *)FUN_0062ed40(), fVar1 = *pfVar5 - *(float *)(iVar4 + 0x24),
       fVar2 = pfVar5[1] - *(float *)(iVar4 + 0x28), fVar1 = SQRT(fVar2 * fVar2 + fVar1 * fVar1),
       fVar1 < _DAT_00c92168 != (fVar1 == _DAT_00c92168))) {
      FUN_00633f70(param_1);
    }
  }
  return;
}



// --- FUN_00689d80 @ 00689d80 (538 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00689d80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  char cVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  float local_10;
  float local_c;
  undefined1 *local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar4 = (int *)FUN_00603010(param_1);
  if (piVar4 != (int *)0x0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar5 = FUN_00603a70();
    cVar2 = FUN_00623a30(1);
    if (cVar2 != '\0') {
      iVar6 = (**(code **)(*piVar4 + 4))();
      if (iVar6 == 0x33) {
        pfVar7 = (float *)FUN_0062ed40();
        local_10 = *pfVar7 - *(float *)(iVar5 + 0x24);
        local_c = pfVar7[1] - *(float *)(iVar5 + 0x28);
        bVar3 = (**(code **)(*piVar4 + 4))();
        fVar1 = _DAT_00c9216c;
        if ((((~-(uint)((bVar3 & 0x33) != 0x33) & (uint)piVar4) != 0) &&
            (iVar5 = FUN_00688bf0(), 0xfd13 < iVar5)) && (iVar5 = FUN_00688bf0(), iVar5 < 0xfd18)) {
          fVar1 = _DAT_00c8b60c;
        }
        if (SQRT(local_10 * local_10 + local_c * local_c) <= fVar1) {
          iVar5 = *DAT_00d7c4e4;
          uVar8 = FUN_00688bf0();
          iVar5 = (**(code **)(iVar5 + 0x48))(uVar8);
          if ((iVar5 != 0) && ((*(byte *)(iVar5 + 0x44) >> 2 & 1) == 0)) {
            uVar8 = FUN_0062ed40();
            FUN_0062ec60(uVar8);
            FUN_005f9600(uVar8);
          }
          FUN_00604210();
          cVar2 = FUN_0067e650();
          if (cVar2 == '\0') {
            FUN_00635190(param_1);
          }
          local_8 = (undefined1 *)param_1;
          local_c = 8.26766e-44;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_c);
          return;
        }
        local_10 = 2.8026e-45;
        local_c = 1.29592e-41;
        local_8 = &DAT_00c4f132;
        pfVar7 = &local_10;
      }
      else {
        cVar2 = FUN_0068ace0();
        if ((cVar2 == '\0') && (*(char *)(*(int *)(iVar5 + 0x1c) + 0x80) == '\0')) {
          cVar2 = (**(code **)(*piVar4 + 0x60))();
          if (cVar2 == '\0') {
            return;
          }
          FUN_0068af60(param_1,param_2,param_3);
          return;
        }
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2343);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          local_8 = (undefined1 *)(iVar5 + 4);
        }
        else {
          local_8 = *(undefined1 **)(iVar5 + 4);
        }
        local_c = 4.2039e-45;
        pfVar7 = &local_c;
      }
      (**(code **)(*DAT_00d76b9c + 0x10))(7,pfVar7);
    }
  }
  return;
}



// --- FUN_00689fa0 @ 00689fa0 (471 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00689fa0(int param_1)

{
  uint *puVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  short sVar8;
  float10 fVar9;
  float10 fVar10;
  float local_20;
  float local_1c;
  undefined4 local_18;
  int local_14;
  float local_10;
  int *local_c;
  undefined4 local_8;
  
  iVar5 = param_1;
  if (param_1 != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar7 = FUN_00603a70();
    param_1 = 1;
    local_8 = 1;
    local_10 = 0.0;
    FUN_00689ad0(iVar5,&param_1,&local_8,&local_10);
    sVar8 = SUB42(local_10,0);
    bVar2 = true;
    if (((short)local_8 == 1) && ((short)param_1 == 1)) {
      FUN_0068afd0();
      bVar2 = false;
      if (sVar8 == 0) {
        if ((*(byte *)(local_c + 4) & 1) != 0) {
          return;
        }
        (**(code **)(*local_c + 0x3c))();
        return;
      }
    }
    fVar3 = 0.0;
    if (NAN(_DAT_00d71380) == (_DAT_00d71380 == 0.0)) {
      fVar3 = 1.0 / _DAT_00d3b278;
      fVar4 = fVar3;
      if ((_DAT_00d71380 <= fVar3) &&
         (fVar4 = _DAT_00d71380, _DAT_00d71380 < 1.0 != NAN(_DAT_00d71380))) {
        fVar4 = 1.0;
      }
      local_10 = (fVar3 / fVar4) * _DAT_00d3b278 * _DAT_00c8a20c;
      FUN_005ec360();
      cVar6 = FUN_005ec040(8);
      if (cVar6 == '\0') {
        local_14 = (int)sVar8;
        fVar3 = (float)local_14 * local_10 * _DAT_00c92170;
      }
      else {
        local_14 = (int)sVar8;
        fVar3 = (float)local_14 * local_10 * _DAT_00c92174;
      }
    }
    if (bVar2) {
      puVar1 = (uint *)(*(int *)(iVar7 + 0x1c) + 0x28c);
      *puVar1 = *puVar1 & 0xfffffffd;
      FUN_0068cba0(param_1,local_8,fVar3);
    }
    else if ((sVar8 != 0) && ((*(byte *)(local_c + 4) & 1) == 0)) {
      if ((*(byte *)(*(int *)(iVar7 + 0x1c) + 0x40) & 1) == 0) {
        FUN_0068b160(fVar3);
        FUN_0068aba0();
      }
      else {
        sVar8 = 0;
      }
    }
    if (((short)param_1 != 1) || (sVar8 != 0)) {
      FUN_00606af0(0);
    }
    if (((short)local_8 != 1) && ((*(byte *)(local_c + 4) & 2) == 0)) {
      fVar9 = (float10)*(float *)(*(int *)(iVar7 + 0x1c) + 0x84);
      fVar10 = (float10)fsin(fVar9);
      local_20 = (float)fVar10;
      fVar9 = (float10)fcos(fVar9);
      local_1c = (float)fVar9;
      local_18 = 0;
      FUN_00606550(&local_20);
    }
  }
  return;
}



// --- FUN_0068a180 @ 0068a180 (231 bytes) ---

void __fastcall FUN_0068a180(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_24 [4];
  int local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bfdf13;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_LAB_00c92178;
  local_18 = *(int *)param_1[2];
  puVar1 = param_1 + 1;
  local_8 = 1;
  local_1c = puVar1;
  local_14 = param_1;
  while( true ) {
    iVar2 = local_18;
    puVar3 = local_1c;
    local_20 = param_1[2];
    if ((local_1c == (undefined4 *)0x0) || (local_1c != puVar1)) {
      FUN_004dd294();
    }
    if (iVar2 == local_20) break;
    if (puVar3 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar2 == puVar3[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(int *)(iVar2 + 0x10));
    }
    FUN_00b36cd0();
  }
  iVar2 = *(int *)(param_1[2] + 4);
  if (*(char *)(iVar2 + 0x15) == '\0') {
    FUN_006a2030(*(undefined4 *)(iVar2 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  param_1[3] = 0;
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  local_8 = local_8 & 0xffffff00;
  FUN_006a33a0(local_24,puVar1,*(undefined4 *)param_1[2],puVar1,(undefined4 *)param_1[2]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[2]);
}



// --- FUN_0068a2a0 @ 0068a2a0 (1092 bytes) ---

void FUN_0068a2a0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uStack_8;
  
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *puVar1 = 0xf;
  puVar1[1] = 0;
  uStack_8 = CONCAT13(100,(undefined3)uStack_8);
  puVar2 = (undefined4 *)FUN_0068aa40((int)&uStack_8 + 3);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *puVar1 = 0x2d;
  puVar1[1] = 0;
  uStack_8 = CONCAT13(0x65,(undefined3)uStack_8);
  puVar2 = (undefined4 *)FUN_0068aa40((int)&uStack_8 + 3);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *puVar1 = 0x39;
  puVar1[1] = 0;
  uStack_8 = CONCAT13(0x66,(undefined3)uStack_8);
  puVar2 = (undefined4 *)FUN_0068aa40((int)&uStack_8 + 3);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *puVar1 = 0x2c;
  puVar1[1] = 0;
  uStack_8 = CONCAT13(0x67,(undefined3)uStack_8);
  puVar2 = (undefined4 *)FUN_0068aa40((int)&uStack_8 + 3);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *puVar1 = 0x14;
  puVar1[1] = 0;
  uStack_8 = CONCAT13(0x68,(undefined3)uStack_8);
  puVar2 = (undefined4 *)FUN_0068aa40((int)&uStack_8 + 3);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *puVar1 = 0x21;
  puVar1[1] = 0;
  uStack_8 = CONCAT13(0x69,(undefined3)uStack_8);
  puVar2 = (undefined4 *)FUN_0068aa40((int)&uStack_8 + 3);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *puVar1 = 0x11;
  puVar1[1] = 0;
  uStack_8 = CONCAT13(0x6a,(undefined3)uStack_8);
  puVar2 = (undefined4 *)FUN_0068aa40((int)&uStack_8 + 3);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *puVar1 = 0x1f;
  puVar1[1] = 0;
  uStack_8 = CONCAT13(0x6b,(undefined3)uStack_8);
  puVar2 = (undefined4 *)FUN_0068aa40((int)&uStack_8 + 3);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *puVar1 = 0x1e;
  puVar1[1] = 0;
  uStack_8 = CONCAT13(0x6c,(undefined3)uStack_8);
  puVar2 = (undefined4 *)FUN_0068aa40((int)&uStack_8 + 3);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *puVar1 = 0x20;
  puVar1[1] = 0;
  uStack_8 = CONCAT13(0x6d,(undefined3)uStack_8);
  puVar2 = (undefined4 *)FUN_0068aa40((int)&uStack_8 + 3);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *puVar1 = 0x10;
  puVar1[1] = 0;
  uStack_8 = CONCAT13(0x6e,(undefined3)uStack_8);
  puVar2 = (undefined4 *)FUN_0068aa40((int)&uStack_8 + 3);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *puVar1 = 0x12;
  puVar1[1] = 0;
  uStack_8 = CONCAT13(0x6f,(undefined3)uStack_8);
  puVar2 = (undefined4 *)FUN_0068aa40((int)&uStack_8 + 3);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *puVar1 = 0x3b;
  puVar1[1] = 0;
  uStack_8 = CONCAT13(0x70,(undefined3)uStack_8);
  puVar2 = (undefined4 *)FUN_0068aa40((int)&uStack_8 + 3);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *puVar1 = 0x3c;
  puVar1[1] = 0;
  uStack_8 = CONCAT13(0x71,(undefined3)uStack_8);
  puVar2 = (undefined4 *)FUN_0068aa40((int)&uStack_8 + 3);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *puVar1 = 0x3d;
  puVar1[1] = 0;
  uStack_8 = CONCAT13(0x72,(undefined3)uStack_8);
  puVar2 = (undefined4 *)FUN_0068aa40((int)&uStack_8 + 3);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *puVar1 = 0x3e;
  puVar1[1] = 0;
  uStack_8 = CONCAT13(0x73,(undefined3)uStack_8);
  puVar2 = (undefined4 *)FUN_0068aa40((int)&uStack_8 + 3);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *puVar1 = 0x3f;
  puVar1[1] = 0;
  uStack_8 = CONCAT13(0x74,(undefined3)uStack_8);
  puVar2 = (undefined4 *)FUN_0068aa40((int)&uStack_8 + 3);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *puVar1 = 0x16;
  puVar1[1] = 0;
  uStack_8 = CONCAT13(0x76,(undefined3)uStack_8);
  puVar2 = (undefined4 *)FUN_0068aa40((int)&uStack_8 + 3);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *puVar1 = 0x44;
  puVar1[1] = 0;
  uStack_8 = CONCAT13(0x77,(undefined3)uStack_8);
  puVar2 = (undefined4 *)FUN_0068aa40((int)&uStack_8 + 3);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *puVar1 = 0x55;
  puVar1[1] = 0;
  uStack_8 = CONCAT13(0x78,(undefined3)uStack_8);
  puVar2 = (undefined4 *)FUN_0068aa40((int)&uStack_8 + 3);
  *puVar2 = puVar1;
  puVar1 = (undefined4 *)FUN_00401370(8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *puVar1 = 0x56;
  puVar1[1] = 0;
  uStack_8 = CONCAT13(0x79,(undefined3)uStack_8);
  puVar2 = (undefined4 *)FUN_0068aa40((int)&uStack_8 + 3);
  *puVar2 = puVar1;
  return;
}



// --- FUN_0068a6f0 @ 0068a6f0 (119 bytes) ---

undefined4 * __fastcall FUN_0068a6f0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfdf30;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  *param_1 = &PTR_LAB_00c92178;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xfc;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0068a2a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0068a770 @ 0068a770 (104 bytes) ---

void __thiscall FUN_0068a770(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if (*(char *)(puVar2 + 3) < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < *(char *)(local_8 + 3))) {
    local_10 = *(undefined4 **)(param_1 + 4);
    local_14 = param_1;
    piVar4 = &local_14;
  }
  else {
    piVar4 = &local_c;
  }
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  return;
}



// --- FUN_0068a7e0 @ 0068a7e0 (174 bytes) ---

void __thiscall FUN_0068a7e0(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  bVar2 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < *(char *)(puVar5 + 3);
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_0068a838;
    }
    FUN_00a98aa0();
  }
  uVar6 = local_8;
  if (*param_3 <= *(char *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_0068a838:
  piVar4 = (int *)FUN_006ae3b0(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_0068a890 @ 0068a890 (429 bytes) ---

undefined4 * __thiscall
FUN_0068a890(int param_1,undefined4 *param_2,int param_3,int param_4,char *param_5)

{
  char cVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  char *pcVar7;
  bool bVar8;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar2 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_006ae3b0(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar4 = param_4;
  if (param_4 == local_8) {
    pcVar7 = param_5;
    if (*param_5 < *(char *)(param_4 + 0xc)) {
      FUN_006ae3b0(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar2 == 0) || (iVar2 != param_1)) {
      FUN_004dd294();
    }
    pcVar7 = param_5;
    if (iVar4 == local_8) {
      iVar2 = *(int *)(*(int *)(param_1 + 4) + 8);
      if (*(char *)(iVar2 + 0xc) < *param_5) {
        FUN_006ae3b0(param_2,0,iVar2,param_5);
        return param_2;
      }
    }
    else {
      cVar5 = *param_5;
      cVar1 = *(char *)(iVar4 + 0xc);
      bVar8 = SBORROW1(cVar1,cVar5);
      cVar3 = cVar1 - cVar5;
      if (cVar5 < cVar1) {
        local_c = param_3;
        local_8 = iVar4;
        FUN_00a98aa0();
        cVar3 = *pcVar7;
        if (*(char *)(local_8 + 0xc) < cVar3) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x15) != '\0') {
            FUN_006ae3b0(param_2,0,local_8,pcVar7);
            return param_2;
          }
          FUN_006ae3b0(param_2,1,iVar4,pcVar7);
          return param_2;
        }
        bVar8 = SBORROW1(*(char *)(iVar4 + 0xc),cVar3);
        cVar3 = *(char *)(iVar4 + 0xc) - cVar3;
      }
      if (bVar8 != cVar3 < '\0') {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar4;
        param_3 = param_1;
        FUN_00b36cd0();
        cVar5 = FUN_00629240(&param_3);
        if ((cVar5 != '\0') || (*pcVar7 < *(char *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar4 + 8) + 0x15) != '\0') {
            FUN_006ae3b0(param_2,0,iVar4,pcVar7);
            return param_2;
          }
          FUN_006ae3b0(param_2,1,local_8,pcVar7);
          return param_2;
        }
      }
    }
  }
  puVar6 = (undefined4 *)FUN_0068a7e0(local_10,pcVar7);
  *param_2 = *puVar6;
  param_2[1] = puVar6[1];
  return param_2;
}



// --- FUN_0068aa40 @ 0068aa40 (129 bytes) ---

undefined4 * __thiscall FUN_0068aa40(int param_1,char *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 local_14 [8];
  char local_c [4];
  undefined4 local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*(char *)(puVar1 + 3) < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) || (*param_2 < *(char *)(puVar4 + 3))) {
    local_c[0] = *param_2;
    local_8 = 0;
    piVar3 = (int *)FUN_0068a890(local_14,param_1,puVar4,local_c);
    param_1 = *piVar3;
    puVar4 = (undefined4 *)piVar3[1];
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (puVar4 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  return puVar4 + 4;
}




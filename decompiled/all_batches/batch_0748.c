// === GrandFantasia.exe FULL DECOMPILE batch_0748.c (funcs 29881..29920 / 52225) ===

// --- FUN_00b8d500 @ 00b8d500 (720 bytes) ---

void FUN_00b8d500(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int local_50;
  int local_40;
  undefined1 local_34 [4];
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 ***local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3649a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004ff490(&DAT_00c9a770);
  local_8 = 0;
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_0062eb70();
  iVar2 = param_1;
  switch(*(undefined2 *)(param_1 + 0x48)) {
  case 0:
    if (*(uint *)(param_1 + 0x28) < 0x10) {
      param_1 = param_1 + 0x14;
    }
    else {
      param_1 = *(int *)(param_1 + 0x14);
    }
    FUN_0084c690(&param_1);
    uVar6 = 0x25cc;
    goto LAB_00b8d5b0;
  case 1:
    if (*(uint *)(param_1 + 0x28) < 0x10) {
      iVar4 = param_1 + 0x14;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x14);
    }
    cVar1 = FUN_0046d9f0(iVar4);
    if (cVar1 == '\0') {
      if (*(uint *)(iVar2 + 0x28) < 0x10) {
        param_1 = iVar2 + 0x14;
      }
      else {
        param_1 = *(int *)(iVar2 + 0x14);
      }
    }
    else if (*(uint *)(iVar2 + 0x44) < 0x10) {
      param_1 = iVar2 + 0x30;
    }
    else {
      param_1 = *(int *)(iVar2 + 0x30);
    }
    FUN_0084c690(&param_1);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25cd);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      FUN_004fef90(local_34,iVar2 + 4);
    }
    else {
      FUN_004fef90(local_34,*(undefined4 *)(iVar2 + 4));
    }
    break;
  case 2:
  case 3:
    if (*(uint *)(param_1 + 0x28) < 0x10) {
      iVar4 = param_1 + 0x14;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x14);
    }
    cVar1 = FUN_0046d9f0(iVar4);
    if (cVar1 == '\0') {
      if (*(uint *)(iVar2 + 0x28) < 0x10) {
        param_1 = iVar2 + 0x14;
      }
      else {
        param_1 = *(int *)(iVar2 + 0x14);
      }
      FUN_0084c690(&param_1);
      uVar6 = 0x25ce;
    }
    else if (*(uint *)(iVar2 + 0x44) < 0x10) {
      param_1 = iVar2 + 0x30;
      FUN_0084c690(&param_1);
      uVar6 = 0x25ce;
    }
    else {
      param_1 = *(int *)(iVar2 + 0x30);
      FUN_0084c690(&param_1);
      uVar6 = 0x25ce;
    }
LAB_00b8d5b0:
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar6);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      FUN_004fef90(local_34,iVar2 + 4);
    }
    else {
      FUN_004fef90(local_34,*(undefined4 *)(iVar2 + 4));
    }
    break;
  case 4:
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25d1);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar2 + 4);
    }
    else {
      pcVar5 = *(char **)(iVar2 + 4);
    }
    pcVar3 = pcVar5;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar3 - (int)(pcVar5 + 1));
  }
  local_14 = local_30[0];
  if (local_1c < 0x10) {
    local_14 = local_30;
  }
  local_18 = 3;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
  local_18 = 0x3ea;
  local_14 = (undefined4 ***)0x1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x50,&local_18);
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30[0]);
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
  if (local_40 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40);
  }
  if (local_50 == 0) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_50);
}



// --- FUN_00b8d7f0 @ 00b8d7f0 (1516 bytes) ---

void FUN_00b8d7f0(uint param_1)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int local_78;
  int local_68;
  undefined4 local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  undefined1 local_38 [4];
  undefined4 ***local_34 [4];
  int local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 ***local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364b7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar5 = param_1;
  piVar3 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  FUN_004ff490("%s1,%s2");
  local_8 = 0;
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (undefined4 ***)((uint)local_34[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  param_1 = CONCAT13(1,(undefined3)param_1);
  switch(*(undefined2 *)(iVar5 + 0x4c)) {
  case 0:
    if (*(uint *)(iVar5 + 0x2c) < 0x10) {
      local_14 = iVar5 + 0x18;
    }
    else {
      local_14 = *(int *)(iVar5 + 0x18);
    }
    FUN_0084c690(&local_14);
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25d4);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    FUN_004fef90(local_38,iVar5);
    local_4c = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25ea);
    if (*(uint *)(local_4c + 0x18) < 0x10) {
      local_4c = local_4c + 4;
    }
    else {
      local_4c = *(int *)(local_4c + 4);
    }
    local_50 = 1;
    local_48 = 0xffffff;
    (**(code **)(*DAT_00d76b9c + 0x10))(3,&local_50);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    FUN_0068ef80(0x324);
    (**(code **)(*DAT_00d76b9c + 0x80))(0x2b);
    break;
  case 1:
  case 2:
    if (*(uint *)(iVar5 + 0x2c) < 0x10) {
      local_14 = iVar5 + 0x18;
    }
    else {
      local_14 = *(int *)(iVar5 + 0x18);
    }
    FUN_0084c690(&local_14);
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25d5);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    FUN_004fef90(local_38,iVar4);
    local_40 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25eb);
    if (*(uint *)(local_40 + 0x18) < 0x10) {
      local_40 = local_40 + 4;
    }
    else {
      local_40 = *(int *)(local_40 + 4);
    }
    local_44 = 1;
    local_3c = 0xffffff;
    (**(code **)(*DAT_00d76b9c + 0x10))(3,&local_44);
    if (piVar3 != (int *)0x0) {
      FUN_0068ef80(0x324);
    }
    (**(code **)(*DAT_00d76b9c + 0x80))(0x2c);
    if (*(short *)(iVar5 + 0x4c) == 2) {
      local_18 = (undefined4 ****)0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x1e,&local_18);
    }
    break;
  case 3:
    if (*(uint *)(iVar5 + 0x2c) < 0x10) {
      local_14 = iVar5 + 0x18;
    }
    else {
      local_14 = *(int *)(iVar5 + 0x18);
    }
    FUN_0084c690(&local_14);
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25f8);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    FUN_004fef90(local_38,iVar5);
    local_58 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25f7);
    if (*(uint *)(local_58 + 0x18) < 0x10) {
      local_58 = local_58 + 4;
    }
    else {
      local_58 = *(int *)(local_58 + 4);
    }
    local_5c = 1;
    local_54 = 0xffffff;
    (**(code **)(*DAT_00d76b9c + 0x10))(3,&local_5c);
    break;
  case 4:
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    FUN_0062eb70();
    if (*(uint *)(iVar5 + 0x2c) < 0x10) {
      iVar4 = iVar5 + 0x18;
    }
    else {
      iVar4 = *(int *)(iVar5 + 0x18);
    }
    cVar1 = FUN_0046d9f0(iVar4);
    if (cVar1 == '\0') {
      if (*(uint *)(iVar5 + 0x48) < 0x10) {
        iVar4 = iVar5 + 0x34;
      }
      else {
        iVar4 = *(int *)(iVar5 + 0x34);
      }
      cVar1 = FUN_0046d9f0(iVar4);
      if (cVar1 == '\0') {
        if (*(uint *)(iVar5 + 0x48) < 0x10) {
          param_1 = iVar5 + 0x34;
        }
        else {
          param_1 = *(int *)(iVar5 + 0x34);
        }
        FUN_0084c690(&param_1);
        if (*(uint *)(iVar5 + 0x2c) < 0x10) {
          param_1 = iVar5 + 0x18;
        }
        else {
          param_1 = *(uint *)(iVar5 + 0x18);
        }
        FUN_0084c690(&param_1);
        uVar7 = FUN_005f96d0(0x25d6);
        FUN_004fef90(local_38,uVar7);
        if (piVar3 != (int *)0x0) {
          FUN_0068ef80(0x324);
        }
      }
    }
    goto LAB_00b8dc67;
  case 5:
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    FUN_0062eb70();
    if (*(uint *)(iVar5 + 0x2c) < 0x10) {
      iVar4 = iVar5 + 0x18;
    }
    else {
      iVar4 = *(int *)(iVar5 + 0x18);
    }
    cVar1 = FUN_0046d9f0(iVar4);
    if (cVar1 == '\0') {
      if (*(uint *)(iVar5 + 0x48) < 0x10) {
        iVar4 = iVar5 + 0x34;
      }
      else {
        iVar4 = *(int *)(iVar5 + 0x34);
      }
      cVar1 = FUN_0046d9f0(iVar4);
      if (cVar1 == '\0') {
        if (*(uint *)(iVar5 + 0x48) < 0x10) {
          param_1 = iVar5 + 0x34;
        }
        else {
          param_1 = *(int *)(iVar5 + 0x34);
        }
        FUN_0084c690(&param_1);
        if (*(uint *)(iVar5 + 0x2c) < 0x10) {
          param_1 = iVar5 + 0x18;
        }
        else {
          param_1 = *(uint *)(iVar5 + 0x18);
        }
        FUN_0084c690(&param_1);
        uVar7 = FUN_005f96d0(0x25f9);
        FUN_004fef90(local_38,uVar7);
      }
    }
LAB_00b8dc67:
    param_1 = param_1 & 0xffffff;
  }
  if (local_24 != 0) {
    local_18 = local_34[0];
    if (local_20 < 0x10) {
      local_18 = local_34;
    }
    local_1c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
  }
  if (param_1._3_1_ != '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar5 = FUN_00603a70();
    *(undefined4 *)(iVar5 + 0x2cc) = 0;
    if ((piVar3 != (int *)0x0) && (iVar5 = (**(code **)(*piVar3 + 4))(), iVar5 == 7)) {
      bVar2 = (**(code **)(*piVar3 + 4))();
      piVar6 = (int *)(~-(uint)((bVar2 & 7) != 7) & (uint)piVar3);
      (**(code **)(*piVar6 + 0x3c))();
      if (piVar3[1] == *(int *)(DAT_00d75948 + 0x50)) {
        FUN_00611b40(piVar3[1]);
      }
      iVar5 = piVar6[2];
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      uVar7 = FUN_00603010(*(undefined4 *)(iVar5 + 0x168));
      piVar3 = (int *)FUN_006299e0(uVar7);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x3c))();
      }
    }
    local_1c = 0x3ea;
    local_18 = (undefined4 ***)0x1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x50,&local_1c);
    local_1c = 0x94;
    local_18 = (undefined4 ****)0x0;
    (**(code **)(*DAT_00d76b9c + 0x10))(1,&local_1c);
  }
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34[0]);
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (undefined4 ***)((uint)local_34[0] & 0xffffff00);
  if (local_68 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_68);
  }
  if (local_78 == 0) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_78);
}



// --- FUN_00b8de00 @ 00b8de00 (126 bytes) ---

void __thiscall FUN_00b8de00(undefined1 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  DAT_00d7bda4 = DAT_00d7bda4 + -1;
  uVar2 = 1;
  *param_1 = 0;
  FUN_00604210(1);
  FUN_0067e6a0(uVar2);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar2 = *(undefined4 *)(param_2 + 0x18);
  uVar1 = *(undefined4 *)(param_2 + 0x14);
  FUN_00603a70(uVar1,uVar2);
  FUN_00678ce0(uVar1,uVar2);
  if (DAT_00d76184 == 0) {
    FUN_0062d560();
  }
  FUN_006ad4e0(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18));
  return;
}



// --- FUN_00b8de80 @ 00b8de80 (78 bytes) ---

undefined4 * __thiscall FUN_00b8de80(undefined4 *param_1,undefined4 param_2)

{
  FUN_00683780(param_2);
  *(undefined2 *)(param_1 + 0x43) = 0;
  *(undefined2 *)((int)param_1 + 0x10e) = 0;
  *(undefined2 *)(param_1 + 0x44) = 0;
  *(undefined2 *)((int)param_1 + 0x112) = 0;
  *(undefined2 *)(param_1 + 0x45) = 0;
  *(undefined2 *)((int)param_1 + 0x116) = 0;
  param_1[0x46] = 0;
  *param_1 = &PTR_FUN_00cc4848;
  return param_1;
}



// --- FUN_00b8ded0 @ 00b8ded0 (6 bytes) ---

undefined4 FUN_00b8ded0(void)

{
  return 0x33;
}



// --- FUN_00b8dee0 @ 00b8dee0 (30 bytes) ---

undefined4 __thiscall FUN_00b8dee0(undefined4 param_1,byte param_2)

{
  FUN_006837c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b8df10 @ 00b8df10 (40 bytes) ---

void __fastcall FUN_00b8df10(undefined4 *param_1)

{
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 30000;
  *(undefined2 *)(param_1 + 4) = 1;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  *param_1 = &PTR_FUN_00cc4910;
  return;
}



// --- FUN_00b8df40 @ 00b8df40 (40 bytes) ---

void __fastcall FUN_00b8df40(undefined4 *param_1)

{
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 10000;
  *(undefined2 *)(param_1 + 4) = 1;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  *param_1 = &PTR_FUN_00cc493c;
  return;
}



// --- FUN_00b8df70 @ 00b8df70 (49 bytes) ---

void * FUN_00b8df70(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    _memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// --- FUN_00b8dfb0 @ 00b8dfb0 (110 bytes) ---

undefined4 * __thiscall
FUN_00b8dfb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfeef8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[4] = param_2;
  param_1[5] = 0;
  *param_1 = CSceneEffect::SCreateParam::vftable;
  *(undefined1 *)(param_1 + 6) = param_4;
  param_1[0xc] = 0;
  param_1[0xd] = 0xf;
  local_8 = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  FUN_004095b0(param_3,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b8e020 @ 00b8e020 (79 bytes) ---

void __fastcall FUN_00b8e020(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  if (uVar2 != uVar1) {
    local_8 = param_1 & 0xffffff00;
    uVar3 = FUN_006c0a40(uVar1,*(undefined4 *)(param_1 + 8),uVar2,local_8,local_8,local_8);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  return;
}



// --- FUN_00b8e070 @ 00b8e070 (440 bytes) ---

undefined4 * __thiscall
FUN_00b8e070(int param_1,undefined4 *param_2,int param_3,int param_4,short *param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  char cVar6;
  undefined4 *puVar7;
  short *psVar8;
  bool bVar9;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar3 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_009b3a00(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar5 = param_4;
  if (param_4 == local_8) {
    psVar8 = param_5;
    if (*param_5 < *(short *)(param_4 + 0xc)) {
      FUN_009b3a00(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar3 == 0) || (iVar3 != param_1)) {
      FUN_004dd294();
    }
    psVar8 = param_5;
    if (iVar5 == local_8) {
      iVar3 = *(int *)(*(int *)(param_1 + 4) + 8);
      if (*(short *)(iVar3 + 0xc) < *param_5) {
        FUN_009b3a00(param_2,0,iVar3,param_5);
        return param_2;
      }
    }
    else {
      sVar2 = *param_5;
      sVar1 = *(short *)(iVar5 + 0xc);
      bVar9 = SBORROW2(sVar1,sVar2);
      sVar4 = sVar1 - sVar2;
      if (sVar2 < sVar1) {
        local_c = param_3;
        local_8 = iVar5;
        FUN_0092eb20();
        sVar4 = *psVar8;
        if (*(short *)(local_8 + 0xc) < sVar4) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x19) != '\0') {
            FUN_009b3a00(param_2,0,local_8,psVar8);
            return param_2;
          }
          FUN_009b3a00(param_2,1,iVar5,psVar8);
          return param_2;
        }
        bVar9 = SBORROW2(*(short *)(iVar5 + 0xc),sVar4);
        sVar4 = *(short *)(iVar5 + 0xc) - sVar4;
      }
      if (bVar9 != sVar4 < 0) {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar5;
        param_3 = param_1;
        FUN_00629860();
        cVar6 = FUN_00629240(&param_3);
        if ((cVar6 != '\0') || (*psVar8 < *(short *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar5 + 8) + 0x19) != '\0') {
            FUN_009b3a00(param_2,0,iVar5,psVar8);
            return param_2;
          }
          FUN_009b3a00(param_2,1,local_8,psVar8);
          return param_2;
        }
      }
    }
  }
  puVar7 = (undefined4 *)FUN_009b3bb0(local_10,psVar8);
  *param_2 = *puVar7;
  param_2[1] = puVar7[1];
  return param_2;
}



// --- FUN_00b8e230 @ 00b8e230 (141 bytes) ---

undefined4 * __thiscall FUN_00b8e230(int param_1,short *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  short local_18 [2];
  uint local_14;
  undefined4 local_10;
  uint local_c [2];
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x19) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*(short *)(puVar1 + 3) < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x19) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) || (*param_2 < *(short *)(puVar4 + 3))) {
    local_18[0] = *param_2;
    local_c[0] = local_c[0] & 0xffff0000;
    local_10 = 0;
    local_14 = local_c[0];
    piVar3 = (int *)FUN_00b8e070(local_c,param_1,puVar4,local_18);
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



// --- FUN_00b8e2c0 @ 00b8e2c0 (440 bytes) ---

undefined4 * __thiscall
FUN_00b8e2c0(int param_1,undefined4 *param_2,int param_3,int param_4,short *param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  char cVar6;
  undefined4 *puVar7;
  short *psVar8;
  bool bVar9;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar3 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_006ae3b0(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar5 = param_4;
  if (param_4 == local_8) {
    psVar8 = param_5;
    if (*param_5 < *(short *)(param_4 + 0xc)) {
      FUN_006ae3b0(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar3 == 0) || (iVar3 != param_1)) {
      FUN_004dd294();
    }
    psVar8 = param_5;
    if (iVar5 == local_8) {
      iVar3 = *(int *)(*(int *)(param_1 + 4) + 8);
      if (*(short *)(iVar3 + 0xc) < *param_5) {
        FUN_006ae3b0(param_2,0,iVar3,param_5);
        return param_2;
      }
    }
    else {
      sVar2 = *param_5;
      sVar1 = *(short *)(iVar5 + 0xc);
      bVar9 = SBORROW2(sVar1,sVar2);
      sVar4 = sVar1 - sVar2;
      if (sVar2 < sVar1) {
        local_c = param_3;
        local_8 = iVar5;
        FUN_00a98aa0();
        sVar4 = *psVar8;
        if (*(short *)(local_8 + 0xc) < sVar4) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x15) != '\0') {
            FUN_006ae3b0(param_2,0,local_8,psVar8);
            return param_2;
          }
          FUN_006ae3b0(param_2,1,iVar5,psVar8);
          return param_2;
        }
        bVar9 = SBORROW2(*(short *)(iVar5 + 0xc),sVar4);
        sVar4 = *(short *)(iVar5 + 0xc) - sVar4;
      }
      if (bVar9 != sVar4 < 0) {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar5;
        param_3 = param_1;
        FUN_00b36cd0();
        cVar6 = FUN_00629240(&param_3);
        if ((cVar6 != '\0') || (*psVar8 < *(short *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar5 + 8) + 0x15) != '\0') {
            FUN_006ae3b0(param_2,0,iVar5,psVar8);
            return param_2;
          }
          FUN_006ae3b0(param_2,1,local_8,psVar8);
          return param_2;
        }
      }
    }
  }
  puVar7 = (undefined4 *)FUN_006a3a70(local_10,psVar8);
  *param_2 = *puVar7;
  param_2[1] = puVar7[1];
  return param_2;
}



// --- FUN_00b8e480 @ 00b8e480 (358 bytes) ---

int * __thiscall FUN_00b8e480(int param_1,int *param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined1 local_24 [4];
  undefined1 local_20 [8];
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  local_14 = param_2;
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_0067d110(local_20,&local_14);
  iVar1 = *piVar3;
  piVar3 = (int *)piVar3[1];
  local_14 = *(int **)(param_1 + 4);
  if ((iVar1 == 0) || (iVar1 != param_1)) {
    FUN_004dd294();
  }
  if (piVar3 == local_14) {
    local_14 = (int *)FUN_00401370(0x294);
    local_8 = 0;
    if (local_14 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_0066acc0(param_2);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        local_18 = param_2;
        local_14 = piVar3;
        FUN_00670620(local_24,&local_18);
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = 1;
        }
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
      (**(code **)*piVar3)(1);
    }
  }
  else {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (piVar3 == *(int **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    piVar3 = (int *)piVar3[4];
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
    }
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"CharacterMgr find for visible, create error!!\n");
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_00b8e5f0 @ 00b8e5f0 (358 bytes) ---

int * __thiscall FUN_00b8e5f0(int param_1,int *param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined1 local_24 [4];
  undefined1 local_20 [8];
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  local_14 = param_2;
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_0067d110(local_20,&local_14);
  iVar1 = *piVar3;
  piVar3 = (int *)piVar3[1];
  local_14 = *(int **)(param_1 + 4);
  if ((iVar1 == 0) || (iVar1 != param_1)) {
    FUN_004dd294();
  }
  if (piVar3 == local_14) {
    local_14 = (int *)FUN_00401370(0x2b8);
    local_8 = 0;
    if (local_14 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_00bb2a80(param_2);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        local_18 = param_2;
        local_14 = piVar3;
        FUN_00670620(local_24,&local_18);
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = 1;
        }
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
      (**(code **)*piVar3)(1);
    }
  }
  else {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (piVar3 == *(int **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    piVar3 = (int *)piVar3[4];
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
    }
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"CharacterMgr find for visible, create error!!\n");
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_00b8e760 @ 00b8e760 (373 bytes) ---

int * __thiscall FUN_00b8e760(int param_1,int *param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined1 local_24 [4];
  undefined1 local_20 [8];
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  local_14 = param_2;
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_0067d110(local_20,&local_14);
  iVar1 = *piVar3;
  piVar3 = (int *)piVar3[1];
  local_14 = *(int **)(param_1 + 4);
  if ((iVar1 == 0) || (iVar1 != param_1)) {
    FUN_004dd294();
  }
  if (piVar3 == local_14) {
    piVar3 = (int *)FUN_00401370(0x118);
    local_8 = 0;
    local_14 = piVar3;
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      FUN_00683780(param_2);
      *piVar3 = (int)CFamilyCrop::vftable;
      *(undefined1 *)(piVar3 + 0x43) = 0;
      piVar3[0x44] = 0;
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        local_18 = param_2;
        local_14 = piVar3;
        FUN_00670620(local_24,&local_18);
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = 1;
        }
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
      (**(code **)*piVar3)(1);
    }
  }
  else {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (piVar3 == *(int **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    piVar3 = (int *)piVar3[4];
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
    }
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"CharacterMgr find for visible, create error!!\n");
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_00b8e8e0 @ 00b8e8e0 (364 bytes) ---

int * __thiscall FUN_00b8e8e0(int param_1,int *param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined1 local_24 [4];
  undefined1 local_20 [8];
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  local_14 = param_2;
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_0067d110(local_20,&local_14);
  iVar1 = *piVar3;
  piVar3 = (int *)piVar3[1];
  local_14 = *(int **)(param_1 + 4);
  if ((iVar1 == 0) || (iVar1 != param_1)) {
    FUN_004dd294();
  }
  if (piVar3 == local_14) {
    piVar3 = (int *)FUN_00401370(0x10c);
    local_8 = 0;
    local_14 = piVar3;
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      FUN_00683780(param_2);
      *piVar3 = (int)&PTR_FUN_00c92048;
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        local_18 = param_2;
        local_14 = piVar3;
        FUN_00670620(local_24,&local_18);
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = 1;
        }
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
      (**(code **)*piVar3)(1);
    }
  }
  else {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (piVar3 == *(int **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    piVar3 = (int *)piVar3[4];
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
    }
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"CharacterMgr find for visible, create error!!\n");
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_00b8ea50 @ 00b8ea50 (358 bytes) ---

int * __thiscall FUN_00b8ea50(int param_1,int *param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined1 local_24 [4];
  undefined1 local_20 [8];
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  local_14 = param_2;
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_0067d110(local_20,&local_14);
  iVar1 = *piVar3;
  piVar3 = (int *)piVar3[1];
  local_14 = *(int **)(param_1 + 4);
  if ((iVar1 == 0) || (iVar1 != param_1)) {
    FUN_004dd294();
  }
  if (piVar3 == local_14) {
    local_14 = (int *)FUN_00401370(0x10c);
    local_8 = 0;
    if (local_14 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_00683780(param_2);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        local_18 = param_2;
        local_14 = piVar3;
        FUN_00670620(local_24,&local_18);
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = 1;
        }
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
      (**(code **)*piVar3)(1);
    }
  }
  else {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (piVar3 == *(int **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    piVar3 = (int *)piVar3[4];
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
    }
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"CharacterMgr find for visible, create error!!\n");
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_00b8ebc0 @ 00b8ebc0 (358 bytes) ---

int * __thiscall FUN_00b8ebc0(int param_1,int *param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined1 local_24 [4];
  undefined1 local_20 [8];
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  local_14 = param_2;
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_0067d110(local_20,&local_14);
  iVar1 = *piVar3;
  piVar3 = (int *)piVar3[1];
  local_14 = *(int **)(param_1 + 4);
  if ((iVar1 == 0) || (iVar1 != param_1)) {
    FUN_004dd294();
  }
  if (piVar3 == local_14) {
    local_14 = (int *)FUN_00401370(0x11c);
    local_8 = 0;
    if (local_14 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_00b8de80(param_2);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        local_18 = param_2;
        local_14 = piVar3;
        FUN_00670620(local_24,&local_18);
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = 1;
        }
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
      (**(code **)*piVar3)(1);
    }
  }
  else {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (piVar3 == *(int **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    piVar3 = (int *)piVar3[4];
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
    }
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"CharacterMgr find for visible, create error!!\n");
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_00b8ed30 @ 00b8ed30 (375 bytes) ---

int * __thiscall FUN_00b8ed30(int param_1,int *param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined1 local_24 [4];
  undefined1 local_20 [8];
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  local_14 = param_2;
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_0067d110(local_20,&local_14);
  iVar1 = *piVar3;
  piVar3 = (int *)piVar3[1];
  local_14 = *(int **)(param_1 + 4);
  if ((iVar1 == 0) || (iVar1 != param_1)) {
    FUN_004dd294();
  }
  if (piVar3 == local_14) {
    piVar3 = (int *)FUN_00401370(0x114);
    local_8 = 0;
    local_14 = piVar3;
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      FUN_00683780(param_2);
      piVar3[0x44] = 0;
      *piVar3 = (int)&PTR_FUN_00cc47d8;
      piVar3[0x43] = 0;
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        local_18 = param_2;
        local_14 = piVar3;
        FUN_00670620(local_24,&local_18);
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = 1;
        }
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
      (**(code **)*piVar3)(1);
    }
  }
  else {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (piVar3 == *(int **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    piVar3 = (int *)piVar3[4];
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
    }
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"CharacterMgr find for visible, create error!!\n");
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_00b8eeb0 @ 00b8eeb0 (373 bytes) ---

int * __thiscall FUN_00b8eeb0(int param_1,int *param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined1 local_24 [4];
  undefined1 local_20 [8];
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  local_14 = param_2;
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_0067d110(local_20,&local_14);
  iVar1 = *piVar3;
  piVar3 = (int *)piVar3[1];
  local_14 = *(int **)(param_1 + 4);
  if ((iVar1 == 0) || (iVar1 != param_1)) {
    FUN_004dd294();
  }
  if (piVar3 == local_14) {
    piVar3 = (int *)FUN_00401370(0x118);
    local_8 = 0;
    local_14 = piVar3;
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      FUN_00683780(param_2);
      *piVar3 = (int)CFishGround::vftable;
      *(undefined1 *)(piVar3 + 0x43) = 0;
      piVar3[0x44] = 0;
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        local_18 = param_2;
        local_14 = piVar3;
        FUN_00670620(local_24,&local_18);
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = 1;
        }
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
      (**(code **)*piVar3)(1);
    }
  }
  else {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (piVar3 == *(int **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    piVar3 = (int *)piVar3[4];
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
    }
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"CharacterMgr find for visible, create error!!\n");
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_00b8f030 @ 00b8f030 (373 bytes) ---

int * __thiscall FUN_00b8f030(int param_1,int *param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined1 local_24 [4];
  undefined1 local_20 [8];
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  local_14 = param_2;
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_0067d110(local_20,&local_14);
  iVar1 = *piVar3;
  piVar3 = (int *)piVar3[1];
  local_14 = *(int **)(param_1 + 4);
  if ((iVar1 == 0) || (iVar1 != param_1)) {
    FUN_004dd294();
  }
  if (piVar3 == local_14) {
    piVar3 = (int *)FUN_00401370(0x118);
    local_8 = 0;
    local_14 = piVar3;
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      FUN_00683780(param_2);
      *piVar3 = (int)CIslePlant::vftable;
      *(undefined1 *)(piVar3 + 0x43) = 0;
      piVar3[0x45] = 0;
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        local_18 = param_2;
        local_14 = piVar3;
        FUN_00670620(local_24,&local_18);
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = 1;
        }
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
      (**(code **)*piVar3)(1);
    }
  }
  else {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (piVar3 == *(int **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    piVar3 = (int *)piVar3[4];
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
    }
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"CharacterMgr find for visible, create error!!\n");
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_00b8f1b0 @ 00b8f1b0 (373 bytes) ---

int * __thiscall FUN_00b8f1b0(int param_1,int *param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined1 local_24 [4];
  undefined1 local_20 [8];
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  local_14 = param_2;
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_0067d110(local_20,&local_14);
  iVar1 = *piVar3;
  piVar3 = (int *)piVar3[1];
  local_14 = *(int **)(param_1 + 4);
  if ((iVar1 == 0) || (iVar1 != param_1)) {
    FUN_004dd294();
  }
  if (piVar3 == local_14) {
    piVar3 = (int *)FUN_00401370(0x118);
    local_8 = 0;
    local_14 = piVar3;
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      FUN_00683780(param_2);
      *piVar3 = (int)CIsleCattle::vftable;
      *(undefined1 *)(piVar3 + 0x43) = 0;
      piVar3[0x45] = 0;
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        local_18 = param_2;
        local_14 = piVar3;
        FUN_00670620(local_24,&local_18);
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = 1;
        }
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
      (**(code **)*piVar3)(1);
    }
  }
  else {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (piVar3 == *(int **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    piVar3 = (int *)piVar3[4];
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
    }
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"CharacterMgr find for visible, create error!!\n");
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_00b8f330 @ 00b8f330 (358 bytes) ---

int * __thiscall FUN_00b8f330(int param_1,int *param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined1 local_24 [4];
  undefined1 local_20 [8];
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  local_14 = param_2;
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_0067d110(local_20,&local_14);
  iVar1 = *piVar3;
  piVar3 = (int *)piVar3[1];
  local_14 = *(int **)(param_1 + 4);
  if ((iVar1 == 0) || (iVar1 != param_1)) {
    FUN_004dd294();
  }
  if (piVar3 == local_14) {
    local_14 = (int *)FUN_00401370(0x10c);
    local_8 = 0;
    if (local_14 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_00b8f990(param_2);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        local_18 = param_2;
        local_14 = piVar3;
        FUN_00670620(local_24,&local_18);
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = 1;
        }
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
      (**(code **)*piVar3)(1);
    }
  }
  else {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (piVar3 == *(int **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    piVar3 = (int *)piVar3[4];
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
    }
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"CharacterMgr find for visible, create error!!\n");
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_00b8f4a0 @ 00b8f4a0 (358 bytes) ---

int * __thiscall FUN_00b8f4a0(int param_1,int *param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined1 local_24 [4];
  undefined1 local_20 [8];
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  local_14 = param_2;
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_0067d110(local_20,&local_14);
  iVar1 = *piVar3;
  piVar3 = (int *)piVar3[1];
  local_14 = *(int **)(param_1 + 4);
  if ((iVar1 == 0) || (iVar1 != param_1)) {
    FUN_004dd294();
  }
  if (piVar3 == local_14) {
    local_14 = (int *)FUN_00401370(0xf8);
    local_8 = 0;
    if (local_14 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_006b6cd0(param_2);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        local_18 = param_2;
        local_14 = piVar3;
        FUN_00670620(local_24,&local_18);
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = 1;
        }
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
      (**(code **)*piVar3)(1);
    }
  }
  else {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (piVar3 == *(int **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    piVar3 = (int *)piVar3[4];
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(param_3);
      if (cVar2 != '\0') {
        (**(code **)(*piVar3 + 0x10))(0);
        ExceptionList = local_10;
        return piVar3;
      }
    }
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"CharacterMgr find for visible, create error!!\n");
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_00b8f610 @ 00b8f610 (133 bytes) ---

undefined4 * __thiscall FUN_00b8f610(int param_1,short *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 local_14 [8];
  short local_c [2];
  undefined4 local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*(short *)(puVar1 + 3) < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) || (*param_2 < *(short *)(puVar4 + 3))) {
    local_c[0] = *param_2;
    local_8 = 0;
    piVar3 = (int *)FUN_00b8e2c0(local_14,param_1,puVar4,local_c);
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



// --- FUN_00b8f6a0 @ 00b8f6a0 (60 bytes) ---

void __thiscall FUN_00b8f6a0(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 uStack_8;
  
  uStack_8 = param_1 & 0xffffff;
  FUN_00b8e5f0(param_2,param_3,(int)&uStack_8 + 3);
  if ((uStack_8._3_1_ != '\0') && (0 < param_2)) {
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
  }
  return;
}



// --- FUN_00b8f6e0 @ 00b8f6e0 (60 bytes) ---

void __thiscall FUN_00b8f6e0(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 uStack_8;
  
  uStack_8 = param_1 & 0xffffff;
  FUN_00b8e760(param_2,param_3,(int)&uStack_8 + 3);
  if ((uStack_8._3_1_ != '\0') && (0 < param_2)) {
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
  }
  return;
}



// --- FUN_00b8f720 @ 00b8f720 (60 bytes) ---

void __thiscall FUN_00b8f720(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 uStack_8;
  
  uStack_8 = param_1 & 0xffffff;
  FUN_00b8e8e0(param_2,param_3,(int)&uStack_8 + 3);
  if ((uStack_8._3_1_ != '\0') && (0 < param_2)) {
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
  }
  return;
}



// --- FUN_00b8f760 @ 00b8f760 (60 bytes) ---

void __thiscall FUN_00b8f760(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 uStack_8;
  
  uStack_8 = param_1 & 0xffffff;
  FUN_00b8ea50(param_2,param_3,(int)&uStack_8 + 3);
  if ((uStack_8._3_1_ != '\0') && (0 < param_2)) {
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
  }
  return;
}



// --- FUN_00b8f7a0 @ 00b8f7a0 (60 bytes) ---

void __thiscall FUN_00b8f7a0(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 uStack_8;
  
  uStack_8 = param_1 & 0xffffff;
  FUN_00b8ebc0(param_2,param_3,(int)&uStack_8 + 3);
  if ((uStack_8._3_1_ != '\0') && (0 < param_2)) {
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
  }
  return;
}



// --- FUN_00b8f7e0 @ 00b8f7e0 (60 bytes) ---

void __thiscall FUN_00b8f7e0(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 uStack_8;
  
  uStack_8 = param_1 & 0xffffff;
  FUN_00b8ed30(param_2,param_3,(int)&uStack_8 + 3);
  if ((uStack_8._3_1_ != '\0') && (0 < param_2)) {
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
  }
  return;
}



// --- FUN_00b8f820 @ 00b8f820 (60 bytes) ---

void __thiscall FUN_00b8f820(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 uStack_8;
  
  uStack_8 = param_1 & 0xffffff;
  FUN_00b8eeb0(param_2,param_3,(int)&uStack_8 + 3);
  if ((uStack_8._3_1_ != '\0') && (0 < param_2)) {
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
  }
  return;
}



// --- FUN_00b8f860 @ 00b8f860 (60 bytes) ---

void __thiscall FUN_00b8f860(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 uStack_8;
  
  uStack_8 = param_1 & 0xffffff;
  FUN_00b8f030(param_2,param_3,(int)&uStack_8 + 3);
  if ((uStack_8._3_1_ != '\0') && (0 < param_2)) {
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
  }
  return;
}



// --- FUN_00b8f8a0 @ 00b8f8a0 (60 bytes) ---

void __thiscall FUN_00b8f8a0(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 uStack_8;
  
  uStack_8 = param_1 & 0xffffff;
  FUN_00b8f1b0(param_2,param_3,(int)&uStack_8 + 3);
  if ((uStack_8._3_1_ != '\0') && (0 < param_2)) {
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
  }
  return;
}



// --- FUN_00b8f8e0 @ 00b8f8e0 (60 bytes) ---

void __thiscall FUN_00b8f8e0(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 uStack_8;
  
  uStack_8 = param_1 & 0xffffff;
  FUN_00b8f330(param_2,param_3,(int)&uStack_8 + 3);
  if ((uStack_8._3_1_ != '\0') && (0 < param_2)) {
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
  }
  return;
}



// --- FUN_00b8f920 @ 00b8f920 (60 bytes) ---

void __thiscall FUN_00b8f920(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 uStack_8;
  
  uStack_8 = param_1 & 0xffffff;
  FUN_00b8f4a0(param_2,param_3,(int)&uStack_8 + 3);
  if ((uStack_8._3_1_ != '\0') && (0 < param_2)) {
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
  }
  return;
}



// --- FUN_00b8f960 @ 00b8f960 (37 bytes) ---

void FUN_00b8f960(void)

{
  undefined4 local_8;
  
  local_8 = 0x13e;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xd5,&local_8);
  return;
}



// --- FUN_00b8f990 @ 00b8f990 (119 bytes) ---

undefined4 * __thiscall FUN_00b8f990(undefined4 *param_1,undefined4 param_2)

{
  FUN_00630f10(param_2);
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  *(undefined2 *)((int)param_1 + 0xf6) = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  *param_1 = &PTR_FUN_00cc49d8;
  *(undefined1 *)(param_1 + 0x39) = 1;
  *(undefined2 *)((int)param_1 + 0xee) = 2;
  *(undefined2 *)(param_1 + 0x3c) = 1;
  *(undefined2 *)((int)param_1 + 0xf2) = 1;
  *(undefined2 *)(param_1 + 0x3d) = 1;
  *(undefined2 *)(param_1 + 0x3e) = 1;
  param_1[0x3f] = 0xffffffff;
  return param_1;
}




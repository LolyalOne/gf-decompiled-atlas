// === GrandFantasia.exe FULL DECOMPILE batch_0306.c (funcs 12201..12240 / 52225) ===

// --- FUN_006b6eb0 @ 006b6eb0 (53 bytes) ---

void __thiscall FUN_006b6eb0(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    if ((param_2 == 0) || (param_2 == 4)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
    *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0xa6) = uVar1;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_006324a0(param_2);
  }
  return;
}



// --- FUN_006b6ef0 @ 006b6ef0 (55 bytes) ---

bool __thiscall FUN_006b6ef0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x60))();
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x14))(param_2);
    if (iVar2 != 0) {
      return *(char *)(iVar2 + 6) != '\0';
    }
  }
  return false;
}



// --- FUN_006b6f30 @ 006b6f30 (406 bytes) ---

void __thiscall FUN_006b6f30(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff83c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005f33b0();
  iVar4 = *(int *)(param_1 + 0x14);
  if ((iVar4 != 0) && (*(short *)(iVar4 + 0x14) != 0)) {
    if (param_2 != 0) goto LAB_006b6fc3;
    piVar2 = (int *)**(int **)(iVar4 + 0x10);
    param_2 = iRam0000000c;
    if (piVar2 != (int *)0x0) {
      for (puVar1 = (undefined4 *)(**(code **)(*piVar2 + 8))(); param_2 = iRam0000000c,
          puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[1]) {
        if (puVar1 == &DAT_00d6ffe0) {
          param_2 = piVar2[3];
          break;
        }
      }
    }
  }
  if (param_2 == 0) {
    ExceptionList = local_10;
    return;
  }
LAB_006b6fc3:
  piVar2 = (int *)(param_2 + 0x30);
  if (**(char **)(param_2 + 0x30) == '\0') {
    piVar2 = (int *)(param_2 + 0x1c);
  }
  FUN_00633a70();
  (**(code **)(**(int **)(param_1 + 0xc) + 8))();
  if (*piVar2 != 0) {
    piVar2 = (int *)(*piVar2 + -8);
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  piVar3 = (int *)FUN_0061a1a0();
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar4 = piVar2[1] + -1;
      piVar2[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x14) = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  FUN_00633a70();
  if ((*(int *)(param_1 + 0x14) != 0) && (*(short *)(*(int *)(param_1 + 0x14) + 0x14) == 0)) {
    iVar4 = FUN_004d95b0();
    local_8 = 0;
    if (iVar4 != 0) {
      FUN_006b9020();
    }
    local_8 = 0xffffffff;
    FUN_0045af40();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006b70d0 @ 006b70d0 (179 bytes) ---

void __fastcall FUN_006b70d0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 8);
  cVar2 = FUN_006073e0(iVar4 + 0x54);
  iVar1 = DAT_00d75944;
  if (cVar2 != '\0') {
    puVar6 = (undefined4 *)(iVar4 + 0x30);
    puVar3 = puVar6;
    puVar5 = local_40;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    local_1c = local_40[0];
    local_18 = local_40[3];
    local_14 = local_28;
    puVar5 = (undefined4 *)(DAT_00d75944 + 0x14);
    FUN_0041c040(&local_10,&local_1c);
    puVar3 = (undefined4 *)FUN_0041c040(&local_1c,puVar5);
    local_40[0] = *puVar3;
    local_40[3] = puVar3[1];
    local_28 = puVar3[2];
    local_40[1] = local_10;
    local_30 = local_c;
    local_24 = local_8;
    local_40[2] = *puVar5;
    local_2c = *(undefined4 *)(iVar1 + 0x18);
    local_20 = *(undefined4 *)(iVar1 + 0x1c);
    puVar3 = local_40;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  return;
}



// --- FUN_006b7190 @ 006b7190 (70 bytes) ---

void __thiscall FUN_006b7190(int *param_1,undefined1 param_2)

{
  *(undefined1 *)((int)param_1 + 0xe9) = param_2;
  (**(code **)(*param_1 + 0x3c))();
  if (*(int *)(DAT_00d75948 + 0x50) == param_1[1]) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603950(param_1[1]);
  }
  return;
}



// --- FUN_006b71e0 @ 006b71e0 (303 bytes) ---

undefined4 * __thiscall FUN_006b71e0(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff859;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00630f10(0xffffffff);
  *param_1 = &PTR_FUN_00c92ce0;
  param_1[0x39] = 0;
  *(undefined1 *)((int)param_1 + 0xe9) = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  *(undefined1 *)((int)param_1 + 0xf6) = 0;
  local_8 = 0;
  iVar3 = FUN_0067d2f0(DAT_00d7c554 + 0x40,param_2);
  iVar4 = FUN_00401370(0xb0);
  local_8._0_1_ = 1;
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_006bd1c0();
  }
  piVar1 = param_1 + 3;
  local_8 = (uint)local_8._1_3_ << 8;
  *piVar1 = iVar4;
  if (iVar4 == 0) {
    ExceptionList = local_10;
    return param_1;
  }
  FUN_009ecf20(5);
  if ((iVar3 != 0) && ((int *)*piVar1 != (int *)0x0)) {
    iVar4 = *(int *)*piVar1;
    uVar5 = FUN_004fea80(".\\monster\\%s",*(undefined4 *)(iVar3 + 0x1c));
    cVar2 = (**(code **)(iVar4 + 0xc))(uVar5);
    if (cVar2 != '\0') {
      FUN_0062eee0(iVar3);
      FUN_006b6f30(iVar3);
      goto LAB_006b72eb;
    }
  }
  if ((undefined4 *)param_1[0x39] == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)param_1[0x39];
  }
  FUN_00632fa0(1,piVar1,uVar5);
LAB_006b72eb:
  FUN_009ecf70(DAT_00d4499c);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006b7310 @ 006b7310 (650 bytes) ---

uint __thiscall FUN_006b7310(int param_1,uint param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_EDX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar6 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff86e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x10))(param_2);
  iVar5 = param_3;
  *(int *)(param_1 + 0xe4) = iVar3;
  if (iVar3 == 0) {
    DAT_00d715ac = "error.log";
    uVar4 = FUN_004fe9a0((int)&param_2 + 3,"%d Template ID Not Found! ",uVar6);
    ExceptionList = local_10;
    return uVar4 & 0xffffff00;
  }
  bVar1 = true;
  if (param_3 == 0) {
LAB_006b739d:
    iVar5 = *(int *)(*(int *)(param_1 + 0xe4) + 4);
    bVar1 = false;
    iVar3 = FUN_0067d2f0(DAT_00d7c554 + 0x40,iVar5);
    if (iVar3 == 0) {
      DAT_00d715ac = "error.log";
      uVar4 = FUN_004fe9a0((int)&param_3 + 3,"Template ID=%d\'s PicID=%d Not Found! <Monster.ini>",
                           param_2,iVar5);
      goto LAB_006b73e2;
    }
  }
  else {
    iVar3 = FUN_0067d2f0(DAT_00d7c554 + 0x40,param_3);
    if (iVar3 == 0) goto LAB_006b739d;
  }
  *param_4 = *(undefined4 *)(iVar3 + 0x20);
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x84))(iVar5 / 1000);
  if (iVar5 == 0) {
    FUN_004fe930(0,"error.log","..\\Monster.cpp",0x114,
                 "TemplateID <%d>\'s CMonsterStepData Not Found!! <MonsterStep.ini>",param_2);
  }
  *(int *)(*(int *)(param_1 + 0x1c) + 0xa0) = iVar5;
  param_2 = FUN_00401370(0xb0);
  local_8 = 0;
  if (param_2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_006bd1c0();
  }
  local_8 = 0xffffffff;
  *(uint *)(param_1 + 0xc) = uVar4;
  if (uVar4 != 0) {
    param_2 = CONCAT13(1,(undefined3)param_2);
    FUN_009ecf20(5);
    iVar5 = **(int **)(param_1 + 0xc);
    uVar6 = FUN_004fea80(".\\monster\\%s",*(undefined4 *)(iVar3 + 0x1c));
    cVar2 = (**(code **)(iVar5 + 0xc))(uVar6);
    if (cVar2 == '\0') {
      param_2 = param_2 & 0xffffff;
      if (*(int **)(param_1 + 0xc) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xc) + 4))(1);
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0xf6) = 0;
      if ((*(int *)(param_1 + 0xe4) == 0) || (*(int *)(*(int *)(param_1 + 0xe4) + 0x44) != 4)) {
        cVar2 = FUN_006b6e20();
        if (cVar2 == '\0') {
          if (*(uint *)(extraout_EDX + 0x20) < 0x10) {
            iVar5 = extraout_EDX + 0xc;
          }
          else {
            iVar5 = *(int *)(extraout_EDX + 0xc);
          }
          uVar6 = FUN_0062f090(*(undefined4 *)(param_1 + 0xc),iVar5);
          FUN_00413170(uVar6);
          *(undefined1 *)(param_1 + 0xf6) = 1;
        }
        else {
          if (*(uint *)(extraout_EDX + 0x20) < 0x10) {
            iVar5 = extraout_EDX + 0xc;
          }
          else {
            iVar5 = *(int *)(extraout_EDX + 0xc);
          }
          FUN_00413170(iVar5);
        }
      }
      FUN_0062eee0(iVar3);
      if (!bVar1) {
        FUN_006b6f30(iVar3);
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    *(uint *)(*(int *)(param_1 + 8) + 0x1c) = (uint)*(byte *)(*(int *)(param_1 + 0xe4) + 0x40);
    ExceptionList = local_10;
    return param_2 >> 0x18;
  }
LAB_006b73e2:
  ExceptionList = local_10;
  return uVar4 & 0xffffff00;
}



// --- FUN_006b75a0 @ 006b75a0 (928 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_006b75a0(int *param_1,undefined2 param_2,int param_3,float param_4,float param_5)

{
  int iVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff893;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  (**(code **)(*param_1 + 0x4c))(0,1);
  if ((param_3 != 0) && (param_3 != param_1[1])) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar4 = FUN_00603010(param_3);
    if (iVar4 == 0) {
      ExceptionList = local_10;
      return;
    }
    iVar4 = FUN_0062ec60();
    if (((*(byte *)(iVar4 + 0x40) & 1) == 0) &&
       (cVar3 = (**(code **)(*(int *)(DAT_00d75948 + 0x18) + 0x38))(), cVar3 == '\0')) {
      uVar5 = FUN_0062ed40();
      FUN_0062ec60(uVar5);
      FUN_005f9600(uVar5);
    }
  }
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x30))(param_2);
  if (iVar4 != 0) {
    iVar6 = *(int *)(iVar4 + 0x28);
    local_18 = iVar4;
    if ((iVar6 != 0) || (*(int *)(iVar4 + 0x20) != 0)) {
      uVar10 = 1;
      uVar5 = (**(code **)(*(int *)param_1[7] + 100))(iVar4,1);
      FUN_00679600(iVar6,uVar5,uVar10);
      iVar6 = FUN_0067d2f0(DAT_00d7c554 + 0x88,*(undefined4 *)(iVar4 + 0x28));
      if (iVar6 != 0) {
        param_1[0x17] = iVar6;
        for (uVar9 = 0;
            (iVar7 = *(int *)(iVar6 + 0xc), iVar4 = local_18, iVar7 != 0 &&
            (uVar9 < (uint)(*(int *)(iVar6 + 0x10) - iVar7 >> 2))); uVar9 = uVar9 + 1) {
          if ((iVar7 == 0) || ((uint)(*(int *)(iVar6 + 0x10) - iVar7 >> 2) <= uVar9)) {
            FUN_004dd294();
          }
          iVar4 = FUN_0067d2f0(DAT_00d7c554 + 0x7c,
                               *(undefined4 *)(*(int *)(iVar6 + 0xc) + uVar9 * 4));
          if (iVar4 != 0) {
            iVar7 = FUN_00455150(&DAT_00c8e3f4);
            local_3c = *(undefined4 *)(iVar4 + 8);
            local_2c = *(undefined4 *)(iVar4 + 4);
            local_40 = 1;
            local_38 = 0;
            if (iVar7 != 0) {
              LOCK();
              *(int *)(iVar7 + -8) = *(int *)(iVar7 + -8) + 1;
              UNLOCK();
            }
            local_34 = 0xfffffffe;
            local_8._0_1_ = 1;
            local_8._1_3_ = 0;
            local_30 = iVar7;
            local_1c = iVar7;
            (**(code **)(*local_14 + 0x1c))(&local_40);
            iVar4 = local_30;
            local_8 = (uint)local_8._1_3_ << 8;
            if (local_30 != 0) {
              uVar2 = *(undefined2 *)(local_30 + -2);
              piVar8 = (int *)(local_30 + -8);
              LOCK();
              iVar1 = *piVar8;
              *piVar8 = *piVar8 + -1;
              UNLOCK();
              if (iVar1 == 2) {
                FUN_00401000();
                FUN_00455030(iVar4,uVar2);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            local_8 = 0xffffffff;
            if (iVar7 != 0) {
              uVar2 = *(undefined2 *)(iVar7 + -2);
              piVar8 = (int *)(iVar7 + -8);
              LOCK();
              iVar4 = *piVar8;
              *piVar8 = *piVar8 + -1;
              UNLOCK();
              if (iVar4 == 2) {
                FUN_00401000();
                FUN_00455030(iVar7,uVar2);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
          }
          param_1 = local_14;
        }
      }
    }
    iVar6 = FUN_0060aa80();
    if (((((((*(byte *)(iVar6 + 0xd4) & 8) != 0) && (*(int *)(iVar4 + 0xa0) == 6)) &&
          (param_1[0x39] != 0)) &&
         (((iVar6 = *(int *)(param_1[0x39] + 0x44), iVar6 == 3 || (iVar6 == 6)) ||
          ((iVar6 == 3 || (iVar6 == 10)))))) &&
        ((NAN(param_4) == (param_4 == 0.0) || (NAN(param_5) == (param_5 == 0.0))))) &&
       (*(short *)(iVar4 + 0xe2) != 0)) {
      local_28 = param_4;
      local_24 = param_5;
      local_20 = 0;
      cVar3 = FUN_00607290(&local_28);
      if (cVar3 != '\0') {
        iVar7 = DAT_00d75944 + 0x30;
        iVar6 = FUN_00401370(0x40);
        local_8 = 2;
        if (iVar6 == 0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)FUN_0067dcf0(iVar7,(float)*(ushort *)(iVar4 + 0xe2) * _DAT_00c468a4,0);
        }
        local_8 = 0xffffffff;
        *(undefined1 *)(piVar8 + 0xc) = 1;
        FUN_0067de30();
        (**(code **)(*piVar8 + 8))();
        FUN_006643c0(_DAT_00d71370);
        local_14[0x33] = (int)piVar8;
        ExceptionList = local_10;
        return;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006b7940 @ 006b7940 (664 bytes) ---

bool __fastcall FUN_006b7940(int param_1)

{
  float10 fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  undefined4 uVar8;
  
  iVar4 = *DAT_00d7c4e4;
  iVar3 = FUN_00604210();
  iVar4 = (**(code **)(iVar4 + 0x60))((int)*(short *)(iVar3 + 0x200));
  if (iVar4 == 0) {
    return false;
  }
  if (0 < *(int *)(param_1 + 0xec)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = FUN_00603a70();
    if (((*(byte *)(iVar3 + 0x2ca) & 4) == 0) && (*(int *)(iVar4 + 0x20) == 1)) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      piVar5 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0xec));
      if (((piVar5 != (int *)0x0) && (iVar3 = (**(code **)(*piVar5 + 4))(), iVar3 == 7)) &&
         (piVar5[2] != 0)) {
        FUN_00604210();
        cVar2 = FUN_0067f700();
        if (((cVar2 != '\0') && (cVar2 = FUN_0067f700(), cVar2 != '\0')) &&
           (iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x1c),
           fVar7 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x99), fVar1 = (float10)iVar3,
           fVar7 < fVar1 != (fVar7 == fVar1))) {
          uVar8 = *(undefined4 *)(param_1 + 0xec);
          FUN_005ef690(uVar8);
          FUN_00603a70();
          cVar2 = FUN_00625090(uVar8);
          if ((cVar2 == '\0') &&
             ((iVar3 = FUN_00604210(), *(int *)(iVar3 + 0x160) == 0 ||
              (iVar3 = piVar5[2], iVar6 = FUN_00604210(),
              *(int *)(iVar6 + 0x160) != *(int *)(iVar3 + 0x160))))) {
            iVar3 = FUN_00604210();
            if (*(int *)(iVar3 + 0x49c) == 0) {
              return true;
            }
            iVar3 = piVar5[1];
            iVar6 = FUN_00604210();
            if (*(int *)(iVar6 + 0x4c8) != iVar3) {
              return true;
            }
          }
        }
      }
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if ((((*(byte *)(iVar3 + 0x2ca) & 4) != 0) && (*(int *)(iVar4 + 0x20) == 1)) &&
     (*(int *)(param_1 + 0xec) != 0)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar4 = FUN_00603010(*(undefined4 *)(param_1 + 0xec));
    if (iVar4 != 0) {
      FUN_00604210();
      cVar2 = FUN_006700d0();
      if ((cVar2 != '\0') &&
         (iVar3 = *(int *)(*(int *)(iVar4 + 8) + 0x1c),
         fVar7 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x99), fVar1 = (float10)iVar3,
         fVar7 < fVar1 != (fVar7 == fVar1))) {
        uVar8 = *(undefined4 *)(param_1 + 0xec);
        FUN_005ef690(uVar8);
        FUN_00603a70();
        cVar2 = FUN_00625090(uVar8);
        if (((cVar2 == '\0') &&
            ((iVar3 = FUN_00604210(), *(int *)(iVar3 + 0x160) == 0 ||
             (iVar3 = *(int *)(iVar4 + 8), iVar6 = FUN_00604210(),
             *(int *)(iVar6 + 0x160) != *(int *)(iVar3 + 0x160))))) &&
           ((iVar3 = FUN_00604210(), *(int *)(iVar3 + 0x49c) == 0 ||
            (iVar4 = *(int *)(iVar4 + 4), iVar3 = FUN_00604210(), *(int *)(iVar3 + 0x4c8) != iVar4))
           )) {
          return true;
        }
      }
    }
  }
  return *(char *)(param_1 + 0xe9) == '\x01';
}



// --- FUN_006b7be0 @ 006b7be0 (664 bytes) ---

uint __fastcall FUN_006b7be0(int param_1)

{
  float10 fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  float10 fVar8;
  undefined4 uVar9;
  
  iVar4 = *DAT_00d7c4e4;
  iVar3 = FUN_00604210();
  iVar4 = (**(code **)(iVar4 + 0x60))((int)*(short *)(iVar3 + 0x200));
  if (iVar4 == 0) {
    return 1;
  }
  if (0 < *(int *)(param_1 + 0xec)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = FUN_00603a70();
    if (((*(byte *)(iVar3 + 0x2ca) & 4) == 0) && (*(int *)(iVar4 + 0x20) == 1)) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      piVar5 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0xec));
      if (((piVar5 != (int *)0x0) && (iVar3 = (**(code **)(*piVar5 + 4))(), iVar3 == 7)) &&
         (piVar5[2] != 0)) {
        FUN_00604210();
        cVar2 = FUN_0067f700();
        if (((cVar2 != '\0') && (cVar2 = FUN_0067f700(), cVar2 != '\0')) &&
           (iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x1c),
           fVar8 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x99), fVar1 = (float10)iVar3,
           fVar8 < fVar1 != (fVar8 == fVar1))) {
          uVar9 = *(undefined4 *)(param_1 + 0xec);
          FUN_005ef690(uVar9);
          FUN_00603a70();
          cVar2 = FUN_00625090(uVar9);
          if (((cVar2 == '\0') &&
              ((iVar3 = FUN_00604210(), *(int *)(iVar3 + 0x160) == 0 ||
               (iVar3 = piVar5[2], iVar6 = FUN_00604210(),
               *(int *)(iVar6 + 0x160) != *(int *)(iVar3 + 0x160))))) &&
             ((uVar7 = FUN_00604210(), *(int *)(uVar7 + 0x49c) == 0 ||
              (iVar3 = piVar5[1], uVar7 = FUN_00604210(), *(int *)(uVar7 + 0x4c8) != iVar3))))
          goto LAB_006b7d4b;
        }
      }
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if ((((*(byte *)(iVar3 + 0x2ca) & 4) != 0) && (*(int *)(iVar4 + 0x20) == 1)) &&
     (*(int *)(param_1 + 0xec) != 0)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar4 = FUN_00603010(*(undefined4 *)(param_1 + 0xec));
    if (iVar4 != 0) {
      FUN_00604210();
      cVar2 = FUN_006700d0();
      if ((cVar2 != '\0') &&
         (iVar3 = *(int *)(*(int *)(iVar4 + 8) + 0x1c),
         fVar8 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x99), fVar1 = (float10)iVar3,
         fVar8 < fVar1 != (fVar8 == fVar1))) {
        uVar9 = *(undefined4 *)(param_1 + 0xec);
        FUN_005ef690(uVar9);
        FUN_00603a70();
        cVar2 = FUN_00625090(uVar9);
        if (((cVar2 == '\0') &&
            ((iVar3 = FUN_00604210(), *(int *)(iVar3 + 0x160) == 0 ||
             (iVar3 = *(int *)(iVar4 + 8), iVar6 = FUN_00604210(),
             *(int *)(iVar6 + 0x160) != *(int *)(iVar3 + 0x160))))) &&
           ((uVar7 = FUN_00604210(), *(int *)(uVar7 + 0x49c) == 0 ||
            (iVar4 = *(int *)(iVar4 + 4), uVar7 = FUN_00604210(), *(int *)(uVar7 + 0x4c8) != iVar4))
           )) {
LAB_006b7d4b:
          return uVar7 & 0xffffff00;
        }
      }
    }
  }
  return (uint)(*(char *)(param_1 + 0xe9) != '\x01');
}



// --- FUN_006b7e80 @ 006b7e80 (364 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006b7e80(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *******pppppppuVar5;
  undefined1 local_30 [4];
  undefined4 ******local_2c [4];
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff8ad;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xec) < 1) {
    return;
  }
  if (*(char *)(param_1 + 0xf4) != '\0') {
    return;
  }
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar2 = FUN_00603010(*(undefined4 *)(param_1 + 0xec));
  if (iVar2 == 0) {
    ExceptionList = local_10;
    return;
  }
  uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2636);
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 ******)((uint)local_2c[0] & 0xffffff00);
  FUN_004095b0(uVar3,0,0xffffffff);
  local_8 = 0;
  puVar4 = (undefined4 *)FUN_0062eb70();
  FUN_004ff500(local_30,*puVar4);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar1 = FUN_00624320();
  if (cVar1 != '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603a70();
    if (*(int *)(iVar2 + 4) != *(int *)(param_1 + 0xec)) {
      FUN_006337d0(5);
      goto LAB_006b7fba;
    }
  }
  pppppppuVar5 = (undefined4 *******)local_2c[0];
  if (local_18 < 0x10) {
    pppppppuVar5 = local_2c;
  }
  local_14 = FUN_00455150(pppppppuVar5);
  local_8._0_1_ = 1;
  FUN_00633710(5,&local_14,_DAT_00c468a0);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00401710();
LAB_006b7fba:
  FUN_0062ec90(*(undefined4 *)(param_1 + 4));
  *(undefined1 *)(param_1 + 0xf4) = 1;
  if (local_18 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_2c[0]);
}



// --- FUN_006b7ff0 @ 006b7ff0 (1261 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006b7ff0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *(int *)(param_1 + 0xe4);
  *(undefined1 *)(param_1 + 0xf5) = 0;
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xec) < 1) {
    iVar3 = *(int *)(iVar2 + 0x44);
    if (iVar3 == 7) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar2 = FUN_00603a70();
      if (*(short *)(iVar2 + 0x2e4) == 2) {
LAB_006b82c8:
        local_14 = _DAT_00c8bde8;
        local_10 = 0x3f800000;
        local_8 = 0x3f800000;
        local_c = _DAT_00c8bde8;
        FUN_00633870(3,&local_14);
        return;
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar2 = FUN_00603a70();
      if (*(short *)(iVar2 + 0x2e4) != 1) {
        cVar1 = FUN_006b6ef0(*(undefined4 *)(*(int *)(param_1 + 0xe4) + 0xd4));
        if (cVar1 != '\0') {
          local_10 = 0;
          goto LAB_006b84c7;
        }
LAB_006b84be:
        local_10 = 0x3f800000;
        goto LAB_006b84c7;
      }
    }
    else if ((iVar3 == 8) || (iVar3 == 9)) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar2 = FUN_00603a70();
      if (*(short *)(iVar2 + 0x2e4) == 1) goto LAB_006b82c8;
      FUN_005ef690();
      iVar2 = FUN_00603a70();
      if (*(short *)(iVar2 + 0x2e4) != 2) {
        cVar1 = FUN_006b6ef0(*(undefined4 *)(*(int *)(param_1 + 0xe4) + 0xd4));
        if (cVar1 == '\0') goto LAB_006b84be;
        goto LAB_006b8094;
      }
    }
    else {
      iVar3 = *(int *)(iVar2 + 0xdc);
      if (iVar3 == 3) {
        local_14 = _DAT_00c8bde8;
        local_10 = 0x3f800000;
        local_8 = 0x3f800000;
        local_c = _DAT_00c8bde8;
        FUN_00633870(3,&local_14);
        return;
      }
      if (iVar3 == 4) {
        FUN_005ef690();
        iVar2 = FUN_00603a70();
        if (*(short *)(iVar2 + 0x2d2) == 2) {
LAB_006b83bf:
          local_14 = _DAT_00c8bde8;
          local_10 = 0x3f800000;
          local_8 = 0x3f800000;
          local_c = _DAT_00c8bde8;
          FUN_00633870(3,&local_14);
          return;
        }
        FUN_005ef690();
        iVar2 = FUN_00603a70();
        if (*(short *)(iVar2 + 0x2d6) == 0) goto LAB_006b83bf;
LAB_006b8094:
        local_10 = 0;
        goto LAB_006b84c7;
      }
      if (iVar3 == 5) {
        FUN_005ef690();
        iVar2 = FUN_00603a70();
        if (*(short *)(iVar2 + 0x2d2) != 1) {
          FUN_005ef690();
          iVar2 = FUN_00603a70();
          if (*(short *)(iVar2 + 0x2d6) != 1) {
            local_10 = 0;
            goto LAB_006b84c7;
          }
        }
        goto LAB_006b82c8;
      }
      cVar1 = FUN_006b6ef0(*(undefined4 *)(iVar2 + 0xd4));
      if (cVar1 == '\0') {
        local_10 = 0x3f800000;
        goto LAB_006b84c7;
      }
    }
  }
  else {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603a70();
    if (*(int *)(param_1 + 0xec) != *(int *)(iVar2 + 4)) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603a70();
      cVar1 = FUN_006248a0();
      if (cVar1 != '\0') {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        uVar4 = *(undefined4 *)(param_1 + 0xec);
        FUN_00603a70(uVar4);
        cVar1 = FUN_00625090(uVar4);
        if (cVar1 == '\0') goto LAB_006b8094;
      }
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = *(int *)(param_1 + 0xec);
    iVar3 = FUN_00603a70();
    if ((*(int *)(iVar3 + 0x2cc) != iVar2) || (*(int *)(iVar3 + 0x2cc) == 0)) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      uVar4 = *(undefined4 *)(param_1 + 0xec);
      FUN_00603a70(uVar4);
      cVar1 = FUN_00625290(uVar4);
      if (cVar1 != '\0') goto LAB_006b8094;
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar3 = FUN_00603a70();
      iVar2 = *(int *)(param_1 + 0xec);
      if (iVar2 != *(int *)(iVar3 + 4)) {
        FUN_005ef690(iVar2);
        FUN_00603a70();
        cVar1 = FUN_00625090(iVar2);
        if (cVar1 != '\0') {
          local_14 = _DAT_00c9173c;
          local_10 = _DAT_00c8e290;
          local_c = _DAT_00c91738;
          local_8 = 0x3f800000;
          FUN_00633870(3,&local_14);
          *(undefined1 *)(param_1 + 0xf5) = 1;
          return;
        }
      }
      FUN_005ef690();
      iVar3 = FUN_00603a70();
      iVar2 = *(int *)(param_1 + 0xec);
      if (iVar2 != *(int *)(iVar3 + 4)) {
        FUN_00604210(iVar2);
        cVar1 = FUN_0067e9a0(iVar2);
        if (cVar1 != '\0') {
          local_14 = 0;
          local_10 = _DAT_00c8e284;
          local_c = 0;
          local_8 = 0x3f800000;
          FUN_00633870(3,&local_14);
          return;
        }
      }
      FUN_005ef690();
      iVar3 = FUN_00603a70();
      iVar2 = *(int *)(param_1 + 0xec);
      if (iVar2 != *(int *)(iVar3 + 4)) {
        FUN_005ef690(iVar2);
        FUN_00603a70();
        cVar1 = FUN_00625b20(iVar2);
        if (cVar1 != '\0') {
          FUN_005ef690();
          FUN_00603a70();
          cVar1 = FUN_00624520();
          if (cVar1 != '\0') goto LAB_006b8094;
        }
      }
      FUN_005ef690();
      iVar3 = FUN_00603a70();
      iVar2 = *(int *)(param_1 + 0xec);
      if (iVar2 == *(int *)(iVar3 + 4)) {
LAB_006b8262:
        FUN_00633870(3,&DAT_00d383a4);
        FUN_005ef690();
        iVar2 = FUN_00603a70();
        if (*(int *)(param_1 + 0xec) != *(int *)(iVar2 + 4)) {
          return;
        }
        *(undefined1 *)(param_1 + 0xf5) = 1;
        return;
      }
      FUN_005ef690();
      uVar4 = FUN_00603010(iVar2);
      piVar5 = (int *)FUN_0060aaf0(uVar4);
      if ((piVar5 == (int *)0x0) || (cVar1 = (**(code **)(*piVar5 + 0x60))(), cVar1 == '\0'))
      goto LAB_006b8262;
    }
  }
  local_10 = 0;
LAB_006b84c7:
  local_14 = 0x3f800000;
  local_c = 0;
  local_8 = 0x3f800000;
  FUN_00633870(3,&local_14);
  return;
}



// --- FUN_006b84e0 @ 006b84e0 (805 bytes) ---

void __thiscall FUN_006b84e0(int *param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  float fVar9;
  int *piVar10;
  float10 fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  char *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  float local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff8c7;
  local_10 = ExceptionList;
  iVar3 = *(int *)(param_1[7] + 0x88);
  local_1c = *(int *)(iVar3 + 0x2c);
  local_20 = *(undefined4 *)(iVar3 + 0x38);
  local_38 = *(undefined4 *)(iVar3 + 0x10);
  local_34 = *(undefined4 *)(iVar3 + 0x14);
  local_30 = *(undefined4 *)(iVar3 + 0x18);
  ExceptionList = &local_10;
  (**(code **)(*param_1 + 0x4c))(0,0);
  FUN_00675420();
  puVar6 = (undefined4 *)FUN_0062ed40();
  local_2c = *puVar6;
  local_28 = puVar6[1];
  local_24 = puVar6[2];
  fVar11 = (float10)FUN_0062eae0();
  local_18 = (float)fVar11;
  piVar1 = param_1 + 3;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))(1);
    *piVar1 = 0;
  }
  local_14 = 0x3f800000;
  if ((uint *)param_1[0x39] == (uint *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(uint *)param_1[0x39];
  }
  cVar5 = FUN_006b7310(uVar7 & 0xffff,param_3,&local_14);
  if (cVar5 == '\0') {
    if ((undefined4 *)param_1[0x39] == (undefined4 *)0x0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)param_1[0x39];
    }
    cVar5 = FUN_00632fa0(1,piVar1,uVar8);
    if (cVar5 == '\0') {
      ExceptionList = local_10;
      return;
    }
  }
  (**(code **)(*(int *)param_1[7] + 0x14))();
  (**(code **)(*param_1 + 0x14))(&local_2c,0);
  uVar14 = 0;
  uVar13 = 0;
  uVar12 = 3;
  uVar8 = FUN_0062ed40(3,0,0);
  FUN_00632b80(uVar8,uVar12,uVar13,uVar14);
  (**(code **)(**(int **)(param_1[7] + 0x88) + 0x1c))(local_18);
  *(undefined4 *)(*(int *)(param_1[7] + 0x88) + 0x24) = local_14;
  FUN_00675090(*(undefined4 *)(*piVar1 + 4));
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 0x3c))(*(undefined4 *)(*piVar1 + 8));
  }
  if (param_4 != '\0') {
    fVar9 = (float)FUN_00455150(&DAT_00c8e330);
    local_4c = 0x3f800000;
    local_50 = 1;
    local_48 = 2;
    local_44 = 0xffffffff;
    if (fVar9 != 0.0) {
      LOCK();
      *(int *)((int)fVar9 + -8) = *(int *)((int)fVar9 + -8) + 1;
      UNLOCK();
    }
    local_3c = "s33052";
    local_8._0_1_ = 1;
    local_8._1_3_ = 0;
    local_40 = fVar9;
    local_18 = fVar9;
    (**(code **)(*param_1 + 0x1c))(&local_50);
    fVar4 = local_40;
    local_8 = (uint)local_8._1_3_ << 8;
    if (local_40 != 0.0) {
      uVar2 = *(undefined2 *)((int)local_40 + -2);
      piVar10 = (int *)((int)local_40 + -8);
      LOCK();
      iVar3 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar3 == 2) {
        FUN_00401000();
        FUN_00455030(fVar4,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8 = 0xffffffff;
    if (fVar9 != 0.0) {
      uVar2 = *(undefined2 *)((int)fVar9 + -2);
      piVar10 = (int *)((int)fVar9 + -8);
      LOCK();
      iVar3 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar3 == 2) {
        FUN_00401000();
        FUN_00455030(fVar9,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  (**(code **)(*(int *)param_1[7] + 0x6c))();
  *(undefined4 *)(param_1[7] + 0x58) = 0;
  uVar8 = *(undefined4 *)(param_1[2] + 0x78);
  FUN_0062ec60(uVar8);
  FUN_00675730(uVar8);
  (**(code **)(*param_1 + 8))();
  if (local_1c == 0) {
    FUN_006752c0(local_20);
  }
  else {
    FUN_00675a50(&local_38,local_1c);
  }
  if (((param_1[0x39] != 0) && (iVar3 = *(int *)(param_1[0x39] + 0x44), 100 < iVar3)) &&
     (iVar3 < 0x6c)) {
    (**(code **)(*DAT_00d76b9c + 0x80))(0x2e);
  }
  if ((*(int *)(*piVar1 + 8) != 0) && (cVar5 = FUN_0046d9f0(&DAT_00c8e4c4), cVar5 == '\0')) {
    (**(code **)(*param_1 + 0x3c))();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006b8810 @ 006b8810 (174 bytes) ---

undefined4 * FUN_006b8810(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bff8f5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  local_8 = 0;
  iVar1 = FUN_00401370(0xf8);
  local_8 = 1;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_006b71e0(param_2,0);
  }
  local_8 = local_8 & 0xffffff00;
  if (piVar2 != (int *)0x0) {
    if (piVar2[3] != 0) {
      FUN_006676e0(*(undefined4 *)(piVar2[3] + 4));
      uVar3 = (**(code **)(*piVar2 + 0x20))();
      FUN_0045c950(uVar3);
    }
    (**(code **)*piVar2)(1);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006b88c0 @ 006b88c0 (250 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006b88c0(int param_1)

{
  int iVar1;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff907;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_006b7e80();
  FUN_0062fb50();
  if (((*(byte *)(*(int *)(param_1 + 0x1c) + 0x40) & 1) == 0) && (*(char *)(param_1 + 0xf6) != '\0')
     ) {
    iVar1 = FUN_0060aa80();
    if ((((*(byte *)(iVar1 + 0xd2) & 0x10) == 0) ||
        (((DAT_00d7618c != param_1 && (*(char *)(*(int *)(param_1 + 0xc) + 0x80) == '\0')) &&
         (*(char *)(param_1 + 0xf5) == '\0')))) ||
       (((iVar1 = *(int *)(param_1 + 8), *(int *)(iVar1 + 8) == 0 || (*(int *)(iVar1 + 0x4c) == 0))
        || (**(char **)(iVar1 + 0x110) == '\0')))) {
      FUN_006337d0(2);
    }
    else {
      FUN_004128c0(0);
      local_8 = 0;
      FUN_00633710(2,local_18,
                   (float)*(int *)(*(int *)(param_1 + 8) + 8) /
                   (float)*(int *)(*(int *)(param_1 + 8) + 0x4c));
      local_8 = 0xffffffff;
      FUN_00401710();
    }
    if (*(int *)(param_1 + 0xcc) != 0) {
      FUN_006643c0(_DAT_00d71370);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006b89c0 @ 006b89c0 (100 bytes) ---

void __thiscall FUN_006b89c0(int param_1,uint *param_2)

{
  if (((byte)(*(uint *)(*(int *)(param_1 + 0x1c) + 0x40) >> 0x14) & 1) !=
      ((byte)(*param_2 >> 0x14) & 1)) {
    *(byte *)(param_1 + 0xe8) = (byte)(*param_2 >> 0x14) & 1;
    if ((*param_2 >> 0x14 & 1) != 0) {
      FUN_0068d850();
      FUN_0062eb80(param_2);
      return;
    }
    FUN_0068d870();
  }
  FUN_0062eb80(param_2);
  return;
}



// --- FUN_006b8a30 @ 006b8a30 (14 bytes) ---

void __fastcall FUN_006b8a30(int param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)(*(int *)(param_1 + 0x1c) + 0x40);
  *puVar1 = *puVar1 | 1;
  FUN_0062eba0();
  return;
}



// --- FUN_006b8a40 @ 006b8a40 (619 bytes) ---

void __thiscall FUN_006b8a40(int *param_1,byte param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_34;
  uint local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff919;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[0x31] = 0;
  if (((param_1[0x39] == 0) || (iVar4 = *(int *)(param_1[0x39] + 0x44), iVar4 < 0x65)) ||
     (0x6b < iVar4)) {
    *(undefined4 *)(param_1[2] + 8) = 0;
    local_18 = param_1[1];
    local_1c = 0x12;
    local_14 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(8,&local_1c);
    local_18 = param_1[1];
    local_1c = 0x12;
    local_14 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&local_1c);
    local_18 = param_1[1];
    local_1c = 0x12;
    local_14 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&local_1c);
    FUN_00611610(param_1[1]);
    FUN_00632130();
    FUN_006337d0(3);
    FUN_006337d0(2);
    if ((param_2 & 1) != 0) {
      (**(code **)(*DAT_00d7c4e4 + 100))(0x46);
      uVar1 = FUN_004dcc30();
      uVar5 = 0;
      uVar2 = FUN_0062ed40(uVar1,0);
      uVar1 = FUN_006ae2f0(uVar2,uVar1,uVar5);
      local_8 = 0;
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_006ae640(param_1[1],uVar1,0);
      local_8 = 0xffffffff;
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34);
      }
      puVar3 = (undefined4 *)FUN_00401370(0x20);
      if (puVar3 != (undefined4 *)0x0) {
        iVar4 = param_1[1];
        puVar3[1] = 0;
        *(undefined1 *)(puVar3 + 2) = 0;
        puVar3[3] = 3000;
        *(undefined2 *)(puVar3 + 4) = 2;
        *(undefined2 *)((int)puVar3 + 0x12) = 0;
        *(undefined1 *)(puVar3 + 5) = 1;
        *puVar3 = CSceneEffectDieEvent::vftable;
        puVar3[6] = iVar4;
        *(undefined1 *)(puVar3 + 7) = 1;
        FUN_00a24ea0(puVar3,0);
        ExceptionList = local_10;
        return;
      }
      FUN_00a24ea0(0,0);
      ExceptionList = local_10;
      return;
    }
    FUN_006b70d0();
    FUN_0068e5d0();
    (**(code **)(*param_1 + 0x4c))(0,1);
    if ((param_1[0x39] == 0) ||
       (((iVar4 = *(int *)(param_1[0x39] + 0x44), iVar4 != 3 && (iVar4 != 6)) && (iVar4 != 10)))) {
      FUN_0062ee40(0);
    }
    else {
      iVar4 = FUN_00401370(0x1c);
      if (iVar4 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = FUN_006b9040(param_1[1]);
      }
      FUN_00a24ea0(uVar1,30000);
    }
    param_1[6] = param_1[6] | 1;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006b8cb0 @ 006b8cb0 (876 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006b8cb0(int *param_1,float param_2)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = (int)param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff939;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  if (param_1[2] == 0) {
    param_2 = (float)FUN_00401370(0x1c8);
    local_8 = 0;
    if (param_2 == 0.0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_0062e2e0();
    }
    local_8 = 0xffffffff;
    param_1[2] = iVar4;
    if (iVar4 == 0) {
      ExceptionList = local_10;
      return 0;
    }
  }
  else {
    if ((uint *)param_1[0x39] == (uint *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)param_1[0x39];
    }
    if (uVar5 != *(ushort *)((int)param_2 + 0x14)) {
      if ((int *)param_1[3] != (int *)0x0) {
        (**(code **)(*(int *)param_1[3] + 4))(1);
        param_1[3] = 0;
      }
      if ((int *)param_1[4] != (int *)0x0) {
        (**(code **)(*(int *)param_1[4] + 0x44))(1);
        param_1[4] = 0;
      }
    }
  }
  param_2 = _DAT_00c49e5c;
  *(undefined1 *)((int)param_1 + 0xe9) = *(undefined1 *)(iVar2 + 0x60);
  param_1[1] = *(int *)(iVar2 + 0x10);
  param_1[0x3b] = *(int *)(iVar2 + 0x58);
  if ((param_1[3] == 0) &&
     (cVar3 = FUN_006b7310(*(undefined2 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x4c),&param_2),
     cVar3 == '\0')) {
    cVar3 = FUN_00632fa0(1,param_1 + 3,*(undefined2 *)(iVar2 + 0x14));
    if (cVar3 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    uVar6 = (**(code **)(*DAT_00d7c4e4 + 0x84))(1);
    *(undefined4 *)(param_1[7] + 0xa0) = uVar6;
  }
  FUN_006b7e80();
  (**(code **)(*param_1 + 0x3c))();
  *(undefined4 *)(param_1[2] + 0x114) = *(undefined4 *)(iVar2 + 0x10);
  *(undefined4 *)(param_1[2] + 8) = *(undefined4 *)(iVar2 + 0x30);
  *(undefined4 *)(param_1[2] + 0x4c) = *(undefined4 *)(iVar2 + 0x34);
  *(undefined4 *)(param_1[2] + 0xc) = *(undefined4 *)(iVar2 + 0x38);
  *(undefined4 *)(param_1[2] + 0x50) = *(undefined4 *)(iVar2 + 0x3c);
  *(undefined4 *)(param_1[2] + 0xf0) = *(undefined4 *)(iVar2 + 0x40);
  *(undefined4 *)(param_1[2] + 0xec) = *(undefined4 *)(iVar2 + 0x44);
  *(undefined4 *)(param_1[2] + 0x160) = *(undefined4 *)(iVar2 + 0x54);
  fVar1 = _DAT_00c4a120;
  *(float *)(param_1[2] + 0x78) = *(float *)(iVar2 + 0x2c) * _DAT_00c4a120;
  *(float *)(param_1[2] + 0x7c) = fVar1 * *(float *)(iVar2 + 0x2c);
  *(undefined4 *)(param_1[2] + 0x80) = *(undefined4 *)(iVar2 + 0x28);
  *(undefined4 *)(param_1[2] + 0xf4) = *(undefined4 *)(iVar2 + 0x48);
  if ((0 < *(int *)(param_1[2] + 0x4c)) && (iVar4 = *(int *)(param_1[2] + 0xf4), iVar4 != 0)) {
    FUN_006b6eb0(iVar4);
  }
  piVar7 = *(int **)(param_1[7] + 0x88);
  if (piVar7 == (int *)0x0) {
    local_14 = FUN_00401370(0x50);
    local_8 = 1;
    if (local_14 == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_00674b10(*(undefined4 *)(param_1[3] + 4),*(undefined4 *)(param_1[3] + 8));
    }
    piVar7[3] = (int)param_1;
    local_8 = 0xffffffff;
    FUN_0068d780(piVar7);
  }
  (**(code **)(*(int *)param_1[7] + 0x14))();
  if ((NAN(param_2) || NAN(_DAT_00c49e5c)) == (param_2 == _DAT_00c49e5c)) {
    piVar7[9] = (int)param_2;
  }
  FUN_00675150(1);
  FUN_0068dd00(iVar2 + 0x5c);
  if ((*(byte *)(param_1[7] + 0x40) & 1) != 0) {
    (**(code **)(*param_1 + 0x2c))(0);
  }
  (**(code **)(*piVar7 + 0x1c))(*(undefined4 *)(iVar2 + 0x24));
  FUN_00675730(*(undefined4 *)(param_1[2] + 0x78));
  FUN_006756c0(*(undefined4 *)(param_1[2] + 0x80));
  param_2 = (float)(uint)*(byte *)(iVar2 + 0x50);
  *(float *)(param_1[2] + 0x128) = (float)(int)param_2 * _DAT_00c48178;
  local_20 = *(undefined4 *)(iVar2 + 0x18);
  local_1c = *(undefined4 *)(iVar2 + 0x20);
  local_18 = _DAT_00c8e2b4;
  (**(code **)(*param_1 + 0x14))(&local_20,0);
  uVar10 = 0;
  uVar9 = 0;
  uVar8 = 3;
  uVar6 = FUN_0062ed40(3,0,0);
  FUN_00632b80(uVar6,uVar8,uVar9,uVar10);
  param_1[6] = 0;
  if (*(int *)(param_1[2] + 0x11c) != *(int *)(iVar2 + 0x4c)) {
    if (*(int *)(param_1[2] + 0x11c) != 0) {
      (**(code **)(*param_1 + 0x5c))(0,0,1);
    }
    *(undefined4 *)(param_1[2] + 0x11c) = *(undefined4 *)(iVar2 + 0x4c);
    if (*(int *)(param_1[2] + 0x11c) != 0) {
      (**(code **)(*param_1 + 0x5c))(1,*(int *)(param_1[2] + 0x11c),1);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006b9020 @ 006b9020 (30 bytes) ---

undefined4 * __thiscall FUN_006b9020(undefined4 *param_1,undefined4 param_2)

{
  FUN_00462290();
  param_1[3] = param_2;
  *param_1 = &PTR_FUN_00c4d4f0;
  return param_1;
}



// --- FUN_006b9040 @ 006b9040 (52 bytes) ---

void __thiscall FUN_006b9040(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 30000;
  *(undefined2 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 5) = 1;
  *param_1 = &PTR_FUN_00c92d4c;
  param_1[6] = param_2;
  return;
}



// --- FUN_006b9080 @ 006b9080 (55 bytes) ---

void __thiscall
FUN_006b9080(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = param_3;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 4) = 2;
  *(undefined1 *)(param_1 + 5) = 1;
  *param_1 = CSceneEffectDieEvent::vftable;
  param_1[6] = param_2;
  *(undefined1 *)(param_1 + 7) = param_4;
  return;
}



// --- FUN_006b90c0 @ 006b90c0 (36 bytes) ---

undefined4 * __thiscall FUN_006b90c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c92ce0;
  FUN_00630d50();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006b90f0 @ 006b90f0 (14 bytes) ---

int __fastcall FUN_006b90f0(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x20)) {
    return *(int *)(param_1 + 0xc);
  }
  return param_1 + 0xc;
}



// --- FUN_006b9140 @ 006b9140 (348 bytes) ---

int __fastcall FUN_006b9140(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bff992;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c92e00;
  piVar3 = (int *)param_1[6];
  local_8 = 5;
  if ((piVar3 != (int *)0x0) && (piVar3 != (int *)0x0)) {
    LOCK();
    iVar6 = piVar3[1] + -1;
    piVar3[1] = iVar6;
    UNLOCK();
    if (iVar6 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    param_1[6] = 0;
  }
  uVar7 = 0;
  if (*(short *)((int)param_1 + 0x2a) != 0) {
    do {
      puVar4 = *(undefined4 **)(param_1[9] + uVar7 * 4);
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)*puVar4)(1);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)((int)param_1 + 0x2a));
  }
  uVar5 = 0;
  if (*(short *)((int)param_1 + 0x2a) != 0) {
    do {
      uVar7 = (uint)uVar5;
      uVar5 = uVar5 + 1;
      *(undefined4 *)(param_1[9] + uVar7 * 4) = 0;
    } while (uVar5 < *(ushort *)((int)param_1 + 0x2a));
  }
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  local_8._0_1_ = 4;
  param_1[8] = &PTR_FUN_00c8baa0;
  iVar6 = FUN_004d98b0(param_1[9]);
  piVar3 = (int *)param_1[6];
  local_8._0_1_ = 3;
  if (piVar3 != (int *)0x0) {
    piVar1 = piVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    iVar6 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      iVar6 = (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = (int *)param_1[5];
  local_8._0_1_ = 2;
  if (piVar3 != (int *)0x0) {
    piVar1 = piVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    iVar6 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      iVar6 = (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = (int *)param_1[4];
  local_8._0_1_ = 1;
  if (piVar3 != (int *)0x0) {
    piVar1 = piVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    iVar6 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      iVar6 = (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = (int *)param_1[3];
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar3 != (int *)0x0) {
    piVar1 = piVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    iVar6 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      iVar6 = (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = (int *)param_1[2];
  local_8 = 0xffffffff;
  if (piVar3 != (int *)0x0) {
    piVar1 = piVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    iVar6 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      iVar6 = (**(code **)(*piVar3 + 4))();
    }
  }
  ExceptionList = local_10;
  return iVar6;
}



// --- FUN_006b92a0 @ 006b92a0 (135 bytes) ---

undefined4 * __fastcall FUN_006b92a0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bff9d3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c92e00;
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 1;
  local_8 = 4;
  param_1[8] = &PTR_FUN_00c8baa0;
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  FUN_00602e90(0);
  param_1[8] = &PTR_FUN_00c8baa0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006b9330 @ 006b9330 (30 bytes) ---

undefined4 __thiscall FUN_006b9330(undefined4 param_1,byte param_2)

{
  FUN_006b9140();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006b9360 @ 006b9360 (42 bytes) ---

void __fastcall FUN_006b9360(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(iVar1 + 0x13bc) = 0;
    *(undefined1 *)(iVar1 + 0x50c) = 0;
    return;
  }
  *(undefined4 *)(iVar1 + 0x13c0) = 0;
  *(undefined1 *)(iVar1 + 0xc64) = 0;
  return;
}



// --- FUN_006b9390 @ 006b9390 (8 bytes) ---

void __fastcall FUN_006b9390(int param_1)

{
  *(undefined1 *)(param_1 + 0x4b) = 1;
  return;
}



// --- FUN_006b93a0 @ 006b93a0 (49 bytes) ---

void __fastcall FUN_006b93a0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(iVar1 + 0x13bc) = 0;
    *(undefined1 *)(iVar1 + 0x50c) = 0;
    *(undefined1 *)(param_1 + 0x14) = 0;
    return;
  }
  *(undefined4 *)(iVar1 + 0x13c0) = 0;
  *(undefined1 *)(iVar1 + 0xc64) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}



// --- FUN_006b93e0 @ 006b93e0 (239 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006b93e0(int param_1,char param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x49) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  uVar2 = _DAT_00c92eb4;
  *(undefined1 *)(param_1 + 0x4a) = 0;
  *(undefined4 *)(param_1 + 0x98) = uVar2;
  *(undefined4 *)(param_1 + 0x34) = 0;
  FUN_00605bf0();
  uVar2 = FUN_00621aa0();
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  FUN_00605bf0();
  iVar3 = FUN_00621aa0();
  *(int *)(param_1 + 0x20) = iVar3 + 0x4b0;
  *(undefined2 *)(param_1 + 0x76) = 0x22;
  *(undefined2 *)(param_1 + 0x78) = 0x35;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar3 + 0x24);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar3 + 0x28);
  *(undefined4 *)(param_1 + 0x84) = 0;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if (*(int *)(iVar3 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(*(int *)(iVar3 + 8) + 0x200);
  }
  *(undefined1 *)(param_1 + 0x9c) = 0;
  *(undefined2 *)(param_1 + 0x88) = uVar1;
  *(undefined1 *)(param_1 + 0x9d) = 1;
  *(uint *)(param_1 + 0x18) = (uint)(param_2 == '\0');
  return;
}



// --- FUN_006b94d0 @ 006b94d0 (172 bytes) ---

void __fastcall FUN_006b94d0(int param_1)

{
  undefined4 uVar1;
  
  *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + 1;
  FUN_00605bf0();
  uVar1 = FUN_00621aa0();
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x4a) = 1;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  FUN_00602f70(*(undefined4 *)(*(int *)(param_1 + 0x50) + 4));
  *(int *)(*(int *)(param_1 + 0x50) + 4) = *(int *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(int *)(*(int *)(param_1 + 0x50) + 8) = *(int *)(param_1 + 0x50);
  FUN_006a2030(*(undefined4 *)(*(int *)(param_1 + 0x60) + 4));
  *(int *)(*(int *)(param_1 + 0x60) + 4) = *(int *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(int *)(*(int *)(param_1 + 0x60) + 8) = *(int *)(param_1 + 0x60);
  FUN_00602f70(*(undefined4 *)(*(int *)(param_1 + 0x6c) + 4));
  *(int *)(*(int *)(param_1 + 0x6c) + 4) = *(int *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(int *)(*(int *)(param_1 + 0x6c) + 8) = *(int *)(param_1 + 0x6c);
  *(undefined1 *)(param_1 + 0x9d) = 0;
  return;
}



// --- FUN_006b9580 @ 006b9580 (184 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006b9580(int param_1,int param_2)

{
  int iVar1;
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  
  FUN_0062a180(&local_c,&param_2);
  iVar1 = local_c;
  local_10 = *(int *)(param_1 + 0x50);
  if ((local_c == 0) || (local_c != param_1 + 0x4c)) {
    FUN_004dd294();
  }
  if (local_8 != local_10) {
    FUN_0062aec0(local_14,iVar1,local_8);
  }
  if (*(int *)(param_1 + 0x58) == param_2) {
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined1 *)(param_1 + 0x74) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  FUN_0067d110(&local_c,&param_2);
  local_10 = *(int *)(param_1 + 0x60);
  if ((local_c == 0) || (local_c != param_1 + 0x5c)) {
    FUN_004dd294();
  }
  if (local_8 != local_10) {
    FUN_006a3000(local_14,local_c,local_8);
  }
  *(float *)(param_1 + 0x30) = _DAT_00d71370 + _DAT_00c4b1e8;
  return;
}



// --- FUN_006b9640 @ 006b9640 (187 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006b9640(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 == *(int *)(param_1 + 0x58)) && (*(int *)(param_1 + 0x58) != 0)) {
    iVar1 = **(int **)(param_1 + 0x6c);
    while( true ) {
      iVar2 = *(int *)(param_1 + 0x6c);
      if (param_1 == -0x68) {
        FUN_004dd294();
      }
      if (iVar1 == iVar2) break;
      if (param_1 == -0x68) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(param_1 + 0x6c)) {
        FUN_004dd294();
      }
      FUN_006bc0d0(iVar1 + 0xc);
      FUN_006293d0();
    }
    FUN_00602f70(*(undefined4 *)(*(int *)(param_1 + 0x6c) + 4));
    *(int *)(*(int *)(param_1 + 0x6c) + 4) = *(int *)(param_1 + 0x6c);
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)*(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
    *(int *)(*(int *)(param_1 + 0x6c) + 8) = *(int *)(param_1 + 0x6c);
    *(float *)(param_1 + 0x40) = _DAT_00d71370 + _DAT_00c60330;
  }
  return;
}



// --- FUN_006b9700 @ 006b9700 (135 bytes) ---

void __thiscall FUN_006b9700(int param_1,int param_2,char param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_10 [12];
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  iVar1 = param_2;
  if (*(int *)(iVar3 + 4) != param_2) {
    iVar3 = FUN_00604210();
    if (*(int *)(iVar3 + 0x164) != iVar1) {
      iVar3 = FUN_00604210();
      if (*(int *)(iVar3 + 0x168) != iVar1) {
        piVar4 = (int *)FUN_00604250(iVar1);
        if (piVar4 != (int *)0x0) {
          cVar2 = (**(code **)(*piVar4 + 0x60))();
          if (cVar2 != '\0') {
            if ((iVar1 == *(int *)(param_1 + 0x58)) && (param_3 != '\0')) {
              *(undefined4 *)(param_1 + 0x3c) = 0;
            }
            FUN_0062b350(local_10,&param_2);
          }
        }
      }
    }
  }
  return;
}



// --- FUN_006b9790 @ 006b9790 (226 bytes) ---

undefined4 * __thiscall FUN_006b9790(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bffa19;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 1000;
  *(undefined2 *)(param_1 + 4) = 1;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  local_8 = 0;
  *param_1 = &PTR_FUN_00c92eb8;
  iVar1 = FUN_006ced20();
  param_1[0x14] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[0x14] + 4) = param_1[0x14];
  *(undefined4 *)param_1[0x14] = param_1[0x14];
  *(undefined4 *)(param_1[0x14] + 8) = param_1[0x14];
  param_1[0x15] = 0;
  local_8._0_1_ = 1;
  iVar1 = FUN_00b28680();
  param_1[0x18] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x18] + 4) = param_1[0x18];
  *(undefined4 *)param_1[0x18] = param_1[0x18];
  *(undefined4 *)(param_1[0x18] + 8) = param_1[0x18];
  param_1[0x19] = 0;
  local_8._0_1_ = 2;
  iVar1 = FUN_006ced20();
  param_1[0x1b] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[0x1b] + 4) = param_1[0x1b];
  *(undefined4 *)param_1[0x1b] = param_1[0x1b];
  *(undefined4 *)(param_1[0x1b] + 8) = param_1[0x1b];
  param_1[0x1c] = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_006b93e0(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006b9880 @ 006b9880 (965 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_006b9880(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  float10 fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  undefined1 local_44 [28];
  undefined4 local_28;
  uint local_24 [3];
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffa2b;
  local_10 = ExceptionList;
  uVar5 = (int)param_2 >> 0xc;
  uVar10 = param_2 & 0xfff;
  uVar11 = uVar5 & 0xffff;
  puVar6 = (undefined1 *)((int)param_2 >> 0x1c);
  if ((*(int *)(param_1 + 0x18) == 1) && (puVar6 != (undefined1 *)0x2)) {
    return 0;
  }
  local_18 = uVar10;
  if (puVar6 == &DAT_00000001) {
    ExceptionList = &local_10;
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x30))(uVar11);
    if (iVar7 != 0) {
      param_2 = _DAT_00c468a0;
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x44))(0,(int)(short)uVar5,&param_2);
      if (((cVar2 == '\0') && (iVar8 = FUN_006bc060(0x21), iVar8 != 0)) &&
         (cVar2 = FUN_006efba0(iVar7,0), cVar2 != '\0')) {
        cVar2 = FUN_00b3bc40();
        if (cVar2 != '\0') {
          uVar14 = *(undefined4 *)(DAT_00d75948 + 0x50);
          FUN_005ef690();
          iVar7 = FUN_00603010(uVar14);
          piVar1 = DAT_00d7c4e4;
          if (iVar7 != 0) {
            param_5 = (undefined4 *)FUN_0062ed40();
            fVar12 = (float10)(**(code **)(*piVar1 + 100))(0x32);
            fVar15 = (float)fVar12;
            iVar8 = FUN_0062ed40(iVar7,fVar15);
            uVar14 = *(undefined4 *)(iVar8 + 4);
            uVar13 = *param_5;
            FUN_005ef690(uVar13,uVar14);
            FUN_00603a70();
            cVar2 = FUN_006239b0(uVar13,uVar14,iVar7,fVar15);
            if (cVar2 == '\0') {
              ExceptionList = local_10;
              return 0;
            }
          }
        }
        local_28 = 0x86;
        local_24[0] = uVar11;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_28);
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  else if (puVar6 == (undefined1 *)0x2) {
    ExceptionList = &local_10;
    iVar7 = FUN_00604210();
    local_14 = *(undefined4 *)(iVar7 + 0x208);
    iVar7 = FUN_00694510(uVar10,uVar11);
    if ((((iVar7 != 0) && (local_24[2] = FUN_006bc060(4), local_24[2] != 0)) &&
        (cVar2 = FUN_006d84f0(uVar10,uVar11), cVar2 != '\0')) &&
       ((puVar9 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar7 + 0x5c)),
        puVar9 != (undefined4 *)0x0 && ((*(byte *)(puVar9 + 0x2b) & 1) != 0)))) {
      FUN_005ef690();
      iVar7 = FUN_00603a70();
      if ((((*(uint *)(*(int *)(iVar7 + 0x1c) + 0x40) >> 5 & 1) == 0) ||
          (*(char *)((int)puVar9 + 0x205) == '\0')) &&
         (cVar2 = FUN_00694300(*puVar9,0,0), cVar2 != '\0')) {
        FUN_005ef690();
        FUN_00603a70();
        cVar2 = FUN_0068ad40();
        if (cVar2 == '\0') {
          FUN_005ef690();
          iVar7 = FUN_00603a70();
          if (((*(byte *)(*(int *)(iVar7 + 0x1c) + 0x40) & 1) == 0) ||
             ((puVar9[0x2b] & 0x8000) != 0)) {
            local_24[0] = _DAT_00c468a0;
            cVar2 = (**(code **)(*DAT_00d76b9c + 0x44))(1,*(undefined2 *)(puVar9 + 0x3e),local_24);
            if (cVar2 == '\0') {
              sVar3 = FUN_00691f90(0,uVar10,uVar11);
              sVar4 = FUN_006d7620();
              if (puVar9[0x2d] != 3) {
                if (puVar9[0x2d] != 5) {
                  FUN_006e1fb0(sVar3 + sVar4);
                  ExceptionList = local_10;
                  return 1;
                }
                FUN_00409840(&DAT_00c4f132);
                local_8 = 0;
                FUN_006980e0(0,local_18,uVar11,0,local_44,param_3,param_4,param_5);
                FUN_006703d0();
                ExceptionList = local_10;
                return 1;
              }
              iVar7 = FUN_006bc060(6);
              if (iVar7 != 0) {
                FUN_006ea130(0,local_18,uVar11,1);
                ExceptionList = local_10;
                return 1;
              }
            }
          }
        }
      }
    }
  }
  else if (puVar6 == (undefined1 *)0x5) {
    local_24[1] = 0x86;
    ExceptionList = &local_10;
    local_24[2] = uVar11;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x4d,local_24 + 1);
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006b9c50 @ 006b9c50 (397 bytes) ---

undefined4 FUN_006b9c50(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  cVar1 = (**(code **)(**(int **)(iVar2 + 0x1c) + 0x20))();
  if (((cVar1 != '\0') || (iVar2 = FUN_00604210(), *(int *)(iVar2 + 0x208) == 0)) ||
     (iVar3 = FUN_006929d0(0), iVar3 == 0)) {
    return 0;
  }
  uVar6 = 1;
  do {
    if (*(int *)(iVar3 + 8) == 0) {
      return 0;
    }
    if ((uint)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2) <= uVar6) {
      return 0;
    }
    if ((((uVar6 != 9) && (uVar6 < 0xe)) && ((uVar6 != 0xb && ((uVar6 != 0xc && (uVar6 != 6)))))) &&
       (uVar6 != 0xd)) {
      uVar7 = uVar6 & 0xffff;
      iVar4 = FUN_006a3f80(uVar7);
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0x5c) != 0)) {
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar4 + 0x5c));
        if (iVar5 == 0) {
          return 0;
        }
        if ((((0 < *(int *)(iVar2 + 0x624)) && (*(short *)(iVar4 + 0x6c) < *(short *)(iVar4 + 0x6e))
             ) && ((int)*(short *)(iVar4 + 0x6c) < *(int *)(iVar2 + 0x628))) &&
           (cVar1 = FUN_006b9880(*(undefined4 *)(iVar2 + 0x62c),1,0,uVar7), cVar1 != '\0')) {
          return 1;
        }
        if (((*(int *)(iVar2 + 0x630) != 0) && (0 < *(int *)(iVar2 + 0x634))) &&
           (((int)*(short *)(iVar4 + 0x6e) < (int)(uint)*(ushort *)(iVar5 + 0x19c) &&
            (((int)*(short *)(iVar4 + 0x6e) < *(int *)(iVar2 + 0x634) &&
             (cVar1 = FUN_006b9880(*(undefined4 *)(iVar2 + 0x638),1,0,uVar7), cVar1 != '\0')))))) {
          return 1;
        }
      }
    }
    uVar6 = uVar6 + 1;
  } while( true );
}



// --- FUN_006b9de0 @ 006b9de0 (438 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_006b9de0(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  undefined4 local_14;
  int local_10;
  undefined1 *local_c;
  char local_5;
  
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x664) != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar4 = FUN_00603a70();
    cVar2 = (**(code **)(**(int **)(iVar4 + 0x1c) + 0x20))();
    if (cVar2 == '\0') {
      if (*(char *)(param_1 + 0x48) == '\0') {
        local_5 = '\0';
        if (((*(int *)(iVar3 + 0x668) != 0) && (0 < *(int *)(iVar3 + 0x66c))) &&
           (*(int *)(iVar3 + 0x66c) <= *(int *)(iVar3 + 0x1c))) {
          local_5 = '\x01';
          *(undefined4 *)(param_1 + 0x34) = 0x298d;
        }
        if (*(int *)(iVar3 + 0x670) != 0) {
          FUN_00605bf0();
          iVar4 = FUN_00621aa0();
          if ((0 < *(int *)(iVar3 + 0x674)) &&
             (*(int *)(iVar3 + 0x674) <= iVar4 - *(int *)(param_1 + 0x1c))) {
            local_5 = '\x01';
            *(undefined4 *)(param_1 + 0x34) = 0x298e;
          }
        }
        if (((*(int *)(iVar3 + 0x678) != 0) && (0 < *(int *)(iVar3 + 0x67c))) &&
           (*(int *)(iVar3 + 0x67c) <= (int)*(short *)(param_1 + 0x24))) {
          local_5 = '\x01';
          *(undefined4 *)(param_1 + 0x34) = 0x298f;
        }
        if ((*(int *)(iVar3 + 0x680) == 0) || (iVar3 = FUN_006bbd90(), iVar3 != 0)) {
          if (local_5 == '\0') {
            return 0;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x34) = 0x2990;
        }
        fVar1 = _DAT_00d71370 + _DAT_00c46898;
        *(undefined1 *)(param_1 + 0x48) = 1;
        *(float *)(param_1 + 0x2c) = fVar1;
        return 1;
      }
      if ((*(float *)(param_1 + 0x2c) < _DAT_00d71370) &&
         (NAN(*(float *)(param_1 + 0x2c)) == (*(float *)(param_1 + 0x2c) == 0.0))) {
        FUN_00636830(0,0,3);
        if (*(int *)(iVar3 + 0x684) != 0) {
          sVar5 = 0x5e;
          do {
            cVar2 = FUN_006b9880(*(undefined4 *)(iVar3 + 0x510 + sVar5 * 4),0xffffffff,0xffffffff,
                                 0xffffffff);
            if (cVar2 != '\0') break;
            sVar5 = sVar5 + 1;
          } while (sVar5 < 0x61);
        }
        *(undefined4 *)(param_1 + 0x2c) = 0;
        local_10 = *(int *)(param_1 + 0x34);
        if (local_10 != 0) {
          local_14 = 2;
          local_c = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
        }
      }
      return 1;
    }
  }
  return 0;
}



// --- FUN_006b9fa0 @ 006b9fa0 (726 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_006b9fa0(float param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  int *piVar8;
  undefined1 local_6c [4];
  int *local_68;
  int *local_64;
  undefined4 local_60;
  undefined1 local_5c [12];
  float local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined1 local_38 [12];
  int *local_2c;
  int local_28;
  undefined4 local_24;
  float local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bffa3d;
  local_10 = ExceptionList;
  local_68 = (int *)0x0;
  local_64 = (int *)0x0;
  local_60 = 0;
  local_8 = 0;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  FUN_00603bd0(local_6c);
  if (local_68 == (int *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  if ((int)local_64 - (int)local_68 >> 2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_68);
  }
  iVar4 = FUN_00604210();
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar5 = FUN_00603a70();
  piVar7 = local_68;
  local_50 = *(float *)(iVar5 + 0x24);
  local_20 = param_1 * param_1;
  local_4c = *(float *)(iVar5 + 0x28);
  local_48 = *(undefined4 *)(iVar5 + 0x2c);
  local_18 = 0;
  param_1 = _DAT_00c92ee4;
  if (local_64 < local_68) {
    FUN_004dd294();
  }
  while( true ) {
    piVar8 = local_64;
    local_2c = piVar7;
    if (local_64 < local_68) {
      FUN_004dd294();
    }
    if (piVar7 == piVar8) break;
    if (local_64 <= piVar7) {
      FUN_004dd294();
    }
    piVar7 = (int *)*piVar7;
    iVar5 = (**(code **)(*piVar7 + 4))();
    if ((((((iVar5 == 0x13) && (iVar5 = FUN_006b6ca0(piVar7), iVar5 != 0)) &&
          (*(int *)(iVar5 + 0x44) != 4)) &&
         (((*(byte *)(piVar7[7] + 0x40) & 1) == 0 &&
          (cVar3 = (**(code **)(*piVar7 + 0x60))(), cVar3 != '\0')))) &&
        ((*(int *)(piVar7[2] + 8) == *(int *)(piVar7[2] + 0x4c) &&
         (cVar3 = (**(code **)(*(int *)piVar7[7] + 0x20))(), cVar3 == '\0')))) &&
       ((*(int *)(iVar4 + 0x604) == 0 ||
        ((((*(int *)(iVar4 + 0x608) == 0 ||
           ((*(int *)(iVar5 + 0x44) != 2 && (*(int *)(iVar5 + 0x44) != 5)))) &&
          ((*(int *)(iVar4 + 0x60c) == 0 ||
           (((iVar5 = *(int *)(iVar5 + 0x44), iVar5 != 3 && (iVar5 != 6)) && (iVar5 != 10)))))) &&
         ((*(int *)(iVar4 + 0x610) == 0 || (*(int *)(piVar7[2] + 0x1c) < *(int *)(iVar4 + 0x1c) + 5)
          ))))))) {
      local_1c = piVar7[1];
      local_24 = *(undefined4 *)(local_14 + 0x60);
      local_28 = local_14 + 0x5c;
      piVar8 = &local_28;
      FUN_0067d110(local_38,&local_1c);
      cVar3 = FUN_006237b0(piVar8);
      if (cVar3 == '\0') {
        pfVar6 = (float *)FUN_0062ed40();
        local_44 = *pfVar6;
        local_40 = pfVar6[1];
        local_3c = 0;
        if (*(int *)(iVar4 + 0x6d8) == 0) {
          fVar1 = local_44 - local_50;
          fVar2 = (local_40 - local_4c) * (local_40 - local_4c);
        }
        else {
          pfVar6 = (float *)FUN_0040b610(local_5c,local_14 + 0x7c);
          fVar1 = pfVar6[2];
          fVar2 = *pfVar6 * *pfVar6 + pfVar6[1] * pfVar6[1];
        }
        if ((ABS(fVar2 + fVar1 * fVar1) <= local_20) &&
           (fVar1 = ABS((local_40 - local_4c) * (local_40 - local_4c) +
                        (local_44 - local_50) * (local_44 - local_50)), fVar1 < param_1)) {
          local_18 = piVar7[1];
          param_1 = fVar1;
        }
      }
    }
    piVar7 = local_2c;
    if (local_64 <= local_2c) {
      FUN_004dd294();
    }
    piVar7 = piVar7 + 1;
  }
  if (local_68 == (int *)0x0) {
    ExceptionList = local_10;
    return local_18;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_68);
}




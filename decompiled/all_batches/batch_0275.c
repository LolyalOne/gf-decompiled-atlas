// === GrandFantasia.exe FULL DECOMPILE batch_0275.c (funcs 10961..11000 / 52225) ===

// --- FUN_00666c40 @ 00666c40 (482 bytes) ---

void __thiscall FUN_00666c40(int param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int local_18;
  undefined1 local_12;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc846;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xa8) == 0) {
    ExceptionList = &local_10;
    local_18 = FUN_00455150(&DAT_00c91694);
    local_8 = 0;
    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xa0) + 0x5c))(&local_18);
    if (piVar5 != (int *)0x0) {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00d6f9ac) {
          bVar4 = 1;
          goto LAB_00666cc4;
        }
      }
      bVar4 = 0;
LAB_00666cc4:
      piVar5 = (int *)(-(uint)bVar4 & (uint)piVar5);
    }
    iVar3 = local_18;
    local_8 = 0xffffffff;
    if (local_18 != 0) {
      uVar2 = *(undefined2 *)(local_18 + -2);
      piVar8 = (int *)(local_18 + -8);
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
    if (piVar5 == (int *)0x0) {
      ExceptionList = local_10;
      return;
    }
    FUN_009ecf20(8);
    uVar7 = FUN_009ecfc0(&DAT_00c91690);
    uVar7 = FUN_009eadf0(uVar7);
    piVar8 = (int *)FUN_0045c950(uVar7);
    if (*piVar8 != 0) {
      iVar3 = *(int *)(param_1 + 0xa8);
      if (iVar3 != 0) {
        (**(code **)(*piVar5 + 0x88))(iVar3,1);
      }
      *(ushort *)(piVar5 + 0x2b) = *(ushort *)(piVar5 + 0x2b) | 2;
      local_12 = 1;
      local_11 = 1;
      (**(code **)(**(int **)(param_1 + 0xa0) + 0x60))(&local_12,1,&local_11);
      FUN_0045b550(0,1);
      (**(code **)(**(int **)(param_1 + 0xa0) + 0x4c))();
      FUN_0045b9f0();
      FUN_0045bbf0();
      FUN_0045e880(*(int *)(param_1 + 0xa8));
    }
    FUN_009ecf70(DAT_00d4499c);
  }
  iVar3 = *(int *)(param_1 + 0xa8);
  if (iVar3 != 0) {
    if (param_2 != '\0') {
      *(ushort *)(iVar3 + 0xac) = *(ushort *)(iVar3 + 0xac) & 0xfffe;
      ExceptionList = local_10;
      return;
    }
    *(ushort *)(iVar3 + 0xac) = *(ushort *)(iVar3 + 0xac) | 1;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00666e30 @ 00666e30 (564 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00666e30(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,char param_5)

{
  ushort *puVar1;
  char cVar2;
  code *pcVar3;
  int *piVar4;
  ushort uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  long lVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  undefined1 local_48 [4];
  undefined4 local_44;
  uint local_30;
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc858;
  local_10 = ExceptionList;
  pcVar8 = (char *)*param_3;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pcVar6 = pcVar8;
  do {
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  ExceptionList = &local_10;
  FUN_004096a0(pcVar8,(int)pcVar6 - (int)(pcVar8 + 1));
  local_8 = 0;
  iVar7 = FUN_006030b0(local_48,1,local_18);
  if (*(uint *)(iVar7 + 0x18) < 0x10) {
    pcVar8 = (char *)(iVar7 + 4);
  }
  else {
    pcVar8 = *(char **)(iVar7 + 4);
  }
  lVar9 = _atol(pcVar8);
  uVar5 = (ushort)lVar9;
  if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  pcVar3 = *(code **)(*param_1 + 0x48);
  *(ushort *)(param_1 + 0x2f) = uVar5;
  iVar7 = (*pcVar3)(param_4,0);
  if (iVar7 == 0) goto LAB_00667032;
  if ((((uVar5 < 0x41b) || (1099 < uVar5)) && ((uVar5 < 0x47f || (0x4af < uVar5)))) &&
     (0x30 < (ushort)(uVar5 - 0x4e3))) {
    *(undefined1 *)(param_1 + 0x2e) = 0;
  }
  else if (param_1[0x2d] != 4) {
    if (param_1[0x25] != 0) {
      puVar1 = (ushort *)(param_1[0x25] + 0xac);
      *puVar1 = *puVar1 | 1;
    }
    if (param_1[0x26] != 0) {
      puVar1 = (ushort *)(param_1[0x26] + 0xac);
      *puVar1 = *puVar1 & 0xfffe;
      (**(code **)(*param_1 + 0x3c))(*(undefined2 *)((int)param_1 + 0xba));
      if (param_5 != '\0') {
        FUN_009f5060(param_1[0x26]);
      }
    }
    *(undefined1 *)(param_1 + 0x2e) = 1;
  }
  FUN_009ecf20(8);
  uVar10 = FUN_009ecfc0(*param_3);
  piVar11 = (int *)FUN_009eadf0(uVar10);
  piVar4 = (int *)param_1[0x29];
  if (piVar4 == piVar11) {
LAB_00666fc4:
    if (param_1[0x29] != 0) {
      iVar12 = FUN_009e9af0(*param_2);
      if (iVar12 != 0) {
        uVar10 = FUN_009f3d50(param_1[0x29],0,iVar12);
        FUN_009f3620(uVar10);
      }
      (**(code **)(*param_1 + 0x18))(iVar7,param_1[0x29],1,0);
      if (param_5 != '\0') {
        FUN_009f5060(param_1[0x29]);
      }
    }
  }
  else {
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar12 = piVar4[1] + -1;
      piVar4[1] = iVar12;
      UNLOCK();
      if (iVar12 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    param_1[0x29] = (int)piVar11;
    if (piVar11 != (int *)0x0) {
      LOCK();
      piVar11[1] = piVar11[1] + 1;
      UNLOCK();
      goto LAB_00666fc4;
    }
  }
  FUN_009ecf70(DAT_00d4499c);
LAB_00667032:
  (**(code **)(*param_1 + 0x10))(_DAT_00d7136c);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00667070 @ 00667070 (746 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00667070(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *******pppppppuVar6;
  int *piVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 ******local_48 [4];
  undefined4 local_38;
  uint local_34;
  undefined4 ******local_2c [4];
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc88a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(10);
  if (param_3 == 0) {
    uVar4 = FUN_009ecfc0("s92071");
    param_3 = FUN_009eadf0(uVar4);
  }
  else {
    pcVar5 = (char *)FUN_004fea80("s%05d",param_3);
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = (undefined4 ******)((uint)local_2c[0] & 0xffffff00);
    pcVar9 = pcVar5;
    do {
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar9 - (int)(pcVar5 + 1));
    local_8 = 0;
    pppppppuVar6 = (undefined4 *******)local_2c[0];
    if (local_18 < 0x10) {
      pppppppuVar6 = local_2c;
    }
    uVar4 = FUN_009ecfc0(pppppppuVar6);
    param_3 = FUN_009eadf0(uVar4);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c[0]);
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = (undefined4 ******)((uint)local_2c[0] & 0xffffff00);
  }
  FUN_009ecf70(DAT_00d4499c);
  if (param_3 == 0) {
    ExceptionList = local_10;
    return;
  }
  if ((short)param_4 != 0) {
    uVar4 = FUN_004fea80("L%02hd",(int)(short)param_4);
    FUN_00409840(uVar4);
    local_8 = 1;
    pppppppuVar6 = (undefined4 *******)local_48[0];
    if (local_34 < 0x10) {
      pppppppuVar6 = local_48;
    }
    param_4 = FUN_00455150(pppppppuVar6);
    local_8 = CONCAT31(local_8._1_3_,2);
    piVar7 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0x5c))(&param_4);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      for (puVar8 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar8 != (undefined4 *)0x0;
          puVar8 = (undefined4 *)puVar8[1]) {
        if (puVar8 == &DAT_00d6f9ac) {
          bVar2 = 1;
          goto LAB_006671e4;
        }
      }
      bVar2 = 0;
LAB_006671e4:
      piVar7 = (int *)(-(uint)bVar2 & (uint)piVar7);
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_00401710();
    local_8 = 0xffffffff;
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48[0]);
    }
    local_34 = 0xf;
    local_38 = 0;
    local_48[0] = (undefined4 ******)((uint)local_48[0] & 0xffffff00);
    if (piVar7 != (int *)0x0) goto LAB_0066730b;
  }
  if ((short)param_2 == 1) {
    param_2 = FUN_00455150(&DAT_00c9162c);
    local_8 = 3;
    piVar7 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0x5c))(&param_2);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      for (puVar8 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar8 != (undefined4 *)0x0;
          puVar8 = (undefined4 *)puVar8[1]) {
        if (puVar8 == &DAT_00d6f9ac) goto LAB_006672fb;
      }
      piVar7 = (int *)0x0;
    }
  }
  else {
    local_14 = FUN_00455150("Scene Root");
    local_8 = 4;
    piVar7 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0x5c))(&local_14);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      for (puVar8 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar8 != (undefined4 *)0x0;
          puVar8 = (undefined4 *)puVar8[1]) {
        if (puVar8 == &DAT_00d6f9ac) {
          bVar2 = 1;
          goto LAB_006672f0;
        }
      }
      bVar2 = 0;
LAB_006672f0:
      piVar7 = (int *)(-(uint)bVar2 & (uint)piVar7);
    }
  }
LAB_006672fb:
  local_8 = 0xffffffff;
  FUN_00401710();
  if (piVar7 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
LAB_0066730b:
  iVar3 = param_3;
  FUN_009f3310(piVar7,param_3,1);
  FUN_0045b550(_DAT_00d7136c,1);
  (**(code **)(**(int **)(param_1 + 8) + 0x4c))();
  FUN_0045b9f0();
  FUN_0045bbf0();
  FUN_0045e880(iVar3);
  ExceptionList = local_10;
  return;
}



// --- FUN_00667370 @ 00667370 (854 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00667370(int *param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  undefined2 uVar3;
  byte bVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 *****pppppuVar9;
  undefined4 uVar10;
  int *piVar11;
  char *pcVar12;
  undefined4 ****local_34 [4];
  undefined4 local_24;
  uint local_20;
  int *local_1c;
  int *local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1[0x2b] != 0) {
    ExceptionList = &local_10;
    local_18 = (int *)FUN_00455150(&DAT_00c8e330);
    local_8 = 0;
    piVar5 = (int *)(**(code **)(*(int *)param_1[2] + 0x5c))(&local_18);
    if (piVar5 != (int *)0x0) {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00d6f9ac) {
          bVar4 = 1;
          goto LAB_006673f4;
        }
      }
      bVar4 = 0;
LAB_006673f4:
      piVar5 = (int *)(-(uint)bVar4 & (uint)piVar5);
    }
    local_8 = 0xffffffff;
    local_1c = local_18;
    if (local_18 != (int *)0x0) {
      uVar3 = *(undefined2 *)((int)local_18 + -2);
      piVar11 = local_18 + -2;
      LOCK();
      iVar1 = *piVar11;
      *piVar11 = *piVar11 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(local_1c,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x8c))(&local_1c,param_1[0x2b]);
      if (local_1c != (int *)0x0) {
        LOCK();
        iVar1 = local_1c[1] + -1;
        local_1c[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*local_1c + 4))();
        }
      }
      FUN_00621130();
      FUN_00620cd0();
    }
    piVar5 = (int *)param_1[0x2b];
    if (piVar5 != (int *)0x0) {
      LOCK();
      iVar1 = piVar5[1] + -1;
      piVar5[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
      param_1[0x2b] = 0;
    }
  }
  uVar7 = FUN_009ecf20(10);
  pcVar8 = (char *)FUN_004fea80("s%05d",param_2);
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (undefined4 ****)((uint)local_34[0] & 0xffffff00);
  pcVar12 = pcVar8;
  do {
    cVar2 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0(pcVar8,(int)pcVar12 - (int)(pcVar8 + 1));
  local_8 = 1;
  pppppuVar9 = (undefined4 *****)local_34[0];
  if (local_20 < 0x10) {
    pppppuVar9 = local_34;
  }
  uVar10 = FUN_009ecfc0(pppppuVar9);
  piVar11 = (int *)FUN_009eadf0(uVar10);
  piVar5 = (int *)param_1[0x2b];
  if (piVar5 != piVar11) {
    if (piVar5 != (int *)0x0) {
      LOCK();
      iVar1 = piVar5[1] + -1;
      piVar5[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    param_1[0x2b] = (int)piVar11;
    if (piVar11 != (int *)0x0) {
      LOCK();
      piVar11[1] = piVar11[1] + 1;
      UNLOCK();
    }
  }
  FUN_009ecf70(uVar7);
  if (param_1[0x2b] != 0) {
    local_18 = (int *)FUN_00455150(&DAT_00c8e330);
    local_8 = CONCAT31(local_8._1_3_,2);
    piVar5 = (int *)(**(code **)(*(int *)param_1[2] + 0x5c))(&local_18);
    if (piVar5 == (int *)0x0) {
      param_2 = 0;
    }
    else {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00d6f9ac) {
          bVar4 = 1;
          goto LAB_006675c4;
        }
      }
      bVar4 = 0;
LAB_006675c4:
      param_2 = -(uint)bVar4 & (uint)piVar5;
    }
    piVar5 = local_18;
    local_8 = CONCAT31(local_8._1_3_,1);
    if (local_18 != (int *)0x0) {
      uVar3 = *(undefined2 *)((int)local_18 + -2);
      piVar11 = local_18 + -2;
      LOCK();
      iVar1 = *piVar11;
      *piVar11 = *piVar11 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(piVar5,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    if (param_2 != 0) {
      FUN_009f3310(param_2,param_1[0x2b],1);
      local_11 = 1;
      param_2 = CONCAT13(1,(undefined3)param_2);
      if ((int *)param_1[0x28] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x28] + 0x60))(&local_11,1,(int)&param_2 + 3);
        FUN_0045b550(_DAT_00d7136c,1);
        (**(code **)(*(int *)param_1[0x28] + 0x4c))();
        FUN_0045b9f0();
        FUN_0045bbf0();
      }
      FUN_0045e880(param_1[0x2b]);
    }
  }
  (**(code **)(*param_1 + 0x10))(_DAT_00d7136c);
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006676e0 @ 006676e0 (65 bytes) ---

int * __thiscall FUN_006676e0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *param_1 = (int)param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return param_1;
}



// --- FUN_00667750 @ 00667750 (69 bytes) ---

void FUN_00667750(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (param_1 != 0) {
    uVar3 = *(undefined2 *)(param_1 + -2);
    piVar1 = (int *)(param_1 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_006677a0 @ 006677a0 (30 bytes) ---

undefined4 __thiscall FUN_006677a0(undefined4 param_1,byte param_2)

{
  FUN_00665800();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006677d0 @ 006677d0 (34 bytes) ---

void __thiscall FUN_006677d0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 0x30);
  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  *(float *)(param_1 + 0x60) = ABS(*(float *)(param_1 + 0x60));
  return;
}



// --- FUN_00667800 @ 00667800 (24 bytes) ---

void __fastcall FUN_00667800(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00667812. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x10) + 0x3c))();
    return;
  }
  return;
}



// --- FUN_00667820 @ 00667820 (17 bytes) ---

undefined4 __fastcall FUN_00667820(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x94);
  }
  return 0;
}



// --- FUN_00667840 @ 00667840 (66 bytes) ---

void __thiscall FUN_00667840(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(char *)(param_1 + 0x10b) != '\0') {
    uVar4 = 0;
    uVar3 = 0;
    uVar2 = 3;
    uVar1 = FUN_0062ed40(3,0,0);
    FUN_00632b80(uVar1,uVar2,uVar3,uVar4);
    *(undefined1 *)(param_1 + 0x10b) = 0;
  }
  FUN_0067bdf0(param_2,param_3);
  return;
}



// --- FUN_00667890 @ 00667890 (297 bytes) ---

void __thiscall FUN_00667890(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  
  if (param_2 != 0x23) {
    iVar2 = *(int *)(param_1 + 0x1c);
    switch(param_2) {
    case 7:
    case 9:
    case 0xb:
    case 0x24:
    case 0x36:
      *(undefined4 *)(iVar2 + 0xac) = 0;
      break;
    case 8:
    case 10:
    case 0xc:
    case 0x25:
    case 0x37:
      *(undefined4 *)(iVar2 + 0xac) = 1;
      break;
    case 0xd:
    case 0x27:
      *(undefined4 *)(iVar2 + 0xb0) = 2;
      break;
    case 0xe:
    case 0x28:
      *(undefined4 *)(iVar2 + 0xb0) = 3;
      break;
    default:
      if (((*(byte *)(param_1 + 0x109) >> 1 | *(byte *)(param_1 + 0x109)) & 1) == 0) {
        *(undefined4 *)(iVar2 + 0xac) = 6;
      }
      bVar1 = *(byte *)(param_1 + 0x109);
      if ((((byte)(bVar1 >> 1 | bVar1) >> 5 | *(byte *)(param_1 + 0x10a)) & 1) == 0 &&
          -1 < (char)bVar1) {
        *(undefined4 *)(iVar2 + 0xb0) = 6;
      }
      break;
    case 0x10:
    case 0x26:
      *(undefined4 *)(iVar2 + 0xac) = 4;
      break;
    case 0x38:
      *(undefined4 *)(iVar2 + 0xb0) = 8;
      break;
    case 0x3b:
      *(undefined4 *)(iVar2 + 0xac) = 9;
      break;
    case 0x3c:
      *(undefined4 *)(iVar2 + 0xb0) = 10;
    }
    bVar1 = *(byte *)(param_1 + 0x109);
    if (((bVar1 & 2) != 0) && ((bVar1 & 8) == 0)) {
      *(uint *)(iVar2 + 0xac) = ((byte)~bVar1 & 1) * 2 | 5;
    }
    if (*(int *)(param_1 + 0xfc) == 1) {
      *(undefined4 *)(iVar2 + 0xa8) = *(undefined4 *)(iVar2 + 0xac);
      return;
    }
    if (*(int *)(param_1 + 0xfc) == 2) {
      *(undefined4 *)(iVar2 + 0xa8) = *(undefined4 *)(iVar2 + 0xb0);
    }
  }
  return;
}



// --- FUN_00667a30 @ 00667a30 (312 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00667a30(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    return;
  }
  iVar1 = *(int *)(param_2 + 0xa4);
  if ((((iVar1 < 7) || (0xc < iVar1)) && ((iVar1 < 0x36 || (0x37 < iVar1)))) && (1 < iVar1 - 0x3bU))
  {
    return;
  }
  local_14 = _DAT_00c4a120;
  local_10 = _DAT_00c4a120;
  local_c = _DAT_00c4a120;
  local_8 = _DAT_00c60430;
  switch(*(undefined4 *)(param_2 + 0x14c)) {
  case 1:
    local_24 = 0x3f800000;
    local_20 = _DAT_00c60328;
    local_1c = 0;
    local_8 = _DAT_00c8bde8;
    break;
  case 2:
    local_14 = DAT_00d38394;
    local_10 = DAT_00d38398;
    local_c = DAT_00d3839c;
    local_8 = DAT_00d383a0;
    goto switchD_00667a91_default;
  case 3:
    local_24 = _DAT_00c916e0;
    local_20 = _DAT_00c8bde8;
    local_1c = _DAT_00c916dc;
    local_8 = _DAT_00c6044c;
    break;
  case 4:
    local_24 = 0x3f800000;
    local_20 = 0;
    local_1c = 0;
    local_8 = _DAT_00c8bde8;
    break;
  case 5:
    local_24 = 0;
    local_20 = 0;
    local_1c = 0x3f800000;
    local_8 = _DAT_00c468a4;
    break;
  case 6:
    local_24 = 0;
    local_20 = 0x3f800000;
    local_1c = 0;
    local_8 = _DAT_00c8bdf0;
    break;
  default:
    goto switchD_00667a91_default;
  }
  local_14 = local_24;
  local_10 = local_20;
  local_c = local_1c;
switchD_00667a91_default:
  piVar2 = (int *)FUN_00678d50();
  (**(code **)(*piVar2 + 0xc))(param_1,&local_14);
  return;
}



// --- FUN_00667b80 @ 00667b80 (575 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00667b80(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  undefined1 local_78 [52];
  float local_44 [9];
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((((param_2 != 7) && (param_2 != 9)) && (param_2 != 0x36)) && (param_2 != 0xb)) {
    pfVar7 = DAT_00d765c0 + 6;
    if (param_2 == 0x10) {
      local_14 = 0x3f800000;
      FUN_00463280(_DAT_00c4a2a8,_DAT_00c916d0,0);
      local_10 = _DAT_00c916f8;
      local_c = (float)_DAT_00c916f4;
      local_20 = _DAT_00c916f8;
      local_8 = (float)_DAT_00c916f0;
      local_1c = _DAT_00c916f4;
      local_18 = _DAT_00c916f0;
    }
    else if (param_2 == 10) {
      local_14 = 0x3f800000;
      FUN_00463280(_DAT_00c916ec,0,0);
      local_10 = _DAT_00c8bde8;
      local_c = 0.0;
      local_20 = _DAT_00c8bde8;
      local_8 = (float)_DAT_00c916ec;
      local_1c = 0;
      local_18 = _DAT_00c916ec;
    }
    else {
      if ((param_2 != 0x11) && (param_2 != 0x29)) {
        fVar1 = DAT_00d765c0[7];
        fVar2 = DAT_00d765c0[10];
        pfVar8 = local_44;
        for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pfVar8 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          pfVar8 = pfVar8 + 1;
        }
        local_c = fVar2 * _DAT_00c916e8;
        local_8 = _DAT_00c916e8 * DAT_00d765c0[0xd];
        local_10 = fVar1 * _DAT_00c916e8;
        FUN_0041fa20(&local_10);
        FUN_006677d0(local_44);
        return;
      }
      local_14 = 0x3f800000;
      local_10 = 0.0;
      local_c = (float)_DAT_00c55ac4;
      local_8 = (float)_DAT_00c4a120;
      local_20 = 0.0;
      local_1c = _DAT_00c55ac4;
      local_18 = _DAT_00c4a120;
      FUN_004624d0(_DAT_00c916e4);
    }
    uVar5 = FUN_00469860(local_78,pfVar7);
    FUN_006677d0(uVar5);
    return;
  }
  if (param_3 == *(int *)(param_1 + 0xe8)) {
    param_3 = *(int *)(param_1 + 0xf8);
  }
  else if (param_3 == *(int *)(param_1 + 0xec)) {
    param_3 = *(int *)(param_1 + 0xf4);
  }
  pfVar7 = DAT_00d765c0;
  if (param_3 != *(int *)(param_1 + 0xf4)) {
    pfVar7 = DAT_00d765c0 + 3;
  }
  if (param_2 != 9) {
    fVar3 = *(float *)(param_3 + 0x40) * _DAT_00c46f4c;
    fVar4 = _DAT_00c46f4c * *(float *)(param_3 + 0x4c);
    fVar1 = pfVar7[1];
    fVar2 = pfVar7[2];
    *(float *)(param_3 + 0x54) = *pfVar7 + *(float *)(param_3 + 0x34) * _DAT_00c46f4c;
    *(float *)(param_3 + 0x58) = fVar3 + fVar1;
    *(float *)(param_3 + 0x5c) = fVar4 + fVar2;
    return;
  }
  *(float *)(param_3 + 0x54) = *pfVar7;
  *(float *)(param_3 + 0x58) = pfVar7[1];
  *(float *)(param_3 + 0x5c) = pfVar7[2];
  return;
}



// --- FUN_00667de0 @ 00667de0 (172 bytes) ---

void __thiscall FUN_00667de0(int param_1,char param_2)

{
  ushort *puVar1;
  bool bVar2;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    bVar2 = param_2 != '\0';
    if (bVar2) {
      puVar1 = (ushort *)(*(int *)(param_1 + 0xe8) + 0xac);
      *puVar1 = *puVar1 & 0xfffe;
    }
    else {
      puVar1 = (ushort *)(*(int *)(param_1 + 0xe8) + 0xac);
      *puVar1 = *puVar1 | 1;
    }
    if (bVar2) {
      puVar1 = (ushort *)(*(int *)(param_1 + 0xec) + 0xac);
      *puVar1 = *puVar1 & 0xfffe;
    }
    else {
      puVar1 = (ushort *)(*(int *)(param_1 + 0xec) + 0xac);
      *puVar1 = *puVar1 | 1;
    }
    if (bVar2) {
      puVar1 = (ushort *)(*(int *)(param_1 + 0xf0) + 0xac);
      *puVar1 = *puVar1 & 0xfffe;
    }
    else {
      puVar1 = (ushort *)(*(int *)(param_1 + 0xf0) + 0xac);
      *puVar1 = *puVar1 | 1;
    }
    if (bVar2) {
      puVar1 = (ushort *)(*(int *)(param_1 + 0xf4) + 0xac);
      *puVar1 = *puVar1 & 0xfffe;
    }
    else {
      puVar1 = (ushort *)(*(int *)(param_1 + 0xf4) + 0xac);
      *puVar1 = *puVar1 | 1;
    }
    if (!bVar2) {
      puVar1 = (ushort *)(*(int *)(param_1 + 0xf8) + 0xac);
      *puVar1 = *puVar1 | 1;
      return;
    }
    puVar1 = (ushort *)(*(int *)(param_1 + 0xf8) + 0xac);
    *puVar1 = *puVar1 & 0xfffe;
  }
  return;
}



// --- FUN_00667e90 @ 00667e90 (39 bytes) ---

uint FUN_00667e90(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00d3d804;
  do {
    if (*piVar1 == param_1) {
      return CONCAT31((int3)((uint)piVar1 >> 8),1);
    }
    piVar1 = piVar1 + 1;
  } while ((int)piVar1 < 0xd3d824);
  return (uint)piVar1 & 0xffffff00;
}



// --- FUN_00667ec0 @ 00667ec0 (81 bytes) ---

undefined4 FUN_00667ec0(undefined4 param_1)

{
  switch(param_1) {
  case 7:
  case 9:
  case 0xb:
  case 0x24:
  case 0x36:
    return 0;
  case 8:
  case 10:
  case 0xc:
  case 0x16:
  case 0x25:
  case 0x37:
    return 1;
  case 0xd:
  case 0x27:
    return 2;
  case 0xe:
  case 0x28:
    return 3;
  default:
    return 6;
  case 0x10:
  case 0x26:
    return 4;
  case 0x38:
    return 8;
  case 0x3c:
    return 10;
  }
}



// --- FUN_00667f70 @ 00667f70 (43 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00667f70(int param_1,char param_2)

{
  if (param_2 != '\0') {
    *(undefined4 *)(param_1 + 0x124) = 0;
    return;
  }
  *(float *)(param_1 + 0x124) = _DAT_00d71370 + _DAT_00c82ec4;
  return;
}



// --- FUN_00667fa0 @ 00667fa0 (283 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00667fa0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d765c0 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_00401370(0x4c);
    local_8 = _DAT_00c8e51c;
    local_10 = _DAT_00c8baa4;
    iVar5 = *(int *)(param_1 + 0xf4);
    local_c = _DAT_00c91718;
    DAT_00d765c0 = puVar4;
    *puVar4 = *(undefined4 *)(iVar5 + 0x54);
    local_1c = _DAT_00c91714;
    puVar4[1] = *(undefined4 *)(iVar5 + 0x58);
    local_18 = _DAT_00c4a120;
    puVar4[2] = *(undefined4 *)(iVar5 + 0x5c);
    puVar4 = DAT_00d765c0;
    local_24 = _DAT_00c91708;
    iVar5 = *(int *)(param_1 + 0xf8);
    local_14 = _DAT_00c91710;
    local_28 = _DAT_00c9170c;
    DAT_00d765c0[3] = *(undefined4 *)(iVar5 + 0x54);
    local_20 = _DAT_00c91704;
    puVar4[4] = *(undefined4 *)(iVar5 + 0x58);
    puVar4[5] = *(undefined4 *)(iVar5 + 0x5c);
    puVar4 = (undefined4 *)FUN_004627a0(&local_28,&local_1c,&local_10);
    uVar2 = _DAT_00c91700;
    puVar6 = DAT_00d765c0 + 6;
    for (iVar5 = 9; puVar3 = DAT_00d765c0, uVar1 = _DAT_00c916fc, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    DAT_00d765c0[0xf] = uVar2;
    puVar3[0x10] = uVar1;
    puVar3[0x11] = 0;
    DAT_00d765c0[0x12] = 0x3f800000;
  }
  return;
}



// --- FUN_006680c0 @ 006680c0 (98 bytes) ---

void __thiscall FUN_006680c0(int param_1,float param_2,float param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_30 [44];
  
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar2 = param_1 + 0x14;
    if (*(int **)(param_1 + 0x14) != (int *)0x0) {
      for (puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x14) + 8))();
          puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[1]) {
        if (puVar1 == &DAT_00d6fb84) {
          return;
        }
      }
    }
    FUN_00670a30(local_30);
    param_2 = param_2 / param_3;
    puVar3 = local_30;
    FUN_005f33b0(iVar2,puVar3,param_2);
    FUN_00619c80(iVar2,puVar3,param_2);
  }
  return;
}



// --- FUN_00668130 @ 00668130 (274 bytes) ---

void __thiscall FUN_00668130(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  byte bVar3;
  undefined *puVar4;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    for (puVar4 = (undefined *)(**(code **)*puVar1)(); puVar4 != (undefined *)0x0;
        puVar4 = *(undefined **)(puVar4 + 4)) {
      if (puVar4 == &DAT_00d765c8) {
        bVar3 = 1;
        goto LAB_00668160;
      }
    }
    bVar3 = 0;
LAB_00668160:
    if ((-(uint)bVar3 & (uint)puVar1) != 0) {
      if (param_2 < 0x322) {
        if (param_2 == 0x321) {
switchD_006681ce_caseD_324:
          FUN_006709d0(0x28,0);
          return;
        }
        if (param_2 < 0x1fe) {
          if (0x1fa < param_2) {
            FUN_006709d0(0xc,0);
            return;
          }
          if ((200 < param_2) && (param_2 < 0xcb)) goto switchD_006681ce_caseD_326;
        }
      }
      else {
        switch(param_2) {
        case 0x322:
          FUN_006709d0(0x29,0);
          return;
        case 0x323:
          FUN_006709d0(0x2a,0);
          return;
        case 0x324:
        case 0x329:
          goto switchD_006681ce_caseD_324;
        case 0x325:
        case 0x327:
          FUN_006709d0(0x2b,0);
          return;
        case 0x326:
switchD_006681ce_caseD_326:
          FUN_006709d0(0x2c,0);
          return;
        case 0x328:
          FUN_006709d0(0x2d,0);
          return;
        }
      }
      uVar2 = *(uint *)(*(int *)(*(int *)(param_1 + 0xc) + 4) + 0x1c);
      if ((uVar2 < 0x321) || (0x329 < uVar2)) {
        FUN_006709e0();
      }
    }
  }
  return;
}



// --- FUN_00668270 @ 00668270 (66 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00668270(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x14) != 0) && ((param_2 == 1 || (param_2 == 2)))) {
    FUN_0062eaf0(0x3f800000,0);
    FUN_006680c0(_DAT_00c9171c,_DAT_00c9171c);
  }
  return;
}



// --- FUN_006682c0 @ 006682c0 (90 bytes) ---

void __fastcall FUN_006682c0(int param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined *puVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    for (puVar3 = (undefined *)(**(code **)*puVar1)(); puVar3 != (undefined *)0x0;
        puVar3 = *(undefined **)(puVar3 + 4)) {
      if (puVar3 == &DAT_00d765c8) {
        bVar2 = 1;
        goto LAB_006682e7;
      }
    }
    bVar2 = 0;
LAB_006682e7:
    if ((-(uint)bVar2 & (uint)puVar1) != 0) {
      FUN_006709e0();
    }
  }
  FUN_0067b200();
  FUN_0067b060();
  *(undefined4 *)(param_1 + 0xc4) = 0;
  FUN_0068df90();
  return;
}



// --- FUN_00668320 @ 00668320 (139 bytes) ---

undefined8 __thiscall FUN_00668320(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  iVar4 = FUN_00455150(&DAT_00c4f132);
  if (param_2 < 5) {
    if ((*(int *)(param_1 + 0x114) == 0) ||
       ((uint)(*(int *)(param_1 + 0x118) - *(int *)(param_1 + 0x114) >> 2) <= param_2)) {
      FUN_004dd294();
    }
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x114) + param_2 * 4);
  }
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
      param_2 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return CONCAT44(param_2,uVar5);
}



// --- FUN_006683b0 @ 006683b0 (82 bytes) ---

uint __fastcall FUN_006683b0(int param_1)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0x114);
    if ((iVar1 == 0) || (in_EAX = *(int *)(param_1 + 0x118) - iVar1 >> 2, in_EAX <= uVar2)) {
      return in_EAX & 0xffffff00;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x118) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    in_EAX = *(uint *)(param_1 + 0x114);
    if (*(int *)(in_EAX + uVar2 * 4) != 0) break;
    uVar2 = uVar2 + 1;
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}



// --- FUN_00668410 @ 00668410 (129 bytes) ---

void FUN_00668410(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  longlong lVar4;
  
  bVar1 = (**(code **)(*param_1 + 4))();
  if ((bVar1 & 7) == 7) {
    uVar3 = 6;
    uVar2 = 6;
    if (param_2 != 0) {
      uVar3 = FUN_00667ec0(*(undefined4 *)(param_2 + 0xa4));
      uVar2 = extraout_ECX;
    }
    lVar4 = CONCAT44(uVar3,uVar2);
    if (param_3 != 0) {
      lVar4 = FUN_00667ec0(*(undefined4 *)(param_3 + 0xa4));
    }
    uVar2 = (undefined4)lVar4;
    if (lVar4 == 0) {
      uVar2 = 5;
    }
    *(undefined4 *)(param_1[7] + 0xac) = uVar2;
    if (param_1[0x3f] == 1) {
      *(undefined4 *)(param_1[7] + 0xa8) = *(undefined4 *)(param_1[7] + 0xac);
    }
  }
  return;
}



// --- FUN_006684a0 @ 006684a0 (338 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006684a0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc8e8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_14 = FUN_00455150("LODGroup01");
  uVar7 = 0;
  local_8 = 0;
  piVar5 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0xc) + 8) + 0x5c))(&local_14);
  if (piVar5 != (int *)0x0) {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6ffd0) {
        bVar3 = 1;
        goto LAB_00668514;
      }
    }
    bVar3 = 0;
LAB_00668514:
    uVar7 = -(uint)bVar3 & (uint)piVar5;
  }
  iVar4 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar2 = *(undefined2 *)(local_14 + -2);
    piVar5 = (int *)(local_14 + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if ((uVar7 != 0) && (piVar5 = *(int **)(uVar7 + 0x100), piVar5 != (int *)0x0)) {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6ff74) {
        bVar3 = 1;
        goto LAB_00668590;
      }
    }
    bVar3 = 0;
LAB_00668590:
    uVar7 = -(uint)bVar3 & (uint)piVar5;
    if (uVar7 != 0) {
      if (*(uint *)(uVar7 + 0x20) < 2) {
        FUN_0047e0a0(2);
      }
      *(undefined4 *)(*(int *)(uVar7 + 0x24) + 0x10) = 0;
      *(undefined4 *)(*(int *)(uVar7 + 0x24) + 0x14) = param_2;
      if (*(int *)(uVar7 + 0x20) == 0) {
        FUN_0047e0a0(1);
      }
      **(undefined4 **)(uVar7 + 0x24) = param_2;
      *(undefined4 *)(*(int *)(uVar7 + 0x24) + 4) = _DAT_00c4d7f8;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00668600 @ 00668600 (470 bytes) ---

void __thiscall FUN_00668600(int *param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  (**(code **)(*param_1 + 0x74))(7);
  (**(code **)(*param_1 + 0x74))(8);
  if ((*(int *)(param_2 + 4) == 0) ||
     ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 1) < 9)) {
    FUN_004dd294();
  }
  iVar8 = *(int *)(param_2 + 4);
  sVar1 = *(short *)(iVar8 + 0x10);
  if ((iVar8 == 0) || ((uint)(*(int *)(param_2 + 8) - iVar8 >> 1) < 8)) {
    FUN_004dd294();
  }
  sVar2 = *(short *)(*(int *)(param_2 + 4) + 0xe);
  iVar8 = *(int *)(param_3 + 4);
  sVar3 = 0;
  sVar4 = 0;
  if ((iVar8 == 0) || ((uint)(*(int *)(param_3 + 8) - iVar8 >> 1) < 9)) {
LAB_006686b0:
    sVar5 = sVar1;
  }
  else {
    sVar3 = *(short *)(iVar8 + 0x10);
    if ((iVar8 == 0) || ((uint)(*(int *)(param_3 + 8) - iVar8 >> 1) < 8)) {
      FUN_004dd294();
    }
    sVar4 = *(short *)(*(int *)(param_3 + 4) + 0xe);
    sVar5 = sVar3;
    if (sVar3 == 0) goto LAB_006686b0;
  }
  sVar7 = sVar2;
  if (sVar4 != 0) {
    sVar7 = sVar4;
  }
  if (((sVar7 == 0) || (iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x18))(sVar7), iVar8 == 0)) ||
     (iVar6 = *(int *)(iVar8 + 0xa8),
     (**(code **)(*param_1 + 0x70))(*(undefined4 *)(iVar8 + 0x20),7,iVar8,0,0), iVar6 != 9)) {
    if ((sVar5 == 0) || (iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x18))(sVar5), iVar8 == 0))
    goto LAB_00668778;
    pcVar9 = *(code **)(*param_1 + 0x70);
    uVar10 = *(undefined4 *)(iVar8 + 0x20);
  }
  else {
    if (((sVar5 == 0) || (sVar7 == sVar4)) ||
       (iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x18))(sVar5), iVar8 == 0)) goto LAB_00668778;
    (**(code **)(*param_1 + 0x74))(7);
    uVar10 = *(undefined4 *)(iVar8 + 0x20);
    pcVar9 = *(code **)(*param_1 + 0x70);
  }
  (*pcVar9)(uVar10,8,iVar8,0,0);
LAB_00668778:
  if ((sVar5 == sVar3) || (sVar7 == sVar4)) {
    uVar10 = 0;
    uVar11 = 0;
    if (sVar1 != 0) {
      uVar10 = (**(code **)(*DAT_00d7c4e4 + 0x18))(sVar1);
    }
    if (sVar2 != 0) {
      uVar11 = (**(code **)(*DAT_00d7c4e4 + 0x18))(sVar7);
    }
    FUN_00668410(param_1,uVar10,uVar11);
  }
  return;
}



// --- FUN_006687e0 @ 006687e0 (893 bytes) ---

void __fastcall FUN_006687e0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc91a;
  local_10 = ExceptionList;
  piVar7 = *(int **)(*(int *)(param_1 + 0xc) + 8);
  ExceptionList = &local_10;
  local_14 = param_1;
  local_18 = FUN_00455150(&DAT_00c8e318);
  local_8 = 0;
  piVar5 = (int *)(**(code **)(*piVar7 + 0x5c))(&local_18);
  if (piVar5 != (int *)0x0) {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9ac) {
        bVar3 = 1;
        goto LAB_00668854;
      }
    }
    bVar3 = 0;
LAB_00668854:
    piVar5 = (int *)(-(uint)bVar3 & (uint)piVar5);
  }
  iVar4 = local_18;
  *(int **)(param_1 + 0xe8) = piVar5;
  local_8 = 0xffffffff;
  if (local_18 != 0) {
    uVar2 = *(undefined2 *)(local_18 + -2);
    piVar5 = (int *)(local_18 + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    param_1 = local_14;
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
      param_1 = local_14;
    }
  }
  local_18 = FUN_00455150(&DAT_00c8e2fc);
  local_8 = 1;
  piVar5 = (int *)(**(code **)(*piVar7 + 0x5c))(&local_18);
  if (piVar5 == (int *)0x0) {
    uVar8 = 0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9ac) {
        bVar3 = 1;
        goto LAB_00668904;
      }
    }
    bVar3 = 0;
LAB_00668904:
    uVar8 = -(uint)bVar3 & (uint)piVar5;
  }
  iVar4 = local_18;
  *(uint *)(param_1 + 0xec) = uVar8;
  local_8 = 0xffffffff;
  if (local_18 != 0) {
    uVar2 = *(undefined2 *)(local_18 + -2);
    piVar5 = (int *)(local_18 + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_18 = FUN_00455150(&DAT_00c91734);
  local_8 = 2;
  piVar5 = (int *)(**(code **)(*piVar7 + 0x5c))(&local_18);
  if (piVar5 == (int *)0x0) {
    uVar8 = 0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9ac) {
        bVar3 = 1;
        goto LAB_006689a4;
      }
    }
    bVar3 = 0;
LAB_006689a4:
    uVar8 = -(uint)bVar3 & (uint)piVar5;
  }
  iVar4 = local_18;
  *(uint *)(local_14 + 0xf0) = uVar8;
  local_8 = 0xffffffff;
  if (local_18 != 0) {
    uVar2 = *(undefined2 *)(local_18 + -2);
    piVar5 = (int *)(local_18 + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_18 = FUN_00455150(&DAT_00c91730);
  local_8 = 3;
  piVar5 = (int *)(**(code **)(*piVar7 + 0x5c))(&local_18);
  if (piVar5 == (int *)0x0) {
    uVar8 = 0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9ac) {
        bVar3 = 1;
        goto LAB_00668a54;
      }
    }
    bVar3 = 0;
LAB_00668a54:
    uVar8 = -(uint)bVar3 & (uint)piVar5;
  }
  iVar4 = local_18;
  *(uint *)(local_14 + 0xf8) = uVar8;
  local_8 = 0xffffffff;
  if (local_18 != 0) {
    uVar2 = *(undefined2 *)(local_18 + -2);
    piVar5 = (int *)(local_18 + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_1c = FUN_00455150(&DAT_00c9172c);
  local_8 = 4;
  piVar7 = (int *)(**(code **)(*piVar7 + 0x5c))(&local_1c);
  if (piVar7 == (int *)0x0) {
    uVar8 = 0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9ac) {
        bVar3 = 1;
        goto LAB_00668af6;
      }
    }
    bVar3 = 0;
LAB_00668af6:
    uVar8 = -(uint)bVar3 & (uint)piVar7;
  }
  iVar4 = local_1c;
  *(uint *)(local_14 + 0xf4) = uVar8;
  local_8 = 0xffffffff;
  if (local_1c != 0) {
    uVar2 = *(undefined2 *)(local_1c + -2);
    piVar7 = (int *)(local_1c + -8);
    LOCK();
    iVar1 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (DAT_00d765c0 == 0) {
    FUN_00667fa0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00668b70 @ 00668b70 (86 bytes) ---

void __thiscall FUN_00668b70(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar1 = FUN_00624320();
  if (cVar1 == '\0') {
    FUN_006b5830(*(undefined1 *)(*(int *)(param_1 + 8) + 0x118),param_2);
  }
  return;
}



// --- FUN_00668bd0 @ 00668bd0 (73 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00668bd0(int param_1)

{
  FUN_006b5690();
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0062eaf0(0x3f800000,0);
    FUN_006680c0(_DAT_00c9171c,_DAT_00c9171c);
  }
  return;
}



// --- FUN_00668c20 @ 00668c20 (609 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00668c20(int *param_1,short param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 uVar8;
  
  if ((ushort)(param_2 - 7U) < 4) {
    (**(code **)(*param_1 + 0x6c))(0,(int)param_2,0);
    param_1[0xa4] = 0;
    goto LAB_00668e64;
  }
  if (9 < (ushort)(param_2 - 1U)) goto LAB_00668e64;
  iVar3 = (int)param_2;
  if (iVar3 == 1) {
    piVar4 = (int *)FUN_0060f2f0(0);
    if (*piVar4 != 0) {
      if (DAT_00d758e4 == 0) {
        FUN_0061b6d0();
      }
      puVar5 = (undefined4 *)FUN_0060f2f0(0);
      FUN_0061bab0(*puVar5);
      uVar8 = 0;
      goto LAB_00668d35;
    }
  }
  else if (iVar3 == 4) {
    piVar4 = (int *)FUN_0060f2f0(1);
    if (*piVar4 != 0) {
      if (DAT_00d758e4 == 0) {
        FUN_0061b6d0();
      }
      puVar5 = (undefined4 *)FUN_0060f2f0(1);
      FUN_0061bab0(*puVar5);
      uVar8 = 1;
      goto LAB_00668d35;
    }
  }
  else if ((iVar3 == 6) && (piVar4 = (int *)FUN_0060f2f0(2), *piVar4 != 0)) {
    if (DAT_00d758e4 == 0) {
      FUN_0061b6d0();
    }
    puVar5 = (undefined4 *)FUN_0060f2f0(2);
    FUN_0061bab0(*puVar5);
    uVar8 = 2;
LAB_00668d35:
    puVar5 = (undefined4 *)FUN_0060f2f0(uVar8);
    *puVar5 = 0;
  }
  puVar5 = (undefined4 *)param_1[3];
  iVar7 = iVar3 + -1;
  if (puVar5 != (undefined4 *)0x0) {
    for (puVar6 = (undefined *)(**(code **)*puVar5)(); puVar6 != (undefined *)0x0;
        puVar6 = *(undefined **)(puVar6 + 4)) {
      if (puVar6 == &DAT_00d765c8) {
        bVar1 = 1;
        goto LAB_00668d70;
      }
    }
    bVar1 = 0;
LAB_00668d70:
    if ((-(uint)bVar1 & (uint)puVar5) != 0) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603a70();
      cVar2 = FUN_00624320();
      if (cVar2 != '\0') {
        if (iVar3 == 1) {
          return;
        }
        if (iVar7 == 1) {
          return;
        }
        if (iVar7 == 2) {
          return;
        }
        if (iVar7 == 4) {
          return;
        }
        if (iVar7 == 5) {
          return;
        }
      }
      if (iVar3 == 1) {
        FUN_00670a40(0);
      }
      else if (iVar7 < 5) {
        uVar8 = FUN_004fea80("A%c0999",iVar3 + 0x30);
        puVar5 = (undefined4 *)FUN_005f93d0(uVar8);
        (**(code **)(*param_1 + 0x70))(*puVar5,0,0,0,0);
      }
      else {
        *(byte *)(param_1 + 0x42) = *(byte *)(param_1 + 0x42) & 0xfe;
        FUN_00670a40(5);
        FUN_00670d40(5,0);
        uVar8 = 5;
        FUN_00667820(5);
        FUN_006b5460(uVar8);
      }
      FUN_006b5820();
      FUN_00668270(iVar3);
    }
  }
LAB_00668e64:
  (**(code **)(*(int *)param_1[3] + 0x10))(_DAT_00d7136c);
  return;
}



// --- FUN_00668e90 @ 00668e90 (287 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00668e90(int *param_1,int param_2,byte param_3)

{
  byte bVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  byte bVar5;
  
  if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
    for (puVar3 = (undefined *)(*(code *)**(undefined4 **)param_1[3])();
        (puVar3 != (undefined *)0x0 && (puVar3 != &DAT_00d765c8));
        puVar3 = *(undefined **)(puVar3 + 4)) {
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar2 = FUN_00624320();
  if (cVar2 != '\0') {
    param_3 = 1;
  }
  if (param_2 == 0) {
    FUN_00670d40(0,param_3);
    if (param_1[5] != 0) {
      FUN_006680c0(_DAT_00c60448,_DAT_00c60448);
    }
    *(byte *)(param_1 + 0x42) =
         *(byte *)(param_1 + 0x42) ^ ((param_3 == 0) * '\x04' ^ *(byte *)(param_1 + 0x42)) & 4;
    return;
  }
  if (param_2 == 5) {
    bVar1 = *(byte *)(param_1 + 0x42);
    bVar5 = bVar1 & param_3 & 1;
    iVar4 = (**(code **)(*param_1 + 4))();
    if (iVar4 == 0xf) {
      iVar4 = FUN_0060aa80();
      bVar5 = bVar1 & param_3 & 1 & *(byte *)(iVar4 + 0xd3) >> 1 & 1;
    }
    FUN_00670d40(5,bVar5);
    *(byte *)(param_1 + 0x42) =
         *(byte *)(param_1 + 0x42) ^ ((param_3 == 0) * '\x02' ^ *(byte *)(param_1 + 0x42)) & 2;
  }
  return;
}



// --- FUN_00668fb0 @ 00668fb0 (145 bytes) ---

void __thiscall FUN_00668fb0(int param_1,char param_2,char param_3)

{
  byte bVar1;
  int iVar2;
  
  if (param_2 != '\0') {
    FUN_005f9470();
    FUN_005f9470();
  }
  if ((param_3 != '\0') && (iVar2 = *(int *)(param_1 + 0x104), iVar2 != 0)) {
    bVar1 = *(byte *)(param_1 + 0x109);
    if ((bVar1 & 0x40) != 0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 0x18))(*(undefined4 *)(param_1 + 0xe8),iVar2,1,0);
      return;
    }
    if ((((bVar1 & 0x20) != 0) || ((char)bVar1 < '\0')) || ((*(byte *)(param_1 + 0x10a) & 1) != 0))
    {
      (**(code **)(**(int **)(param_1 + 0xc) + 0x18))(*(undefined4 *)(param_1 + 0xec),iVar2,1,0);
    }
  }
  return;
}



// --- FUN_00669050 @ 00669050 (47 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00669050(int param_1)

{
  if ((*(int *)(*(int *)(param_1 + 8) + 0x11c) == 0) && (*(int *)(param_1 + 0x14) == 0)) {
    FUN_006680c0(_DAT_00c9171c,_DAT_00c9171c);
  }
  return *(undefined4 *)(param_1 + 0x14);
}



// --- FUN_00669080 @ 00669080 (75 bytes) ---

void FUN_00669080(int param_1,short param_2,short param_3,short param_4,short param_5)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    FUN_006709d0((int)param_2,0);
    FUN_00670a00((int)param_3);
    uVar1 = FUN_005f93f0((int)param_4);
    FUN_00670a10(uVar1);
    FUN_006709f0((int)param_5);
  }
  return;
}



// --- FUN_006690d0 @ 006690d0 (256 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006690d0(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  pcVar1 = *(code **)(*param_1 + 0x60);
  *(undefined1 *)(param_1 + 0x40) = 0;
  cVar2 = (*pcVar1)();
  if (cVar2 != '\0') {
    local_14 = 0x3f800000;
    local_10 = 0;
    local_c = 0;
    local_8 = 0x3f800000;
    FUN_00633870(3,&local_14);
    return;
  }
  iVar3 = param_1[1];
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70(iVar3);
  cVar2 = FUN_00625090(iVar3);
  if (cVar2 != '\0') {
    local_14 = _DAT_00c9173c;
    local_10 = _DAT_00c8e290;
    local_c = _DAT_00c91738;
    local_8 = 0x3f800000;
    FUN_00633870(3,&local_14);
    *(undefined1 *)(param_1 + 0x40) = 1;
    return;
  }
  iVar3 = param_1[1];
  FUN_00604210(iVar3);
  cVar2 = FUN_0067e9a0(iVar3);
  if (cVar2 != '\0') {
    local_14 = 0;
    local_10 = _DAT_00c8e284;
    local_c = 0;
    local_8 = 0x3f800000;
    FUN_00633870(3,&local_14);
    return;
  }
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_c = 0x3f800000;
  local_8 = 0x3f800000;
  FUN_00633870(3,&local_14);
  return;
}



// --- FUN_006691d0 @ 006691d0 (81 bytes) ---

void __fastcall FUN_006691d0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_005f9470();
    FUN_005f9470();
    iVar1 = 3;
    do {
      FUN_005f9470();
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}



// --- FUN_00669230 @ 00669230 (520 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00669230(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc92c;
  local_10 = ExceptionList;
  if (*(int *)(*(int *)(param_1 + 8) + 0x11c) == 0) {
    iVar2 = param_2;
    if (param_2 == 3) {
      iVar2 = *(int *)(param_1 + 0xfc);
      do {
        while( true ) {
          while( true ) {
            iVar2 = iVar2 + 1;
            if (2 < iVar2) {
              iVar2 = 0;
              goto LAB_006692c0;
            }
            if (iVar2 != 1) break;
            if (((*(byte *)(param_1 + 0x109) >> 1 | *(byte *)(param_1 + 0x109)) & 1) != 0)
            goto LAB_006692c0;
          }
          if (iVar2 != 2) break;
          bVar1 = *(byte *)(param_1 + 0x109);
          if ((~((byte)((byte)(bVar1 >> 1 | bVar1) >> 1 | bVar1) >> 5 | *(byte *)(param_1 + 0x10a))
              & 1) == 0) goto LAB_006692c0;
        }
      } while (iVar2 != 0);
    }
LAB_006692c0:
    if (iVar2 != *(int *)(param_1 + 0xfc)) {
      ExceptionList = &local_10;
      if (*(int *)(param_1 + 0xfc) == 2) {
        ExceptionList = &local_10;
        FUN_005f9470();
        FUN_005f9470();
      }
      if (*(int *)(param_1 + 0xfc) + iVar2 != 2) {
        if ((*(byte *)(param_1 + 0x109) & 8) == 0) {
          FUN_009f3be0(*(undefined4 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0xf8));
        }
        else {
          param_2 = FUN_00455150(&DAT_00c91740);
          uVar4 = *(undefined4 *)(param_1 + 0xf0);
          local_8 = 0;
          uVar3 = FUN_00670f70(&param_2);
          FUN_009f3be0(uVar3,uVar4);
          local_8 = 0xffffffff;
          FUN_00401710();
        }
        FUN_009f3be0(*(undefined4 *)(param_1 + 0xec),
                     *(undefined4 *)
                      (param_1 + 0xf0 + (~(uint)(*(byte *)(param_1 + 0x109) >> 2) & 1) * 4));
      }
      if (iVar2 == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xa8) = 6;
        *(undefined4 *)(param_1 + 0xfc) = 0;
      }
      else if (iVar2 == 1) {
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xa8) =
             *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xac);
        *(undefined4 *)(param_1 + 0xfc) = 1;
      }
      else if (iVar2 == 2) {
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xa8) =
             *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xb0);
        *(undefined4 *)(param_1 + 0xfc) = 2;
        FUN_00668fb0(0,1);
      }
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x6c))();
      FUN_0045b550(_DAT_00d7136c,1);
      (**(code **)(**(int **)(*(int *)(param_1 + 0xc) + 8) + 0x4c))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00669440 @ 00669440 (127 bytes) ---

void __thiscall FUN_00669440(int param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00679670(param_2,param_3,0,0);
  *(short *)(param_1 + 0x278) = (short)param_2;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x30))(param_2 & 0xffff);
  if (iVar2 != 0) {
    if (*(char *)(iVar2 + 0x70) == '\0') {
      uVar3 = 0;
    }
    else {
      cVar1 = FUN_00b3bc40();
      if (cVar1 == '\0') {
        uVar3 = 1;
      }
      else {
        uVar3 = 2;
      }
    }
    FUN_00669230(uVar3);
    *(undefined1 *)(param_1 + 0x10b) = 1;
    FUN_00632770(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc0),0);
  }
  return;
}




// === GrandFantasia.exe FULL DECOMPILE batch_0554.c (funcs 22121..22160 / 52225) ===

// --- FUN_00a0bfd0 @ 00a0bfd0 (200 bytes) ---

void __thiscall FUN_00a0bfd0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined *puVar5;
  bool bVar6;
  undefined4 local_1c;
  undefined1 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1e32e;
  local_10 = ExceptionList;
  if (*(char *)(param_1 + 0x18a) != '\0') {
    local_14 = 0;
    local_1c = param_2;
    local_8 = 0;
    if (*(int **)(DAT_00d6fcd8 + 0x18) == (int *)0x0) {
      bVar6 = false;
      ExceptionList = &local_10;
    }
    else {
      ExceptionList = &local_10;
      puVar5 = (undefined *)(**(code **)(**(int **)(DAT_00d6fcd8 + 0x18) + 8))();
      bVar6 = puVar5 == &DAT_00d6fe0c;
    }
    local_18 = !bVar6;
    FUN_00a0cb20(param_2,&local_1c);
    iVar4 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      uVar3 = *(undefined2 *)(local_14 + -2);
      piVar1 = (int *)(local_14 + -8);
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
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a0c0a0 @ 00a0c0a0 (385 bytes) ---

void __fastcall FUN_00a0c0a0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 local_20 [4];
  undefined4 *local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1e38a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cb4890;
  local_8 = 6;
  local_1c = param_1;
  FUN_00457f00();
  uVar2 = 0;
  if (param_1[0x11] != 0) {
    piVar3 = (int *)param_1[0x12];
    do {
      if (*piVar3 != 0) {
        local_18 = ((int *)param_1[0x12])[uVar2];
        goto LAB_00a0c105;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar2 < (uint)param_1[0x11]);
  }
  local_18 = 0;
LAB_00a0c105:
  local_14 = (int *)0x0;
  local_8._0_1_ = 7;
  piVar3 = local_14;
  while (local_14 = piVar3, local_18 != 0) {
    FUN_00a0c910(&local_18,local_20,&local_14);
    piVar3 = local_14;
    if (local_14 != (int *)0x0) {
      LOCK();
      iVar1 = local_14[1] + -1;
      local_14[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*local_14 + 4))();
      }
      local_14 = (int *)0x0;
      piVar3 = local_14;
    }
  }
  FUN_00560b30();
  FUN_00a0b720();
  local_8._0_1_ = 6;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar1 = piVar3[1] + -1;
    piVar3[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  local_8._0_1_ = 5;
  FUN_00458b00();
  local_8._0_1_ = 4;
  param_1[0x15] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[0x16]);
  local_8._0_1_ = 3;
  FUN_00a0c650();
  if (0xf < (uint)param_1[0xf]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[10]);
  }
  param_1[0xf] = 0xf;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  if (0xf < (uint)param_1[8]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[3]);
  }
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  piVar3 = (int *)param_1[1];
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar1 = piVar3[1] + -1;
    piVar3[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  *param_1 = &PTR_FUN_00cb60ec;
  ExceptionList = local_10;
  return;
}



// --- FUN_00a0c230 @ 00a0c230 (56 bytes) ---

void __fastcall FUN_00a0c230(int param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x5e);
  if (*(ushort *)(param_1 + 0x5c) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(param_1 + 0x62) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&stack0x00000004);
  return;
}



// --- FUN_00a0c270 @ 00a0c270 (233 bytes) ---

undefined4 * __fastcall FUN_00a0c270(undefined4 *param_1)

{
  void *_Dst;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c1e3d3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cb4890;
  param_1[1] = 0;
  param_1[8] = 0xf;
  param_1[7] = 0;
  local_8 = 1;
  uStack_7 = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[0xf] = 0xf;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  local_8 = 3;
  param_1[0x10] = &PTR_FUN_00cb4824;
  param_1[0x11] = 0x25;
  param_1[0x13] = 0;
  _Dst = (void *)FUN_004d9830(0x94);
  param_1[0x12] = _Dst;
  _memset(_Dst,0,param_1[0x11] * 4);
  *(undefined1 *)(param_1 + 0x14) = 1;
  param_1[0x10] = &PTR_FUN_00cb484c;
  local_8 = 4;
  param_1[0x15] = &PTR_FUN_00c7301c;
  param_1[0x16] = 0;
  *(undefined2 *)(param_1 + 0x17) = 0;
  *(undefined2 *)((int)param_1 + 0x5e) = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined2 *)((int)param_1 + 0x62) = 1;
  FUN_0045f970(0);
  param_1[0x15] = &PTR_FUN_00c72a14;
  _local_8 = CONCAT31(uStack_7,5);
  *(undefined1 *)(param_1 + 0x19) = 0;
  FUN_004599e0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a0c360 @ 00a0c360 (43 bytes) ---

void FUN_00a0c360(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_1,(int)pcVar2 - (int)(param_1 + 1));
  return;
}



// --- FUN_00a0c390 @ 00a0c390 (567 bytes) ---

int * __thiscall FUN_00a0c390(int param_1,int *param_2,int ***param_3,int ****param_4)

{
  int **ppiVar1;
  char cVar2;
  int iVar3;
  int ***pppiVar4;
  int ***pppiVar5;
  int ***pppiStack_44;
  int *local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_1c;
  int local_18;
  int **local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c1e416;
  local_10 = ExceptionList;
  local_1c = 0;
  local_14 = (int **)0x0;
  pppiStack_44 = &local_14;
  local_18 = param_1 + 0x40;
  local_8 = 1;
  ExceptionList = &local_10;
  cVar2 = FUN_00560fc0(param_3);
  pppiVar5 = (int ***)local_14;
  if (cVar2 == '\0') {
    if (*(uint *)(param_1 + 0x20) < 0x10) {
      iVar3 = param_1 + 0xc;
    }
    else {
      iVar3 = *(int *)(param_1 + 0xc);
    }
    pppiStack_44 = param_3;
    FUN_00413c30(&DAT_00d791e8,0x104,"%s%s.nif",iVar3);
    pppiVar5 = (int ***)local_14;
    if ((char)param_4 == '\0') {
      if (*(char *)(param_1 + 100) == '\0') {
        pppiStack_44 = (int ***)0x0;
        cVar2 = FUN_004da220(&DAT_00d791e8);
        pppiVar5 = (int ***)local_14;
        if (cVar2 != '\0') {
          pppiStack_44 = param_3;
          *(undefined1 *)(param_1 + 100) = 1;
          FUN_005000d0();
          pppiStack_44 = (int ***)&DAT_00d791e8;
          FUN_00457480();
          pppiVar5 = (int ***)local_14;
        }
      }
    }
    else if (*(char *)(param_1 + 100) == '\0') {
      pppiStack_44 = (int ***)&DAT_00d791e8;
      cVar2 = (**(code **)(*(int *)(param_1 + 0x68) + 0xc))();
      pppiVar5 = (int ***)local_14;
      if (cVar2 != '\0') {
        pppiStack_44 = (int ***)**(undefined4 **)(param_1 + 0x1c4);
        FUN_0045c950();
        pppiVar5 = (int ***)local_14;
        pppiStack_44 = (int ***)local_14;
        FUN_00a0bfd0();
        pppiStack_44 = (int ***)0x0;
        FUN_00a0b830(pppiVar5);
        param_4 = (int ****)FUN_00455150("ni_kill");
        pppiStack_44 = (int ***)&param_4;
        local_8._0_1_ = 2;
        iVar3 = (*(code *)(*pppiVar5)[0x17])();
        local_8._0_1_ = 1;
        FUN_00401710();
        param_4 = (int ****)FUN_00455150("Ni_noUnhide");
        local_8._0_1_ = 3;
        pppiVar4 = (int ***)(*(code *)(*pppiVar5)[0x17])(&param_4);
        local_8 = CONCAT31(local_8._1_3_,1);
        pppiStack_44 = (int ***)0xa0c4ae;
        FUN_00401710();
        if ((iVar3 == 0) && (pppiVar4 == (int ***)0x0)) {
          pppiStack_44 = pppiVar4;
          FUN_00a0b780(pppiVar5);
        }
        pppiStack_44 = (int ***)0xa0c4c7;
        FUN_0045b9f0();
        pppiStack_44 = (int ***)0xa0c4ce;
        FUN_0045bbf0();
        pppiStack_44 = (int ***)0x1;
        FUN_0045b550(0);
        param_4 = &pppiStack_44;
        FUN_00620d10(&local_14);
        FUN_00a0c7c0(param_3);
      }
    }
  }
  iVar3 = 0;
  if (pppiVar5 != (int ***)0x0) {
    pppiStack_44 = (int ***)0x25;
    FUN_00413de0();
    pppiStack_44 = (int ***)&local_34;
    local_8._0_1_ = 4;
    local_2c = 1;
    iVar3 = FUN_00459ed0();
    local_8 = CONCAT31(local_8._1_3_,1);
    if ((int **)local_34 != (int **)0x0) {
      pppiStack_44 = (int ***)0x1;
      (**(code **)*local_34)();
    }
    if (local_30 != (undefined4 *)0x0) {
      pppiStack_44 = (int ***)0x1;
      (**(code **)*local_30)();
    }
  }
  *param_2 = iVar3;
  if (iVar3 != 0) {
    LOCK();
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    UNLOCK();
  }
  local_1c = 1;
  local_8 = local_8 & 0xffffff00;
  if (pppiVar5 != (int ***)0x0) {
    LOCK();
    ppiVar1 = (int **)((int)pppiVar5[1] + -1);
    pppiVar5[1] = ppiVar1;
    UNLOCK();
    if (ppiVar1 == (int **)0x0) {
      pppiStack_44 = (int ***)0xa0c5b2;
      (*(code *)(*pppiVar5)[1])();
    }
  }
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_00a0c5d0 @ 00a0c5d0 (28 bytes) ---

void __fastcall FUN_00a0c5d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cb4824;
  FUN_00560b30();
  FUN_004d98b0(param_1[2]);
  return;
}



// --- FUN_00a0c5f0 @ 00a0c5f0 (96 bytes) ---

void __fastcall FUN_00a0c5f0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1e298;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cb4838;
  local_8 = 0;
  FUN_00560b30();
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_00cb4824;
  FUN_00560b30();
  FUN_004d98b0(param_1[2]);
  ExceptionList = local_10;
  return;
}



// --- FUN_00a0c650 @ 00a0c650 (161 bytes) ---

void __fastcall FUN_00a0c650(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1e2c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cb484c;
  uVar3 = 0;
  local_8 = 0;
  if ((*(char *)(param_1 + 4) != '\0') && (param_1[1] != 0)) {
    do {
      puVar2 = *(undefined4 **)(param_1[2] + uVar3 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar1 = puVar2 + 1;
        puVar2 = (undefined4 *)*puVar2;
        FUN_004d98b0(*puVar1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[1]);
  }
  *param_1 = &PTR_FUN_00cb4838;
  local_8 = 1;
  FUN_00560b30();
  local_8 = 0xffffffff;
  *param_1 = &PTR_FUN_00cb4824;
  FUN_00560b30();
  FUN_004d98b0(param_1[2]);
  ExceptionList = local_10;
  return;
}



// --- FUN_00a0c700 @ 00a0c700 (53 bytes) ---

undefined4 * __thiscall FUN_00a0c700(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cb4824;
  FUN_00560b30();
  FUN_004d98b0(param_1[2]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00a0c740 @ 00a0c740 (35 bytes) ---

undefined4 __thiscall FUN_00a0c740(undefined4 param_1,byte param_2)

{
  FUN_00a0c5f0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00a0c770 @ 00a0c770 (5 bytes) ---

void __fastcall FUN_00a0c770(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_00c1e2c0;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cb484c;
  uVar3 = 0;
  uStack_8 = 0;
  if ((*(char *)(param_1 + 4) != '\0') && (param_1[1] != 0)) {
    do {
      puVar2 = *(undefined4 **)(param_1[2] + uVar3 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar1 = puVar2 + 1;
        puVar2 = (undefined4 *)*puVar2;
        FUN_004d98b0(*puVar1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[1]);
  }
  *param_1 = &PTR_FUN_00cb4838;
  uStack_8 = 1;
  FUN_00560b30();
  uStack_8 = 0xffffffff;
  *param_1 = &PTR_FUN_00cb4824;
  FUN_00560b30();
  FUN_004d98b0(param_1[2]);
  ExceptionList = pvStack_10;
  return;
}



// --- FUN_00a0c780 @ 00a0c780 (63 bytes) ---

void __fastcall FUN_00a0c780(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 8);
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
  return;
}



// --- FUN_00a0c7c0 @ 00a0c7c0 (336 bytes) ---

int * __thiscall FUN_00a0c7c0(int *param_1,byte *param_2,int *param_3)

{
  int *piVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  bool bVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1e428;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  piVar4 = (int *)FUN_004128e0(param_2);
  puVar7 = *(undefined4 **)(param_1[2] + (int)piVar4 * 4);
  do {
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)(**(code **)(*param_1 + 0xc))();
      if (param_3 != (int *)0x0) {
        LOCK();
        param_3[1] = param_3[1] + 1;
        UNLOCK();
      }
      (**(code **)(*param_1 + 4))(puVar7,param_2);
      *puVar7 = *(undefined4 *)(param_1[2] + (int)piVar4 * 4);
      *(undefined4 **)(param_1[2] + (int)piVar4 * 4) = puVar7;
      param_1[3] = param_1[3] + 1;
      if (param_3 != (int *)0x0) {
        piVar3 = param_3 + 1;
        LOCK();
        iVar6 = *piVar3;
        piVar4 = (int *)*piVar3;
        *piVar3 = iVar6 + -1;
        UNLOCK();
        if (iVar6 + -1 == 0) {
          iVar6 = *param_3;
LAB_00a0c8a7:
          local_8 = 0xffffffff;
          piVar4 = (int *)(**(code **)(iVar6 + 4))();
        }
      }
      ExceptionList = local_10;
      return piVar4;
    }
    pbVar8 = (byte *)puVar7[1];
    pbVar5 = param_2;
    do {
      bVar2 = *pbVar5;
      bVar9 = bVar2 < *pbVar8;
      if (bVar2 != *pbVar8) {
LAB_00a0c830:
        iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_00a0c835;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar5[1];
      bVar9 = bVar2 < pbVar8[1];
      if (bVar2 != pbVar8[1]) goto LAB_00a0c830;
      pbVar5 = pbVar5 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar2 != 0);
    iVar6 = 0;
LAB_00a0c835:
    if (iVar6 == 0) {
      piVar3 = (int *)puVar7[2];
      piVar4 = (int *)0x0;
      if (piVar3 != param_3) {
        if (piVar3 != (int *)0x0) {
          piVar1 = piVar3 + 1;
          LOCK();
          iVar6 = *piVar1;
          piVar4 = (int *)*piVar1;
          *piVar1 = iVar6 + -1;
          UNLOCK();
          if (iVar6 + -1 == 0) {
            piVar4 = (int *)(**(code **)(*piVar3 + 4))();
          }
        }
        puVar7[2] = param_3;
        if (param_3 != (int *)0x0) {
          LOCK();
          param_3[1] = param_3[1] + 1;
          UNLOCK();
        }
      }
      if (param_3 == (int *)0x0) {
        ExceptionList = local_10;
        return piVar4;
      }
      piVar4 = param_3 + 1;
      LOCK();
      iVar6 = *piVar4;
      *piVar4 = iVar6 + -1;
      UNLOCK();
      if (iVar6 + -1 != 0) {
        ExceptionList = local_10;
        return piVar4;
      }
      iVar6 = *param_3;
      goto LAB_00a0c8a7;
    }
    puVar7 = (undefined4 *)*puVar7;
  } while( true );
}



// --- FUN_00a0c910 @ 00a0c910 (172 bytes) ---

void __thiscall FUN_00a0c910(int param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  piVar5 = (int *)*param_2;
  *param_3 = piVar5[1];
  piVar1 = (int *)*param_4;
  if (piVar1 != (int *)piVar5[2]) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar3 = piVar5[2];
    *param_4 = iVar3;
    if (iVar3 != 0) {
      LOCK();
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      UNLOCK();
    }
  }
  if (*piVar5 != 0) {
    *param_2 = *piVar5;
    return;
  }
  uVar2 = *(uint *)(param_1 + 4);
  iVar3 = FUN_004128e0(piVar5[1],uVar2);
  uVar4 = iVar3 + 1;
  if (uVar4 < uVar2) {
    piVar5 = (int *)(*(int *)(param_1 + 8) + uVar4 * 4);
    do {
      if (*piVar5 != 0) {
        *param_2 = *piVar5;
        return;
      }
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar4 < uVar2);
  }
  *param_2 = 0;
  return;
}



// --- FUN_00a0c9c0 @ 00a0c9c0 (144 bytes) ---

int * FUN_00a0c9c0(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1e448;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(int **)(param_1 + 4) = param_2;
  piVar3 = *(int **)(param_1 + 8);
  local_8 = 0;
  if (piVar3 != param_3) {
    if (piVar3 != (int *)0x0) {
      piVar1 = piVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      param_2 = (int *)*piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        param_2 = (int *)(**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_1 + 8) = param_3;
    if (param_3 != (int *)0x0) {
      LOCK();
      param_3[1] = param_3[1] + 1;
      UNLOCK();
    }
  }
  local_8 = 0xffffffff;
  if (param_3 != (int *)0x0) {
    param_2 = param_3 + 1;
    LOCK();
    iVar2 = *param_2;
    *param_2 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      param_2 = (int *)(**(code **)(*param_3 + 4))();
    }
  }
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_00a0ca50 @ 00a0ca50 (199 bytes) ---

int * __thiscall FUN_00a0ca50(int param_1,int param_2,int *param_3,int *param_4)

{
  rsize_t _SizeInBytes;
  int *piVar1;
  int iVar2;
  int *piVar3;
  char *_Dst;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1e448;
  local_10 = ExceptionList;
  local_8 = 0;
  if (*(char *)(param_1 + 0x10) == '\0') {
    ExceptionList = &local_10;
    *(int **)(param_2 + 4) = param_3;
  }
  else {
    piVar3 = param_3;
    do {
      iVar2 = *piVar3;
      piVar3 = (int *)((int)piVar3 + 1);
    } while ((char)iVar2 != '\0');
    _SizeInBytes = (int)piVar3 + (1 - ((int)param_3 + 1));
    ExceptionList = &local_10;
    _Dst = (char *)FUN_004d9830(_SizeInBytes);
    *(char **)(param_2 + 4) = _Dst;
    param_3 = (int *)_strcpy_s(_Dst,_SizeInBytes,(char *)param_3);
  }
  piVar3 = *(int **)(param_2 + 8);
  if (piVar3 != param_4) {
    if (piVar3 != (int *)0x0) {
      piVar1 = piVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      param_3 = (int *)*piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        param_3 = (int *)(**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(param_2 + 8) = param_4;
    if (param_4 != (int *)0x0) {
      LOCK();
      param_4[1] = param_4[1] + 1;
      UNLOCK();
    }
  }
  local_8 = 0xffffffff;
  if (param_4 != (int *)0x0) {
    param_3 = param_4 + 1;
    LOCK();
    iVar2 = *param_3;
    *param_3 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      param_3 = (int *)(**(code **)(*param_4 + 4))();
    }
  }
  ExceptionList = local_10;
  return param_3;
}



// --- FUN_00a0cb20 @ 00a0cb20 (97 bytes) ---

void FUN_00a0cb20(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((param_1 != 0) && (FUN_00a0bd50(param_1), (*(byte *)(param_1 + 0xad) & 1) != 0)) {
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
        FUN_00a0cb20(uVar2,param_2);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
  }
  return;
}



// --- FUN_00a0cb90 @ 00a0cb90 (35 bytes) ---

undefined4 __thiscall FUN_00a0cb90(undefined4 param_1,byte param_2)

{
  FUN_00a0c650();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_00a0cbc0 @ 00a0cbc0 (30 bytes) ---

undefined4 __thiscall FUN_00a0cbc0(undefined4 param_1,byte param_2)

{
  FUN_00a0c0a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a0cbf0 @ 00a0cbf0 (59 bytes) ---

void __thiscall FUN_00a0cbf0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  
  uVar1 = (uint)(param_2 + *(short *)(param_1 + 0xc) * param_3 * 2) >> 2;
  if (uVar1 < (uint)((int)*(short *)(param_1 + 0xe) * (int)*(short *)(param_1 + 0xc))) {
    pbVar2 = (byte *)(uVar1 + *(int *)(param_1 + 0x4c));
    *pbVar2 = *pbVar2 | 0x40U >> ((byte)param_2 & 3) * '\x02';
  }
  return;
}



// --- FUN_00a0cc30 @ 00a0cc30 (59 bytes) ---

void __thiscall FUN_00a0cc30(int param_1,int param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  
  uVar1 = (uint)(param_2 + *(short *)(param_1 + 0xc) * param_3 * 2) >> 2;
  if (uVar1 < (uint)((int)*(short *)(param_1 + 0xe) * (int)*(short *)(param_1 + 0xc))) {
    pbVar2 = (byte *)(uVar1 + *(int *)(param_1 + 0x4c));
    *pbVar2 = *pbVar2 ^ 0x40U >> ((byte)param_2 & 3) * '\x02';
  }
  return;
}



// --- FUN_00a0cc70 @ 00a0cc70 (59 bytes) ---

void __thiscall FUN_00a0cc70(int param_1,int param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  
  uVar1 = (uint)(param_2 + *(short *)(param_1 + 0xc) * param_3 * 2) >> 2;
  if (uVar1 < (uint)((int)*(short *)(param_1 + 0xe) * (int)*(short *)(param_1 + 0xc))) {
    pbVar2 = (byte *)(uVar1 + *(int *)(param_1 + 4));
    *pbVar2 = *pbVar2 | 0x40U >> ((byte)param_2 & 3) * '\x02';
  }
  return;
}



// --- FUN_00a0ccb0 @ 00a0ccb0 (59 bytes) ---

void __thiscall FUN_00a0ccb0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  
  uVar1 = (uint)(param_2 + *(short *)(param_1 + 0xc) * param_3 * 2) >> 2;
  if (uVar1 < (uint)((int)*(short *)(param_1 + 0xe) * (int)*(short *)(param_1 + 0xc))) {
    pbVar2 = (byte *)(uVar1 + *(int *)(param_1 + 4));
    *pbVar2 = *pbVar2 ^ 0x40U >> ((byte)param_2 & 3) * '\x02';
  }
  return;
}



// --- FUN_00a0ccf0 @ 00a0ccf0 (66 bytes) ---

void __fastcall FUN_00a0ccf0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00401430(*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_00401430(*(int *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// --- FUN_00a0cd40 @ 00a0cd40 (59 bytes) ---

void __fastcall FUN_00a0cd40(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cb4894;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[4] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0xf;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[0x12] = 0xf;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0x13] = 0;
  return;
}



// --- FUN_00a0cd80 @ 00a0cd80 (128 bytes) ---

void __fastcall FUN_00a0cd80(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cb4894;
  if (param_1[1] != 0) {
    FUN_00401430(param_1[1]);
    param_1[1] = 0;
  }
  if (param_1[0x13] != 0) {
    FUN_00401430(param_1[0x13]);
    param_1[1] = 0;
  }
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  if (0xf < (uint)param_1[0x12]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd]);
  }
  param_1[0x12] = 0xf;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  if (0xf < (uint)param_1[0xb]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0xf;
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}



// --- FUN_00a0ce10 @ 00a0ce10 (954 bytes) ---

undefined4 __thiscall FUN_00a0ce10(int param_1,uint param_2)

{
  char cVar1;
  byte bVar2;
  size_t sVar3;
  undefined4 ****ppppuVar4;
  int iVar5;
  undefined4 uVar6;
  void *_Dst;
  uint uVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  undefined **local_94;
  int local_90;
  code *local_8c;
  undefined4 ***local_60 [4];
  undefined4 local_50;
  uint local_4c;
  int local_48;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  undefined4 local_18;
  size_t local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1e483;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_48 = param_1;
  if (*(int *)(param_1 + 4) != 0) {
    ExceptionList = &local_10;
    FUN_00401430(*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_00401430(*(int *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  psVar9 = (short *)(param_1 + 0xe);
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *psVar9 = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_004fe0f0(param_2,0,0x8000);
  local_8 = 0;
  cVar1 = (*(code *)local_94[1])();
  if (cVar1 != '\0') {
    local_14 = FUN_004fddf0();
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_8 = CONCAT31(local_8._1_3_,1);
    param_2 = param_2 & 0xffffff;
    FUN_00a0b6a0(local_14,(int)&param_2 + 3);
    if ((local_20 == 0) || (local_1c == local_20)) {
      FUN_004dd294();
    }
    param_2 = 1;
    sVar3 = (*local_8c)(&local_94,local_20,local_14,&param_2,1);
    local_90 = local_90 + sVar3;
    if (sVar3 == local_14) {
      FUN_00bb4060(local_24);
      local_8._0_1_ = 2;
      FUN_00bb5290(param_1 + 0x14);
      FUN_00bb5290(param_1 + 0x30);
      local_4c = 0xf;
      local_50 = 0;
      local_60[0] = (undefined4 ***)((uint)local_60[0] & 0xffffff00);
      FUN_004096a0("SMP2.0",6);
      local_8._0_1_ = 3;
      ppppuVar4 = (undefined4 ****)local_60[0];
      if (local_4c < 0x10) {
        ppppuVar4 = local_60;
      }
      iVar5 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x28),ppppuVar4,local_50);
      param_2 = CONCAT13(iVar5 != 0,(undefined3)param_2);
      local_8._0_1_ = 2;
      if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_60[0]);
      }
      local_4c = 0xf;
      local_50 = 0;
      local_60[0] = (undefined4 ***)((uint)local_60[0] & 0xffffff00);
      if (iVar5 == 0) {
        FUN_00bb4250(param_1 + 8);
        FUN_00bb4250(param_1 + 10);
        FUN_00bb4250((short *)(param_1 + 0xc));
        FUN_00bb4250(psVar9);
        FUN_00bb43d0(&local_14);
        uVar6 = FUN_004013f0(local_14);
        *(undefined4 *)(param_1 + 4) = uVar6;
        FUN_00bb4790(uVar6,local_14);
        *(size_t *)(param_1 + 0x10) = local_14 * 4;
        _Dst = (void *)FUN_004013f0(local_14);
        *(void **)(param_1 + 0x4c) = _Dst;
        _memcpy(_Dst,*(void **)(param_1 + 4),local_14);
        local_2c = 0;
        if (0 < *(short *)(param_1 + 0xc) * 2) {
          do {
            local_28 = 0;
            if (0 < *psVar9 * 2) {
              bVar2 = 0x40 >> ((byte)local_2c & 3) * '\x02';
              param_2 = CONCAT13(bVar2,(undefined3)param_2);
              do {
                if ((bVar2 & *(byte *)(((uint)(local_2c + *(short *)(param_1 + 0xc) * local_28 * 2)
                                       >> 2) + *(int *)(param_1 + 4))) != 0) {
                  local_30 = 0;
                  do {
                    iVar5 = local_2c + -1 + local_30;
                    iVar10 = local_28 + -1;
                    local_34 = 3;
                    do {
                      if ((((-1 < iVar5) &&
                           (iVar8 = (int)*(short *)(param_1 + 0xc),
                           SBORROW4(iVar5,iVar8 * 2) != iVar5 + iVar8 * -2 < 0)) && (-1 < iVar10))
                         && ((iVar10 < *(short *)(param_1 + 0xe) * 2 &&
                             (uVar7 = (uint)(iVar5 + iVar10 * iVar8 * 2) >> 2,
                             uVar7 < (uint)(*(short *)(param_1 + 0xe) * iVar8))))) {
                        *(byte *)(uVar7 + *(int *)(param_1 + 0x4c)) =
                             0x40U >> ((byte)iVar5 & 3) * '\x02' |
                             *(byte *)(uVar7 + *(int *)(param_1 + 0x4c));
                        param_1 = local_48;
                      }
                      iVar10 = iVar10 + 1;
                      local_34 = local_34 + -1;
                    } while (local_34 != 0);
                    local_30 = local_30 + 1;
                    local_34 = 0;
                  } while (local_30 < 3);
                }
                psVar9 = (short *)(param_1 + 0xe);
                local_28 = local_28 + 1;
              } while (local_28 < *(short *)(param_1 + 0xe) * 2);
            }
            local_2c = local_2c + 1;
          } while (local_2c < *(short *)(param_1 + 0xc) * 2);
        }
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00bb4080();
        if (local_20 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_20);
        }
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
        local_8 = 0xffffffff;
        local_94 = &PTR_FUN_00c5fa6c;
        FUN_004db3a0();
        ExceptionList = local_10;
        return 1;
      }
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00bb4080();
    }
    if (local_20 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_20);
    }
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
  }
  local_8 = 0xffffffff;
  local_94 = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00a0d1e0 @ 00a0d1e0 (30 bytes) ---

undefined4 __thiscall FUN_00a0d1e0(undefined4 param_1,byte param_2)

{
  FUN_00a0cd80();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a0d210 @ 00a0d210 (48 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00a0d210(void)

{
  if ((_DAT_00d792f0 & 1) == 0) {
    _DAT_00d792f0 = _DAT_00d792f0 | 1;
    _DAT_00d792ec = &PTR_FUN_00cb60ec;
    _atexit((_func_4879 *)&LAB_00c41a30);
  }
  return &DAT_00d792ec;
}



// --- FUN_00a0d240 @ 00a0d240 (301 bytes) ---

undefined4 * FUN_00a0d240(int *param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *_Dst;
  int iVar3;
  int *piVar4;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1e4ae;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _Dst = (undefined4 *)FUN_00401370(100);
  piVar4 = (int *)0x0;
  _memset(_Dst,0,100);
  puVar1 = _Dst + 3;
  *puVar1 = 0x204d5346;
  if (param_2 == 0) {
    local_14 = FUN_004d95b0(0x30);
    local_8 = 0;
    if (local_14 != 0) {
      piVar4 = (int *)FUN_004fe0f0(param_1,0,0x8000);
    }
    local_8 = 0xffffffff;
    cVar2 = (**(code **)(*piVar4 + 4))();
    param_1 = piVar4;
    if (cVar2 != '\0') {
      local_14 = 1;
      iVar3 = (*(code *)piVar4[2])(piVar4,puVar1,0x58,&local_14,1);
      piVar4[1] = piVar4[1] + iVar3;
LAB_00a0d335:
      *_Dst = param_1;
      _Dst[2] = param_2;
      _Dst[1] = 0x58;
      ExceptionList = local_10;
      return _Dst;
    }
  }
  else {
    if (param_2 != 1) goto LAB_00a0d367;
    local_14 = FUN_004d95b0(0x30);
    local_8 = 1;
    if (local_14 != 0) {
      piVar4 = (int *)FUN_004fe0f0(param_1,1,0x8000);
    }
    local_8 = 0xffffffff;
    cVar2 = (**(code **)(*piVar4 + 4))();
    param_1 = piVar4;
    if (cVar2 != '\0') {
      FUN_00434fd0(puVar1,0x58);
      goto LAB_00a0d335;
    }
  }
  (**(code **)*param_1)(1);
LAB_00a0d367:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(_Dst);
}



// --- FUN_00a0d390 @ 00a0d390 (76 bytes) ---

void FUN_00a0d390(int *param_1)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      if (param_1[2] == 1) {
        (**(code **)(*piVar1 + 0x14))(0,DAT_00c56b1c);
        FUN_00434fd0(param_1 + 3,0x58);
      }
      (**(code **)*piVar1)(1);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return;
}



// --- FUN_00a0d3e0 @ 00a0d3e0 (53 bytes) ---

undefined4 FUN_00a0d3e0(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) && (param_1[2] == 1)) &&
     ((param_2 != 0 && (param_3 != 0)))) {
    uVar1 = FUN_00434fd0(param_2,param_3);
    return uVar1;
  }
  return 0;
}



// --- FUN_00a0d420 @ 00a0d420 (49 bytes) ---

undefined4 FUN_00a0d420(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) && (param_1[2] == 0)) && (param_2 != 0)) {
    uVar1 = FUN_00434fa0(param_2,param_3);
    return uVar1;
  }
  return 0;
}



// --- FUN_00a0d460 @ 00a0d460 (208 bytes) ---

int FUN_00a0d460(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_c;
  int local_8;
  
  piVar2 = param_1;
  if (((param_1 != (int *)0x0) && (piVar1 = (int *)*param_1, piVar1 != (int *)0x0)) &&
     (param_1[2] == 0)) {
    (**(code **)(*piVar1 + 0x14))(0x58,DAT_00c56b1c);
    iVar3 = FUN_004fdcb0();
    iVar4 = 0;
    if (iVar3 == 0) {
      while( true ) {
        iVar4 = FUN_004fdc80();
        piVar2[1] = iVar4;
        param_1 = (int *)&DAT_00000001;
        iVar3 = (*(code *)piVar1[2])(piVar1,&local_c,8,&param_1,1);
        iVar4 = local_8;
        piVar1[1] = piVar1[1] + iVar3;
        if (local_c == param_2) break;
        (**(code **)(*piVar1 + 0x14))(piVar2[1] + local_8,DAT_00c56b1c);
        iVar3 = FUN_004fdcb0();
        if (iVar3 != 0) {
          return iVar4;
        }
      }
      (**(code **)(*piVar1 + 0x14))(0xfffffff8,DAT_00c56b20);
    }
    return iVar4;
  }
  return 0;
}



// --- FUN_00a0d530 @ 00a0d530 (110 bytes) ---

void __fastcall FUN_00a0d530(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_004d96c0(*(int *)(param_1 + 0xc),0xc);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_004d96c0(*(int *)(param_1 + 0x10),0xc);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_004d96c0(*(int *)(param_1 + 0x14),0x10);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00401430(*(int *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00401430(*(int *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}



// --- FUN_00a0d5a0 @ 00a0d5a0 (102 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00a0d5a0(int param_1,uint param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)0;
  if (param_2 < *(ushort *)(param_1 + 8)) {
    if ((NAN(fVar1) || NAN((float10)_DAT_00d792f8)) == (fVar1 == (float10)_DAT_00d792f8)) {
      return (float10)*(float *)(*(int *)(param_1 + 0xc) + param_2 * 0xc);
    }
    if ((NAN(fVar1) || NAN((float10)_DAT_00d792fc)) == (fVar1 == (float10)_DAT_00d792fc)) {
      return (float10)*(float *)(*(int *)(param_1 + 0xc) + 4 + param_2 * 0xc);
    }
    if ((NAN(fVar1) || NAN((float10)_DAT_00d79300)) == (fVar1 == (float10)_DAT_00d79300)) {
      fVar1 = (float10)*(float *)(*(int *)(param_1 + 0xc) + 8 + param_2 * 0xc);
    }
  }
  return fVar1;
}



// --- FUN_00a0d610 @ 00a0d610 (102 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00a0d610(int param_1,uint param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)0;
  if (param_2 < *(ushort *)(param_1 + 8)) {
    if ((NAN(fVar1) || NAN((float10)_DAT_00d79304)) == (fVar1 == (float10)_DAT_00d79304)) {
      return (float10)*(float *)(*(int *)(param_1 + 0xc) + param_2 * 0xc);
    }
    if ((NAN(fVar1) || NAN((float10)_DAT_00d79308)) == (fVar1 == (float10)_DAT_00d79308)) {
      return (float10)*(float *)(*(int *)(param_1 + 0xc) + 4 + param_2 * 0xc);
    }
    if ((NAN(fVar1) || NAN((float10)_DAT_00d7930c)) == (fVar1 == (float10)_DAT_00d7930c)) {
      fVar1 = (float10)*(float *)(*(int *)(param_1 + 0xc) + 8 + param_2 * 0xc);
    }
  }
  return fVar1;
}



// --- FUN_00a0d680 @ 00a0d680 (102 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00a0d680(int param_1,uint param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)0;
  if (param_2 < *(ushort *)(param_1 + 8)) {
    if ((NAN(fVar1) || NAN((float10)_DAT_00d79310)) == (fVar1 == (float10)_DAT_00d79310)) {
      return (float10)*(float *)(*(int *)(param_1 + 0xc) + param_2 * 0xc);
    }
    if ((NAN(fVar1) || NAN((float10)_DAT_00d79314)) == (fVar1 == (float10)_DAT_00d79314)) {
      return (float10)*(float *)(*(int *)(param_1 + 0xc) + 4 + param_2 * 0xc);
    }
    if ((NAN(fVar1) || NAN((float10)_DAT_00d79318)) == (fVar1 == (float10)_DAT_00d79318)) {
      fVar1 = (float10)*(float *)(*(int *)(param_1 + 0xc) + 8 + param_2 * 0xc);
    }
  }
  return fVar1;
}



// --- FUN_00a0d6f0 @ 00a0d6f0 (120 bytes) ---

int __thiscall FUN_00a0d6f0(int param_1,char param_2)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = (ulonglong)(*(int *)(param_1 + 0x28) - 1) / (ulonglong)(*(byte *)(param_1 + 0x1c) - 1);
  iVar2 = (int)uVar1;
  bVar4 = param_2 - 1;
  iVar3 = (uint)(uint3)(uVar1 >> 8) << 8;
  if (DAT_00d792f4 < (int)(uint)bVar4) {
    bVar4 = (byte)DAT_00d792f4;
  }
  if (iVar2 != 0) {
    local_8 = 0;
    iVar5 = local_8;
    _param_2 = iVar2;
    local_c = iVar2;
    do {
      do {
        if (*(byte *)(iVar5 + *(int *)(param_1 + 0x20)) != bVar4) {
          *(char *)(iVar5 + *(int *)(param_1 + 0x24)) = '\x01' << (bVar4 & 0x1f);
          iVar3 = CONCAT31((int3)((uint)iVar3 >> 8),1);
        }
        _param_2 = _param_2 + -1;
        iVar5 = iVar5 + 1;
      } while (_param_2 != 0);
      iVar5 = local_8 + iVar2;
      local_c = local_c + -1;
      _param_2 = iVar2;
      local_8 = iVar5;
    } while (local_c != 0);
  }
  return iVar3;
}




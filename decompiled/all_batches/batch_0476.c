// === GrandFantasia.exe FULL DECOMPILE batch_0476.c (funcs 19001..19040 / 52225) ===

// --- FUN_0090f140 @ 0090f140 (302 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0090f140(int param_1)

{
  int iVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_10;
  float local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x108) != 0) {
    cVar2 = FUN_006d6e80((int *)(param_1 + 0xbc),11000,"..\\IsleMatchWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(param_1 + 0xe4) != 0)) {
      pfVar3 = (float *)FUN_0062ed40();
      local_c = *pfVar3 + _DAT_00c4688c;
      FUN_0062ed40();
      iVar1 = *(int *)(*(int *)(param_1 + 0x108) + 8);
      local_8 = *(int *)(*(int *)(param_1 + 0xbc) + 8);
      local_c = (float)((*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) / 2);
      iVar4 = FUN_004dcc30();
      iVar6 = (iVar4 - (int)local_c) + *(int *)(local_8 + 0xc);
      iVar4 = FUN_004dcc30();
      iVar4 = *(int *)(local_8 + 0x10) - iVar4;
      iVar5 = iVar4 + 0x82;
      if (0x1e < *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) {
        iVar5 = iVar4 + 100;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x108) + 8);
      if (*(int *)(*(int *)(*(int *)(param_1 + 0xbc) + 8) + 0x14) <
          (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) + iVar6) {
        iVar6 = (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 0x14)) +
                *(int *)(*(int *)(*(int *)(param_1 + 0xbc) + 8) + 0x14);
      }
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xbc) + 8) + 0xc);
      local_10 = iVar6;
      if (iVar6 < iVar1) {
        local_10 = iVar1;
      }
      local_c = (float)(iVar5 + -0x14);
      (**(code **)(**(int **)(param_1 + 0x108) + 0x10))(&local_10);
    }
  }
  return;
}



// --- FUN_0090f270 @ 0090f270 (233 bytes) ---

void __fastcall FUN_0090f270(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(11000);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    *(int *)(param_1 + 0xbc) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\IsleMatchWnd.cpp",11000);
    }
    if (*(int *)(param_1 + 0xbc) != 0) {
      if (*(int *)(param_1 + 0xbc) != 0) {
        if (*(int *)(param_1 + 0x108) != 0) {
          FUN_009c0c40();
          FUN_009c0a70(*(undefined4 *)(param_1 + 0x108));
          *(undefined4 *)(param_1 + 0x108) = 0;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 0;
          *(undefined4 *)(param_1 + 8) = 0;
        }
        if (*(int *)(param_1 + 0x10c) != 0) {
          FUN_009c0a70(*(int *)(param_1 + 0x10c));
          *(undefined4 *)(param_1 + 0x10c) = 0;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0x28) = 0;
          *(undefined4 *)(param_1 + 8) = 0;
        }
      }
      if (*(int *)(*(int *)(param_1 + 0xe4) + 0xc) != 0) {
        FUN_00665c20();
      }
      iVar2 = *(int *)(param_1 + 0x114);
      *(undefined4 *)(param_1 + 0x114) = 0;
      if (iVar2 == 3) {
        FUN_0090f010(1);
      }
    }
  }
  return;
}



// --- FUN_0090f360 @ 0090f360 (328 bytes) ---

int * __thiscall FUN_0090f360(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15250;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0xa8);
  local_8 = 0;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  if (piVar2 != (int *)0x0) {
    piVar2[3] = param_2;
    piVar2[4] = param_3;
    piVar2[5] = param_2 + 0xf;
    piVar2[6] = param_3 + 0xf;
    piVar2[1] = 10;
    param_2 = FUN_00401370(0x40);
    local_8 = 1;
    if (param_2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009d08d0(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(piVar2);
      FUN_009ecf20(0xd);
      param_2 = FUN_00455150("dialog.dds");
      local_8 = 2;
      iVar1 = FUN_009bbd10(&param_2,1);
      local_8 = 0xffffffff;
      FUN_00401710();
      if (iVar1 != 0) {
        FUN_009c4920(iVar1);
        (**(code **)(*piVar3 + 0x34))(param_4);
      }
      FUN_009ecf70(DAT_00d4499c);
      ExceptionList = local_10;
      return piVar3;
    }
    (**(code **)(*piVar2 + 8))(1);
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_0090f4b0 @ 0090f4b0 (207 bytes) ---

void __fastcall FUN_0090f4b0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c15270;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CIsleMatchWnd::vftable;
  local_8 = 1;
  if ((undefined4 *)param_1[0x39] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x39])(1);
    param_1[0x39] = 0;
  }
  if ((int *)param_1[0x32] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x32] + 4))(1);
    param_1[0x32] = 0;
  }
  FUN_0090ef00(40000);
  FUN_0090ef00(0x9c41);
  FUN_00634420(0x2b05);
  DAT_00d777c0 = 0;
  piVar1 = (int *)param_1[0x31];
  local_8 = local_8 & 0xffffff00;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0090f580 @ 0090f580 (356 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0090f580(int *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15282;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  cVar3 = FUN_009bf150();
  if ((((cVar3 != '\0') && (param_1[0x32] != 0)) && (param_1[0x33] != 0)) &&
     ((param_1[0x31] != 0 && (param_1[0x39] != 0)))) {
    (**(code **)(**(int **)(param_1[0x39] + 0xc) + 8))(_DAT_00d7136c);
    FUN_0045b590(_DAT_00d7136c);
    FUN_005f3030(&local_14);
    piVar1 = local_14;
    local_8 = 0;
    if (local_14 == (int *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x32])(param_1[0x33],param_1[0x31]);
    }
    else {
      FUN_005ef6d0(local_14);
      (**(code **)(*piVar1 + 0x48))(*(undefined4 *)(param_1[0x32] + 0x20));
      (*(code *)**(undefined4 **)param_1[0x32])(param_1[0x33],param_1[0x31]);
      (**(code **)(*piVar1 + 0x4c))();
      piVar1 = *(int **)(DAT_00d6fcd8 + 8);
      puVar4 = (undefined4 *)(DAT_00d6fcd8 + 8);
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        *puVar4 = 0;
      }
    }
    if ((float)param_1[0x44] < _DAT_00d7136c != ((float)param_1[0x44] == _DAT_00d7136c)) {
      FUN_0090f270();
    }
    local_8 = 0xffffffff;
    FUN_005380d0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0090f6f0 @ 0090f6f0 (636 bytes) ---

undefined4 FUN_0090f6f0(int *param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int *local_c;
  int local_8;
  
  iVar4 = FUN_00604210();
  local_8 = *(int *)(iVar4 + 0x208);
  if (local_8 == 0) {
    return 0;
  }
  piVar5 = (int *)FUN_00b241f0();
  iVar4 = *(int *)piVar5[1];
  local_c = piVar5;
  do {
    iVar1 = local_c[1];
    if ((piVar5 == (int *)0x0) || (piVar5 != local_c)) {
      FUN_004dd294();
    }
    if (iVar4 == iVar1) {
      return 0;
    }
    if (piVar5 == (int *)0x0) {
      FUN_004dd294();
    }
    if (iVar4 == piVar5[1]) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(iVar4 + 0x10);
    if (*(int *)(iVar1 + 8) == 4) {
      if ((*(int *)(iVar1 + 0x44) == 0) ||
         (iVar9 = *(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44), iVar6 = iVar9 >> 0x1f,
         iVar9 / 0x24 + iVar6 == iVar6)) {
        FUN_004dd294();
      }
      piVar2 = *(int **)(iVar1 + 0x44);
      if (*piVar2 != 0) {
        if ((piVar2 == (int *)0x0) ||
           (iVar9 = *(int *)(iVar1 + 0x48) - (int)piVar2, iVar6 = iVar9 >> 0x1f,
           iVar9 / 0x24 + iVar6 == iVar6)) {
          FUN_004dd294();
        }
        if ((int *)**(int **)(iVar1 + 0x44) == param_1) {
          uVar10 = 1;
          iVar4 = 0x24;
          do {
            if ((*(int *)(iVar1 + 0x44) == 0) ||
               ((uint)((*(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44)) / 0x24) <= uVar10)) {
              FUN_004dd294();
            }
            iVar6 = *(int *)(iVar1 + 0x44);
            if (*(int *)(iVar4 + iVar6) != 0) {
              param_1 = DAT_00d7c4e4;
              if ((iVar6 == 0) || ((uint)((*(int *)(iVar1 + 0x48) - iVar6) / 0x24) <= uVar10)) {
                FUN_004dd294();
              }
              iVar6 = (**(code **)(*param_1 + 0x18))
                                (*(undefined4 *)(*(int *)(iVar1 + 0x44) + iVar4));
              if (iVar6 != 0) {
                if ((*(int *)(iVar1 + 0x44) == 0) ||
                   ((uint)((*(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44)) / 0x24) <= uVar10)) {
                  FUN_004dd294();
                }
                uVar7 = FUN_006912d0(0,*(undefined4 *)(*(int *)(iVar1 + 0x44) + iVar4),0,1);
                param_1 = (int *)(uVar7 & 0xffff);
                if ((*(int *)(iVar1 + 0x44) == 0) ||
                   ((uint)((*(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44)) / 0x24) <= uVar10)) {
                  FUN_004dd294();
                }
                uVar7 = FUN_006912d0(0,*(undefined4 *)(*(int *)(iVar1 + 0x44) + iVar4),0,0);
                local_c = (int *)(uVar7 & 0xffff);
                if ((*(int *)(iVar1 + 0x44) == 0) ||
                   ((uint)((*(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44)) / 0x24) <= uVar10)) {
                  FUN_004dd294();
                }
                if (((short)param_1 < *(short *)(*(int *)(iVar1 + 0x44) + 0x20 + iVar4)) &&
                   ((short)param_1 < (short)local_c)) {
                  local_c = (int *)0x0;
                  param_1 = (int *)0x0;
                  puVar8 = (undefined4 *)FUN_00826950(uVar10);
                  cVar3 = FUN_00691bf0(0,*puVar8,&local_c,&param_1);
                  if (cVar3 != '\0') {
                    FUN_00695210(local_c,param_1,1,0);
                  }
                  return 1;
                }
              }
            }
            iVar4 = iVar4 + 0x24;
            uVar10 = uVar10 + 1;
            if (0x48 < iVar4) {
              return 0;
            }
          } while( true );
        }
      }
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_0090f970 @ 0090f970 (2032 bytes) ---

void __fastcall FUN_0090f970(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char cVar5;
  short sVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  TypeDescriptor *pTVar15;
  TypeDescriptor *pTVar16;
  undefined4 uVar17;
  int local_c;
  undefined4 local_8;
  
  FUN_0090ef00(41000);
  FUN_0090ef00(0xa029);
  FUN_0090ef00(0xa02a);
  if (*(int *)(param_1 + 4) != 0) {
    uVar17 = 0;
    pTVar16 = &CEdit::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar7 = FUN_009c0700(21000);
    iVar8 = ___RTDynamicCast(uVar7,uVar14,pTVar15,pTVar16,uVar17);
    *(int *)(param_1 + 0xb4) = iVar8;
    if (iVar8 == 0) {
      FUN_009bfc70("..\\IsleMatchWnd.cpp",21000);
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      FUN_009c5940();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar17 = 0;
    pTVar16 = &CEdit::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar7 = FUN_009c0700(0x5209);
    iVar8 = ___RTDynamicCast(uVar7,uVar14,pTVar15,pTVar16,uVar17);
    *(int *)(param_1 + 0xb4) = iVar8;
    if (iVar8 == 0) {
      FUN_009bfc70("..\\IsleMatchWnd.cpp",0x5209);
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      FUN_009c5940();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar17 = 0;
    pTVar16 = &CEdit::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar7 = FUN_009c0700(0x520a);
    iVar8 = ___RTDynamicCast(uVar7,uVar14,pTVar15,pTVar16,uVar17);
    *(int *)(param_1 + 0xb4) = iVar8;
    if (iVar8 == 0) {
      FUN_009bfc70("..\\IsleMatchWnd.cpp",0x520a);
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      FUN_009c5940();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar17 = 0;
    pTVar16 = &CText::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar7 = FUN_009c0700(22000);
    iVar8 = ___RTDynamicCast(uVar7,uVar14,pTVar15,pTVar16,uVar17);
    *(int *)(param_1 + 0xa8) = iVar8;
    if (iVar8 == 0) {
      FUN_009bfc70("..\\IsleMatchWnd.cpp",22000);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar17 = 0;
    pTVar16 = &CText::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar7 = FUN_009c0700(0x55f1);
    iVar8 = ___RTDynamicCast(uVar7,uVar14,pTVar15,pTVar16,uVar17);
    *(int *)(param_1 + 0xa8) = iVar8;
    if (iVar8 == 0) {
      FUN_009bfc70("..\\IsleMatchWnd.cpp",0x55f1);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar17 = 0;
    pTVar16 = &CText::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar7 = FUN_009c0700(0x55f2);
    iVar8 = ___RTDynamicCast(uVar7,uVar14,pTVar15,pTVar16,uVar17);
    *(int *)(param_1 + 0xa8) = iVar8;
    if (iVar8 == 0) {
      FUN_009bfc70("..\\IsleMatchWnd.cpp",0x55f2);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar17 = 0;
    pTVar16 = &CButton::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar7 = FUN_009c0700(31000);
    iVar8 = ___RTDynamicCast(uVar7,uVar14,pTVar15,pTVar16,uVar17);
    *(int *)(param_1 + 0xa4) = iVar8;
    if (iVar8 == 0) {
      FUN_009bfc70("..\\IsleMatchWnd.cpp",31000);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_009c0f00(3);
    }
  }
  *(undefined4 *)(param_1 + 0xfc) = 0;
  iVar8 = FUN_00604210();
  if (*(int *)(iVar8 + 0x208) == 0) {
    return;
  }
  iVar8 = FUN_00694510(*(undefined2 *)(param_1 + 0xf0),*(undefined2 *)(param_1 + 0xf2));
  iVar9 = FUN_00694510(*(undefined2 *)(param_1 + 0xf4),*(undefined2 *)(param_1 + 0xf6));
  if (iVar8 == 0) {
    return;
  }
  iVar10 = FUN_00b241f0();
  iVar1 = **(int **)(iVar10 + 4);
  do {
    iVar2 = *(int *)(iVar10 + 4);
    if (iVar10 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) goto LAB_0091010d;
    if (iVar10 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(iVar10 + 4)) {
      FUN_004dd294();
    }
    puVar3 = *(undefined4 **)(iVar1 + 0x10);
    if (puVar3[2] == 5) {
      if ((puVar3[0x11] == 0) ||
         (iVar12 = puVar3[0x12] - puVar3[0x11], iVar2 = iVar12 >> 0x1f,
         iVar12 / 0x24 + iVar2 == iVar2)) {
        FUN_004dd294();
      }
      piVar4 = (int *)puVar3[0x11];
      if (*piVar4 != 0) {
        if ((piVar4 == (int *)0x0) ||
           (iVar2 = puVar3[0x12] - (int)piVar4 >> 0x1f,
           (puVar3[0x12] - (int)piVar4) / 0x24 + iVar2 == iVar2)) {
          FUN_004dd294();
        }
        if ((*(int *)puVar3[0x11] == *(int *)(iVar8 + 0x5c)) && (puVar3[8] != 0)) break;
      }
    }
    FUN_00b36cd0();
  } while( true );
  *(undefined4 *)(param_1 + 0xfc) = *puVar3;
  cVar5 = FUN_006e3e40(param_1 + 0xb8,0xa02a,"..\\IsleMatchWnd.cpp");
  if (cVar5 != '\0') {
    FUN_006d40c0(*(undefined4 *)(param_1 + 0xb8),puVar3[8]);
  }
  puVar11 = (undefined4 *)FUN_00826950(0);
  iVar8 = FUN_00826950(0);
  cVar5 = FUN_0090ee60(*puVar11,*(undefined2 *)(iVar8 + 0x20));
  if (cVar5 != '\0') {
    *(undefined1 *)(param_1 + 0x100) = 0;
  }
  FUN_0090ede0(0x520a,puVar3[8]);
  uVar13 = 1;
  local_c = 0x24;
  do {
    if ((puVar3[0x11] == 0) || ((uint)((int)(puVar3[0x12] - puVar3[0x11]) / 0x24) <= uVar13)) {
      FUN_004dd294();
    }
    if (*(int *)(local_c + puVar3[0x11]) != 0) {
      puVar11 = (undefined4 *)FUN_00826950(uVar13);
      FUN_0090ede0(uVar13 + 20999,*puVar11);
      cVar5 = FUN_006e3e40(param_1 + 0xb8,uVar13 + 40999,"..\\IsleMatchWnd.cpp");
      if (cVar5 != '\0') {
        puVar11 = (undefined4 *)FUN_00826950(uVar13);
        FUN_006d40c0(*(undefined4 *)(param_1 + 0xb8),*puVar11);
        puVar11 = (undefined4 *)FUN_00826950(uVar13);
        sVar6 = FUN_006912d0(0,*puVar11,0,1);
        iVar8 = FUN_00826950(uVar13);
        uVar7 = 0xffffff;
        if (sVar6 < *(short *)(iVar8 + 0x20)) {
          iVar8 = FUN_00826950(uVar13);
          if (sVar6 < 100) {
            uVar14 = FUN_004fea80("%hd/%ld",(int)sVar6,*(undefined4 *)(iVar8 + 0x20));
          }
          else {
            uVar14 = FUN_004fea80("*/%ld",*(undefined4 *)(iVar8 + 0x20));
          }
          FUN_009c3b50(uVar14,uVar7);
          FUN_009c2280(1,0);
          *(undefined4 *)(param_1 + 0xfc) = 0;
        }
        else {
          iVar8 = FUN_00826950(uVar13);
          if (sVar6 < 100) {
            uVar14 = FUN_004fea80("%hd/%ld",(int)sVar6,*(undefined4 *)(iVar8 + 0x20));
          }
          else {
            uVar14 = FUN_004fea80("*/%ld",*(undefined4 *)(iVar8 + 0x20));
          }
          FUN_009c3b50(uVar14,uVar7);
          puVar11 = (undefined4 *)FUN_00826950(uVar13);
          iVar8 = FUN_00826950(uVar13);
          cVar5 = FUN_0090ee60(*puVar11,*(undefined2 *)(iVar8 + 0x20));
          if (cVar5 != '\0') {
            *(undefined1 *)(param_1 + 0x100) = 0;
          }
        }
      }
    }
    local_c = local_c + 0x24;
    uVar13 = uVar13 + 1;
  } while (local_c < 0x49);
  uVar13 = puVar3[7];
  iVar8 = (int)uVar13 / 10000;
  iVar1 = iVar8 / 100;
  local_8 = 0xffffff;
  iVar10 = FUN_00604210();
  if ((*(int *)(iVar10 + 0xfc) <= (int)uVar13 >> 0x1f) &&
     ((*(int *)(iVar10 + 0xfc) < (int)uVar13 >> 0x1f || (*(uint *)(iVar10 + 0xf8) < uVar13)))) {
    local_8 = 0xff;
  }
  if (iVar8 == 0) {
    if (iVar1 != 0) goto LAB_00910074;
LAB_009100c6:
    if ((int)uVar13 % 100 == 0) goto LAB_0091010d;
  }
  else {
    cVar5 = FUN_006d6e20(param_1 + 0xa8,22000,"..\\IsleMatchWnd.cpp");
    if (cVar5 != '\0') {
      iVar10 = **(int **)(param_1 + 0xa8);
      uVar7 = FUN_004fea80(&DAT_00c89c54,iVar8,local_8,1);
      (**(code **)(iVar10 + 0x48))(uVar7);
    }
LAB_00910074:
    cVar5 = FUN_006d6e20(param_1 + 0xa8,0x55f1,"..\\IsleMatchWnd.cpp");
    if (cVar5 != '\0') {
      iVar10 = **(int **)(param_1 + 0xa8);
      uVar7 = FUN_004fea80(&DAT_00c89c54,iVar1,local_8,1);
      (**(code **)(iVar10 + 0x48))(uVar7);
    }
    if ((iVar8 == 0) && (iVar1 == 0)) goto LAB_009100c6;
  }
  cVar5 = FUN_006d6e20((undefined4 *)(param_1 + 0xa8),0x55f2,"..\\IsleMatchWnd.cpp");
  if (cVar5 != '\0') {
    iVar8 = **(int **)(param_1 + 0xa8);
    uVar7 = FUN_004fea80(&DAT_00c89c54,(int)uVar13 % 100,local_8,1);
    (**(code **)(iVar8 + 0x48))(uVar7);
  }
LAB_0091010d:
  if ((iVar9 != 0) && (0 < *(short *)(iVar9 + 0x6c))) {
    if (*(int *)(param_1 + 0xfc) == 0) {
      return;
    }
    *(undefined1 *)(param_1 + 0x100) = 0;
  }
  if ((*(int *)(param_1 + 0xfc) != 0) &&
     (cVar5 = FUN_006e3de0(param_1 + 0xa4,31000,"..\\IsleMatchWnd.cpp"), cVar5 != '\0')) {
    FUN_009c0f00(0);
  }
  return;
}



// --- FUN_00910160 @ 00910160 (395 bytes) ---

void __fastcall FUN_00910160(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  int local_8;
  
  FUN_0090f970();
  if (((*(short *)(param_1 + 0xf0) == -1) || (*(short *)(param_1 + 0xf2) == -1)) ||
     (*(int *)(param_1 + 0xfc) == 0)) {
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x312);
    if (*(uint *)(local_8 + 0x18) < 0x10) {
      local_8 = local_8 + 4;
    }
    else {
      local_8 = *(int *)(local_8 + 4);
    }
  }
  else {
    iVar2 = FUN_00604210();
    iVar3 = (int)*(uint *)(param_1 + 0x104) >> 0x1f;
    if ((*(int *)(iVar2 + 0xfc) <= iVar3) &&
       ((*(int *)(iVar2 + 0xfc) < iVar3 || (*(uint *)(iVar2 + 0xf8) < *(uint *)(param_1 + 0x104)))))
    {
      local_8 = FUN_005f96d0(0x30e);
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
      (**(code **)(*DAT_00d76b9c + 0x80))(2);
      return;
    }
    iVar2 = FUN_006bbd90();
    if ((0 < iVar2) || (*(char *)(param_1 + 0x100) == '\0')) {
      FUN_006343a0(0x2b05,*(undefined4 *)(param_1 + 0xfc),0xffffffff,0xffffffff,
                   *(undefined2 *)(param_1 + 0xf0),*(undefined2 *)(param_1 + 0xf2),
                   *(undefined2 *)(param_1 + 0xf4),*(undefined2 *)(param_1 + 0xf6),0);
      cVar1 = FUN_006e3de0(param_1 + 0xa4,31000,"..\\IsleMatchWnd.cpp");
      if (cVar1 != '\0') {
        FUN_009c0f00(3);
      }
      *(undefined1 *)(param_1 + 0xf8) = 1;
      return;
    }
    local_8 = FUN_005f96d0(0x2361);
  }
  local_c = 3;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
  return;
}



// --- FUN_009102f0 @ 009102f0 (156 bytes) ---

undefined4 FUN_009102f0(int param_1)

{
  uint uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if (uVar1 < 0x7919) {
    if (uVar1 == 31000) {
      FUN_00910160();
      return 1;
    }
    if (uVar1 == 30000) {
      local_18 = 0xd8;
      local_14 = 0xbf;
      local_10 = 0x30a0;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
      return 1;
    }
    if (uVar1 != 0x7531) {
      return 1;
    }
  }
  else if (uVar1 != 0x7919) {
    return 1;
  }
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xbf,&local_c);
  return 1;
}



// --- FUN_00910390 @ 00910390 (81 bytes) ---

undefined4 __thiscall FUN_00910390(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 40000) {
    if (*(char *)(param_1 + 0xf8) != '\0') {
      return 1;
    }
    uVar2 = 40000;
  }
  else {
    if (iVar1 != 0x9c41) {
      return 1;
    }
    if (*(char *)(param_1 + 0xf8) != '\0') {
      return 1;
    }
    uVar2 = 0x9c41;
  }
  iVar1 = FUN_0090ef00(uVar2);
  if (iVar1 != 0) {
    FUN_0090f970();
  }
  return 1;
}



// --- FUN_009103f0 @ 009103f0 (107 bytes) ---

uint __thiscall FUN_009103f0(int param_1,char param_2)

{
  uint in_EAX;
  
  if (param_2 == '\0') {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    in_EAX = ___RTDynamicCast(*(undefined4 *)(DAT_00d76c00 + 8),0,&CWnd::RTTI_Type_Descriptor,
                              &CSlot::RTTI_Type_Descriptor,0);
    if (((in_EAX != 0) && (DAT_00d779dc != 0)) && (DAT_00d779dc != param_1)) {
      in_EAX = FUN_0090ef00(*(undefined4 *)(*(int *)(in_EAX + 8) + 4));
      if (in_EAX != 0) {
        in_EAX = FUN_0090f970();
      }
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_00910460 @ 00910460 (551 bytes) ---

undefined4 __fastcall FUN_00910460(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 local_18;
  undefined4 *local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(char *)(param_1 + 0xf8) == '\0') && (DAT_00d779dc != DAT_00d779d4)) {
    local_10 = param_1;
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    if ((*(char *)(DAT_00d76c00 + 0x11) == '\0') && (iVar3 = *(int *)(DAT_00d76c00 + 8), iVar3 != 0)
       ) {
      uVar6 = *(undefined4 *)(*(int *)(iVar3 + 8) + 4);
      iVar3 = ___RTDynamicCast(iVar3,0,&CWnd::RTTI_Type_Descriptor,
                               &CContainerWnd::RTTI_Type_Descriptor,0);
      iVar3 = *(int *)(iVar3 + 0x24);
      if ((iVar3 == 0) || (*(int *)(iVar3 + 0x10) != 4)) {
        return 0;
      }
      iVar4 = FUN_00604210();
      if (*(int *)(iVar4 + 0x208) != 0) {
        ___RTDynamicCast(iVar3,0,&CFrameWnd::RTTI_Type_Descriptor,
                         &CInventoryUI::RTTI_Type_Descriptor,0,uVar6);
        uVar5 = FUN_006d7760(uVar6);
        uVar5 = uVar5 & 0xffff;
        if (uVar5 != 0xffffffff) {
          iVar3 = FUN_006945b0(uVar5);
          if (iVar3 == 0) {
            return 1;
          }
          local_14 = (undefined4 *)
                     (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
          if (local_14 != (undefined4 *)0x0) {
            local_c = 0xffffffff;
            local_8 = 0xffffffff;
            cVar2 = FUN_00692230(0,uVar5,&local_c,&local_8);
            if (cVar2 != '\0') {
              cVar2 = FUN_00695210(local_c,local_8,1,0);
              iVar4 = local_10;
              puVar1 = local_14;
              if (cVar2 == '\0') {
                if ((local_14[0x29] == 0x31) &&
                   (cVar2 = FUN_0090f6f0(*(undefined4 *)(iVar3 + 0x5c)), cVar2 != '\0')) {
                  return 1;
                }
                iVar3 = puVar1[0x29];
                if (iVar3 == 0x31) {
                  iVar3 = FUN_0090ef00(40000);
                  if (iVar3 == 0) {
                    return 1;
                  }
                  *(undefined2 *)(iVar4 + 0xf0) = (undefined2)local_c;
                  *(undefined2 *)(iVar4 + 0xf2) = (undefined2)local_8;
                }
                else {
                  if (iVar3 != 0x1f44) {
                    local_14 = (undefined4 *)FUN_005f96d0(0x312);
                    local_18 = 3;
                    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
                    (**(code **)(*DAT_00d76b9c + 0x80))(2);
                    return 1;
                  }
                  iVar3 = FUN_0090ef00(0x9c41);
                  if (iVar3 == 0) {
                    return 1;
                  }
                  *(undefined2 *)(iVar4 + 0xf4) = (undefined2)local_c;
                  *(undefined2 *)(iVar4 + 0xf6) = (undefined2)local_8;
                }
                FUN_006d40c0(iVar3,*puVar1);
                if (DAT_00d76c38 != 0) {
                  FUN_006deaf0(local_c,local_8,1);
                }
                FUN_0090f970();
              }
              return 1;
            }
          }
        }
      }
      return 0;
    }
  }
  return 0;
}



// --- FUN_00910690 @ 00910690 (1567 bytes) ---

undefined4 __fastcall FUN_00910690(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined1 local_a8 [60];
  undefined4 local_6c;
  undefined4 local_5c;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15302;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = (int *)FUN_00401370(0x24);
  piVar8 = (int *)0x0;
  local_8 = 0;
  if (local_18 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_009f7ee0(1);
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 200) = iVar3;
  if (iVar3 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  piVar7 = (int *)(param_1 + 0xbc);
  cVar2 = FUN_006d6e80(piVar7,11000,"..\\IsleMatchWnd.cpp");
  if (cVar2 != '\0') {
    FUN_005f33b0();
    iVar3 = FUN_009f7a50(0x200,0x200,0);
    *(int *)(param_1 + 0xcc) = iVar3;
    if (iVar3 != 0) {
      local_18 = (int *)FUN_00401370(0x6c);
      local_8 = 1;
      if (local_18 != (int *)0x0) {
        piVar8 = (int *)FUN_009d7f60(0xffffffff);
      }
      local_8 = 0xffffffff;
      if (piVar8 != (int *)0x0) {
        iVar3 = *(int *)(*piVar7 + 8);
        iVar6 = *(int *)(iVar3 + 0x18);
        iVar1 = *(int *)(iVar3 + 0x10);
        piVar8[5] = piVar8[3] + (*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc));
        piVar8[6] = piVar8[4] + (iVar6 - iVar1);
        piVar8[1] = 11000;
        local_18 = (int *)FUN_00401370(0x3c);
        local_8 = 2;
        if (local_18 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)FUN_009c0d00(param_1);
        }
        local_8 = 0xffffffff;
        *(int **)(param_1 + 0xc0) = piVar4;
        if ((piVar4 != (int *)0x0) && (cVar2 = (**(code **)(*piVar4 + 0x30))(piVar8), cVar2 != '\0')
           ) {
          FUN_0046d0e0(0,0,0,0,0x3f800000,0x3f800000);
          local_18 = (int *)FUN_004d95b0(0x38);
          local_8 = 3;
          if (local_18 == (int *)0x0) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_004608b0();
          }
          local_8 = 0xffffffff;
          if (iVar3 != 0) {
            FUN_0047b5a0(*(undefined4 *)(param_1 + 0xcc));
            FUN_0045c070(iVar3);
            FUN_0045b9f0();
            (**(code **)(**(int **)(param_1 + 0xc0) + 0xc))(*(int *)(*piVar7 + 8) + 0xc);
            FUN_009c0d50(*(undefined4 *)(param_1 + 0xc0),1);
          }
          piVar8 = (int *)(param_1 + 0xc4);
          local_18 = piVar8;
          if (*(int *)(param_1 + 0xc4) == 0) {
            FUN_009ecf20(8);
            uVar5 = FUN_009ecfc0("elfroom");
            uVar5 = FUN_009eab30(uVar5);
            FUN_0045c950(uVar5);
            FUN_004128c0(&DAT_00c91650);
            local_8 = 4;
            iVar3 = (**(code **)(*(int *)*piVar8 + 0x5c))(&local_14);
            local_8 = 0xffffffff;
            FUN_00401710();
            if ((iVar3 != 0) && (iVar6 = FUN_009e9af0("F90005.dds"), iVar6 != 0)) {
              FUN_009f3620(iVar3,iVar6);
            }
            FUN_004128c0("floor");
            local_8 = 5;
            iVar3 = (**(code **)(*(int *)*piVar8 + 0x5c))(&local_14);
            local_8 = 0xffffffff;
            FUN_00401710();
            if ((iVar3 != 0) && (iVar6 = FUN_009e9af0("F91006.dds"), iVar6 != 0)) {
              FUN_009f3620(iVar3,iVar6);
            }
            FUN_004128c0(&DAT_00c9164c);
            local_8 = 6;
            iVar3 = (**(code **)(*(int *)*piVar8 + 0x5c))(&local_14);
            local_8 = 0xffffffff;
            FUN_00401710();
            if ((iVar3 != 0) && (iVar6 = FUN_009e9af0("alphatex.dds"), iVar6 != 0)) {
              FUN_009f3620(iVar3,iVar6);
            }
            FUN_004128c0(&DAT_00c91648);
            local_8 = 7;
            iVar3 = (**(code **)(*(int *)*piVar8 + 0x5c))(&local_14);
            local_8 = 0xffffffff;
            FUN_00401710();
            if ((iVar3 != 0) && (iVar6 = FUN_009e9af0("alphatex.dds"), iVar6 != 0)) {
              FUN_009f3620(iVar3,iVar6);
            }
            FUN_004128c0(&DAT_00c91644);
            local_8 = 8;
            iVar3 = (**(code **)(*(int *)*piVar8 + 0x5c))(&local_14);
            local_8 = 0xffffffff;
            FUN_00401710();
            if ((iVar3 != 0) && (iVar6 = FUN_009e9af0("F92009.dds"), iVar6 != 0)) {
              FUN_009f3620(iVar3,iVar6);
            }
            FUN_004128c0(&DAT_00c91684);
            local_8 = 9;
            iVar3 = (**(code **)(*(int *)*piVar8 + 0x5c))(&local_14);
            local_8 = 0xffffffff;
            FUN_00401710();
            if ((iVar3 != 0) && (iVar6 = FUN_009e9af0("alphatex.dds"), iVar6 != 0)) {
              FUN_009f3620(iVar3,iVar6);
            }
            FUN_009ecf70(DAT_00d4499c);
            FUN_009f8230(*piVar8,"Camera01");
            iVar3 = *(int *)(*(int *)(param_1 + 0xbc) + 8);
            local_14 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
            local_20 = *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc);
            FUN_0061ab10((float)local_20,(float)local_14);
          }
          local_14 = FUN_00401370(0x10c);
          local_8 = 10;
          if (local_14 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_00b8f990(0);
          }
          local_8 = 0xffffffff;
          *(int *)(param_1 + 0xe4) = iVar3;
          if (iVar3 != 0) {
            FUN_00791ba0();
            local_8 = 0xb;
            FUN_00791c60();
            local_6c = 0x1f8;
            local_5c = 0xa100a0fc;
            cVar2 = (**(code **)(**(int **)(param_1 + 0xe4) + 0xc))(local_a8);
            if (cVar2 == '\0') {
              if (*(undefined4 **)(param_1 + 0xe4) != (undefined4 *)0x0) {
                (**(code **)**(undefined4 **)(param_1 + 0xe4))(1);
                *(undefined4 *)(param_1 + 0xe4) = 0;
              }
              FUN_00791bd0();
              ExceptionList = local_10;
              return 0;
            }
            piVar7 = (int *)FUN_0062ec60();
            (**(code **)(*piVar7 + 0x1c))(0);
            piVar7 = *(int **)(*(int *)(param_1 + 0xe4) + 0xc);
            if (piVar7 != (int *)0x0) {
              FUN_006337d0(3);
              local_24 = 0;
              local_20 = 0;
              local_1c = 0;
              puVar9 = (undefined4 *)(*piVar8 + 0x30);
              puVar10 = (undefined4 *)(piVar7[2] + 0x30);
              for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
                *puVar10 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar10 = puVar10 + 1;
              }
              FUN_005f9210(&local_24);
              FUN_00633a70(0);
              FUN_005f91e0(0x3f800000);
              (**(code **)(*piVar7 + 8))(0);
              (**(code **)(*(int *)*local_18 + 0x88))(piVar7[2],0);
              piVar8 = local_18;
            }
            local_8 = 0xffffffff;
            FUN_00791bd0();
          }
          FUN_0045b550(0,1);
          (**(code **)(*(int *)*piVar8 + 0x4c))();
          FUN_0045b9f0();
          FUN_0045bbf0();
          ExceptionList = local_10;
          return 1;
        }
        (**(code **)(*piVar8 + 8))(1);
        ExceptionList = local_10;
        return 0;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00910cb0 @ 00910cb0 (2798 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00910cb0(int param_1,char *param_2,float param_3,undefined4 param_4)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 local_74 [4];
  uint local_70;
  undefined4 local_60;
  uint local_5c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  float local_24;
  uint local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c153ce;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0090f270();
  if (*(int *)(param_1 + 0x108) != 0) {
    ExceptionList = local_10;
    return;
  }
  if (param_2 == (char *)0x0) {
    ExceptionList = local_10;
    return;
  }
  cVar3 = FUN_006d6e80((int *)(param_1 + 0xbc),11000,"..\\IsleMatchWnd.cpp");
  if (cVar3 == '\0') {
    ExceptionList = local_10;
    return;
  }
  local_14 = 1;
  local_18 = 2;
  FUN_0090ea30(&local_14,&local_18,param_2);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0.0;
  local_24 = (float)FUN_00401370(0xa8);
  local_8 = 0;
  if (local_24 == 0.0) {
    local_1c = 0;
  }
  else {
    local_1c = FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  if (local_1c == 0) {
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    pfVar4 = (float *)FUN_0062ed40();
    local_24 = *pfVar4 + _DAT_00c4688c;
    FUN_0062ed40();
  }
  iVar7 = *(int *)(*(int *)(param_1 + 0xbc) + 8);
  iVar5 = FUN_004dcc30();
  iVar5 = *(int *)(iVar7 + 0xc) - iVar5;
  iVar6 = FUN_004dcc30();
  iVar11 = local_1c;
  iVar7 = (*(int *)(iVar7 + 0x10) - iVar6) + 100;
  *(int *)(local_1c + 0xc) = iVar5;
  *(int *)(local_1c + 0x10) = iVar7;
  *(int *)(local_1c + 0x14) = ((short)local_14 + 2) * 0xf + iVar5;
  *(int *)(local_1c + 0x18) = (short)local_18 * 0xf + iVar7;
  local_24 = (float)FUN_00401370(0x40);
  local_8 = 1;
  if (local_24 == 0.0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)FUN_009d08d0(param_1);
  }
  local_8 = 0xffffffff;
  *(int **)(param_1 + 0x108) = piVar8;
  if (piVar8 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  (**(code **)(*piVar8 + 0x30))(iVar11);
  FUN_009ecf20(0xe);
  FUN_004128c0("Slot32.dds");
  local_8 = 2;
  iVar7 = FUN_009bbd10(&local_1c,1);
  local_8 = 0xffffffff;
  FUN_00401710();
  if (iVar7 != 0) {
    FUN_009c4920(iVar7);
    uVar9 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8 = 3;
    (**(code **)(**(int **)(param_1 + 0x108) + 0x34))(uVar9);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  FUN_009ecf70(DAT_00d4499c);
  iVar7 = *(int *)(*(int *)(param_1 + 0x108) + 8);
  iVar11 = *(int *)(iVar7 + 0xc);
  iVar7 = *(int *)(iVar7 + 0x10);
  uVar9 = FUN_009d7950(0,0,_DAT_00c60330,_DAT_00c60330);
  local_8 = 4;
  local_1c = FUN_0090f360(iVar11,iVar7,uVar9);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  if (local_1c != 0) {
    FUN_009c0d50(local_1c,0);
  }
  iVar11 = iVar11 + 0xf;
  if (0 < (short)local_14) {
    local_20 = (uint)(short)local_14;
    do {
      uVar9 = FUN_009d7950(_DAT_00c60330,0,_DAT_00c8a20c,_DAT_00c60330);
      local_8 = 5;
      local_1c = FUN_0090f360(iVar11,iVar7,uVar9);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      if (local_1c != 0) {
        FUN_009c0d50(local_1c,0);
      }
      iVar11 = iVar11 + 0xf;
      local_20 = local_20 - 1;
    } while (local_20 != 0);
  }
  uVar9 = FUN_009d7950(_DAT_00c8a20c,0,_DAT_00c6042c,_DAT_00c60330);
  local_8 = 6;
  iVar11 = FUN_0090f360(iVar11,iVar7,uVar9);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  if (iVar11 != 0) {
    FUN_009c0d50(iVar11,0);
  }
  if (1 < (short)local_18 + -1) {
    local_24 = (float)((short)local_18 + -2);
    do {
      iVar11 = *(int *)(*(int *)(*(int *)(param_1 + 0x108) + 8) + 0xc);
      iVar7 = iVar7 + 0xf;
      uVar9 = FUN_009d7950(0,_DAT_00c60330,_DAT_00c60330,_DAT_00c8a20c);
      local_8 = 7;
      local_20 = FUN_0090f360(iVar11,iVar7,uVar9);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      if (local_20 != 0) {
        FUN_009c0d50(local_20,0);
      }
      iVar11 = iVar11 + 0xf;
      iVar5 = (int)(short)local_14;
      if (0 < (short)local_14) {
        do {
          local_1c = iVar5;
          uVar9 = FUN_009d7950(_DAT_00c60330,_DAT_00c60330,_DAT_00c8a20c,_DAT_00c8a20c);
          local_8 = 8;
          local_20 = FUN_0090f360(iVar11,iVar7,uVar9);
          local_8 = 0xffffffff;
          FUN_009d79a0();
          if (local_20 != 0) {
            FUN_009c0d50(local_20,0);
          }
          iVar11 = iVar11 + 0xf;
          local_1c = local_1c + -1;
          iVar5 = local_1c;
        } while (local_1c != 0);
      }
      uVar9 = FUN_009d7950(_DAT_00c8a20c,_DAT_00c60330,_DAT_00c6042c,_DAT_00c8a20c);
      local_8 = 9;
      iVar11 = FUN_0090f360(iVar11,iVar7,uVar9);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      if (iVar11 != 0) {
        FUN_009c0d50(iVar11,0);
      }
      local_24 = (float)((int)local_24 + -1);
    } while (local_24 != 0.0);
  }
  iVar11 = *(int *)(*(int *)(*(int *)(param_1 + 0x108) + 8) + 0xc);
  iVar7 = iVar7 + 0xf;
  uVar9 = FUN_009d7950(0,_DAT_00c8a20c,_DAT_00c60330,_DAT_00c6042c);
  local_8 = 10;
  local_24 = (float)FUN_0090f360(iVar11,iVar7,uVar9);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  if (local_24 != 0.0) {
    FUN_009c0d50(local_24,0);
  }
  iVar11 = iVar11 + 0xf;
  uVar2 = (int)(short)local_14;
  if (0 < (short)local_14) {
    do {
      local_20 = uVar2;
      uVar9 = FUN_009d7950(_DAT_00c60330,_DAT_00c8a20c,_DAT_00c8a20c,_DAT_00c6042c);
      local_8 = 0xb;
      local_24 = (float)FUN_0090f360(iVar11,iVar7,uVar9);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      if (local_24 != 0.0) {
        FUN_009c0d50(local_24,0);
      }
      iVar11 = iVar11 + 0xf;
      local_20 = local_20 - 1;
      uVar2 = local_20;
    } while (local_20 != 0);
  }
  uVar9 = FUN_009d7950(_DAT_00c8a20c,_DAT_00c8a20c,_DAT_00c6042c,_DAT_00c6042c);
  local_8 = 0xc;
  iVar7 = FUN_0090f360(iVar11,iVar7,uVar9);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  if (iVar7 != 0) {
    FUN_009c0d50(iVar7,0);
  }
  if (*(int **)(param_1 + 0x10c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10c) + 0x3c))(1);
    *(undefined4 *)(param_1 + 0x10c) = 0;
  }
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0.0;
  local_24 = (float)FUN_00401370(0x98);
  local_8 = 0xd;
  if (local_24 == 0.0) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_009d86e0();
  }
  local_8 = 0xffffffff;
  if (iVar7 == 0) {
    ExceptionList = local_10;
    return;
  }
  pcVar10 = param_2;
  do {
    cVar3 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar3 != '\0');
  if ((int)pcVar10 - (int)(param_2 + 1) < 0x15) {
    iVar11 = (((int)pcVar10 - (int)(param_2 + 1)) / 2) * 0xd;
  }
  else {
    iVar11 = 0x82;
  }
  *(undefined4 *)(iVar7 + 0xc) = 0;
  *(undefined4 *)(iVar7 + 0x10) = 0;
  *(int *)(iVar7 + 0x14) = iVar11;
  *(undefined4 *)(iVar7 + 0x90) = 1;
  *(undefined4 *)(iVar7 + 0x8c) = 0xffffff;
  *(int *)(iVar7 + 0x18) = (short)local_18 * 0xe + -0xe;
  local_24 = (float)FUN_00401370(0xe0);
  local_8 = 0xe;
  if (local_24 == 0.0) {
    iVar11 = 0;
  }
  else {
    iVar11 = FUN_009c75c0(param_1);
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 0x10c) = iVar11;
  if (iVar11 == 0) {
    ExceptionList = local_10;
    return;
  }
  *(undefined1 *)(iVar7 + 0x94) = 1;
  (**(code **)(**(int **)(param_1 + 0x10c) + 0x30))(iVar7);
  FUN_009ecf20(0xe);
  local_24 = (float)FUN_00455150("Slot32.dds");
  local_8 = 0xf;
  iVar7 = FUN_009bbd10(&local_24,1);
  fVar1 = local_24;
  local_8 = 0xffffffff;
  if (local_24 != 0.0) {
    local_20 = (uint)*(ushort *)((int)local_24 + -2);
    piVar8 = (int *)((int)local_24 + -8);
    LOCK();
    iVar11 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar11 == 2) {
      FUN_00401000();
      FUN_00455030(fVar1,local_20);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (iVar7 != 0) {
    FUN_009c4920(iVar7);
    uVar9 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8 = 0x10;
    (**(code **)(**(int **)(param_1 + 0x10c) + 0x34))(uVar9);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  FUN_009ecf70(DAT_00d4499c);
  local_5c = 0xf;
  local_60 = 0;
  local_70 = local_70 & 0xffffff00;
  pcVar10 = param_2;
  do {
    cVar3 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar3 != '\0');
  FUN_004096a0(param_2,(int)pcVar10 - (int)(param_2 + 1));
  local_8 = 0x11;
  FUN_009c98d0(local_74);
  local_8 = 0xffffffff;
  if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_70);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0xb0) = 0;
  iVar7 = *(int *)(param_1 + 0x108);
  piVar8 = *(int **)(param_1 + 0x10c);
  param_2 = (char *)(*(int *)(*(int *)(iVar7 + 8) + 0x18) - *(int *)(*(int *)(iVar7 + 8) + 0x10));
  local_24 = (float)(*(int *)(*(int *)(iVar7 + 8) + 0x10) +
                    ((int)param_2 - (*(int *)(piVar8[2] + 0x18) - *(int *)(piVar8[2] + 0x10))) / 2);
  local_28 = *(int *)(*(int *)(iVar7 + 8) + 0xc) +
             ((*(int *)(*(int *)(iVar7 + 8) + 0x14) - *(int *)(*(int *)(iVar7 + 8) + 0xc)) -
             (*(int *)(piVar8[2] + 0x14) - *(int *)(piVar8[2] + 0xc))) / 2;
  (**(code **)(*piVar8 + 0x10))(&local_28);
  FUN_009c0d50(*(undefined4 *)(param_1 + 0x10c),0);
  if (*(int *)(param_1 + 0xbc) != 0) {
    FUN_009c0d50(*(undefined4 *)(param_1 + 0x108),0);
  }
  param_2 = (char *)FUN_00401370(0xa8);
  local_8 = 0x12;
  if (param_2 == (char *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 0xc) = 0;
    *(undefined4 *)(iVar7 + 0x10) = 0;
    *(undefined4 *)(iVar7 + 0x14) = 0xc;
    *(undefined4 *)(iVar7 + 0x18) = 7;
    param_2 = (char *)FUN_00401370(0x40);
    local_8 = 0x13;
    if (param_2 == (char *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)FUN_009d08d0(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x30))(iVar7);
      FUN_009ecf20(0xd);
      param_2 = (char *)FUN_00455150("dialog.dds");
      local_8 = 0x14;
      iVar7 = FUN_009bbd10(&param_2,1);
      local_8 = 0xffffffff;
      FUN_00401710();
      if (iVar7 != 0) {
        FUN_009c4920(iVar7);
        uVar9 = FUN_009d7950(_DAT_00c8e2f4,0,_DAT_00c8cc70,_DAT_00c9216c);
        local_8 = 0x15;
        (**(code **)(*piVar8 + 0x34))(uVar9);
        local_8 = 0xffffffff;
        FUN_009d79a0();
      }
      FUN_009ecf70(DAT_00d4499c);
      iVar7 = *(int *)(*(int *)(param_1 + 0x108) + 8);
      local_38 = (*(int *)(iVar7 + 0x14) - *(int *)(iVar7 + 0xc)) / 2 + -3 + *(int *)(iVar7 + 0xc);
      local_34 = (*(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x10)) + *(int *)(iVar7 + 0x10);
      (**(code **)(*piVar8 + 0x10))(&local_38);
      FUN_009c0d50(piVar8,0);
    }
  }
  FUN_0090f140();
  uVar9 = param_4;
  *(float *)(param_1 + 0x110) = _DAT_00d7136c + param_3;
  if (*(int *)(*(int *)(param_1 + 0xe4) + 0xc) != 0) {
    switch(param_4) {
    case 1:
      uVar12 = 0xbbc;
      break;
    case 2:
      uVar12 = 0xbc3;
      break;
    case 3:
      uVar12 = 0xce8;
      break;
    default:
      goto switchD_00911772_caseD_4;
    case 5:
      uVar12 = 0xcf0;
    }
    FUN_006659f0(uVar12);
  }
switchD_00911772_caseD_4:
  *(undefined4 *)(param_1 + 0x114) = uVar9;
  ExceptionList = local_10;
  return;
}



// --- FUN_009117d0 @ 009117d0 (409 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0091194b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte __thiscall FUN_009117d0(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c153e0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 != '\0') {
    local_8 = 0;
    bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x3085,"..\\IsleMatchWnd.cpp");
    bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e21,0x3086,"..\\IsleMatchWnd.cpp");
    bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e22,0x3081,"..\\IsleMatchWnd.cpp");
    bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e23,0x3087,"..\\IsleMatchWnd.cpp");
    bVar7 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e24,0x3088,"..\\IsleMatchWnd.cpp");
    bVar8 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7919,0x128,"..\\IsleMatchWnd.cpp");
    bVar9 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),31000,0x3089,"..\\IsleMatchWnd.cpp");
    bVar10 = FUN_00910690();
    piVar1 = DAT_00d7c4e4;
    bVar10 = bVar3 & 1 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10;
    uVar11 = _rand();
    uVar11 = uVar11 & 0x80000001;
    if ((int)uVar11 < 0) {
      uVar11 = (uVar11 - 1 | 0xfffffffe) + 1;
    }
    iVar12 = (**(code **)(*piVar1 + 0x38))(uVar11 + 0x30c6);
    if (*(uint *)(iVar12 + 0x18) < 0x10) {
      iVar12 = iVar12 + 4;
    }
    else {
      iVar12 = *(int *)(iVar12 + 4);
    }
    FUN_00910cb0(iVar12,_DAT_00c8b788,1);
    if (bVar10 != 0) {
      FUN_009bfcb0();
      FUN_0090f970();
    }
    ExceptionList = local_10;
    return bVar10;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00911970 @ 00911970 (279 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00911970(int param_1,short param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  *(undefined1 *)(param_1 + 0xf8) = 0;
  FUN_0090f010(0);
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(31000);
    iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    *(int *)(param_1 + 0xa4) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\IsleMatchWnd.cpp",31000);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_009c0f00(0);
    }
  }
  FUN_0090ef00(40000);
  FUN_0090ef00(0x9c41);
  piVar1 = DAT_00d7c4e4;
  uVar4 = _rand();
  if (param_2 == 0) {
    uVar4 = uVar4 & 0x80000001;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
    }
    iVar3 = (**(code **)(*piVar1 + 0x38))(uVar4 + 0x30cc);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
      uVar2 = 2;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
      uVar2 = 2;
    }
  }
  else {
    uVar4 = uVar4 & 0x80000001;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
    }
    iVar3 = (**(code **)(*piVar1 + 0x38))(uVar4 + 0x30ca);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    uVar2 = 5;
  }
  FUN_00910cb0(iVar3,_DAT_00c8b788,uVar2);
  FUN_0090f970();
  return;
}



// --- FUN_00911a90 @ 00911a90 (310 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00911a90(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_c;
  int local_8;
  
  piVar1 = DAT_00d7c4e4;
  iVar4 = *param_2;
  if (iVar4 < 0xd8) {
    if (iVar4 == 0xd7) {
      uVar3 = _rand();
      uVar3 = uVar3 & 0x80000001;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
      }
      iVar4 = (**(code **)(*piVar1 + 0x38))(uVar3 + 0x30c8);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      FUN_00910cb0(iVar4,_DAT_00c926dc,3);
      return 1;
    }
    if (iVar4 == 0xd5) {
      FUN_00911970((short)param_2[1]);
      return 1;
    }
    if (iVar4 == 0xd6) {
      cVar2 = FUN_006e3de0(param_1 + 0xa4,31000,"..\\IsleMatchWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c0f00(0);
      }
      local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24ff);
      if (*(uint *)(local_8 + 0x18) < 0x10) {
        local_8 = local_8 + 4;
      }
      else {
        local_8 = *(int *)(local_8 + 4);
      }
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
      *(undefined1 *)(param_1 + 0xf8) = 0;
      FUN_0090f010(0);
      FUN_0090f970();
    }
  }
  else if (iVar4 == 0x3ea) {
    FUN_009bca80(param_1,0);
    return 1;
  }
  return 1;
}



// --- FUN_00911bd0 @ 00911bd0 (30 bytes) ---

undefined4 __thiscall FUN_00911bd0(undefined4 param_1,byte param_2)

{
  FUN_0090f4b0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00911c00 @ 00911c00 (53 bytes) ---

char __thiscall FUN_00911c00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = FUN_009bf750(param_2,param_3);
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_006cf980();
    (**(code **)(*piVar2 + 0x10))(param_1,0);
  }
  return cVar1;
}



// --- FUN_00911c40 @ 00911c40 (131 bytes) ---

void FUN_00911c40(short *param_1,short *param_2,char *param_3)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  
  sVar2 = (short)param_3;
  do {
    cVar1 = *param_3;
    param_3 = param_3 + 1;
  } while (cVar1 != '\0');
  sVar3 = (short)param_3 - (sVar2 + 1);
  iVar4 = FUN_0060aa80();
  sVar2 = (short)(0xa0 / (longlong)*(int *)(iVar4 + 0x218));
  if (sVar3 <= sVar2) {
    iVar4 = sVar3 * 7 + -7;
    *param_1 = ((short)(iVar4 / 0xf) + (short)(iVar4 >> 0x1f)) -
               (short)((longlong)iVar4 * 0x88888889 >> 0x3f);
    return;
  }
  *param_1 = 9;
  *param_2 = *param_2 + sVar3 / sVar2;
  return;
}



// --- FUN_00911cd0 @ 00911cd0 (336 bytes) ---

undefined4 * __fastcall FUN_00911cd0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15414;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CIsleCookWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined1 *)((int)param_1 + 0xd1) = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x45] = 0;
  local_8 = 2;
  param_1[0x3b] = 0xffffffff;
  param_1[0x3c] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x3d) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xf6) = 0xffff;
  *(undefined2 *)(param_1 + 0x3e) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xfa) = 0xffff;
  *(undefined1 *)(param_1 + 0x3f) = 0;
  param_1[0x40] = 0;
  *(undefined1 *)(param_1 + 0x41) = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x46] = 0;
  FUN_009c0290(0xbe);
  FUN_009bf5a0();
  if (DAT_00d777d4 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CIsleCookWnd!","UI.log",
                 "..\\IsleCookWnd.cpp",0x71);
  }
  DAT_00d777d4 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00911e20 @ 00911e20 (88 bytes) ---

undefined4 __thiscall FUN_00911e20(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : null drag source!","UI.log","..\\IsleCookWnd.cpp",0xf9);
  }
  else if ((*(char *)(param_1 + 0xfc) == '\0') &&
          (((iVar1 = *(int *)(*(int *)(param_2 + 8) + 4), iVar1 == 40000 || (iVar1 == 0x9c41)) &&
           (*(int *)(param_2 + 0x1c) != 0)))) {
    return 1;
  }
  return 0;
}



// --- FUN_00911e80 @ 00911e80 (180 bytes) ---

undefined4 __thiscall FUN_00911e80(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (((((param_2 == 40000) || (param_2 == 0x9c41)) || (param_2 == 41000)) ||
      ((param_2 == 0xa029 || (param_2 == 0xa02a)))) && (*(int *)(param_1 + 4) != 0)) {
    uVar6 = 0;
    pTVar5 = &CSlot::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    *(int *)(param_1 + 0xb8) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\IsleCookWnd.cpp",param_2);
    }
    if ((*(int *)(param_1 + 0xb8) != 0) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 0xb8) + 0x1c), iVar2 != 0)) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(iVar2);
      if (iVar2 != 0) {
        *param_3 = 2;
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00911f40 @ 00911f40 (163 bytes) ---

uint __thiscall
FUN_00911f40(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  uint in_EAX;
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  if (((((param_3 == 40000) || (param_3 == 0x9c41)) || (param_3 == 41000)) ||
      ((param_3 == 0xa029 || (param_3 == 0xa02a)))) && (*(int *)(param_1 + 4) != 0)) {
    uVar7 = 0;
    pTVar6 = &CSlot::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(param_3);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    *(int *)(param_1 + 0xb8) = iVar2;
    if (iVar2 == 0) {
      iVar2 = FUN_009bfc70("..\\IsleCookWnd.cpp",param_3);
    }
    bVar3 = *(int *)(param_1 + 0xb8) != 0;
    in_EAX = CONCAT31((int3)((uint)iVar2 >> 8),bVar3);
    if (((bVar3) && (in_EAX = *(uint *)(*(int *)(param_1 + 0xb8) + 0x1c), in_EAX != 0)) &&
       (param_5 != 0)) {
      *(uint *)(param_5 + 0x40) = in_EAX;
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_00911ff0 @ 00911ff0 (122 bytes) ---

void __thiscall FUN_00911ff0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_3);
  if ((iVar2 != 0) &&
     (cVar1 = FUN_0070b390(param_1 + 0xb4,param_2,"..\\IsleCookWnd.cpp"), cVar1 != '\0')) {
    FUN_009c98d0(iVar2 + 0x88);
    if (*(uint *)(iVar2 + 0xe8) < 8) {
      FUN_009c6570(*(undefined4 *)(&DAT_00d42e78 + *(uint *)(iVar2 + 0xe8) * 4));
      return;
    }
    FUN_009c6570(0xffffff);
  }
  return;
}



// --- FUN_00912070 @ 00912070 (146 bytes) ---

uint FUN_00912070(int param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  FUN_00604210();
  iVar4 = 0;
  do {
    uVar2 = FUN_00691ef0(iVar4);
    uVar3 = uVar2;
    if (uVar2 != 0) {
      for (uVar5 = 0;
          (iVar1 = *(int *)(uVar2 + 8), iVar1 != 0 &&
          (uVar3 = *(int *)(uVar2 + 0xc) - iVar1 >> 2, uVar5 < uVar3)); uVar5 = uVar5 + 1) {
        if ((iVar1 == 0) || ((uint)(*(int *)(uVar2 + 0xc) - iVar1 >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        uVar3 = *(uint *)(*(int *)(uVar2 + 8) + uVar5 * 4);
        if ((uVar3 != 0) && (*(int *)(uVar3 + 0x5c) == param_1)) {
          return CONCAT31((int3)(uVar3 >> 8),*(short *)(uVar3 + 0x6c) <= param_2);
        }
      }
    }
    iVar4 = iVar4 + 1;
    if (6 < iVar4) {
      return uVar3 & 0xffffff00;
    }
  } while( true );
}



// --- FUN_00912110 @ 00912110 (267 bytes) ---

undefined4 __thiscall FUN_00912110(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CSlot::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    *(int *)(param_1 + 0xb8) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\IsleCookWnd.cpp",param_2);
    }
    if (*(int *)(param_1 + 0xb8) != 0) {
      if (param_2 == 40000) {
        if (DAT_00d76c38 != 0) {
          FUN_006deaf0(*(undefined2 *)(param_1 + 0xf4),*(undefined2 *)(param_1 + 0xf6),0);
          *(undefined2 *)(param_1 + 0xf6) = 0xffff;
          *(undefined2 *)(param_1 + 0xf4) = 0xffff;
        }
      }
      else if ((param_2 == 0x9c41) && (DAT_00d76c38 != 0)) {
        FUN_006deaf0(*(undefined2 *)(param_1 + 0xf8),*(undefined2 *)(param_1 + 0xfa),0);
        *(undefined2 *)(param_1 + 0xfa) = 0xffff;
        *(undefined2 *)(param_1 + 0xf8) = 0xffff;
      }
      FUN_006d1940(*(undefined4 *)(param_1 + 0xb8));
      FUN_009c39f0(0xffffffff,0xffffff,0);
      FUN_009c2280(0,1);
      return *(undefined4 *)(param_1 + 0xb8);
    }
  }
  return 0;
}



// --- FUN_00912220 @ 00912220 (660 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00912220(int param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  int local_18;
  undefined1 local_12;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15426;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0xe8) == 0) {
    ExceptionList = &local_10;
    local_18 = FUN_00455150(&DAT_00c91694);
    local_8 = 0;
    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xc4) + 0x5c))(&local_18);
    if (piVar5 != (int *)0x0) {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00d6f9ac) {
          bVar4 = 1;
          goto LAB_009122a6;
        }
      }
      bVar4 = 0;
LAB_009122a6:
      piVar5 = (int *)(-(uint)bVar4 & (uint)piVar5);
    }
    local_8 = 0xffffffff;
    local_1c = local_18;
    if (local_18 != 0) {
      uVar2 = *(undefined2 *)(local_18 + -2);
      piVar8 = (int *)(local_18 + -8);
      LOCK();
      iVar1 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(local_1c,uVar2);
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
    uVar7 = FUN_009ecfc0(&DAT_00ca9b70);
    uVar7 = FUN_009eadf0(uVar7);
    piVar8 = (int *)FUN_0045c950(uVar7);
    if (*piVar8 != 0) {
      (**(code **)(*piVar5 + 0x88))(*(undefined4 *)(param_1 + 0xe8),1);
      *(ushort *)(piVar5 + 0x2b) = *(ushort *)(piVar5 + 0x2b) | 2;
      local_12 = 1;
      local_11 = 1;
      (**(code **)(**(int **)(param_1 + 0xc4) + 0x60))(&local_12,1,&local_11);
      FUN_0045b550(0,1);
      (**(code **)(**(int **)(param_1 + 0xc4) + 0x4c))();
      FUN_0045b9f0();
      FUN_0045bbf0();
      FUN_0045e880(*(undefined4 *)(param_1 + 0xe8));
    }
    FUN_009ecf70(DAT_00d4499c);
  }
  iVar1 = *(int *)(param_1 + 0xe8);
  if (iVar1 != 0) {
    if (param_2 == '\0') {
      *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) | 1;
    }
    else {
      *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) & 0xfffe;
    }
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xe4) + 0xc);
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return;
  }
  if (param_2 == '\0') {
    local_28 = 0.0;
    local_24 = _DAT_00c71e30;
  }
  else {
    local_28 = _DAT_00c46894;
    local_24 = _DAT_00c46894;
  }
  iVar3 = *(int *)(iVar1 + 8);
  local_28 = *(float *)(iVar3 + 0x54) + local_28;
  local_24 = *(float *)(iVar3 + 0x58) + local_24;
  local_20 = *(float *)(iVar3 + 0x5c) + 0.0;
  FUN_00632200(iVar3,&local_28,0);
  if (param_2 == '\0') {
    FUN_00665c20();
    local_28 = 0.0;
    local_24 = 0.0;
  }
  else {
    FUN_006659f0(0xce9);
    local_28 = _DAT_00c8df50;
    local_24 = (float)_DAT_00ca9b6c;
  }
  iVar1 = *(int *)(iVar1 + 8);
  *(float *)(iVar1 + 0x54) = local_28;
  *(float *)(iVar1 + 0x58) = local_24;
  *(undefined4 *)(iVar1 + 0x5c) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_009124c0 @ 009124c0 (302 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009124c0(int param_1)

{
  int iVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_10;
  float local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x10c) != 0) {
    cVar2 = FUN_006d6e80((int *)(param_1 + 0xbc),11000,"..\\IsleCookWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(param_1 + 0xe4) != 0)) {
      pfVar3 = (float *)FUN_0062ed40();
      local_c = *pfVar3 + _DAT_00c4688c;
      FUN_0062ed40();
      iVar1 = *(int *)(*(int *)(param_1 + 0x10c) + 8);
      local_8 = *(int *)(*(int *)(param_1 + 0xbc) + 8);
      local_c = (float)((*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) / 2);
      iVar4 = FUN_004dcc30();
      iVar6 = (iVar4 - (int)local_c) + *(int *)(local_8 + 0xc);
      iVar4 = FUN_004dcc30();
      iVar4 = *(int *)(local_8 + 0x10) - iVar4;
      iVar5 = iVar4 + 0x82;
      if (0x1e < *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) {
        iVar5 = iVar4 + 100;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x10c) + 8);
      if (*(int *)(*(int *)(*(int *)(param_1 + 0xbc) + 8) + 0x14) <
          (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) + iVar6) {
        iVar6 = (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 0x14)) +
                *(int *)(*(int *)(*(int *)(param_1 + 0xbc) + 8) + 0x14);
      }
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xbc) + 8) + 0xc);
      local_10 = iVar6;
      if (iVar6 < iVar1) {
        local_10 = iVar1;
      }
      local_c = (float)(iVar5 + -0x14);
      (**(code **)(**(int **)(param_1 + 0x10c) + 0x10))(&local_10);
    }
  }
  return;
}



// --- FUN_009125f0 @ 009125f0 (328 bytes) ---

int * __thiscall FUN_009125f0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1544e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0xa8);
  local_8 = 0;
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  if (piVar2 != (int *)0x0) {
    piVar2[3] = param_2;
    piVar2[4] = param_3;
    piVar2[5] = param_2 + 0xf;
    piVar2[6] = param_3 + 0xf;
    piVar2[1] = 10;
    param_2 = FUN_00401370(0x40);
    local_8 = 1;
    if (param_2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009d08d0(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(piVar2);
      FUN_009ecf20(0xd);
      param_2 = FUN_00455150("dialog.dds");
      local_8 = 2;
      iVar1 = FUN_009bbd10(&param_2,1);
      local_8 = 0xffffffff;
      FUN_00401710();
      if (iVar1 != 0) {
        FUN_009c4920(iVar1);
        (**(code **)(*piVar3 + 0x34))(param_4);
      }
      FUN_009ecf70(DAT_00d4499c);
      ExceptionList = local_10;
      return piVar3;
    }
    (**(code **)(*piVar2 + 8))(1);
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_00912740 @ 00912740 (240 bytes) ---

void __fastcall FUN_00912740(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1547c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CIsleCookWnd::vftable;
  local_8 = 2;
  if ((undefined4 *)param_1[0x39] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x39])(1);
    param_1[0x39] = 0;
  }
  if ((int *)param_1[0x32] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x32] + 4))(1);
    param_1[0x32] = 0;
  }
  FUN_00912110(40000);
  FUN_00912110(0x9c41);
  FUN_00634420(0x2b04);
  DAT_00d777d4 = 0;
  piVar1 = (int *)param_1[0x3a];
  local_8._0_1_ = 1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x31];
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00912830 @ 00912830 (636 bytes) ---

undefined4 FUN_00912830(int *param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int *local_c;
  int local_8;
  
  iVar4 = FUN_00604210();
  local_8 = *(int *)(iVar4 + 0x208);
  if (local_8 == 0) {
    return 0;
  }
  piVar5 = (int *)FUN_00b241f0();
  iVar4 = *(int *)piVar5[1];
  local_c = piVar5;
  do {
    iVar1 = local_c[1];
    if ((piVar5 == (int *)0x0) || (piVar5 != local_c)) {
      FUN_004dd294();
    }
    if (iVar4 == iVar1) {
      return 0;
    }
    if (piVar5 == (int *)0x0) {
      FUN_004dd294();
    }
    if (iVar4 == piVar5[1]) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(iVar4 + 0x10);
    if (*(int *)(iVar1 + 8) == 4) {
      if ((*(int *)(iVar1 + 0x44) == 0) ||
         (iVar9 = *(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44), iVar6 = iVar9 >> 0x1f,
         iVar9 / 0x24 + iVar6 == iVar6)) {
        FUN_004dd294();
      }
      piVar2 = *(int **)(iVar1 + 0x44);
      if (*piVar2 != 0) {
        if ((piVar2 == (int *)0x0) ||
           (iVar9 = *(int *)(iVar1 + 0x48) - (int)piVar2, iVar6 = iVar9 >> 0x1f,
           iVar9 / 0x24 + iVar6 == iVar6)) {
          FUN_004dd294();
        }
        if ((int *)**(int **)(iVar1 + 0x44) == param_1) {
          uVar10 = 1;
          iVar4 = 0x24;
          do {
            if ((*(int *)(iVar1 + 0x44) == 0) ||
               ((uint)((*(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44)) / 0x24) <= uVar10)) {
              FUN_004dd294();
            }
            iVar6 = *(int *)(iVar1 + 0x44);
            if (*(int *)(iVar4 + iVar6) != 0) {
              param_1 = DAT_00d7c4e4;
              if ((iVar6 == 0) || ((uint)((*(int *)(iVar1 + 0x48) - iVar6) / 0x24) <= uVar10)) {
                FUN_004dd294();
              }
              iVar6 = (**(code **)(*param_1 + 0x18))
                                (*(undefined4 *)(*(int *)(iVar1 + 0x44) + iVar4));
              if (iVar6 != 0) {
                if ((*(int *)(iVar1 + 0x44) == 0) ||
                   ((uint)((*(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44)) / 0x24) <= uVar10)) {
                  FUN_004dd294();
                }
                uVar7 = FUN_006912d0(0,*(undefined4 *)(*(int *)(iVar1 + 0x44) + iVar4),0,1);
                param_1 = (int *)(uVar7 & 0xffff);
                if ((*(int *)(iVar1 + 0x44) == 0) ||
                   ((uint)((*(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44)) / 0x24) <= uVar10)) {
                  FUN_004dd294();
                }
                uVar7 = FUN_006912d0(0,*(undefined4 *)(*(int *)(iVar1 + 0x44) + iVar4),0,0);
                local_c = (int *)(uVar7 & 0xffff);
                if ((*(int *)(iVar1 + 0x44) == 0) ||
                   ((uint)((*(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44)) / 0x24) <= uVar10)) {
                  FUN_004dd294();
                }
                if (((short)param_1 < *(short *)(*(int *)(iVar1 + 0x44) + 0x20 + iVar4)) &&
                   ((short)param_1 < (short)local_c)) {
                  local_c = (int *)0x0;
                  param_1 = (int *)0x0;
                  puVar8 = (undefined4 *)FUN_00826950(uVar10);
                  cVar3 = FUN_00691bf0(0,*puVar8,&local_c,&param_1);
                  if (cVar3 != '\0') {
                    FUN_00695210(local_c,param_1,1,0);
                  }
                  return 1;
                }
              }
            }
            iVar4 = iVar4 + 0x24;
            uVar10 = uVar10 + 1;
            if (0x48 < iVar4) {
              return 0;
            }
          } while( true );
        }
      }
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_00912ab0 @ 00912ab0 (2011 bytes) ---

void __fastcall FUN_00912ab0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  TypeDescriptor *pTVar15;
  TypeDescriptor *pTVar16;
  undefined4 uVar17;
  int local_c;
  undefined4 local_8;
  
  FUN_00912110(41000);
  FUN_00912110(0xa029);
  FUN_00912110(0xa02a);
  if (*(int *)(param_1 + 4) != 0) {
    uVar17 = 0;
    pTVar16 = &CEdit::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar6 = FUN_009c0700(21000);
    iVar7 = ___RTDynamicCast(uVar6,uVar14,pTVar15,pTVar16,uVar17);
    *(int *)(param_1 + 0xb4) = iVar7;
    if (iVar7 == 0) {
      FUN_009bfc70("..\\IsleCookWnd.cpp",21000);
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      FUN_009c5940();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar17 = 0;
    pTVar16 = &CEdit::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar6 = FUN_009c0700(0x5209);
    iVar7 = ___RTDynamicCast(uVar6,uVar14,pTVar15,pTVar16,uVar17);
    *(int *)(param_1 + 0xb4) = iVar7;
    if (iVar7 == 0) {
      FUN_009bfc70("..\\IsleCookWnd.cpp",0x5209);
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      FUN_009c5940();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar17 = 0;
    pTVar16 = &CEdit::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar6 = FUN_009c0700(0x520a);
    iVar7 = ___RTDynamicCast(uVar6,uVar14,pTVar15,pTVar16,uVar17);
    *(int *)(param_1 + 0xb4) = iVar7;
    if (iVar7 == 0) {
      FUN_009bfc70("..\\IsleCookWnd.cpp",0x520a);
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      FUN_009c5940();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar17 = 0;
    pTVar16 = &CText::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar6 = FUN_009c0700(22000);
    iVar7 = ___RTDynamicCast(uVar6,uVar14,pTVar15,pTVar16,uVar17);
    *(int *)(param_1 + 0xa8) = iVar7;
    if (iVar7 == 0) {
      FUN_009bfc70("..\\IsleCookWnd.cpp",22000);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar17 = 0;
    pTVar16 = &CText::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar6 = FUN_009c0700(0x55f1);
    iVar7 = ___RTDynamicCast(uVar6,uVar14,pTVar15,pTVar16,uVar17);
    *(int *)(param_1 + 0xa8) = iVar7;
    if (iVar7 == 0) {
      FUN_009bfc70("..\\IsleCookWnd.cpp",0x55f1);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar17 = 0;
    pTVar16 = &CText::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar6 = FUN_009c0700(0x55f2);
    iVar7 = ___RTDynamicCast(uVar6,uVar14,pTVar15,pTVar16,uVar17);
    *(int *)(param_1 + 0xa8) = iVar7;
    if (iVar7 == 0) {
      FUN_009bfc70("..\\IsleCookWnd.cpp",0x55f2);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar17 = 0;
    pTVar16 = &CButton::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar6 = FUN_009c0700(31000);
    iVar7 = ___RTDynamicCast(uVar6,uVar14,pTVar15,pTVar16,uVar17);
    *(int *)(param_1 + 0xa4) = iVar7;
    if (iVar7 == 0) {
      FUN_009bfc70("..\\IsleCookWnd.cpp",31000);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_009c0f00(3);
    }
  }
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  iVar7 = FUN_00604210();
  if (*(int *)(iVar7 + 0x208) == 0) {
    return;
  }
  iVar7 = FUN_00694510(*(undefined2 *)(param_1 + 0xf4),*(undefined2 *)(param_1 + 0xf6));
  iVar8 = FUN_00694510(*(undefined2 *)(param_1 + 0xf8),*(undefined2 *)(param_1 + 0xfa));
  if (iVar7 == 0) {
    return;
  }
  iVar9 = FUN_00b241f0();
  iVar11 = **(int **)(iVar9 + 4);
  do {
    iVar1 = *(int *)(iVar9 + 4);
    if (iVar9 == 0) {
      FUN_004dd294();
    }
    if (iVar11 == iVar1) goto LAB_0091323b;
    if (iVar9 == 0) {
      FUN_004dd294();
    }
    if (iVar11 == *(int *)(iVar9 + 4)) {
      FUN_004dd294();
    }
    puVar2 = *(undefined4 **)(iVar11 + 0x10);
    if (puVar2[2] == 4) {
      if ((puVar2[0x11] == 0) ||
         (iVar12 = puVar2[0x12] - puVar2[0x11], iVar1 = iVar12 >> 0x1f,
         iVar12 / 0x24 + iVar1 == iVar1)) {
        FUN_004dd294();
      }
      piVar3 = (int *)puVar2[0x11];
      if (*piVar3 != 0) {
        if ((piVar3 == (int *)0x0) ||
           (iVar1 = puVar2[0x12] - (int)piVar3 >> 0x1f,
           (puVar2[0x12] - (int)piVar3) / 0x24 + iVar1 == iVar1)) {
          FUN_004dd294();
        }
        if ((*(int *)puVar2[0x11] == *(int *)(iVar7 + 0x5c)) && (puVar2[8] != 0)) break;
      }
    }
    FUN_00b36cd0();
  } while( true );
  *(undefined4 *)(param_1 + 0x100) = *puVar2;
  cVar4 = FUN_006e3e40(param_1 + 0xb8,0xa02a,"..\\IsleCookWnd.cpp");
  if (cVar4 != '\0') {
    FUN_006d40c0(*(undefined4 *)(param_1 + 0xb8),puVar2[8]);
  }
  puVar10 = (undefined4 *)FUN_00826950(0);
  iVar7 = FUN_00826950(0);
  cVar4 = FUN_00912070(*puVar10,*(undefined2 *)(iVar7 + 0x20));
  if (cVar4 != '\0') {
    *(undefined1 *)(param_1 + 0x104) = 0;
  }
  FUN_00911ff0(0x520a,puVar2[8]);
  uVar13 = 1;
  local_c = 0x24;
  do {
    if ((puVar2[0x11] == 0) || ((uint)((int)(puVar2[0x12] - puVar2[0x11]) / 0x24) <= uVar13)) {
      FUN_004dd294();
    }
    if (*(int *)(local_c + puVar2[0x11]) != 0) {
      puVar10 = (undefined4 *)FUN_00826950(uVar13);
      FUN_00911ff0(uVar13 + 20999,*puVar10);
      cVar4 = FUN_006e3e40(param_1 + 0xb8,uVar13 + 40999,"..\\IsleCookWnd.cpp");
      if (cVar4 != '\0') {
        puVar10 = (undefined4 *)FUN_00826950(uVar13);
        FUN_006d40c0(*(undefined4 *)(param_1 + 0xb8),*puVar10);
        puVar10 = (undefined4 *)FUN_00826950(uVar13);
        sVar5 = FUN_006912d0(0,*puVar10,0,1);
        iVar7 = FUN_00826950(uVar13);
        uVar6 = 0xffffff;
        if (sVar5 < *(short *)(iVar7 + 0x20)) {
          iVar7 = FUN_00826950(uVar13);
          if (sVar5 < 100) {
            uVar14 = FUN_004fea80("%hd/%ld",(int)sVar5,*(undefined4 *)(iVar7 + 0x20));
          }
          else {
            uVar14 = FUN_004fea80("*/%ld",*(undefined4 *)(iVar7 + 0x20));
          }
          FUN_009c3b50(uVar14,uVar6);
          FUN_009c2280(1,0);
          *(undefined4 *)(param_1 + 0x100) = 0;
        }
        else {
          iVar7 = FUN_00826950(uVar13);
          if (sVar5 < 100) {
            uVar14 = FUN_004fea80("%hd/%ld",(int)sVar5,*(undefined4 *)(iVar7 + 0x20));
          }
          else {
            uVar14 = FUN_004fea80("*/%ld",*(undefined4 *)(iVar7 + 0x20));
          }
          FUN_009c3b50(uVar14,uVar6);
          puVar10 = (undefined4 *)FUN_00826950(uVar13);
          iVar7 = FUN_00826950(uVar13);
          cVar4 = FUN_00912070(*puVar10,*(undefined2 *)(iVar7 + 0x20));
          if (cVar4 != '\0') {
            *(undefined1 *)(param_1 + 0x104) = 0;
          }
        }
      }
    }
    local_c = local_c + 0x24;
    uVar13 = uVar13 + 1;
  } while (local_c < 0x49);
  *(undefined4 *)(param_1 + 0x108) = puVar2[7];
  iVar11 = FUN_00604210();
  uVar13 = *(uint *)(param_1 + 0x108);
  iVar9 = (int)uVar13 / 10000;
  local_8 = 0xffffff;
  iVar7 = ((int)uVar13 % 10000) / 100;
  if ((*(int *)(iVar11 + 0xfc) <= (int)uVar13 >> 0x1f) &&
     ((*(int *)(iVar11 + 0xfc) < (int)uVar13 >> 0x1f || (*(uint *)(iVar11 + 0xf8) < uVar13)))) {
    local_8 = 0xff;
  }
  if (iVar9 == 0) {
    if (iVar7 != 0) goto LAB_009131a4;
LAB_009131f4:
    if ((int)uVar13 % 100 == 0) goto LAB_0091323b;
  }
  else {
    cVar4 = FUN_006d6e20(param_1 + 0xa8,22000,"..\\IsleCookWnd.cpp");
    if (cVar4 != '\0') {
      iVar11 = **(int **)(param_1 + 0xa8);
      uVar6 = FUN_004fea80(&DAT_00c89c54,iVar9,local_8,1);
      (**(code **)(iVar11 + 0x48))(uVar6);
    }
LAB_009131a4:
    cVar4 = FUN_006d6e20(param_1 + 0xa8,0x55f1,"..\\IsleCookWnd.cpp");
    if (cVar4 != '\0') {
      iVar11 = **(int **)(param_1 + 0xa8);
      uVar6 = FUN_004fea80(&DAT_00c89c54,iVar7,local_8,1);
      (**(code **)(iVar11 + 0x48))(uVar6);
    }
    if ((iVar9 == 0) && (iVar7 == 0)) goto LAB_009131f4;
  }
  cVar4 = FUN_006d6e20((undefined4 *)(param_1 + 0xa8),0x55f2,"..\\IsleCookWnd.cpp");
  if (cVar4 != '\0') {
    iVar7 = **(int **)(param_1 + 0xa8);
    uVar6 = FUN_004fea80(&DAT_00c89c54,(int)uVar13 % 100,local_8,1);
    (**(code **)(iVar7 + 0x48))(uVar6);
  }
LAB_0091323b:
  if ((iVar8 != 0) && (0 < *(short *)(iVar8 + 0x6c))) {
    if (*(int *)(param_1 + 0x100) == 0) {
      return;
    }
    *(undefined1 *)(param_1 + 0x104) = 0;
  }
  if ((*(int *)(param_1 + 0x100) != 0) &&
     (cVar4 = FUN_006e3de0(param_1 + 0xa4,31000,"..\\IsleCookWnd.cpp"), cVar4 != '\0')) {
    FUN_009c0f00(0);
  }
  return;
}



// --- FUN_00913290 @ 00913290 (395 bytes) ---

void __fastcall FUN_00913290(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  int local_8;
  
  FUN_00912ab0();
  if (((*(short *)(param_1 + 0xf4) == -1) || (*(short *)(param_1 + 0xf6) == -1)) ||
     (*(int *)(param_1 + 0x100) == 0)) {
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x312);
    if (*(uint *)(local_8 + 0x18) < 0x10) {
      local_8 = local_8 + 4;
    }
    else {
      local_8 = *(int *)(local_8 + 4);
    }
  }
  else {
    iVar2 = FUN_00604210();
    iVar3 = (int)*(uint *)(param_1 + 0x108) >> 0x1f;
    if ((*(int *)(iVar2 + 0xfc) <= iVar3) &&
       ((*(int *)(iVar2 + 0xfc) < iVar3 || (*(uint *)(iVar2 + 0xf8) < *(uint *)(param_1 + 0x108)))))
    {
      local_8 = FUN_005f96d0(0x30e);
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
      (**(code **)(*DAT_00d76b9c + 0x80))(2);
      return;
    }
    iVar2 = FUN_006bbd90();
    if ((0 < iVar2) || (*(char *)(param_1 + 0x104) == '\0')) {
      FUN_006343a0(0x2b04,*(undefined4 *)(param_1 + 0x100),0xffffffff,0xffffffff,
                   *(undefined2 *)(param_1 + 0xf4),*(undefined2 *)(param_1 + 0xf6),
                   *(undefined2 *)(param_1 + 0xf8),*(undefined2 *)(param_1 + 0xfa),0);
      cVar1 = FUN_006e3de0(param_1 + 0xa4,31000,"..\\IsleCookWnd.cpp");
      if (cVar1 != '\0') {
        FUN_009c0f00(3);
      }
      *(undefined1 *)(param_1 + 0xfc) = 1;
      return;
    }
    local_8 = FUN_005f96d0(0x2361);
  }
  local_c = 3;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
  return;
}



// --- FUN_00913420 @ 00913420 (156 bytes) ---

undefined4 FUN_00913420(int param_1)

{
  uint uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if (uVar1 < 0x7919) {
    if (uVar1 == 31000) {
      FUN_00913290();
      return 1;
    }
    if (uVar1 == 30000) {
      local_18 = 0xd8;
      local_14 = 0xbe;
      local_10 = 0x309f;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
      return 1;
    }
    if (uVar1 != 0x7531) {
      return 1;
    }
  }
  else if (uVar1 != 0x7919) {
    return 1;
  }
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xbe,&local_c);
  return 1;
}



// --- FUN_009134c0 @ 009134c0 (81 bytes) ---

undefined4 __thiscall FUN_009134c0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 40000) {
    if (*(char *)(param_1 + 0xfc) != '\0') {
      return 1;
    }
    uVar2 = 40000;
  }
  else {
    if (iVar1 != 0x9c41) {
      return 1;
    }
    if (*(char *)(param_1 + 0xfc) != '\0') {
      return 1;
    }
    uVar2 = 0x9c41;
  }
  iVar1 = FUN_00912110(uVar2);
  if (iVar1 != 0) {
    FUN_00912ab0();
  }
  return 1;
}



// --- FUN_00913520 @ 00913520 (107 bytes) ---

uint __thiscall FUN_00913520(int param_1,char param_2)

{
  uint in_EAX;
  
  if (param_2 == '\0') {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    in_EAX = ___RTDynamicCast(*(undefined4 *)(DAT_00d76c00 + 8),0,&CWnd::RTTI_Type_Descriptor,
                              &CSlot::RTTI_Type_Descriptor,0);
    if (((in_EAX != 0) && (DAT_00d779dc != 0)) && (DAT_00d779dc != param_1)) {
      in_EAX = FUN_00912110(*(undefined4 *)(*(int *)(in_EAX + 8) + 4));
      if (in_EAX != 0) {
        in_EAX = FUN_00912ab0();
      }
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_00913590 @ 00913590 (551 bytes) ---

undefined4 __fastcall FUN_00913590(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 local_18;
  undefined4 *local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(char *)(param_1 + 0xfc) == '\0') && (DAT_00d779dc != DAT_00d779d4)) {
    local_10 = param_1;
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    if ((*(char *)(DAT_00d76c00 + 0x11) == '\0') && (iVar3 = *(int *)(DAT_00d76c00 + 8), iVar3 != 0)
       ) {
      uVar6 = *(undefined4 *)(*(int *)(iVar3 + 8) + 4);
      iVar3 = ___RTDynamicCast(iVar3,0,&CWnd::RTTI_Type_Descriptor,
                               &CContainerWnd::RTTI_Type_Descriptor,0);
      iVar3 = *(int *)(iVar3 + 0x24);
      if ((iVar3 == 0) || (*(int *)(iVar3 + 0x10) != 4)) {
        return 0;
      }
      iVar4 = FUN_00604210();
      if (*(int *)(iVar4 + 0x208) != 0) {
        ___RTDynamicCast(iVar3,0,&CFrameWnd::RTTI_Type_Descriptor,
                         &CInventoryUI::RTTI_Type_Descriptor,0,uVar6);
        uVar5 = FUN_006d7760(uVar6);
        uVar5 = uVar5 & 0xffff;
        if (uVar5 != 0xffffffff) {
          iVar3 = FUN_006945b0(uVar5);
          if (iVar3 == 0) {
            return 1;
          }
          local_14 = (undefined4 *)
                     (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
          if (local_14 != (undefined4 *)0x0) {
            local_c = 0xffffffff;
            local_8 = 0xffffffff;
            cVar2 = FUN_00692230(0,uVar5,&local_c,&local_8);
            if (cVar2 != '\0') {
              cVar2 = FUN_00695210(local_c,local_8,1,0);
              iVar4 = local_10;
              puVar1 = local_14;
              if (cVar2 == '\0') {
                if ((local_14[0x29] == 0x30) &&
                   (cVar2 = FUN_00912830(*(undefined4 *)(iVar3 + 0x5c)), cVar2 != '\0')) {
                  return 1;
                }
                iVar3 = puVar1[0x29];
                if (iVar3 == 0x30) {
                  iVar3 = FUN_00912110(40000);
                  if (iVar3 == 0) {
                    return 1;
                  }
                  *(undefined2 *)(iVar4 + 0xf4) = (undefined2)local_c;
                  *(undefined2 *)(iVar4 + 0xf6) = (undefined2)local_8;
                }
                else {
                  if (iVar3 != 0x1f43) {
                    local_14 = (undefined4 *)FUN_005f96d0(0x312);
                    local_18 = 3;
                    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
                    (**(code **)(*DAT_00d76b9c + 0x80))(2);
                    return 1;
                  }
                  iVar3 = FUN_00912110(0x9c41);
                  if (iVar3 == 0) {
                    return 1;
                  }
                  *(undefined2 *)(iVar4 + 0xf8) = (undefined2)local_c;
                  *(undefined2 *)(iVar4 + 0xfa) = (undefined2)local_8;
                }
                FUN_006d40c0(iVar3,*puVar1);
                if (DAT_00d76c38 != 0) {
                  FUN_006deaf0(local_c,local_8,1);
                }
                FUN_00912ab0();
              }
              return 1;
            }
          }
        }
      }
      return 0;
    }
  }
  return 0;
}



// --- FUN_009137c0 @ 009137c0 (1567 bytes) ---

undefined4 __fastcall FUN_009137c0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined1 local_a8 [60];
  undefined4 local_6c;
  undefined4 local_5c;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c154fc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = (int *)FUN_00401370(0x24);
  piVar8 = (int *)0x0;
  local_8 = 0;
  if (local_18 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_009f7ee0(1);
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 200) = iVar3;
  if (iVar3 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  piVar7 = (int *)(param_1 + 0xbc);
  cVar2 = FUN_006d6e80(piVar7,11000,"..\\IsleCookWnd.cpp");
  if (cVar2 != '\0') {
    FUN_005f33b0();
    iVar3 = FUN_009f7a50(0x200,0x200,0);
    *(int *)(param_1 + 0xcc) = iVar3;
    if (iVar3 != 0) {
      local_18 = (int *)FUN_00401370(0x6c);
      local_8 = 1;
      if (local_18 != (int *)0x0) {
        piVar8 = (int *)FUN_009d7f60(0xffffffff);
      }
      local_8 = 0xffffffff;
      if (piVar8 != (int *)0x0) {
        iVar3 = *(int *)(*piVar7 + 8);
        iVar6 = *(int *)(iVar3 + 0x18);
        iVar1 = *(int *)(iVar3 + 0x10);
        piVar8[5] = piVar8[3] + (*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc));
        piVar8[6] = piVar8[4] + (iVar6 - iVar1);
        piVar8[1] = 11000;
        local_18 = (int *)FUN_00401370(0x3c);
        local_8 = 2;
        if (local_18 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)FUN_009c0d00(param_1);
        }
        local_8 = 0xffffffff;
        *(int **)(param_1 + 0xc0) = piVar4;
        if ((piVar4 != (int *)0x0) && (cVar2 = (**(code **)(*piVar4 + 0x30))(piVar8), cVar2 != '\0')
           ) {
          FUN_0046d0e0(0,0,0,0,0x3f800000,0x3f800000);
          local_18 = (int *)FUN_004d95b0(0x38);
          local_8 = 3;
          if (local_18 == (int *)0x0) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_004608b0();
          }
          local_8 = 0xffffffff;
          if (iVar3 != 0) {
            FUN_0047b5a0(*(undefined4 *)(param_1 + 0xcc));
            FUN_0045c070(iVar3);
            FUN_0045b9f0();
            (**(code **)(**(int **)(param_1 + 0xc0) + 0xc))(*(int *)(*piVar7 + 8) + 0xc);
            FUN_009c0d50(*(undefined4 *)(param_1 + 0xc0),1);
          }
          piVar8 = (int *)(param_1 + 0xc4);
          local_18 = piVar8;
          if (*(int *)(param_1 + 0xc4) == 0) {
            FUN_009ecf20(8);
            uVar5 = FUN_009ecfc0("elfroom");
            uVar5 = FUN_009eab30(uVar5);
            FUN_0045c950(uVar5);
            FUN_004128c0(&DAT_00c91650);
            local_8 = 4;
            iVar3 = (**(code **)(*(int *)*piVar8 + 0x5c))(&local_14);
            local_8 = 0xffffffff;
            FUN_00401710();
            if ((iVar3 != 0) && (iVar6 = FUN_009e9af0("F90010.dds"), iVar6 != 0)) {
              FUN_009f3620(iVar3,iVar6);
            }
            FUN_004128c0("floor");
            local_8 = 5;
            iVar3 = (**(code **)(*(int *)*piVar8 + 0x5c))(&local_14);
            local_8 = 0xffffffff;
            FUN_00401710();
            if ((iVar3 != 0) && (iVar6 = FUN_009e9af0("F91008.dds"), iVar6 != 0)) {
              FUN_009f3620(iVar3,iVar6);
            }
            FUN_004128c0(&DAT_00c9164c);
            local_8 = 6;
            iVar3 = (**(code **)(*(int *)*piVar8 + 0x5c))(&local_14);
            local_8 = 0xffffffff;
            FUN_00401710();
            if ((iVar3 != 0) && (iVar6 = FUN_009e9af0("F93034.dds"), iVar6 != 0)) {
              FUN_009f3620(iVar3,iVar6);
            }
            FUN_004128c0(&DAT_00c91648);
            local_8 = 7;
            iVar3 = (**(code **)(*(int *)*piVar8 + 0x5c))(&local_14);
            local_8 = 0xffffffff;
            FUN_00401710();
            if ((iVar3 != 0) && (iVar6 = FUN_009e9af0("F94001.dds"), iVar6 != 0)) {
              FUN_009f3620(iVar3,iVar6);
            }
            FUN_004128c0(&DAT_00c91644);
            local_8 = 8;
            iVar3 = (**(code **)(*(int *)*piVar8 + 0x5c))(&local_14);
            local_8 = 0xffffffff;
            FUN_00401710();
            if ((iVar3 != 0) && (iVar6 = FUN_009e9af0("F92010.dds"), iVar6 != 0)) {
              FUN_009f3620(iVar3,iVar6);
            }
            FUN_004128c0(&DAT_00c91684);
            local_8 = 9;
            iVar3 = (**(code **)(*(int *)*piVar8 + 0x5c))(&local_14);
            local_8 = 0xffffffff;
            FUN_00401710();
            if ((iVar3 != 0) && (iVar6 = FUN_009e9af0("alphatex.dds"), iVar6 != 0)) {
              FUN_009f3620(iVar3,iVar6);
            }
            FUN_009ecf70(DAT_00d4499c);
            FUN_009f8230(*piVar8,"Camera01");
            iVar3 = *(int *)(*(int *)(param_1 + 0xbc) + 8);
            local_14 = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
            local_20 = *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc);
            FUN_0061ab10((float)local_20,(float)local_14);
          }
          local_14 = FUN_00401370(0x10c);
          local_8 = 10;
          if (local_14 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_00b8f990(0);
          }
          local_8 = 0xffffffff;
          *(int *)(param_1 + 0xe4) = iVar3;
          if (iVar3 != 0) {
            FUN_00791ba0();
            local_8 = 0xb;
            FUN_00791c60();
            local_6c = 0x1f8;
            local_5c = 0xa139a135;
            cVar2 = (**(code **)(**(int **)(param_1 + 0xe4) + 0xc))(local_a8);
            if (cVar2 == '\0') {
              if (*(undefined4 **)(param_1 + 0xe4) != (undefined4 *)0x0) {
                (**(code **)**(undefined4 **)(param_1 + 0xe4))(1);
                *(undefined4 *)(param_1 + 0xe4) = 0;
              }
              FUN_00791bd0();
              ExceptionList = local_10;
              return 0;
            }
            piVar7 = (int *)FUN_0062ec60();
            (**(code **)(*piVar7 + 0x1c))(0);
            piVar7 = *(int **)(*(int *)(param_1 + 0xe4) + 0xc);
            if (piVar7 != (int *)0x0) {
              FUN_006337d0(3);
              local_24 = 0;
              local_20 = 0;
              local_1c = 0;
              puVar9 = (undefined4 *)(*piVar8 + 0x30);
              puVar10 = (undefined4 *)(piVar7[2] + 0x30);
              for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
                *puVar10 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar10 = puVar10 + 1;
              }
              FUN_005f9210(&local_24);
              FUN_00633a70(0);
              FUN_005f91e0(0x3f800000);
              (**(code **)(*piVar7 + 8))(0);
              (**(code **)(*(int *)*local_18 + 0x88))(piVar7[2],0);
              piVar8 = local_18;
            }
            local_8 = 0xffffffff;
            FUN_00791bd0();
          }
          FUN_0045b550(0,1);
          (**(code **)(*(int *)*piVar8 + 0x4c))();
          FUN_0045b9f0();
          FUN_0045bbf0();
          ExceptionList = local_10;
          return 1;
        }
        (**(code **)(*piVar8 + 8))(1);
        ExceptionList = local_10;
        return 0;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00913de0 @ 00913de0 (2798 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00913de0(int param_1,char *param_2,float param_3,undefined4 param_4)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 local_74 [4];
  uint local_70;
  undefined4 local_60;
  uint local_5c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  float local_24;
  uint local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c155c8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00914900();
  if (*(int *)(param_1 + 0x10c) != 0) {
    ExceptionList = local_10;
    return;
  }
  if (param_2 == (char *)0x0) {
    ExceptionList = local_10;
    return;
  }
  cVar3 = FUN_006d6e80((int *)(param_1 + 0xbc),11000,"..\\IsleCookWnd.cpp");
  if (cVar3 == '\0') {
    ExceptionList = local_10;
    return;
  }
  local_14 = 1;
  local_18 = 2;
  FUN_00911c40(&local_14,&local_18,param_2);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0.0;
  local_24 = (float)FUN_00401370(0xa8);
  local_8 = 0;
  if (local_24 == 0.0) {
    local_1c = 0;
  }
  else {
    local_1c = FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  if (local_1c == 0) {
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    pfVar4 = (float *)FUN_0062ed40();
    local_24 = *pfVar4 + _DAT_00c4688c;
    FUN_0062ed40();
  }
  iVar7 = *(int *)(*(int *)(param_1 + 0xbc) + 8);
  iVar5 = FUN_004dcc30();
  iVar5 = *(int *)(iVar7 + 0xc) - iVar5;
  iVar6 = FUN_004dcc30();
  iVar11 = local_1c;
  iVar7 = (*(int *)(iVar7 + 0x10) - iVar6) + 100;
  *(int *)(local_1c + 0xc) = iVar5;
  *(int *)(local_1c + 0x10) = iVar7;
  *(int *)(local_1c + 0x14) = ((short)local_14 + 2) * 0xf + iVar5;
  *(int *)(local_1c + 0x18) = (short)local_18 * 0xf + iVar7;
  local_24 = (float)FUN_00401370(0x40);
  local_8 = 1;
  if (local_24 == 0.0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)FUN_009d08d0(param_1);
  }
  local_8 = 0xffffffff;
  *(int **)(param_1 + 0x10c) = piVar8;
  if (piVar8 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  (**(code **)(*piVar8 + 0x30))(iVar11);
  FUN_009ecf20(0xe);
  FUN_004128c0("Slot32.dds");
  local_8 = 2;
  iVar7 = FUN_009bbd10(&local_1c,1);
  local_8 = 0xffffffff;
  FUN_00401710();
  if (iVar7 != 0) {
    FUN_009c4920(iVar7);
    uVar9 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8 = 3;
    (**(code **)(**(int **)(param_1 + 0x10c) + 0x34))(uVar9);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  FUN_009ecf70(DAT_00d4499c);
  iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 8);
  iVar11 = *(int *)(iVar7 + 0xc);
  iVar7 = *(int *)(iVar7 + 0x10);
  uVar9 = FUN_009d7950(0,0,_DAT_00c60330,_DAT_00c60330);
  local_8 = 4;
  local_1c = FUN_009125f0(iVar11,iVar7,uVar9);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  if (local_1c != 0) {
    FUN_009c0d50(local_1c,0);
  }
  iVar11 = iVar11 + 0xf;
  if (0 < (short)local_14) {
    local_20 = (uint)(short)local_14;
    do {
      uVar9 = FUN_009d7950(_DAT_00c60330,0,_DAT_00c8a20c,_DAT_00c60330);
      local_8 = 5;
      local_1c = FUN_009125f0(iVar11,iVar7,uVar9);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      if (local_1c != 0) {
        FUN_009c0d50(local_1c,0);
      }
      iVar11 = iVar11 + 0xf;
      local_20 = local_20 - 1;
    } while (local_20 != 0);
  }
  uVar9 = FUN_009d7950(_DAT_00c8a20c,0,_DAT_00c6042c,_DAT_00c60330);
  local_8 = 6;
  iVar11 = FUN_009125f0(iVar11,iVar7,uVar9);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  if (iVar11 != 0) {
    FUN_009c0d50(iVar11,0);
  }
  if (1 < (short)local_18 + -1) {
    local_24 = (float)((short)local_18 + -2);
    do {
      iVar11 = *(int *)(*(int *)(*(int *)(param_1 + 0x10c) + 8) + 0xc);
      iVar7 = iVar7 + 0xf;
      uVar9 = FUN_009d7950(0,_DAT_00c60330,_DAT_00c60330,_DAT_00c8a20c);
      local_8 = 7;
      local_20 = FUN_009125f0(iVar11,iVar7,uVar9);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      if (local_20 != 0) {
        FUN_009c0d50(local_20,0);
      }
      iVar11 = iVar11 + 0xf;
      iVar5 = (int)(short)local_14;
      if (0 < (short)local_14) {
        do {
          local_1c = iVar5;
          uVar9 = FUN_009d7950(_DAT_00c60330,_DAT_00c60330,_DAT_00c8a20c,_DAT_00c8a20c);
          local_8 = 8;
          local_20 = FUN_009125f0(iVar11,iVar7,uVar9);
          local_8 = 0xffffffff;
          FUN_009d79a0();
          if (local_20 != 0) {
            FUN_009c0d50(local_20,0);
          }
          iVar11 = iVar11 + 0xf;
          local_1c = local_1c + -1;
          iVar5 = local_1c;
        } while (local_1c != 0);
      }
      uVar9 = FUN_009d7950(_DAT_00c8a20c,_DAT_00c60330,_DAT_00c6042c,_DAT_00c8a20c);
      local_8 = 9;
      iVar11 = FUN_009125f0(iVar11,iVar7,uVar9);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      if (iVar11 != 0) {
        FUN_009c0d50(iVar11,0);
      }
      local_24 = (float)((int)local_24 + -1);
    } while (local_24 != 0.0);
  }
  iVar11 = *(int *)(*(int *)(*(int *)(param_1 + 0x10c) + 8) + 0xc);
  iVar7 = iVar7 + 0xf;
  uVar9 = FUN_009d7950(0,_DAT_00c8a20c,_DAT_00c60330,_DAT_00c6042c);
  local_8 = 10;
  local_24 = (float)FUN_009125f0(iVar11,iVar7,uVar9);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  if (local_24 != 0.0) {
    FUN_009c0d50(local_24,0);
  }
  iVar11 = iVar11 + 0xf;
  uVar2 = (int)(short)local_14;
  if (0 < (short)local_14) {
    do {
      local_20 = uVar2;
      uVar9 = FUN_009d7950(_DAT_00c60330,_DAT_00c8a20c,_DAT_00c8a20c,_DAT_00c6042c);
      local_8 = 0xb;
      local_24 = (float)FUN_009125f0(iVar11,iVar7,uVar9);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      if (local_24 != 0.0) {
        FUN_009c0d50(local_24,0);
      }
      iVar11 = iVar11 + 0xf;
      local_20 = local_20 - 1;
      uVar2 = local_20;
    } while (local_20 != 0);
  }
  uVar9 = FUN_009d7950(_DAT_00c8a20c,_DAT_00c8a20c,_DAT_00c6042c,_DAT_00c6042c);
  local_8 = 0xc;
  iVar7 = FUN_009125f0(iVar11,iVar7,uVar9);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  if (iVar7 != 0) {
    FUN_009c0d50(iVar7,0);
  }
  if (*(int **)(param_1 + 0x110) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x110) + 0x3c))(1);
    *(undefined4 *)(param_1 + 0x110) = 0;
  }
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0.0;
  local_24 = (float)FUN_00401370(0x98);
  local_8 = 0xd;
  if (local_24 == 0.0) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_009d86e0();
  }
  local_8 = 0xffffffff;
  if (iVar7 == 0) {
    ExceptionList = local_10;
    return;
  }
  pcVar10 = param_2;
  do {
    cVar3 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar3 != '\0');
  if ((int)pcVar10 - (int)(param_2 + 1) < 0x15) {
    iVar11 = (((int)pcVar10 - (int)(param_2 + 1)) / 2) * 0xd;
  }
  else {
    iVar11 = 0x82;
  }
  *(undefined4 *)(iVar7 + 0xc) = 0;
  *(undefined4 *)(iVar7 + 0x10) = 0;
  *(int *)(iVar7 + 0x14) = iVar11;
  *(undefined4 *)(iVar7 + 0x90) = 1;
  *(undefined4 *)(iVar7 + 0x8c) = 0xffffff;
  *(int *)(iVar7 + 0x18) = (short)local_18 * 0xe + -0xe;
  local_24 = (float)FUN_00401370(0xe0);
  local_8 = 0xe;
  if (local_24 == 0.0) {
    iVar11 = 0;
  }
  else {
    iVar11 = FUN_009c75c0(param_1);
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 0x110) = iVar11;
  if (iVar11 == 0) {
    ExceptionList = local_10;
    return;
  }
  *(undefined1 *)(iVar7 + 0x94) = 1;
  (**(code **)(**(int **)(param_1 + 0x110) + 0x30))(iVar7);
  FUN_009ecf20(0xe);
  local_24 = (float)FUN_00455150("Slot32.dds");
  local_8 = 0xf;
  iVar7 = FUN_009bbd10(&local_24,1);
  fVar1 = local_24;
  local_8 = 0xffffffff;
  if (local_24 != 0.0) {
    local_20 = (uint)*(ushort *)((int)local_24 + -2);
    piVar8 = (int *)((int)local_24 + -8);
    LOCK();
    iVar11 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar11 == 2) {
      FUN_00401000();
      FUN_00455030(fVar1,local_20);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (iVar7 != 0) {
    FUN_009c4920(iVar7);
    uVar9 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8 = 0x10;
    (**(code **)(**(int **)(param_1 + 0x110) + 0x34))(uVar9);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  FUN_009ecf70(DAT_00d4499c);
  local_5c = 0xf;
  local_60 = 0;
  local_70 = local_70 & 0xffffff00;
  pcVar10 = param_2;
  do {
    cVar3 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar3 != '\0');
  FUN_004096a0(param_2,(int)pcVar10 - (int)(param_2 + 1));
  local_8 = 0x11;
  FUN_009c98d0(local_74);
  local_8 = 0xffffffff;
  if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_70);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x110) + 0xb0) = 0;
  iVar7 = *(int *)(param_1 + 0x10c);
  piVar8 = *(int **)(param_1 + 0x110);
  param_2 = (char *)(*(int *)(*(int *)(iVar7 + 8) + 0x18) - *(int *)(*(int *)(iVar7 + 8) + 0x10));
  local_24 = (float)(*(int *)(*(int *)(iVar7 + 8) + 0x10) +
                    ((int)param_2 - (*(int *)(piVar8[2] + 0x18) - *(int *)(piVar8[2] + 0x10))) / 2);
  local_28 = *(int *)(*(int *)(iVar7 + 8) + 0xc) +
             ((*(int *)(*(int *)(iVar7 + 8) + 0x14) - *(int *)(*(int *)(iVar7 + 8) + 0xc)) -
             (*(int *)(piVar8[2] + 0x14) - *(int *)(piVar8[2] + 0xc))) / 2;
  (**(code **)(*piVar8 + 0x10))(&local_28);
  FUN_009c0d50(*(undefined4 *)(param_1 + 0x110),0);
  if (*(int *)(param_1 + 0xbc) != 0) {
    FUN_009c0d50(*(undefined4 *)(param_1 + 0x10c),0);
  }
  param_2 = (char *)FUN_00401370(0xa8);
  local_8 = 0x12;
  if (param_2 == (char *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 0xc) = 0;
    *(undefined4 *)(iVar7 + 0x10) = 0;
    *(undefined4 *)(iVar7 + 0x14) = 0xc;
    *(undefined4 *)(iVar7 + 0x18) = 7;
    param_2 = (char *)FUN_00401370(0x40);
    local_8 = 0x13;
    if (param_2 == (char *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)FUN_009d08d0(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x30))(iVar7);
      FUN_009ecf20(0xd);
      param_2 = (char *)FUN_00455150("dialog.dds");
      local_8 = 0x14;
      iVar7 = FUN_009bbd10(&param_2,1);
      local_8 = 0xffffffff;
      FUN_00401710();
      if (iVar7 != 0) {
        FUN_009c4920(iVar7);
        uVar9 = FUN_009d7950(_DAT_00c8e2f4,0,_DAT_00c8cc70,_DAT_00c9216c);
        local_8 = 0x15;
        (**(code **)(*piVar8 + 0x34))(uVar9);
        local_8 = 0xffffffff;
        FUN_009d79a0();
      }
      FUN_009ecf70(DAT_00d4499c);
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 8);
      local_38 = (*(int *)(iVar7 + 0x14) - *(int *)(iVar7 + 0xc)) / 2 + -3 + *(int *)(iVar7 + 0xc);
      local_34 = (*(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x10)) + *(int *)(iVar7 + 0x10);
      (**(code **)(*piVar8 + 0x10))(&local_38);
      FUN_009c0d50(piVar8,0);
    }
  }
  FUN_009124c0();
  uVar9 = param_4;
  *(float *)(param_1 + 0x114) = _DAT_00d7136c + param_3;
  if (*(int *)(*(int *)(param_1 + 0xe4) + 0xc) != 0) {
    switch(param_4) {
    case 1:
      uVar12 = 0xbbc;
      break;
    case 2:
      uVar12 = 0xbc3;
      break;
    case 3:
      uVar12 = 0xbc7;
      break;
    default:
      goto switchD_009148a2_caseD_4;
    case 5:
      uVar12 = 0xbbb;
    }
    FUN_006659f0(uVar12);
  }
switchD_009148a2_caseD_4:
  *(undefined4 *)(param_1 + 0x118) = uVar9;
  ExceptionList = local_10;
  return;
}




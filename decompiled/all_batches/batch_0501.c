// === GrandFantasia.exe FULL DECOMPILE batch_0501.c (funcs 20001..20040 / 52225) ===

// --- FUN_009764b0 @ 009764b0 (90 bytes) ---

void __fastcall FUN_009764b0(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  FUN_005f3640(&local_c,&local_8);
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  FUN_005f81e0(*(undefined4 *)(param_1 + 0xcc),local_c,local_8);
  return;
}



// --- FUN_00976510 @ 00976510 (93 bytes) ---

void __fastcall FUN_00976510(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  iVar1 = *(int *)(param_1 + 0xe0);
  uVar2 = *(uint *)(DAT_00d75734 + 0x20);
  if ((iVar1 != 0) && (uVar2 < (uint)(*(int *)(param_1 + 0xe4) - iVar1 >> 2))) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    *(undefined4 *)(*(int *)(param_1 + 0xe0) + uVar2 * 4) = *(undefined4 *)(param_1 + 0xd8);
  }
  return;
}



// --- FUN_00976570 @ 00976570 (16 bytes) ---

void FUN_00976570(void)

{
  FUN_00976170();
  FUN_009bf130();
  return;
}



// --- FUN_00976580 @ 00976580 (361 bytes) ---

void __fastcall FUN_00976580(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18259;
  local_10 = ExceptionList;
  local_14 = 0x6e;
  ExceptionList = &local_10;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CPicture::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar2 = FUN_009c0700(local_14);
      iVar3 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\SelectCharacterWnd.cpp",local_14);
      }
      else {
        piVar4 = (int *)FUN_0045b650(8);
        if (piVar4 != (int *)0x0) {
          for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined4 *)0x0;
              puVar5 = (undefined4 *)puVar5[1]) {
            if (puVar5 == &DAT_00d6f9bc) {
              bVar1 = 1;
              goto LAB_00976630;
            }
          }
          bVar1 = 0;
LAB_00976630:
          piVar4 = (int *)(-(uint)bVar1 & (uint)piVar4);
        }
        if (*(int *)piVar4[9] == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(undefined4 *)(*(int *)piVar4[9] + 8);
        }
        *(undefined4 *)(param_1 + 0xd0) = uVar2;
        uVar2 = FUN_0045b650(8);
        FUN_0060d7b0(uVar2);
        iVar3 = FUN_004d95b0(0x38);
        local_8 = 0;
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_004608b0();
        }
        local_8 = 0xffffffff;
        if (iVar3 != 0) {
          FUN_0045c070(iVar3);
          FUN_0047ca90(0,0,0,0,0x3f800000,0x3f800000);
        }
      }
    }
    local_14 = local_14 + 100;
    if (0x136 < local_14) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_009766f0 @ 009766f0 (297 bytes) ---

void __fastcall FUN_009766f0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  FUN_00975df0(0);
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(400);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\SelectCharacterWnd.cpp",400);
    }
    else {
      if (*(char *)(param_1 + 0xd5) == '\0') {
        uVar1 = 3;
      }
      else {
        uVar1 = 0;
      }
      FUN_009c0f00(uVar1);
    }
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0xcc) + 4);
  if ((iVar2 == 0) || (*(int *)(*(int *)(param_1 + 0xcc) + 8) - iVar2 >> 2 == 0)) {
    FUN_009c0f00(3);
    FUN_009c0f00(3);
  }
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x108),"Camera01",8);
  if (iVar2 != 0) {
    iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x108),"Camera02",8);
    if (iVar2 != 0) {
      iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x108),"Camera03",8);
      if (iVar2 == 0) {
        FUN_009c0f00(1);
      }
      return;
    }
    FUN_009c0f00(1);
    return;
  }
  FUN_009c0f00(1);
  return;
}



// --- FUN_00976820 @ 00976820 (1680 bytes) ---

void __fastcall FUN_00976820(int *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  short *psVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  
  FUN_0060e3b0();
  puVar2 = DAT_00d43bc8;
  if (DAT_00d43bdc < 0x10) {
    puVar2 = &DAT_00d43bc8;
  }
  (**(code **)(*(int *)param_1[0x2f] + 0x48))(puVar2,DAT_00d44290,1);
  iVar4 = *(int *)(param_1[0x33] + 4);
  if (iVar4 == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_1[0x33] + 8) - iVar4 >> 2;
    if (2 < local_c) {
      local_c = 3;
    }
  }
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x78))(param_1[0x36],param_1 + 0x3d);
  if ((uint)param_1[0x43] < 0x10) {
    piVar8 = param_1 + 0x3e;
  }
  else {
    piVar8 = (int *)param_1[0x3e];
  }
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x60))(piVar8);
  (**(code **)(*param_1 + 0x5c))(1);
  local_18 = 0;
  if (0 < local_c) {
    local_20 = 0;
    local_10 = 0x65;
    local_1c = 1000;
    do {
      local_14 = local_10;
      if (param_1[1] != 0) {
        uVar13 = 0;
        pTVar12 = &CButton::RTTI_Type_Descriptor;
        pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar10 = 0;
        uVar3 = FUN_009c0700(local_1c);
        iVar4 = ___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
        if (iVar4 == 0) {
          FUN_009bfc70("..\\SelectCharacterWnd.cpp",local_1c);
        }
        else {
          iVar9 = param_1[0x33];
          if ((*(int *)(iVar9 + 4) == 0) ||
             ((uint)(*(int *)(iVar9 + 8) - *(int *)(iVar9 + 4) >> 2) <= local_18)) {
            FUN_004dd294();
          }
          *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(*(int *)(iVar9 + 4) + local_18 * 4);
        }
        if (param_1[1] != 0) {
          uVar13 = 0;
          pTVar12 = &CButton::RTTI_Type_Descriptor;
          pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar10 = 0;
          uVar3 = FUN_009c0700(local_18 + 20000);
          iVar4 = ___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
          if (iVar4 == 0) {
            FUN_009bfc70("..\\SelectCharacterWnd.cpp",local_18 + 20000);
          }
          else {
            iVar9 = param_1[0x33];
            if ((*(int *)(iVar9 + 0xe8) == 0) ||
               ((uint)(*(int *)(iVar9 + 0xec) - *(int *)(iVar9 + 0xe8) >> 1) <= local_18)) {
              FUN_004dd294();
            }
            FUN_009c0f00(*(short *)(*(int *)(iVar9 + 0xe8) + local_18 * 2) != 0);
            iVar9 = param_1[0x33];
            if ((*(int *)(iVar9 + 4) == 0) ||
               ((uint)(*(int *)(iVar9 + 8) - *(int *)(iVar9 + 4) >> 2) <= local_18)) {
              FUN_004dd294();
            }
            *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(*(int *)(iVar9 + 4) + local_18 * 4);
          }
        }
      }
      if (local_10 < local_10 + 4) {
        do {
          if (param_1[1] != 0) {
            uVar13 = 0;
            pTVar12 = &CText::RTTI_Type_Descriptor;
            pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar10 = 0;
            uVar3 = FUN_009c0700(local_14);
            piVar5 = (int *)___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
            piVar8 = DAT_00d7c4e4;
            if (piVar5 == (int *)0x0) {
              FUN_009bfc70("..\\SelectCharacterWnd.cpp",local_14);
            }
            else if (((local_14 == 0x65) || (local_14 == 0xc9)) || (local_14 == 0x12d)) {
              iVar4 = param_1[0x33];
              if ((*(int *)(iVar4 + 0x14) == 0) ||
                 ((uint)((*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x14)) / 0x1c) <= local_18)) {
                FUN_004dd294();
              }
              iVar4 = *(int *)(iVar4 + 0x14) + local_20;
              if (*(uint *)(iVar4 + 0x18) < 0x10) {
                iVar4 = iVar4 + 4;
              }
              else {
                iVar4 = *(int *)(iVar4 + 4);
              }
              (**(code **)(*piVar5 + 0x48))(iVar4,DAT_00d44290,1);
            }
            else if (((local_14 == 0x66) || (local_14 == 0xca)) || (local_14 == 0x12e)) {
              iVar4 = param_1[0x33];
              if ((*(int *)(iVar4 + 0xa4) == 0) ||
                 ((uint)(*(int *)(iVar4 + 0xa8) - *(int *)(iVar4 + 0xa4) >> 1) <= local_18)) {
                FUN_004dd294();
              }
              iVar4 = *(int *)(iVar4 + 0xa4);
              iVar9 = param_1[0x33];
              if ((*(int *)(iVar9 + 0x24) == 0) ||
                 ((uint)(*(int *)(iVar9 + 0x28) - *(int *)(iVar9 + 0x24) >> 1) <= local_18)) {
                FUN_004dd294();
              }
              iVar4 = (**(code **)(*piVar8 + 0xc))
                                ((int)*(short *)(*(int *)(iVar9 + 0x24) + local_18 * 2),
                                 *(undefined1 *)(iVar4 + local_18 * 2));
              if (iVar4 != 0) {
                if (*(uint *)(iVar4 + 0x1c) < 0x10) {
                  iVar4 = iVar4 + 8;
                }
                else {
                  iVar4 = *(int *)(iVar4 + 8);
                }
                (**(code **)(*piVar5 + 0x48))(iVar4,DAT_00d44290,1);
              }
            }
            else if (((local_14 == 0x67) || (local_14 == 0xcb)) || (local_14 == 0x12f)) {
              iVar4 = param_1[0x33];
              if ((*(int *)(iVar4 + 0xa4) == 0) ||
                 ((uint)(*(int *)(iVar4 + 0xa8) - *(int *)(iVar4 + 0xa4) >> 1) <= local_18)) {
                FUN_004dd294();
              }
              iVar9 = *piVar5;
              uVar3 = FUN_004fea80(&DAT_00c9746c,
                                   (int)*(short *)(*(int *)(iVar4 + 0xa4) + local_18 * 2),
                                   DAT_00d44290,1);
              (**(code **)(iVar9 + 0x48))(uVar3);
            }
            else if (((local_14 == 0x68) || (local_14 == 0xcc)) || (local_14 == 0x130)) {
              psVar6 = (short *)FUN_00629ac0(local_18);
              iVar4 = (**(code **)(*piVar8 + 0x60))((int)*psVar6);
              if (*(uint *)(iVar4 + 0x1c) < 0x10) {
                iVar4 = iVar4 + 8;
              }
              else {
                iVar4 = *(int *)(iVar4 + 8);
              }
              (**(code **)(*piVar5 + 0x48))(iVar4,DAT_00d44290,1);
            }
          }
          local_14 = local_14 + 1;
        } while (local_14 < local_10 + 4);
      }
      local_10 = local_10 + 100;
      local_1c = local_1c + 1000;
      local_20 = local_20 + 0x1c;
      local_18 = local_18 + 1;
    } while ((int)local_18 < local_c);
  }
  *(undefined1 *)((int)param_1 + 0xd5) = 0;
  if (local_c < 3) {
    local_14 = local_c + 20000;
    iVar4 = local_c * 100 + 0x69;
    local_18 = (local_c + 1) * 1000;
    do {
      iVar9 = iVar4 + -4;
      if (param_1[1] != 0) {
        uVar13 = 0;
        pTVar12 = &CButton::RTTI_Type_Descriptor;
        pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar10 = 0;
        uVar3 = FUN_009c0700(local_18);
        iVar7 = ___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
        if (iVar7 == 0) {
          FUN_009bfc70("..\\SelectCharacterWnd.cpp",local_18);
        }
        else {
          *(undefined4 *)(iVar7 + 0x1c) = 0xffffffff;
          FUN_009c0f00(0);
        }
        if (param_1[1] != 0) {
          uVar13 = 0;
          pTVar12 = &CButton::RTTI_Type_Descriptor;
          pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar10 = 0;
          uVar3 = FUN_009c0700(local_14);
          iVar7 = ___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
          if (iVar7 == 0) {
            FUN_009bfc70("..\\SelectCharacterWnd.cpp",local_14);
          }
          else {
            *(undefined4 *)(iVar7 + 0x1c) = 0;
            FUN_009c0f00(3);
          }
        }
      }
      if (DAT_00d75734 == 0) {
        FUN_005ef100();
      }
      bVar1 = (int)(short)(*(short *)(DAT_00d75734 + 0x20) * 3 + (short)local_c + 1) <=
              (int)(uint)*(ushort *)(DAT_00d75734 + 0x10c);
      if (bVar1) {
        *(undefined1 *)((int)param_1 + 0xd5) = 1;
      }
      FUN_00976330(iVar4 + 5,!bVar1);
      for (; iVar9 < iVar4; iVar9 = iVar9 + 1) {
        if (param_1[1] != 0) {
          uVar13 = 0;
          pTVar12 = &CText::RTTI_Type_Descriptor;
          pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar10 = 0;
          uVar3 = FUN_009c0700(iVar9);
          piVar8 = (int *)___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
          if (piVar8 == (int *)0x0) {
            FUN_009bfc70("..\\SelectCharacterWnd.cpp",iVar9);
          }
          else {
            (**(code **)(*piVar8 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
            (**(code **)(*piVar8 + 0x38))(0);
          }
        }
      }
      local_18 = local_18 + 1000;
      local_c = local_c + 1;
      local_14 = local_14 + 1;
      iVar4 = iVar4 + 100;
    } while (iVar4 < 0x195);
  }
  FUN_009766f0();
  return;
}



// --- FUN_00976ec0 @ 00976ec0 (86 bytes) ---

void __thiscall FUN_00976ec0(int *param_1,int param_2)

{
  if (param_1[0x34] != 0) {
    if (param_2 == 0) {
      (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 0x24))(*(undefined4 *)(param_1[0x34] + 0xd8));
      (**(code **)(*param_1 + 0xa4))();
      return;
    }
    FUN_009766f0();
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00976f20 @ 00976f20 (58 bytes) ---

int __thiscall FUN_00976f20(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00978f60(*(int *)(param_1 + 0xcc) + 0xf4,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  if (0xf < *(uint *)(iVar1 + 0x1c)) {
    return *(int *)(iVar1 + 8);
  }
  return iVar1 + 8;
}



// --- FUN_00976f60 @ 00976f60 (48 bytes) ---

undefined2 __thiscall FUN_00976f60(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00978f60(*(int *)(param_1 + 0xcc) + 0xf4,param_2);
  if (iVar1 != 0) {
    return *(undefined2 *)(iVar1 + 0x26);
  }
  return 0xffff;
}



// --- FUN_00976f90 @ 00976f90 (48 bytes) ---

undefined2 __thiscall FUN_00976f90(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00978f60(*(int *)(param_1 + 0xcc) + 0xf4,param_2);
  if (iVar1 != 0) {
    return *(undefined2 *)(iVar1 + 0x20);
  }
  return 0xffff;
}



// --- FUN_00976fc0 @ 00976fc0 (45 bytes) ---

undefined1 __thiscall FUN_00976fc0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00978f60(*(int *)(param_1 + 0xcc) + 0xf4,param_2);
  if (iVar1 != 0) {
    return *(undefined1 *)(iVar1 + 0x2d);
  }
  return 0;
}



// --- FUN_00976ff0 @ 00976ff0 (233 bytes) ---

void __thiscall FUN_00976ff0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 ***pppuVar2;
  undefined1 local_2c [4];
  undefined4 **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1826b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1[0x34] != 0) {
    if (param_2 == 0) {
      local_14 = 0xf;
      local_18 = 0;
      local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
      ExceptionList = &local_10;
      FUN_004096a0(&DAT_00c4f132,0);
      local_8 = 0;
      FUN_009cf100(local_2c);
      pppuVar2 = (undefined4 ***)local_28[0];
      if (local_14 < 0x10) {
        pppuVar2 = local_28;
      }
      (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 0x1c))
                (pppuVar2,&DAT_00c4f132,*(undefined4 *)(param_1[0x34] + 0xd8));
      local_8 = 0xffffffff;
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28[0]);
      }
      local_14 = 0xf;
      local_18 = 0;
      local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
    }
    else {
      ExceptionList = &local_10;
      iVar1 = FUN_006bc060(0x3c);
      if (iVar1 != 0) {
        FUN_00975df0(0);
      }
    }
  }
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_009770e0 @ 009770e0 (373 bytes) ---

void __fastcall FUN_009770e0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_34 [4];
  undefined4 local_30;
  uint local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18288;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d77924 != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d77924 + 0xa4))();
  }
  if (DAT_00d77920 != (int *)0x0) {
    (**(code **)(*DAT_00d77920 + 0xa4))();
  }
  piVar1 = (int *)FUN_00401370(0xd8);
  local_8 = 2;
  local_14 = piVar1;
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_009ce420();
    *piVar1 = (int)CSelectCharDlg::vftable;
    piVar1[0x34] = param_1;
    DAT_00d77924 = piVar1;
  }
  local_8 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2475);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    local_8 = 3;
    uVar3 = FUN_00976f20(*(undefined4 *)(param_1 + 0xd8));
    FUN_004ff500(local_34,uVar3);
    local_18 = 0;
    local_14 = (int *)0x0;
    FUN_009d02a0(local_34,&local_18,3,0,1,0,0,0);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    *(undefined1 *)((int)piVar1 + 0xbe) = 0;
    FUN_009ce5a0(iVar2,iVar4,0);
    FUN_009ce170();
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00977260 @ 00977260 (347 bytes) ---

void __fastcall FUN_00977260(int param_1)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 ***pppuVar8;
  char *pcVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined1 local_30 [4];
  undefined4 **local_2c [4];
  undefined4 local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1829a;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CText::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    ExceptionList = &local_10;
    uVar5 = FUN_009c0700(0x132);
    local_14 = (int *)___RTDynamicCast(uVar5,uVar10,pTVar11,pTVar12,uVar13);
    if (local_14 == (int *)0x0) {
      FUN_009bfc70("..\\SelectCharacterWnd.cpp",0x132);
    }
    else {
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ccc);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar9 = (char *)(iVar6 + 4);
      }
      else {
        pcVar9 = *(char **)(iVar6 + 4);
      }
      local_18 = 0xf;
      local_1c = 0;
      local_2c[0] = (undefined4 **)((uint)local_2c[0] & 0xffffff00);
      pcVar7 = pcVar9;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar9,(int)pcVar7 - (int)(pcVar9 + 1));
      piVar3 = DAT_00d7c4e4;
      local_8 = 0;
      if (DAT_00d75734 == 0) {
        FUN_005ef100();
      }
      sVar2 = *(short *)(DAT_00d75734 + 0x10c);
      (**(code **)(*piVar3 + 100))(0xa9);
      sVar4 = FUN_004dcc30();
      sVar4 = sVar4 - sVar2;
      if (sVar4 < 0) {
        sVar4 = 0;
      }
      FUN_004ff500(local_30,&DAT_00c9746c,(int)sVar4);
      pppuVar8 = (undefined4 ***)local_2c[0];
      if (local_18 < 0x10) {
        pppuVar8 = local_2c;
      }
      (**(code **)(*local_14 + 0x48))(pppuVar8,DAT_00d44290,1);
      if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009773c0 @ 009773c0 (201 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00977440) */
/* WARNING: Removing unreachable block (ram,0x00977426) */
/* WARNING: Removing unreachable block (ram,0x00977473) */

void FUN_009773c0(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c182ac;
  local_10 = ExceptionList;
  local_8 = 0;
  local_14 = 0x321;
  ExceptionList = &local_10;
  FUN_009792a0(&local_14);
  local_14 = 0x324;
  FUN_009792a0(&local_14);
  piVar1 = *(int **)(DAT_00d7b87c + 0x6c);
  uVar2 = _rand();
  FUN_004dd294();
  (**(code **)(*piVar1 + 0x90))(param_1,*(undefined2 *)((uVar2 % 0) * 4));
  ExceptionList = local_10;
  return;
}



// --- FUN_00977490 @ 00977490 (953 bytes) ---

undefined1 __thiscall FUN_00977490(int *param_1,undefined4 param_2)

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
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  int iVar17;
  undefined4 uVar18;
  int local_c [2];
  
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  bVar3 = FUN_006e3de0(param_1 + 0x29,900,"..\\SelectCharacterWnd.cpp");
  bVar4 = FUN_006e3de0(param_1 + 0x2a,500,"..\\SelectCharacterWnd.cpp");
  bVar5 = FUN_006e3de0(param_1 + 0x2b,800,"..\\SelectCharacterWnd.cpp");
  piVar1 = param_1 + 0x2c;
  bVar6 = FUN_006e3de0(piVar1,1000,"..\\SelectCharacterWnd.cpp");
  bVar7 = FUN_006e3de0(param_1 + 0x2d,2000,"..\\SelectCharacterWnd.cpp");
  bVar8 = FUN_006e3de0(param_1 + 0x2e,3000,"..\\SelectCharacterWnd.cpp");
  bVar9 = FUN_006d6e20(param_1 + 0x2f,5000,"..\\SelectCharacterWnd.cpp");
  bVar10 = FUN_006d6e80(param_1 + 0x30,0x6e,"..\\SelectCharacterWnd.cpp");
  bVar11 = FUN_006d6e80(param_1 + 0x31,0xd2,"..\\SelectCharacterWnd.cpp");
  bVar12 = FUN_006d6e80(param_1 + 0x32,0x136,"..\\SelectCharacterWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],400,0x2a0,"..\\SelectCharacterWnd.cpp");
  bVar14 = FUN_006d36d0(param_1[1],600,0x2a2,"..\\SelectCharacterWnd.cpp");
  FUN_005ec360();
  cVar2 = FUN_005ec040(4);
  if (cVar2 == '\0') {
    iVar17 = param_1[1];
    uVar18 = 0x2a3;
  }
  else {
    iVar17 = param_1[1];
    uVar18 = 0x298;
  }
  bVar15 = FUN_006d36d0(iVar17,700,uVar18,"..\\SelectCharacterWnd.cpp");
  bVar16 = FUN_006d36d0(param_1[1],800,0x29ea,"..\\SelectCharacterWnd.cpp");
  if ((bVar3 & 1 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 & bVar13
       & bVar14 & bVar15 & bVar16) == 0) {
    return 0;
  }
  FUN_00976580();
  iVar17 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2a4);
  if (*(uint *)(iVar17 + 0x18) < 0x10) {
    iVar17 = iVar17 + 4;
  }
  else {
    iVar17 = *(int *)(iVar17 + 4);
  }
  FUN_009c15e0(iVar17);
  iVar17 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2a1);
  if (*(uint *)(iVar17 + 0x18) < 0x10) {
    iVar17 = iVar17 + 4;
  }
  else {
    iVar17 = *(int *)(iVar17 + 4);
  }
  FUN_009c15e0(iVar17);
  iVar17 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29ea);
  if (*(uint *)(iVar17 + 0x18) < 0x10) {
    iVar17 = iVar17 + 4;
  }
  else {
    iVar17 = *(int *)(iVar17 + 4);
  }
  FUN_009c15e0(iVar17);
  iVar17 = ((int *)param_1[1])[2];
  local_c[0] = (*(int *)(iVar17 + 0xc) - *(int *)(iVar17 + 0x14)) + -5 + DAT_00d71354;
  local_c[1] = 0;
  (**(code **)(*(int *)param_1[1] + 0x10))(local_c);
  FUN_00975970();
  FUN_00975c10();
  FUN_009bf470(0,0);
  FUN_009bf470(1,0);
  (**(code **)(*param_1 + 0x5c))(0);
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  if (DAT_00d779d4 != 0) {
    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
      FUN_009d19a0(0xf,0,0xf,0,param_1,*piVar1,1,0,0);
    }
    if (DAT_00d779d4 != 0) {
      if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
        FUN_009d19a0(0x7e,0,0x7e,0,param_1,*piVar1,1,0,0);
      }
      if (DAT_00d779d4 != 0) {
        if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
          FUN_009d19a0(0x79,0,0x79,0,param_1,*piVar1,1,0,0);
        }
        if (DAT_00d779d4 != 0) {
          if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
            FUN_009d19a0(0x1c,0,0x1c,0,param_1,*piVar1,1,0,0);
          }
          if (DAT_00d779d4 != 0) {
            if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
              FUN_009d19a0(0x6a,0,0x6a,0,param_1,*piVar1,1,0,0);
            }
            if ((DAT_00d779d4 != 0) && (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
              FUN_009d19a0(0x2c,0,0x2c,0,param_1,*piVar1,1,0,0);
            }
          }
        }
      }
    }
  }
  param_2 = 0;
  FUN_006a4260(9,&param_2);
  return 1;
}



// --- FUN_00977850 @ 00977850 (578 bytes) ---

void __thiscall FUN_00977850(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  char *pcVar8;
  undefined4 uVar9;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar9);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\SelectCharacterWnd.cpp",param_2);
    }
    else if (*(int *)(iVar2 + 0x1c) < 1) {
      FUN_009c0f00(0);
      return;
    }
  }
  *(int *)(param_1 + 0xec) = param_2;
  uVar4 = 0;
  while ((iVar2 = *(int *)(param_1 + 0x114), iVar2 != 0 &&
         (uVar4 < (uint)(*(int *)(param_1 + 0x118) - iVar2 >> 2)))) {
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x118) - iVar2 >> 2) <= uVar4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x114) + uVar4 * 4);
    if (*(int *)(param_1 + 4) == 0) {
LAB_009779de:
      uVar4 = uVar4 + 1;
    }
    else {
      uVar9 = 0;
      pTVar7 = &CButton::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(iVar2);
      iVar3 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar9);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\SelectCharacterWnd.cpp",iVar2);
        goto LAB_009779de;
      }
      if (iVar2 != param_2) {
        FUN_009c0f00(0);
        goto LAB_009779de;
      }
      FUN_009c0f00(1);
      *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(iVar3 + 0x1c);
      FUN_00976510();
      iVar2 = FUN_00978f60(*(int *)(param_1 + 0xcc) + 0xf4,*(undefined4 *)(param_1 + 0xd8));
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0xf0) = 0;
        uVar4 = uVar4 + 1;
      }
      else if (*(uint *)(iVar2 + 0x1c) < 0x10) {
        *(int *)(param_1 + 0xf0) = iVar2 + 8;
        uVar4 = uVar4 + 1;
      }
      else {
        *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(iVar2 + 8);
        uVar4 = uVar4 + 1;
      }
    }
  }
  if (param_2 == 1000) {
    pcVar8 = "Camera01";
  }
  else if (param_2 == 2000) {
    pcVar8 = "Camera02";
  }
  else {
    if (param_2 != 3000) goto LAB_00977a28;
    pcVar8 = "Camera03";
  }
  FUN_004096a0(pcVar8,8);
LAB_00977a28:
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x78))
            (*(undefined4 *)(param_1 + 0xd8),param_1 + 0xf4);
  if (*(uint *)(param_1 + 0x10c) < 0x10) {
    iVar2 = param_1 + 0xf8;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xf8);
  }
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x60))(iVar2);
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  *(undefined1 *)(DAT_00d75734 + 0x60) = 1;
  FUN_009773c0(*(undefined4 *)(param_1 + 0xd8));
  return;
}



// --- FUN_00977aa0 @ 00977aa0 (1629 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00977aa0(int *param_1,int param_2)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  bool bVar7;
  undefined1 local_80 [28];
  undefined1 local_64 [28];
  undefined1 local_48 [28];
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c182f5;
  local_10 = ExceptionList;
  local_1c = (undefined4 *)0x0;
  iVar3 = *(int *)(*(int *)(param_2 + 8) + 4);
  local_2c = 0x3ea;
  local_28 = 1;
  ExceptionList = &local_10;
  param_2 = iVar3;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x27,&local_2c);
  if (iVar3 < 0x3e9) {
    if (iVar3 == 1000) {
      FUN_00977850(1000);
    }
    else if (iVar3 < 0x2bd) {
      if (iVar3 == 700) {
        FUN_005ec360();
        cVar2 = FUN_005ec040(4);
        if (cVar2 == '\0') {
          FUN_00975df0(3);
          FUN_00a33540();
          DAT_00d75930 = 2;
          (**(code **)(*param_1 + 0x5c))(0);
          (**(code **)(*DAT_00d76b9c + 0xc))(0x3c,1);
        }
        else {
          (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 4))();
        }
      }
      else if (iVar3 == 400) {
        FUN_00975df0(3);
        (**(code **)(*param_1 + 0x5c))(0);
        (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x60))("Camera04");
        local_18 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x3d,&local_18);
      }
      else if (iVar3 == 500) {
        if (0 < param_1[0x36]) {
          FUN_00975df0(3);
          FUN_009770e0();
        }
      }
      else if (iVar3 == 600) {
        FUN_00975df0(3);
        FUN_005ef630();
        FUN_005f60c0();
        FUN_005ef630();
        FUN_005f4240();
        local_14 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x3b,&local_14);
        (**(code **)(*param_1 + 0x5c))(0);
      }
    }
    else if (iVar3 == 800) {
      FUN_00975df0(3);
      local_28 = FUN_00401370(0x38);
      bVar7 = local_28 == 0;
      local_8 = 3;
      if (bVar7) {
        piVar6 = (int *)0x0;
      }
      else {
        FUN_00409840(&DAT_00c4f132);
        local_8 = CONCAT31(local_8._1_3_,4);
        local_1c = (undefined4 *)&DAT_00000001;
        piVar6 = (int *)FUN_00660230(1,local_80,1,1);
      }
      local_8 = 5;
      if (piVar6 == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(*piVar6 + 4) + (int)piVar6;
      }
      FUN_00a33460(iVar3);
      local_8 = 0xffffffff;
      iVar3 = param_2;
      if (!bVar7) {
        FUN_006703d0();
        iVar3 = param_2;
      }
    }
    else if (((iVar3 == 900) && ((char)param_1[0x35] == '\0')) && (0 < param_1[0x36])) {
      cVar2 = FUN_00976fc0(param_1[0x36]);
      if (cVar2 != '\0') {
        FUN_00975df0(3);
        param_2 = FUN_00401370(0xd8);
        local_8 = 0;
        if (param_2 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_00975910(param_1);
        }
        local_8 = 0xffffffff;
        if (iVar3 == 0) {
          ExceptionList = local_10;
          return 1;
        }
        local_2c = 0;
        local_28 = 0;
        uVar4 = FUN_005f96d0(0x2942);
        FUN_00409840(uVar4);
        local_8 = 1;
        cVar2 = FUN_009d02a0(local_48,&local_2c,3,0,2,0,0,0);
        local_8 = 0xffffffff;
        FUN_006703d0();
        if (cVar2 == '\0') {
          ExceptionList = local_10;
          return 1;
        }
        uVar4 = FUN_005f96d0(0x127);
        uVar5 = FUN_005f96d0(0x128);
        FUN_009ce5a0(uVar4,uVar5,0);
        FUN_009ce3e0(0xc);
        FUN_009ce170();
        ExceptionList = local_10;
        return 1;
      }
      *(undefined1 *)(param_1 + 0x35) = 1;
      FUN_00975df0(3);
      FUN_0060e780(&DAT_00d43bc4);
      uVar4 = FUN_00976f20(param_1[0x36]);
      FUN_00409840(uVar4);
      local_8 = 2;
      FUN_0060e7a0(local_64);
      local_8 = 0xffffffff;
      FUN_006703d0();
      uVar4 = FUN_00976f60(param_1[0x36]);
      FUN_0060e420(uVar4);
      uVar4 = FUN_00976f90(param_1[0x36]);
      FUN_0060e430(uVar4);
      (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 0x28))(param_1[0x36]);
    }
  }
  else if (iVar3 < 0x1005) {
    if (iVar3 == 0x1004) {
      (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x74))(0xffffffff,param_1[0x36],_DAT_00c46894);
    }
    else if (iVar3 == 2000) {
      FUN_00977850(2000);
    }
    else if (iVar3 == 3000) {
      FUN_00977850(3000);
    }
    else if (iVar3 == 4000) {
      (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x74))(1,param_1[0x36],_DAT_00c46894);
    }
  }
  else {
    if (iVar3 == 0x1068) {
      if (DAT_00d75734 == 0) {
        FUN_005ef100();
      }
      cVar2 = FUN_005f3440(0xffffffff);
      if (cVar2 == '\0') goto LAB_009780a1;
      FUN_005ef630();
      FUN_005f79e0();
      local_24 = 0xb2;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_24);
      FUN_005ef630();
      FUN_005f6100();
      FUN_006d6e20(&local_1c,0x131,"..\\SelectCharacterWnd.cpp");
      iVar3 = FUN_005ef630();
      sVar1 = *(short *)(iVar3 + 0x24);
      iVar3 = FUN_005ef630();
      local_1c = (undefined4 *)*local_1c;
      uVar4 = FUN_004fea80("%hd/%hd",*(int *)(iVar3 + 0x20) + 1,sVar1 + 1,DAT_00d44290,1);
    }
    else {
      if (iVar3 != 0x10cc) goto LAB_009780a1;
      if (DAT_00d75734 == 0) {
        FUN_005ef100();
      }
      cVar2 = FUN_005f3440(1);
      if (cVar2 == '\0') goto LAB_009780a1;
      FUN_005ef630();
      FUN_005f79e0();
      local_20 = 0xb2;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_20);
      FUN_005ef630();
      FUN_005f6100();
      FUN_006d6e20(&local_1c,0x131,"..\\SelectCharacterWnd.cpp");
      iVar3 = FUN_005ef630();
      sVar1 = *(short *)(iVar3 + 0x24);
      iVar3 = FUN_005ef630();
      local_1c = (undefined4 *)*local_1c;
      uVar4 = FUN_004fea80("%hd/%hd",*(int *)(iVar3 + 0x20) + 1,sVar1 + 1,DAT_00d44290,1);
    }
    (*(code *)local_1c[0x12])(uVar4);
    iVar3 = param_2;
  }
LAB_009780a1:
  if (iVar3 - 20000U < 3) {
    param_2 = 0;
    cVar2 = FUN_006e3de0(&param_2,iVar3,"..\\SelectCharacterWnd.cpp");
    if (cVar2 != '\0') {
      if (*(int *)(param_2 + 0x1c) != 0) {
        FUN_00636770(*(int *)(param_2 + 0x1c),0,1);
      }
      FUN_009c0f00(0);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00978100 @ 00978100 (214 bytes) ---

void __thiscall FUN_00978100(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0xd4) == '\0') {
    iVar2 = *(int *)(*(int *)(param_1 + 0xcc) + 4);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0xcc) + 8) - iVar2 >> 2;
    }
    iVar1 = *(int *)(param_1 + 0xec);
    if (iVar1 == 1000) {
      if (param_2 != '\0') {
        FUN_00977850(2000);
        return;
      }
      FUN_00977850(((iVar2 < 3) - 1 & 1000) + 2000);
    }
    else {
      if (iVar1 == 2000) {
        if (param_2 != '\0') {
          FUN_00977850(((iVar2 < 3) - 1 & 2000) + 1000);
          return;
        }
        FUN_00977850(1000);
        return;
      }
      if (iVar1 == 3000) {
        FUN_00977850((-(uint)(param_2 != '\0') & 0xfffffc18) + 2000);
        return;
      }
    }
  }
  return;
}



// --- FUN_009781e0 @ 009781e0 (457 bytes) ---

undefined4 * __fastcall FUN_009781e0(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_24 [8];
  undefined4 *local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1833c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  FUN_009bf5e0();
  *param_1 = CSelectCharacterWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x34] = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  param_1[0x36] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x43] = 0xf;
  param_1[0x42] = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  local_8._0_1_ = 3;
  local_8._1_3_ = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined1 *)((int)param_1 + 0x121) = 1;
  FUN_009c0290(0x3c);
  local_18 = FUN_00401370(0x100);
  local_8._0_1_ = 4;
  if (local_18 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_005ff6e0();
  }
  local_8 = CONCAT31(local_8._1_3_,3);
  param_1[0x33] = iVar3;
  if (iVar3 == 0) {
    FUN_004fe8f0(0,"SAllCharacter malloc failed!\n","error.log","..\\SelectCharacterWnd.cpp",0xd6);
  }
  *(undefined1 *)((int)param_1 + 0xd5) = 1;
  FUN_004096a0("Camera01",8);
  local_14 = 1000;
  do {
    uVar1 = param_1[0x45];
    if ((uVar1 == 0) ||
       ((uint)((int)(param_1[0x47] - uVar1) >> 2) <= (uint)((int)(param_1[0x46] - uVar1) >> 2))) {
      local_18 = param_1[0x46];
      if (local_18 < uVar1) {
        FUN_004dd294();
      }
      FUN_006c7090(local_24,param_1 + 0x44,local_18,&local_14);
    }
    else {
      piVar2 = (int *)param_1[0x46];
      *piVar2 = local_14;
      param_1[0x46] = piVar2 + 1;
    }
    local_14 = local_14 + 1000;
  } while (local_14 < 0xbb9);
  param_1[0x49] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009783c0 @ 009783c0 (562 bytes) ---

void __fastcall FUN_009783c0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int local_10;
  uint local_c;
  
  local_10 = 1000;
  local_c = 0;
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  iVar4 = *(int *)(param_1 + 0xe0);
  uVar5 = *(uint *)(DAT_00d75734 + 0x20);
  if ((iVar4 != 0) && (uVar5 < (uint)(*(int *)(param_1 + 0xe4) - iVar4 >> 2))) {
    if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0xe4) - iVar4 >> 2) <= uVar5)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(*(int *)(param_1 + 0xe0) + uVar5 * 4);
  }
  uVar5 = 0;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CButton::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar3 = FUN_009c0700(local_10);
      iVar4 = ___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
      if (iVar4 == 0) {
        FUN_009bfc70("..\\SelectCharacterWnd.cpp",local_10);
      }
      else {
        iVar1 = *(int *)(param_1 + 0xcc);
        iVar2 = *(int *)(iVar1 + 4);
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 8) - iVar2 >> 2) <= uVar5)) {
          *(undefined4 *)(iVar4 + 0x1c) = 0;
        }
        else {
          if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 8) - iVar2 >> 2) <= uVar5)) {
            FUN_004dd294();
          }
          *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(*(int *)(iVar1 + 4) + uVar5 * 4);
        }
      }
    }
    iVar4 = *(int *)(param_1 + 0xcc);
    iVar1 = *(int *)(iVar4 + 4);
    local_10 = local_10 + 1000;
    if ((iVar1 != 0) && (uVar5 < (uint)(*(int *)(iVar4 + 8) - iVar1 >> 2))) {
      if ((iVar1 == 0) || ((uint)(*(int *)(iVar4 + 8) - iVar1 >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      if (*(int *)(param_1 + 0xd8) == *(int *)(*(int *)(iVar4 + 4) + uVar5 * 4)) {
        local_c = uVar5;
      }
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 3);
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  uVar5 = local_c;
  if (0 < *(int *)(DAT_00d75734 + 0x10)) {
    uVar6 = 0;
    while( true ) {
      iVar4 = *(int *)(*(int *)(param_1 + 0xcc) + 4);
      uVar5 = local_c;
      if ((iVar4 == 0) || ((uint)(*(int *)(*(int *)(param_1 + 0xcc) + 8) - iVar4 >> 2) <= uVar6))
      break;
      if (DAT_00d75734 == 0) {
        FUN_005ef100();
      }
      iVar4 = *(int *)(param_1 + 0xcc);
      iVar1 = *(int *)(DAT_00d75734 + 0x10);
      if ((*(int *)(iVar4 + 4) == 0) ||
         ((uint)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      uVar5 = uVar6;
      if (iVar1 == *(int *)(*(int *)(iVar4 + 4) + uVar6 * 4)) break;
      uVar6 = uVar6 + 1;
    }
  }
  local_c = uVar5;
  if (2 < local_c) {
    local_c = 0;
  }
  if (local_c == 0) {
    FUN_00977850(1000);
  }
  else {
    if (local_c == 1) {
      FUN_00977850(2000);
      return;
    }
    if (local_c == 2) {
      FUN_00977850(3000);
      return;
    }
  }
  return;
}



// --- FUN_00978600 @ 00978600 (897 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00978600(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar4 = param_2;
  iVar1 = *param_2;
  if (iVar1 < 0xb3) {
    if (iVar1 == 0xb2) {
      FUN_005ff980();
      FUN_009764b0();
      FUN_009783c0();
      if (DAT_00d75734 == 0) {
        FUN_005ef100();
      }
      iVar1 = *(int *)(*(int *)(DAT_00d75734 + 0x1c) + 4);
      if (iVar1 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(int *)(*(int *)(DAT_00d75734 + 0x1c) + 8) - iVar1 >> 2;
      }
      *(bool *)((int)param_1 + 0xd5) = uVar6 < 3;
      if (DAT_00d7592c == 5) {
        (**(code **)(*param_1 + 0x5c))(0);
      }
      else if (DAT_00d7592c == 6) {
        FUN_00976820();
      }
      FUN_006d6e20(&param_2,0x131,"..\\SelectCharacterWnd.cpp");
      piVar4 = param_2;
      if (param_2 != (int *)0x0) {
        if (DAT_00d75734 == 0) {
          FUN_005ef100();
        }
        iVar1 = *piVar4;
        uVar7 = FUN_004fea80("%hd/%hd",*(int *)(DAT_00d75734 + 0x20) + 1,
                             *(short *)(DAT_00d75734 + 0x24) + 1,DAT_00d44290,1);
        (**(code **)(iVar1 + 0x48))(uVar7);
      }
      FUN_00977260();
      return 1;
    }
    switch(iVar1) {
    case 0x96:
      iVar1 = param_2[1];
      iVar8 = 0;
      while( true ) {
        iVar3 = *(int *)(param_1[0x33] + 4);
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(param_1[0x33] + 8) - iVar3 >> 2;
        }
        if (iVar3 <= iVar8) break;
        piVar4 = (int *)FUN_0060f2f0(iVar8);
        if (*piVar4 == *(int *)(iVar1 + 0x10)) {
          puVar5 = (undefined2 *)FUN_00629ac0(iVar8);
          *puVar5 = *(undefined2 *)(iVar1 + 0x14);
          return 1;
        }
        iVar8 = iVar8 + 1;
      }
      break;
    case 0xa4:
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    case 0xa5:
      FUN_00975df0(param_2[1]);
      if (piVar4[1] == 3) {
LAB_0097893d:
        *(undefined1 *)(param_1 + 0x35) = 0;
        return 1;
      }
      param_1 = param_1 + 0x3d;
      cVar2 = FUN_005ebf40(param_1,"Camera01");
      if (cVar2 != '\0') {
        FUN_009c0f00(1);
        return 1;
      }
      cVar2 = FUN_005ebf40(param_1,"Camera02");
      if (cVar2 != '\0') {
        FUN_009c0f00(1);
        return 1;
      }
      cVar2 = FUN_005ebf40(param_1,"Camera03");
      if (cVar2 != '\0') {
        FUN_009c0f00(1);
        return 1;
      }
      break;
    case 0xab:
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x27);
      if ((cVar2 == '\0') && (cVar2 = FUN_00975f80(), cVar2 == '\0')) {
        (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x74))
                  ((short)piVar4[1],param_1[0x36],_DAT_00c9216c);
        return 1;
      }
    }
  }
  else if (iVar1 == 0xb3) {
    FUN_009762a0(param_2[1],(int)(short)param_2[2]);
  }
  else {
    if (iVar1 == 0xb6) {
      FUN_005000d0(param_2[1]);
      return 1;
    }
    if (iVar1 == 0x3e9) {
      local_8 = 0xa9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_8);
      FUN_00976820();
      FUN_00977260();
      if (*(char *)((int)param_1 + 0x121) == '\0') {
        if (DAT_00d75734 == 0) {
          FUN_005ef100();
        }
        FUN_005f79e0();
        local_c = 0xb2;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_c);
        if (DAT_00d75734 == 0) {
          FUN_005ef100();
        }
        FUN_005f6100();
      }
      SetFocus(DAT_00d71348);
      *(undefined1 *)((int)param_1 + 0x121) = 0;
      goto LAB_0097893d;
    }
  }
  return 1;
}



// --- FUN_009789b0 @ 009789b0 (740 bytes) ---

undefined4 __thiscall FUN_009789b0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_50 [28];
  undefined1 local_34 [28];
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18361;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"ERROR : Caller is null(CSelectCharacterWnd::KeyPressed)!","UI.log",
                 "..\\SelectCharacterWnd.cpp",0x4aa);
  }
  else {
    ExceptionList = &local_10;
    cVar1 = FUN_009bf150();
    if (((cVar1 != '\0') && (cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x27), cVar1 == '\0')) &&
       (DAT_00d77940 == 0)) {
      if (param_3 != 0) {
        ExceptionList = local_10;
        return 1;
      }
      if (param_4 == (undefined4 *)0x0) {
        ExceptionList = local_10;
        return 1;
      }
      switch(*param_4) {
      case 0xf:
      case 0x7e:
        if (*(char *)(param_1 + 0x120) == '\0') {
          FUN_00978100(1);
          ExceptionList = local_10;
          return 1;
        }
        break;
      default:
        ExceptionList = local_10;
        return 1;
      case 0x1c:
      case 0x6a:
        if (*(char *)(param_1 + 0x120) == '\0') {
          if (*(char *)(param_1 + 0xd4) != '\0') {
            ExceptionList = local_10;
            return 1;
          }
          if (*(int *)(param_1 + 0xd8) < 1) {
            ExceptionList = local_10;
            return 1;
          }
          cVar1 = FUN_00976fc0(*(int *)(param_1 + 0xd8));
          if (cVar1 == '\0') {
            *(undefined1 *)(param_1 + 0xd4) = 1;
            FUN_00975df0(3);
            FUN_0060e780(&DAT_00d43bc4);
            uVar3 = FUN_00976f20(*(undefined4 *)(param_1 + 0xd8));
            FUN_00409840(uVar3);
            local_8 = 2;
            FUN_0060e7a0(local_50);
            local_8 = 0xffffffff;
            FUN_006703d0();
            uVar3 = FUN_00976f60(*(undefined4 *)(param_1 + 0xd8));
            FUN_0060e420(uVar3);
            uVar3 = FUN_00976f90(*(undefined4 *)(param_1 + 0xd8));
            FUN_0060e430(uVar3);
            (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 0x28))(*(undefined4 *)(param_1 + 0xd8));
            ExceptionList = local_10;
            return 1;
          }
          FUN_00975df0(3);
          iVar2 = FUN_00401370(0xd8);
          local_8 = 0;
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = FUN_00975910(param_1);
          }
          local_8 = 0xffffffff;
          if (iVar2 != 0) {
            local_18 = 0;
            local_14 = 0;
            uVar3 = FUN_005f96d0(0x2942);
            FUN_00409840(uVar3);
            local_8 = 1;
            cVar1 = FUN_009d02a0(local_34,&local_18,3,0,2,0,0,0);
            local_8 = 0xffffffff;
            FUN_006703d0();
            if (cVar1 != '\0') {
              uVar3 = FUN_005f96d0(0x127);
              uVar4 = FUN_005f96d0(0x128);
              FUN_009ce5a0(uVar3,uVar4,0);
              FUN_009ce3e0(0xc);
              FUN_009ce170();
            }
          }
        }
        break;
      case 0x2c:
        uVar3 = *(undefined4 *)(param_1 + 0xd8);
        FUN_005ef630(uVar3);
        FUN_005f4e70(uVar3);
        ExceptionList = local_10;
        return 1;
      case 0x79:
        if (*(char *)(param_1 + 0x120) == '\0') {
          FUN_00978100(0);
          ExceptionList = local_10;
          return 1;
        }
      }
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00978d20 @ 00978d20 (290 bytes) ---

void __fastcall FUN_00978d20(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1839d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CSelectCharacterWnd::vftable;
  local_8 = 3;
  FUN_005ff980();
  FUN_005fa380();
  uVar1 = param_1[0x46];
  if (uVar1 < (uint)param_1[0x45]) {
    FUN_004dd294();
  }
  local_14 = param_1[0x45];
  if ((uint)param_1[0x46] < local_14) {
    FUN_004dd294();
  }
  FUN_00605470(local_18,param_1 + 0x44,local_14,param_1 + 0x44,uVar1);
  iVar2 = param_1[0x33];
  if (iVar2 != 0) {
    FUN_00600160();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
  if (param_1[0x45] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x45]);
  }
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  if (0xf < (uint)param_1[0x43]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3e]);
  }
  param_1[0x43] = 0xf;
  param_1[0x42] = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  if (param_1[0x38] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x38]);
  }
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00978e60 @ 00978e60 (46 bytes) ---

undefined4 * __thiscall FUN_00978e60(undefined4 *param_1,byte param_2)

{
  *param_1 = CDeleteCharDlg::vftable;
  DAT_00d77920 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00978ea0 @ 00978ea0 (46 bytes) ---

undefined4 * __thiscall FUN_00978ea0(undefined4 *param_1,byte param_2)

{
  *param_1 = CSelectCharDlg::vftable;
  DAT_00d77924 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00978ee0 @ 00978ee0 (46 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00978ee0(undefined4 *param_1,byte param_2)

{
  *param_1 = CRenameDlg::vftable;
  _DAT_00d77928 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00978f20 @ 00978f20 (50 bytes) ---

int __thiscall FUN_00978f20(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00935a20(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 4;
}



// --- FUN_00978f60 @ 00978f60 (94 bytes) ---

undefined4 FUN_00978f60(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_14 [12];
  int local_8;
  
  piVar3 = (int *)FUN_0067d110(local_14,&stack0x00000008);
  iVar1 = *piVar3;
  local_8 = *(int *)(param_1 + 4);
  iVar2 = piVar3[1];
  if ((iVar1 == 0) || (iVar1 != param_1)) {
    FUN_004dd294();
  }
  if (iVar2 != local_8) {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(iVar1 + 4)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(iVar2 + 0x10);
  }
  return 0;
}



// --- FUN_00978fc0 @ 00978fc0 (555 bytes) ---

void __thiscall FUN_00978fc0(int param_1,undefined4 param_2,int param_3,uint param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar5;
  uint uVar6;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c183b0;
  local_10 = ExceptionList;
  param_5 = (uint *)*param_5;
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0xc) - iVar2 >> 2;
  }
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 2;
    }
    uVar5 = param_4;
    ExceptionList = &local_10;
    if (0x3fffffffU - iVar1 < param_4) {
      ExceptionList = &local_10;
      FUN_006a2a70();
      iVar2 = extraout_ECX;
      uVar5 = extraout_EDX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 2;
    }
    if (uVar6 < iVar1 + uVar5) {
      if (0x3fffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) - iVar2 >> 2;
      }
      if (uVar6 < iVar1 + uVar5) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 2;
        }
        uVar6 = iVar2 + uVar5;
      }
      iVar1 = FUN_00674370(uVar6,0);
      local_18 = local_18 & 0xffffff00;
      local_8 = 0;
      uVar3 = FUN_0065af80(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,param_4,local_18);
      uVar3 = FUN_00978f20(uVar3,param_4,&param_5);
      param_5 = (uint *)((uint)param_5 & 0xffffff00);
      FUN_0065af80(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,param_4,param_5);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      *(uint *)(param_1 + 0xc) = iVar1 + uVar6 * 4;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar4) * 4;
      *(int *)(param_1 + 4) = iVar1;
      ExceptionList = local_10;
      return;
    }
    iVar2 = *(int *)(param_1 + 8);
    if ((uint)(iVar2 - param_3 >> 2) < uVar5) {
      FUN_006b6980(param_3,iVar2,uVar5 * 4 + param_3);
      local_8 = 2;
      FUN_00978f20(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 2),&param_5);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar5 * 4;
      FUN_007d3ac0(param_3,*(int *)(param_1 + 8) + uVar5 * -4,&param_5);
      ExceptionList = local_10;
      return;
    }
    iVar1 = iVar2 + uVar5 * -4;
    uVar3 = FUN_006b6980(iVar1,iVar2,iVar2);
    *(undefined4 *)(param_1 + 8) = uVar3;
    FUN_006a2280(param_3,iVar1,iVar2);
    FUN_007d3ac0(param_3,uVar5 * 4 + param_3,&param_5);
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00979129 @ 00979129 (9 bytes) ---

void Catch_All_00979129(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x18));
}



// --- FUN_00979210 @ 00979210 (137 bytes) ---

void __thiscall FUN_00979210(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar1) >> 2 == 0)) {
    iVar2 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar1) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar2 = (int)(param_4 - uVar1) >> 2;
  }
  FUN_00978fc0(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar2 * 4;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_009792a0 @ 009792a0 (127 bytes) ---

void __thiscall FUN_009792a0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 2) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 2))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00935a20(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 4;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00979210(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00979320 @ 00979320 (30 bytes) ---

undefined4 __thiscall FUN_00979320(undefined4 param_1,byte param_2)

{
  FUN_00978d20();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00979370 @ 00979370 (219 bytes) ---

void __thiscall FUN_00979370(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0xb4) + 0x3c);
  if ((iVar2 != 0) && (0 < *(int *)(*(int *)(param_1 + 0xb4) + 0x40) - iVar2 >> 2)) {
    FUN_009937f0();
  }
  uVar5 = 0;
  iVar2 = FUN_009d2a70();
  if (iVar2 != 0) {
    do {
      if ((*(int *)(param_2 + 4) == 0) ||
         ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(param_2 + 4) + uVar5 * 4);
      piVar3 = (int *)FUN_00401370(0xc);
      if (piVar3 != (int *)0x0) {
        *piVar3 = 0;
        *(undefined1 *)(piVar3 + 1) = 1;
        *(undefined2 *)((int)piVar3 + 6) = 0xffff;
        piVar3[2] = 0;
        *(undefined1 *)(piVar3 + 1) = 1;
        sVar1 = *(short *)(iVar2 + 8);
        piVar3[2] = iVar2;
        *piVar3 = (int)sVar1;
        LOCK();
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        UNLOCK();
        FUN_00993980(piVar3);
      }
      uVar5 = uVar5 + 1;
      uVar4 = FUN_009d2a70();
    } while (uVar5 < uVar4);
  }
  FUN_009932c0();
  FUN_00993170();
  return;
}



// --- FUN_00979450 @ 00979450 (257 bytes) ---

void __fastcall FUN_00979450(int param_1)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c183d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0xb0) == 0) {
    ExceptionList = &local_10;
    puVar1 = (undefined4 *)FUN_00401370(0x48);
    local_8 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_00993940();
      *puVar1 = CWorldServerListWnd::CListMgr::vftable;
    }
    *(undefined4 **)(param_1 + 0xb0) = puVar1;
  }
  local_8 = 0xffffffff;
  if (*(int *)(param_1 + 0xb4) == 0) {
    puVar1 = (undefined4 *)FUN_00401370(0x48);
    local_8 = 1;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_00993940();
      *puVar1 = CWorldServerListWnd::CListMgr::vftable;
    }
    *(undefined4 **)(param_1 + 0xb4) = puVar1;
  }
  local_8 = 0xffffffff;
  FUN_00993680(1000,0x44c,0x4b0,0x65,0x70,1,0xc,*(undefined4 *)(param_1 + 4));
  FUN_00993680(2000,0x834,0x898,0xc9,0xd4,1,0xc,*(undefined4 *)(param_1 + 4));
  ExceptionList = local_10;
  return;
}



// --- FUN_00979560 @ 00979560 (177 bytes) ---

void __thiscall FUN_00979560(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CText::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\WorldServerList.cpp",param_2);
    }
    else {
      uVar1 = *(undefined4 *)(iVar2 + 0x1c);
      *(short *)(param_1 + 0xb8) = (short)uVar1;
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x10))(*(int *)(iVar2 + 8) + 0xc);
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(1);
      (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
      iVar2 = FUN_009935f0(uVar1);
      if (iVar2 != 0) {
        FUN_00979370(*(int *)(iVar2 + 8) + 0x30);
      }
    }
  }
  return;
}



// --- FUN_00979620 @ 00979620 (157 bytes) ---

void __thiscall FUN_00979620(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar3 = 0x65;
  do {
    if (*(int *)(param_1 + 4) == 0) {
      return;
    }
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(iVar3);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\WorldServerList.cpp",iVar3);
      return;
    }
    if (*(int *)(iVar2 + 0x1c) == (int)*(short *)(param_1 + 0xb8)) {
      (**(code **)(*param_2 + 0x10))(*(int *)(iVar2 + 8) + 0xc);
      (**(code **)(*param_2 + 0x38))(1);
      return;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x71);
  (**(code **)(*param_2 + 0x38))(0);
  return;
}



// --- FUN_009796c0 @ 009796c0 (261 bytes) ---

undefined4 __thiscall FUN_009796c0(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + 0x3c);
    if ((iVar1 != 0) && (0 < *(int *)(*(int *)(param_1 + 0xb0) + 0x40) - iVar1 >> 2)) {
      iVar1 = *(int *)(*(int *)(param_1 + 0xb4) + 0x3c);
      if ((iVar1 != 0) &&
         ((0 < *(int *)(*(int *)(param_1 + 0xb4) + 0x40) - iVar1 >> 2 &&
          (iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28), iVar1 != 0)))) {
        iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
        if (iVar1 == 0x4b0) {
          if (0 < param_2) {
            FUN_009933b0(param_2);
            FUN_00979620(*(undefined4 *)(param_1 + 0xa8));
            return 1;
          }
          FUN_00993440(-param_2);
          FUN_00979620(*(undefined4 *)(param_1 + 0xa8));
        }
        else if (iVar1 == 0x898) {
          if (0 < param_2) {
            FUN_009933b0(param_2);
            FUN_00979620(*(undefined4 *)(param_1 + 0xac));
            return 1;
          }
          FUN_00993440(-param_2);
          FUN_00979620(*(undefined4 *)(param_1 + 0xac));
          return 1;
        }
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_009797d0 @ 009797d0 (152 bytes) ---

undefined4 __thiscall FUN_009797d0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + 0x3c);
  if ((iVar1 != 0) && (0 < *(int *)(*(int *)(param_1 + 0xb0) + 0x40) - iVar1 >> 2)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xb4) + 0x3c);
    if ((iVar1 != 0) && (0 < *(int *)(*(int *)(param_1 + 0xb4) + 0x40) - iVar1 >> 2)) {
      iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
      if (iVar1 == 0x4b0) {
        FUN_00993490(param_3);
        FUN_00979620(*(undefined4 *)(param_1 + 0xa8));
      }
      else if (iVar1 == 0x898) {
        FUN_00993490(param_3);
        FUN_00979620(*(undefined4 *)(param_1 + 0xac));
        return 1;
      }
      return 1;
    }
  }
  return 0;
}




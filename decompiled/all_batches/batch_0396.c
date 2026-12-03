// === GrandFantasia.exe FULL DECOMPILE batch_0396.c (funcs 15801..15840 / 52225) ===

// --- FUN_007f9070 @ 007f9070 (971 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007f9070(int param_1,int *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  int *piVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  
  *(undefined1 *)(param_1 + 0xcc) = param_2._0_1_;
  if (*(int *)(param_1 + 200) != 0) {
    iVar9 = *(int *)(*(int *)(param_1 + 200) + 8);
    *(undefined1 *)(iVar9 + 0x118) = param_2._0_1_;
    *(undefined1 *)(iVar9 + 0x1a4) = *(undefined1 *)(param_1 + 0xcd);
    *(undefined2 *)(iVar9 + 0x1a6) = *(undefined2 *)(param_1 + 0xce);
    *(undefined1 *)(iVar9 + 0x1a8) = *(undefined1 *)(param_1 + 0xd0);
    *(undefined1 *)(iVar9 + 0x1a9) = *(undefined1 *)(param_1 + 0xd1);
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 200) + 0xc);
    if (puVar2 != (undefined4 *)0x0) {
      for (puVar7 = (undefined *)(**(code **)*puVar2)(); puVar7 != (undefined *)0x0;
          puVar7 = *(undefined **)(puVar7 + 4)) {
        if (puVar7 == &DAT_00d765c8) {
          bVar5 = 1;
          goto LAB_007f9104;
        }
      }
      bVar5 = 0;
LAB_007f9104:
      uVar8 = -(uint)bVar5 & (uint)puVar2;
      if (uVar8 != 0) {
        uVar3 = *(undefined4 *)(param_1 + 0xf4);
        iVar9 = *(int *)(param_1 + 0xf8);
        FUN_007f8530(*(undefined4 *)(param_1 + 200),0,0x7d1,0);
        FUN_007f8720(*(undefined4 *)(param_1 + 200),0,0x7d1,0);
        (**(code **)(**(int **)(param_1 + 0xac) + 0x8c))(&param_2,*(undefined4 *)(uVar8 + 8));
        if (param_2 != (int *)0x0) {
          LOCK();
          iVar4 = param_2[1] + -1;
          param_2[1] = iVar4;
          UNLOCK();
          if (iVar4 == 0) {
            (**(code **)(*param_2 + 4))();
          }
        }
        (**(code **)(**(int **)(param_1 + 200) + 0x7c))();
        (**(code **)(**(int **)(param_1 + 0xac) + 0x88))(*(undefined4 *)(uVar8 + 8),1);
        if (iVar9 == 0) {
          FUN_007f8720(*(undefined4 *)(param_1 + 200),0,*(undefined4 *)(param_1 + 0xfc),
                       *(undefined1 *)(param_1 + 0x100));
        }
        else {
          FUN_007f8530(*(undefined4 *)(param_1 + 200),uVar3,*(undefined4 *)(param_1 + 0xfc),
                       *(undefined1 *)(param_1 + 0x100));
        }
      }
    }
    iVar9 = *(int *)(param_1 + 0xe8);
    uVar1 = 0;
    if ((iVar9 != 0) && (2 < (uint)(*(int *)(param_1 + 0xec) - iVar9 >> 1))) {
      if ((iVar9 == 0) || ((uint)(*(int *)(param_1 + 0xec) - iVar9 >> 1) < 3)) {
        FUN_004dd294();
      }
      iVar9 = *(int *)(param_1 + 0xe8);
      uVar1 = *(undefined2 *)(iVar9 + 4);
      if ((iVar9 == 0) || ((uint)(*(int *)(param_1 + 0xec) - iVar9 >> 1) < 3)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(param_1 + 0xe8) + 4) = 0;
    }
    for (param_2 = (int *)0x0;
        (piVar6 = DAT_00d7c4e4, iVar9 = *(int *)(param_1 + 0xd8), iVar9 != 0 &&
        (param_2 < (uint)(*(int *)(param_1 + 0xdc) - iVar9 >> 1)));
        param_2 = (int *)((int)param_2 + 1)) {
      if ((iVar9 == 0) || ((uint)(*(int *)(param_1 + 0xdc) - iVar9 >> 1) <= param_2)) {
        FUN_004dd294();
      }
      iVar9 = (**(code **)(*piVar6 + 0x18))
                        (*(undefined2 *)(*(int *)(param_1 + 0xd8) + (int)param_2 * 2));
      if (((iVar9 != 0) && (*(int *)(iVar9 + 0xb8) != -1)) &&
         (*(int *)(iVar9 + 0xb8) != (int)*(char *)(param_1 + 0xcc))) {
        if ((*(int *)(param_1 + 0xd8) == 0) ||
           ((uint)(*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8) >> 1) <= param_2)) {
          FUN_004dd294();
        }
        *(undefined2 *)((int)param_2 * 2 + *(int *)(param_1 + 0xd8)) = 0;
      }
    }
    for (param_2 = (int *)0x0;
        (piVar6 = DAT_00d7c4e4, iVar9 = *(int *)(param_1 + 0xe8), iVar9 != 0 &&
        (param_2 < (uint)(*(int *)(param_1 + 0xec) - iVar9 >> 1)));
        param_2 = (int *)((int)param_2 + 1)) {
      if ((iVar9 == 0) || ((uint)(*(int *)(param_1 + 0xec) - iVar9 >> 1) <= param_2)) {
        FUN_004dd294();
      }
      iVar9 = (**(code **)(*piVar6 + 0x18))
                        (*(undefined2 *)(*(int *)(param_1 + 0xe8) + (int)param_2 * 2));
      if (((iVar9 != 0) && (*(int *)(iVar9 + 0xb8) != -1)) &&
         (*(int *)(iVar9 + 0xb8) != (int)*(char *)(param_1 + 0xcc))) {
        if ((*(int *)(param_1 + 0xe8) == 0) ||
           ((uint)(*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 1) <= param_2)) {
          FUN_004dd294();
        }
        *(undefined2 *)((int)param_2 * 2 + *(int *)(param_1 + 0xe8)) = 0;
      }
    }
    FUN_0066d590(param_1 + 0xd4,param_1 + 0xe4);
    iVar9 = *(int *)(param_1 + 0xe8);
    if ((iVar9 != 0) && (2 < (uint)(*(int *)(param_1 + 0xec) - iVar9 >> 1))) {
      if ((iVar9 == 0) || ((uint)(*(int *)(param_1 + 0xec) - iVar9 >> 1) < 3)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(param_1 + 0xe8) + 4) = uVar1;
    }
    iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar1);
    if (((iVar9 != 0) && (*(int *)(iVar9 + 0xa4) == 0x2a)) &&
       (*(int *)(iVar9 + 0xb8) == (int)*(char *)(param_1 + 0xcc))) {
      (**(code **)(**(int **)(param_1 + 200) + 0x74))(2);
      FUN_00668b70(iVar9);
    }
    FUN_006684a0(_DAT_00c4d7f8);
  }
  return;
}



// --- FUN_007f9450 @ 007f9450 (79 bytes) ---

void __thiscall FUN_007f9450(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined *puVar3;
  
  if ((*(int *)(param_1 + 200) != 0) &&
     (puVar1 = *(undefined4 **)(*(int *)(param_1 + 200) + 0xc), puVar1 != (undefined4 *)0x0)) {
    for (puVar3 = (undefined *)(**(code **)*puVar1)(); puVar3 != (undefined *)0x0;
        puVar3 = *(undefined **)(puVar3 + 4)) {
      if (puVar3 == &DAT_00d765c8) {
        bVar2 = 1;
        goto LAB_007f9481;
      }
    }
    bVar2 = 0;
LAB_007f9481:
    if ((-(uint)bVar2 & (uint)puVar1) != 0) {
      FUN_006709d0(param_2,0);
    }
  }
  return;
}



// --- FUN_007f94a0 @ 007f94a0 (100 bytes) ---

void __thiscall FUN_007f94a0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined *puVar3;
  
  if ((*(int *)(param_1 + 200) != 0) &&
     (puVar1 = *(undefined4 **)(*(int *)(param_1 + 200) + 0xc), puVar1 != (undefined4 *)0x0)) {
    for (puVar3 = (undefined *)(**(code **)*puVar1)(); puVar3 != (undefined *)0x0;
        puVar3 = *(undefined **)(puVar3 + 4)) {
      if (puVar3 == &DAT_00d765c8) {
        bVar2 = 1;
        goto LAB_007f94d4;
      }
    }
    bVar2 = 0;
LAB_007f94d4:
    if ((-(uint)bVar2 & (uint)puVar1) != 0) {
      FUN_00670a00(param_2);
      FUN_00670d40(0,*(undefined1 *)(param_1 + 0x102));
    }
  }
  return;
}



// --- FUN_007f9510 @ 007f9510 (88 bytes) ---

void __thiscall FUN_007f9510(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined *puVar3;
  undefined4 uVar4;
  
  if ((*(int *)(param_1 + 200) != 0) &&
     (puVar1 = *(undefined4 **)(*(int *)(param_1 + 200) + 0xc), puVar1 != (undefined4 *)0x0)) {
    for (puVar3 = (undefined *)(**(code **)*puVar1)(); puVar3 != (undefined *)0x0;
        puVar3 = *(undefined **)(puVar3 + 4)) {
      if (puVar3 == &DAT_00d765c8) {
        bVar2 = 1;
        goto LAB_007f9541;
      }
    }
    bVar2 = 0;
LAB_007f9541:
    if ((-(uint)bVar2 & (uint)puVar1) != 0) {
      uVar4 = FUN_005f93f0(param_2);
      FUN_00670a10(uVar4);
    }
  }
  return;
}



// --- FUN_007f9570 @ 007f9570 (75 bytes) ---

void __fastcall FUN_007f9570(int param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined *puVar3;
  
  if ((*(int *)(param_1 + 200) != 0) &&
     (puVar1 = *(undefined4 **)(*(int *)(param_1 + 200) + 0xc), puVar1 != (undefined4 *)0x0)) {
    for (puVar3 = (undefined *)(**(code **)*puVar1)(); puVar3 != (undefined *)0x0;
        puVar3 = *(undefined **)(puVar3 + 4)) {
      if (puVar3 == &DAT_00d765c8) {
        bVar2 = 1;
        goto LAB_007f95a1;
      }
    }
    bVar2 = 0;
LAB_007f95a1:
    if ((-(uint)bVar2 & (uint)puVar1) != 0) {
      FUN_006709f0();
      return;
    }
  }
  return;
}



// --- FUN_007f95c0 @ 007f95c0 (90 bytes) ---

void __fastcall FUN_007f95c0(int param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined *puVar3;
  bool bVar4;
  
  if ((*(int *)(param_1 + 200) != 0) &&
     (puVar1 = *(undefined4 **)(*(int *)(param_1 + 200) + 0xc), puVar1 != (undefined4 *)0x0)) {
    for (puVar3 = (undefined *)(**(code **)*puVar1)(); puVar3 != (undefined *)0x0;
        puVar3 = *(undefined **)(puVar3 + 4)) {
      if (puVar3 == &DAT_00d765c8) {
        bVar2 = 1;
        goto LAB_007f95f1;
      }
    }
    bVar2 = 0;
LAB_007f95f1:
    if ((-(uint)bVar2 & (uint)puVar1) != 0) {
      bVar4 = *(char *)(param_1 + 0x102) == '\0';
      *(bool *)(param_1 + 0x102) = bVar4;
      FUN_00670d40(0,bVar4);
    }
  }
  return;
}



// --- FUN_007f9620 @ 007f9620 (191 bytes) ---

void __thiscall FUN_007f9620(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined *puVar3;
  
  if (*(int *)(param_1 + 0x104) != 0) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x104) + 0xc);
    if (puVar1 != (undefined4 *)0x0) {
      for (puVar3 = (undefined *)(**(code **)*puVar1)(); puVar3 != (undefined *)0x0;
          puVar3 = *(undefined **)(puVar3 + 4)) {
        if (puVar3 == &DAT_00d76acc) {
          bVar2 = 1;
          goto LAB_007f9658;
        }
      }
      bVar2 = 0;
LAB_007f9658:
      if ((int *)(-(uint)bVar2 & (uint)puVar1) != (int *)0x0) {
        (**(code **)(*(int *)(-(uint)bVar2 & (uint)puVar1) + 0x5c))(param_2);
        FUN_00666020(*(undefined1 *)(param_1 + 0x102));
        return;
      }
    }
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x104) + 0xc);
    if (puVar1 != (undefined4 *)0x0) {
      for (puVar3 = (undefined *)(**(code **)*puVar1)(); puVar3 != (undefined *)0x0;
          puVar3 = *(undefined **)(puVar3 + 4)) {
        if (puVar3 == &DAT_00d765b8) {
          bVar2 = 1;
          goto LAB_007f96b1;
        }
      }
      bVar2 = 0;
LAB_007f96b1:
      if ((-(uint)bVar2 & (uint)puVar1) != 0) {
        FUN_00665740(param_2);
        FUN_00666020(*(undefined1 *)(param_1 + 0x102));
      }
    }
  }
  return;
}



// --- FUN_007f96e0 @ 007f96e0 (149 bytes) ---

void __thiscall FUN_007f96e0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined *puVar3;
  int *piVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((*(int *)(param_1 + 0x104) != 0) && (2 < *(short *)(param_1 + 0x110))) &&
     (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x104) + 0xc), puVar1 != (undefined4 *)0x0)) {
    for (puVar3 = (undefined *)(**(code **)*puVar1)(); puVar3 != (undefined *)0x0;
        puVar3 = *(undefined **)(puVar3 + 4)) {
      if (puVar3 == &DAT_00d76acc) {
        bVar2 = 1;
        goto LAB_007f9726;
      }
    }
    bVar2 = 0;
LAB_007f9726:
    piVar4 = (int *)(-(uint)bVar2 & (uint)puVar1);
    if (piVar4 != (int *)0x0) {
      local_c = 1;
      local_8 = 1;
      FUN_00b8fa30(&local_c,&local_8,param_2);
      (**(code **)(*piVar4 + 0x60))();
      (**(code **)(*piVar4 + 0x4c))((int)(short)local_c,(int)(short)local_8);
    }
  }
  return;
}



// --- FUN_007f9780 @ 007f9780 (88 bytes) ---

void __fastcall FUN_007f9780(int param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined *puVar3;
  bool bVar4;
  
  if ((*(int *)(param_1 + 0x104) != 0) &&
     (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x104) + 0xc), puVar1 != (undefined4 *)0x0)) {
    for (puVar3 = (undefined *)(**(code **)*puVar1)(); puVar3 != (undefined *)0x0;
        puVar3 = *(undefined **)(puVar3 + 4)) {
      if (puVar3 == &DAT_00d765b8) {
        bVar2 = 1;
        goto LAB_007f97b1;
      }
    }
    bVar2 = 0;
LAB_007f97b1:
    if ((-(uint)bVar2 & (uint)puVar1) != 0) {
      bVar4 = *(char *)(param_1 + 0x102) == '\0';
      *(bool *)(param_1 + 0x102) = bVar4;
      FUN_00666020(bVar4);
    }
  }
  return;
}



// --- FUN_007f97e0 @ 007f97e0 (280 bytes) ---

void __fastcall FUN_007f97e0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c0af7e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CDressRoomWnd::vftable;
  local_8 = 3;
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 4))(1);
    param_1[0x2c] = 0;
  }
  if ((undefined4 *)param_1[0x32] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x32])(1);
    param_1[0x32] = 0;
  }
  if ((undefined4 *)param_1[0x41] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x41])(1);
    param_1[0x41] = 0;
  }
  if ((undefined4 *)param_1[0x46] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x46])(1);
    param_1[0x46] = 0;
  }
  if (param_1[0x3a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3a]);
  }
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  if (param_1[0x36] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x36]);
  }
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  piVar1 = (int *)param_1[0x2b];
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



// --- FUN_007f9900 @ 007f9900 (243 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007f9900(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  cVar2 = FUN_009bf150();
  if (cVar2 == '\0') {
    if (*(undefined4 **)(param_1 + 200) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 200))(1);
      *(undefined4 *)(param_1 + 200) = 0;
      return;
    }
  }
  else {
    if ((*(char *)(param_1 + 0xb9) != '\0') && ((DAT_00d77b64 & 0x20) != 0)) {
      *(undefined1 *)(param_1 + 0xb9) = 0;
    }
    if ((*(char *)(param_1 + 0xb8) != '\0') && ((DAT_00d77b64 & 8) != 0)) {
      *(undefined1 *)(param_1 + 0xb8) = 0;
    }
    if (((*(int *)(param_1 + 200) != 0) && (*(char *)(param_1 + 0xc4) != '\0')) &&
       (*(char *)(param_1 + 0xb8) == '\0')) {
      iVar3 = FUN_0062ec60();
      fVar1 = *(float *)(iVar3 + 0x44);
      piVar4 = (int *)FUN_0062ec60();
      (**(code **)(*piVar4 + 0x1c))(fVar1 - _DAT_00c48178);
    }
    if (*(float *)(param_1 + 300) < _DAT_00d71370) {
      if (*(int *)(param_1 + 200) != 0) {
        FUN_0066abd0();
      }
      *(float *)(param_1 + 300) = _DAT_00d71370 + _DAT_00c8b788;
    }
    FUN_007f8eb0();
  }
  return;
}



// --- FUN_007f9a00 @ 007f9a00 (534 bytes) ---

undefined4 __fastcall FUN_007f9a00(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0afad;
  local_10 = ExceptionList;
  iVar7 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CPicture::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    ExceptionList = &local_10;
    uVar4 = FUN_009c0700(0x3e9);
    iVar5 = ___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
    *(int *)(param_1 + 0xa4) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\DressRoomWnd.cpp",0x3e9);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_005f33b0();
      iVar5 = FUN_009f7a50(0x200,0x200,0);
      *(int *)(param_1 + 0xb4) = iVar5;
      if (iVar5 != 0) {
        iVar5 = FUN_00401370(0x6c);
        local_8 = 0;
        if (iVar5 != 0) {
          iVar7 = FUN_009d7f60(0xffffffff);
        }
        local_8 = 0xffffffff;
        if (iVar7 != 0) {
          iVar5 = *(int *)(*(int *)(param_1 + 0xa4) + 8);
          iVar1 = *(int *)(iVar5 + 0x18);
          iVar2 = *(int *)(iVar5 + 0x10);
          *(int *)(iVar7 + 0x14) =
               *(int *)(iVar7 + 0xc) + (*(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc));
          *(int *)(iVar7 + 0x18) = *(int *)(iVar7 + 0x10) + (iVar1 - iVar2);
          *(undefined4 *)(iVar7 + 4) = 0x3e9;
          iVar5 = FUN_00401370(0x3c);
          local_8 = 1;
          if (iVar5 == 0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)FUN_009c0d00(param_1);
          }
          local_8 = 0xffffffff;
          *(int **)(param_1 + 0xa8) = piVar6;
          if (piVar6 != (int *)0x0) {
            cVar3 = (**(code **)(*piVar6 + 0x30))(iVar7);
            if (cVar3 != '\0') {
              FUN_0046d0e0(0,0,0,0,0x3f800000,0x3f800000);
              iVar7 = FUN_004d95b0(0x38);
              local_8 = 2;
              if (iVar7 == 0) {
                iVar7 = 0;
              }
              else {
                iVar7 = FUN_004608b0();
              }
              local_8 = 0xffffffff;
              if (iVar7 != 0) {
                FUN_0047b5a0(*(undefined4 *)(param_1 + 0xb4));
                FUN_0045c070(iVar7);
                FUN_0045b9f0();
                (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))
                          (*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
                FUN_009c0d50(*(undefined4 *)(param_1 + 0xa8),0);
                ExceptionList = local_10;
                return 1;
              }
            }
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_007f9c20 @ 007f9c20 (144 bytes) ---

void __thiscall FUN_007f9c20(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined *puVar3;
  int *piVar4;
  
  if ((*(int *)(param_1 + 0x104) != 0) &&
     (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x104) + 0xc), puVar1 != (undefined4 *)0x0)) {
    for (puVar3 = (undefined *)(**(code **)*puVar1)(); puVar3 != (undefined *)0x0;
        puVar3 = *(undefined **)(puVar3 + 4)) {
      if (puVar3 == &DAT_00d765b8) {
        bVar2 = 1;
        goto LAB_007f9c54;
      }
    }
    bVar2 = 0;
LAB_007f9c54:
    piVar4 = (int *)(-(uint)bVar2 & (uint)puVar1);
    if (piVar4 != (int *)0x0) {
      FUN_007f9780();
      (**(code **)(*piVar4 + 0x38))(param_2);
      (**(code **)(*piVar4 + 0x3c))(param_2);
      FUN_007f9780();
      if (3 < *(short *)(param_1 + 0x110)) {
        (**(code **)(*piVar4 + 0x54))(*(short *)(param_1 + 0x10a) + 0x167ce);
      }
    }
  }
  return;
}



// --- FUN_007f9cb0 @ 007f9cb0 (373 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_007f9cb0(int *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  bool bVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  int local_c;
  int local_8;
  
  bVar1 = FUN_009c0090(param_2);
  bVar2 = FUN_006d36d0(param_1[1],2000,0x271a,"..\\DressRoomWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x3f2,0x2699,"..\\DressRoomWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x3fc,0x2724,"..\\DressRoomWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x406,0x2725,"..\\DressRoomWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x410,0x2726,"..\\DressRoomWnd.cpp");
  if (param_1[1] == 0) {
    bVar11 = false;
  }
  else {
    uVar15 = 0;
    pTVar14 = &CButton::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar8 = FUN_009c0700(3000);
    iVar9 = ___RTDynamicCast(uVar8,uVar12,pTVar13,pTVar14,uVar15);
    param_1[0x48] = iVar9;
    if (iVar9 == 0) {
      FUN_009bfc70("..\\DressRoomWnd.cpp",3000);
    }
    bVar11 = param_1[0x48] != 0;
  }
  bVar7 = FUN_007f9a00();
  *(undefined1 *)(param_1 + 0x47) = 0;
  if ((byte)(bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar11) == 0) {
    return 0;
  }
  _DAT_00d77128 = param_1;
  (**(code **)(*param_1 + 0x5c))(0);
  FUN_009c0290(0x62);
  piVar10 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c = ((*piVar10 - piVar10[2]) + DAT_00d71354) / 2;
  local_8 = ((piVar10[1] - piVar10[3]) + DAT_00d71358) / 2;
  (**(code **)(*param_1 + 0x1c))(&local_c,0);
  return 1;
}



// --- FUN_007f9e30 @ 007f9e30 (122 bytes) ---

void FUN_007f9e30(void)

{
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005fa010();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  return;
}



// --- FUN_007f9eb0 @ 007f9eb0 (276 bytes) ---

void __thiscall FUN_007f9eb0(int param_1,int *param_2)

{
  FUN_007f9e30(param_2);
  (**(code **)(*param_2 + 0x74))(1);
  (**(code **)(*param_2 + 0x74))(6);
  (**(code **)(*param_2 + 0x74))(7);
  (**(code **)(*param_2 + 0x74))(8);
  (**(code **)(*param_2 + 0x74))(10);
  FUN_005f8e90("A20999");
  (**(code **)(*param_2 + 0x70))(param_2,0,0,0,1);
  FUN_005f8e90("A30999");
  (**(code **)(*param_2 + 0x70))(param_2,0,0,0,1);
  FUN_005f8e90("A40999");
  (**(code **)(*param_2 + 0x70))(param_2,0,0,0,1);
  FUN_005f8e90("A50999");
  (**(code **)(*param_2 + 0x70))(param_2,0,0,0,1);
  *(undefined1 *)(param_1 + 0x101) = 0;
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_007f8530(param_2,0,0x7d1,0);
  FUN_007f8720(param_2,0,0x7d1,0);
  return;
}



// --- FUN_007f9fd0 @ 007f9fd0 (108 bytes) ---

undefined4 FUN_007f9fd0(undefined1 *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (((param_2 == 3000) && (param_3 == 1)) && (*(int *)(param_4 + 4) == 1)) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3d85);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar4 = (char *)(iVar2 + 4);
    }
    else {
      pcVar4 = *(char **)(iVar2 + 4);
    }
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
    *param_1 = 1;
    return 1;
  }
  return 0;
}



// --- FUN_007fa040 @ 007fa040 (590 bytes) ---

void __thiscall FUN_007fa040(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  char *_Str;
  long lVar4;
  int iVar5;
  undefined2 uVar6;
  undefined1 local_4c [48];
  uint local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0afc7;
  local_10 = ExceptionList;
  piVar1 = *(int **)(param_2 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  ExceptionList = &local_10;
  local_14 = param_1;
  puVar2 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))();
  if (puVar2 == (undefined4 *)0x0) {
    ExceptionList = local_10;
    return;
  }
  if (puVar2[0x2a] == 0x15) {
    iVar3 = FUN_0067d2f0(DAT_00d7c554 + 0x94);
    if (iVar3 == 0) {
      ExceptionList = local_10;
      return;
    }
    (**(code **)(*piVar1 + 0x44))(iVar3 + 8,iVar3 + 4,*(undefined2 *)(param_1 + 0x110));
    *(undefined4 *)(param_1 + 0x114) = *puVar2;
    ExceptionList = local_10;
    return;
  }
  if (puVar2[0x2a] == 0x16) {
    iVar3 = FUN_005fa4a0();
    if (iVar3 == 0) {
      ExceptionList = local_10;
      return;
    }
    FUN_004130d0(iVar3 + 8);
    (**(code **)(*piVar1 + 0x40))();
    ExceptionList = local_10;
    return;
  }
  FUN_00409770();
  local_8 = 0;
  if ((local_1c != 0) && (4 < local_1c)) {
    iVar3 = FUN_006030b0(local_4c,4);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      _Str = (char *)(iVar3 + 4);
    }
    else {
      _Str = *(char **)(iVar3 + 4);
    }
    lVar4 = _atol(_Str);
    FUN_006703d0();
    iVar3 = local_14;
    switch(puVar2[0x2a]) {
    case 0x17:
      uVar6 = 3;
      break;
    case 0x18:
      uVar6 = 4;
      break;
    case 0x19:
      uVar6 = 2;
      break;
    case 0x1a:
      uVar6 = 1;
      break;
    case 0x1b:
      uVar6 = 0;
      break;
    default:
      goto switchD_007fa19c_default;
    }
    if (*(int *)(local_14 + 0xac) != 0) {
      FUN_004128c0();
      local_8._0_1_ = 1;
      iVar3 = (**(code **)(**(int **)(iVar3 + 0xac) + 0x5c))();
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00401710();
      if (iVar3 != 0) {
        FUN_009ecf20();
        if ((short)lVar4 != 0) {
          FUN_004fea80("F9%d0%02d.dds",uVar6);
        }
        iVar5 = FUN_009e9af0();
        if (iVar5 != 0) {
          FUN_009f3620(iVar3);
        }
        FUN_009ecf70();
        *(ushort *)(iVar3 + 0xac) = *(ushort *)(iVar3 + 0xac) & 0xfffe;
      }
    }
  }
switchD_007fa19c_default:
  FUN_006703d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_007fa2b0 @ 007fa2b0 (1127 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007fa2b0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined **local_ac;
  undefined4 local_a8;
  undefined1 local_a4;
  undefined2 local_98;
  undefined4 local_50;
  undefined1 local_44;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b007;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  if (*(undefined4 **)(param_1 + 200) != (undefined4 *)0x0) {
    ExceptionList = &local_10;
    (**(code **)**(undefined4 **)(param_1 + 200))(1);
    *(undefined4 *)(param_1 + 200) = 0;
  }
  if (*(undefined4 **)(param_1 + 0x104) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x104))(1);
    *(undefined4 *)(param_1 + 0x104) = 0;
  }
  if (*(undefined4 **)(param_1 + 0x118) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x118))(1);
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  local_14 = FUN_009ecf20(4);
  uVar3 = FUN_009ecfc0("dressroom");
  piVar4 = (int *)FUN_009eab30(uVar3);
  piVar7 = *(int **)(param_1 + 0xac);
  if (piVar7 != piVar4) {
    if (piVar7 != (int *)0x0) {
      LOCK();
      iVar6 = piVar7[1] + -1;
      piVar7[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        (**(code **)(*piVar7 + 4))();
      }
    }
    *(int **)(param_1 + 0xac) = piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  FUN_009ecf70(local_14);
  if (*(int *)(param_1 + 0xac) != 0) {
    local_14 = FUN_00401370(0xf8);
    iVar6 = param_2;
    local_8 = 0;
    if (local_14 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_006b6cd0(param_2);
    }
    local_8 = 0xffffffff;
    *(int *)(param_1 + 0x118) = iVar5;
    if (iVar5 != 0) {
      local_a8 = 0;
      local_a4 = 0;
      local_ac = lapis::CNE_CZ_ClientSeeMob::vftable;
      local_50 = 0;
      local_30 = 0xf;
      local_34 = 0;
      local_44 = 0;
      local_8 = 1;
      FUN_00791c60();
      local_98 = (undefined2)iVar6;
      cVar2 = (**(code **)(**(int **)(param_1 + 0x118) + 0xc))(&local_ac);
      if (cVar2 == '\0') {
        if (*(undefined4 **)(param_1 + 0x118) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(param_1 + 0x118))(1);
          *(undefined4 *)(param_1 + 0x118) = 0;
        }
        FUN_00791bd0();
        ExceptionList = local_10;
        return;
      }
      FUN_009ecf20(8);
      param_2 = FUN_00455150(&DAT_00c91650);
      local_8._0_1_ = 2;
      iVar6 = (**(code **)(**(int **)(param_1 + 0xac) + 0x5c))(&param_2);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00401710();
      if (iVar6 != 0) {
        iVar5 = FUN_009e9af0("F90001.dds");
        if (iVar5 != 0) {
          FUN_009f3620(iVar6,iVar5);
        }
      }
      param_2 = FUN_00455150("floor");
      local_8._0_1_ = 3;
      iVar6 = (**(code **)(**(int **)(param_1 + 0xac) + 0x5c))(&param_2);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00401710();
      if (iVar6 != 0) {
        iVar5 = FUN_009e9af0("F91011.dds");
        if (iVar5 != 0) {
          FUN_009f3620(iVar6,iVar5);
        }
      }
      FUN_009ecf70(DAT_00d4499c);
      piVar7 = (int *)FUN_0062ec60();
      (**(code **)(*piVar7 + 0x1c))(0);
      piVar7 = *(int **)(*(int *)(param_1 + 0x118) + 0xc);
      if (piVar7 != (int *)0x0) {
        FUN_006337d0(3);
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        puVar8 = (undefined4 *)(*(int *)(param_1 + 0xac) + 0x30);
        puVar9 = (undefined4 *)(piVar7[2] + 0x30);
        for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        iVar6 = piVar7[2];
        *(undefined4 *)(iVar6 + 0x54) = 0;
        *(undefined4 *)(iVar6 + 0x58) = 0;
        *(undefined4 *)(iVar6 + 0x5c) = 0;
        FUN_00633a70(0);
        FUN_005f91e0(0x3f800000);
        (**(code **)(*piVar7 + 8))(0);
        param_2 = FUN_00455150(&DAT_00c8e4c4);
        local_8._0_1_ = 4;
        iVar6 = (**(code **)(*(int *)piVar7[2] + 0x5c))(&param_2);
        local_8._0_1_ = 1;
        FUN_00401710();
        local_1c = FUN_00455150(&DAT_00c8e3f4);
        local_8._0_1_ = 5;
        iVar5 = (**(code **)(*(int *)piVar7[2] + 0x5c))(&local_1c);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00401710();
        if ((iVar6 != 0) && (iVar5 != 0)) {
          iVar1 = *(int *)(*(int *)(local_18 + 0xa4) + 8);
          local_14 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
          FUN_005f91e0((float)local_14 /
                       ((*(float *)(iVar6 + 0x90) - *(float *)(iVar5 + 0x90)) * _DAT_00c93df0));
        }
        (**(code **)(*piVar7 + 8))(0);
        (**(code **)(**(int **)(local_18 + 0xac) + 0x88))(piVar7[2],0);
        param_1 = local_18;
      }
      local_8 = 0xffffffff;
      FUN_00791bd0();
    }
    FUN_009f8230(*(undefined4 *)(param_1 + 0xac),"Camera01");
    iVar6 = *(int *)(*(int *)(param_1 + 0xa4) + 8);
    if (*(int *)(*(int *)(param_1 + 0xb0) + 0x20) != 0) {
      param_2 = *(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10);
      FUN_00481920((float)(*(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0xc)) / (float)param_2,1);
    }
    FUN_0045b550(0,1);
    (**(code **)(**(int **)(param_1 + 0xac) + 0x4c))();
    FUN_0045b9f0();
    FUN_0045bbf0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007fa720 @ 007fa720 (1342 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007fa720(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined **local_a8;
  undefined4 local_a4;
  undefined1 local_a0;
  undefined4 local_6c;
  uint local_5c;
  uint local_54;
  undefined4 local_4c;
  undefined1 local_40;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b037;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00604180(param_2);
  if (iVar2 != 0) {
    if (*(undefined4 **)(param_1 + 200) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 200))(1);
      *(undefined4 *)(param_1 + 200) = 0;
    }
    if (*(undefined4 **)(param_1 + 0x104) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x104))(1);
      *(undefined4 *)(param_1 + 0x104) = 0;
    }
    if (*(undefined4 **)(param_1 + 0x118) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x118))(1);
      *(undefined4 *)(param_1 + 0x118) = 0;
    }
    local_18 = FUN_009ecf20(4);
    uVar3 = FUN_009ecfc0("dressroom");
    piVar4 = (int *)FUN_009eab30(uVar3);
    piVar6 = *(int **)(param_1 + 0xac);
    if (piVar6 != piVar4) {
      if (piVar6 != (int *)0x0) {
        LOCK();
        iVar8 = piVar6[1] + -1;
        piVar6[1] = iVar8;
        UNLOCK();
        if (iVar8 == 0) {
          (**(code **)(*piVar6 + 4))();
        }
      }
      *(int **)(param_1 + 0xac) = piVar4;
      if (piVar4 != (int *)0x0) {
        LOCK();
        piVar4[1] = piVar4[1] + 1;
        UNLOCK();
      }
    }
    FUN_009ecf70(local_18);
    iVar8 = 0;
    if (*(int *)(param_1 + 0xac) != 0) {
      local_18 = FUN_00401370(0x10c);
      local_8 = 0;
      if (local_18 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_00b8f990(0);
      }
      local_8 = 0xffffffff;
      *(int *)(param_1 + 0x104) = iVar5;
      if (iVar5 != 0) {
        local_14 = 0;
        iVar5 = FUN_00604210();
        local_18 = *(int *)(iVar5 + 0x208);
        iVar5 = FUN_006948f0(*(undefined2 *)(iVar2 + 0x260),0);
        if (iVar5 != 0) {
          iVar8 = *(int *)(iVar5 + 0x5c);
        }
        iVar5 = FUN_006948f0(*(undefined2 *)(iVar2 + 0x260),1);
        if (iVar5 != 0) {
          local_14 = *(uint *)(iVar5 + 0x5c);
        }
        local_a4 = 0;
        local_a0 = 0;
        local_a8 = lapis::CNE_CZ_ClientSeeMob::vftable;
        local_4c = 0;
        local_2c = 0xf;
        local_30 = 0;
        local_40 = 0;
        local_8 = 1;
        FUN_00791c60();
        FUN_004095b0(iVar2 + 0x220,0,0xffffffff);
        local_6c = *(undefined4 *)(iVar2 + 0x240);
        local_5c = iVar8 << 0x10 | local_14;
        local_54 = (((int)*(short *)(iVar2 + 0x244) << 8 | (int)*(short *)(iVar2 + 0x268)) << 8 |
                   (int)*(short *)(iVar2 + 0x264)) << 8 | (int)*(short *)(iVar2 + 0x266);
        cVar1 = (**(code **)(**(int **)(param_1 + 0x104) + 0xc))(&local_a8);
        if (cVar1 == '\0') {
          if (*(undefined4 **)(param_1 + 0x104) != (undefined4 *)0x0) {
            (**(code **)**(undefined4 **)(param_1 + 0x104))(1);
            *(undefined4 *)(param_1 + 0x104) = 0;
          }
          FUN_00791bd0();
          ExceptionList = local_10;
          return;
        }
        *(undefined2 *)(param_1 + 0x110) = *(undefined2 *)(iVar2 + 0x26a);
        *(undefined2 *)(param_1 + 0x108) = *(undefined2 *)(iVar2 + 0x266);
        *(undefined2 *)(param_1 + 0x10e) = *(undefined2 *)(iVar2 + 0x264);
        *(undefined2 *)(param_1 + 0x10a) = *(undefined2 *)(iVar2 + 0x268);
        *(undefined2 *)(param_1 + 0x10c) = *(undefined2 *)(iVar2 + 0x240);
        *(int *)(param_1 + 0x114) = iVar8;
        FUN_009ecf20(8);
        local_14 = FUN_00455150(&DAT_00c91650);
        local_8._0_1_ = 2;
        iVar8 = (**(code **)(**(int **)(param_1 + 0xac) + 0x5c))(&local_14);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00401710();
        if (iVar8 != 0) {
          iVar5 = FUN_009e9af0("F90001.dds");
          if (iVar5 != 0) {
            FUN_009f3620(iVar8,iVar5);
          }
        }
        local_14 = FUN_00455150("floor");
        local_8._0_1_ = 3;
        iVar8 = (**(code **)(**(int **)(param_1 + 0xac) + 0x5c))(&local_14);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00401710();
        if (iVar8 != 0) {
          iVar5 = FUN_009e9af0("F91001.dds");
          if (iVar5 != 0) {
            FUN_009f3620(iVar8,iVar5);
          }
        }
        FUN_009ecf70(DAT_00d4499c);
        FUN_007fa040(*(undefined4 *)(param_1 + 0x104),*(undefined4 *)(iVar2 + 0x26c));
        FUN_007fa040(*(undefined4 *)(param_1 + 0x104),*(undefined4 *)(iVar2 + 0x270));
        iVar2 = FUN_006948f0(param_2,2);
        if (iVar2 != 0) {
          FUN_007fa040(*(undefined4 *)(param_1 + 0x104),*(undefined4 *)(iVar2 + 0x5c));
        }
        iVar2 = FUN_006948f0(param_2,3);
        if (iVar2 != 0) {
          FUN_007fa040(*(undefined4 *)(param_1 + 0x104),*(undefined4 *)(iVar2 + 0x5c));
        }
        iVar2 = FUN_006948f0(param_2,4);
        if (iVar2 != 0) {
          FUN_007fa040(*(undefined4 *)(param_1 + 0x104),*(undefined4 *)(iVar2 + 0x5c));
        }
        piVar6 = (int *)FUN_0062ec60();
        (**(code **)(*piVar6 + 0x1c))(0);
        piVar6 = *(int **)(*(int *)(param_1 + 0x104) + 0xc);
        if (piVar6 != (int *)0x0) {
          FUN_006337d0(3);
          local_24 = 0;
          local_20 = 0;
          local_1c = 0;
          puVar7 = (undefined4 *)(*(int *)(param_1 + 0xac) + 0x30);
          puVar9 = (undefined4 *)(piVar6[2] + 0x30);
          for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar9 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar9 = puVar9 + 1;
          }
          FUN_005f9210(&local_24);
          FUN_00633a70(0);
          FUN_005f91e0(_DAT_00c55190);
          (**(code **)(*piVar6 + 8))(0);
          (**(code **)(**(int **)(param_1 + 0xac) + 0x88))(piVar6[2],0);
        }
        local_8 = 0xffffffff;
        FUN_00791bd0();
      }
      *(undefined4 *)(param_1 + 0x124) = 2;
      FUN_009f8230(*(undefined4 *)(param_1 + 0xac),"Camera01");
      iVar2 = *(int *)(*(int *)(param_1 + 0xa4) + 8);
      if (*(int *)(*(int *)(param_1 + 0xb0) + 0x20) != 0) {
        FUN_00481920((float)(*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) /
                     (float)(*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)),1);
      }
      FUN_0045b550(0,1);
      (**(code **)(**(int **)(param_1 + 0xac) + 0x4c))();
      FUN_0045b9f0();
      FUN_0045bbf0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007fac60 @ 007fac60 (244 bytes) ---

undefined4 * __fastcall FUN_007fac60(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b07e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CDressRoomWnd::vftable;
  param_1[0x2b] = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)((int)param_1 + 0xb9) = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  param_1[0x32] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x4b] = 0;
  local_8._0_1_ = 3;
  local_8._1_3_ = 0;
  *(undefined1 *)((int)param_1 + 0x102) = 1;
  param_1[0x41] = 0;
  param_1[0x46] = 0;
  param_1[0x48] = 0;
  FUN_009bf5a0();
  param_1[0x4a] = 0;
  iVar1 = FUN_00401370(0x24);
  local_8 = CONCAT31(local_8._1_3_,4);
  if (iVar1 != 0) {
    uVar2 = FUN_009f7ee0(1);
    param_1[0x2c] = uVar2;
    ExceptionList = local_10;
    return param_1;
  }
  param_1[0x2c] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007fad60 @ 007fad60 (1473 bytes) ---

void FUN_007fad60(int param_1,int param_2,uint param_3)

{
  undefined2 *puVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 local_c [8];
  
  uVar6 = 0;
  if ((*(int *)(param_1 + 0x14c) != 0) &&
     (iVar5 = *(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x14c) >> 1, 0 < iVar5)) {
    do {
      if ((*(int *)(param_1 + 0x14c) == 0) ||
         ((uint)(*(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x14c) >> 1) <= uVar6)) {
        FUN_004dd294();
      }
      if (*(short *)(*(int *)(param_1 + 0x14c) + uVar6 * 2) == (short)param_3) {
        if ((*(int *)(param_1 + 0x13c) == 0) ||
           ((uint)(*(int *)(param_1 + 0x140) - *(int *)(param_1 + 0x13c) >> 1) <= uVar6)) {
          FUN_004dd294();
        }
        *(undefined2 *)(*(int *)(param_1 + 0x13c) + uVar6 * 2) = *(undefined2 *)(param_2 + 0x5c);
        if ((*(int *)(param_1 + 0x16c) == 0) ||
           ((uint)(*(int *)(param_1 + 0x170) - *(int *)(param_1 + 0x16c) >> 1) <= uVar6)) {
          FUN_004dd294();
        }
        *(undefined2 *)(*(int *)(param_1 + 0x16c) + uVar6 * 2) = *(undefined2 *)(param_2 + 0xa6);
        if ((*(int *)(param_1 + 0x17c) == 0) ||
           ((uint)(*(int *)(param_1 + 0x180) - *(int *)(param_1 + 0x17c)) <= uVar6)) {
          FUN_004dd294();
        }
        *(undefined1 *)(uVar6 + *(int *)(param_1 + 0x17c)) = 0;
        if ((*(int *)(param_1 + 0x18c) == 0) ||
           ((uint)(*(int *)(param_1 + 400) - *(int *)(param_1 + 0x18c) >> 1) <= uVar6)) {
          FUN_004dd294();
        }
        *(undefined2 *)(*(int *)(param_1 + 0x18c) + uVar6 * 2) = *(undefined2 *)(param_2 + 0x60);
        if ((*(int *)(param_1 + 0x19c) == 0) ||
           ((uint)(*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c) >> 1) <= uVar6)) {
          FUN_004dd294();
        }
        *(undefined2 *)(*(int *)(param_1 + 0x19c) + uVar6 * 2) = *(undefined2 *)(param_2 + 0x62);
        if ((*(int *)(param_1 + 0x1ac) == 0) ||
           ((uint)(*(int *)(param_1 + 0x1b0) - *(int *)(param_1 + 0x1ac) >> 1) <= uVar6)) {
          FUN_004dd294();
        }
        *(undefined2 *)(*(int *)(param_1 + 0x1ac) + uVar6 * 2) = *(undefined2 *)(param_2 + 100);
        if ((*(int *)(param_1 + 0x1bc) == 0) ||
           ((uint)(*(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc) >> 1) <= uVar6)) {
          FUN_004dd294();
        }
        *(undefined2 *)(*(int *)(param_1 + 0x1bc) + uVar6 * 2) = *(undefined2 *)(param_2 + 0x66);
        if ((*(int *)(param_1 + 0x1cc) == 0) ||
           ((uint)(*(int *)(param_1 + 0x1d0) - *(int *)(param_1 + 0x1cc) >> 1) <= uVar6)) {
          FUN_004dd294();
        }
        *(undefined2 *)(*(int *)(param_1 + 0x1cc) + uVar6 * 2) = *(undefined2 *)(param_2 + 0x68);
        if ((*(int *)(param_1 + 0x1dc) == 0) ||
           ((uint)(*(int *)(param_1 + 0x1e0) - *(int *)(param_1 + 0x1dc) >> 1) <= uVar6)) {
          FUN_004dd294();
        }
        *(undefined2 *)(*(int *)(param_1 + 0x1dc) + uVar6 * 2) = *(undefined2 *)(param_2 + 0x6a);
        return;
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < iVar5);
  }
  if (param_3 == 0xffffffff) {
    param_3 = (uint)*(ushort *)(param_2 + 0x92);
  }
  else {
    param_3 = param_3 & 0xffff;
  }
  uVar6 = *(uint *)(param_1 + 0x14c);
  if ((uVar6 == 0) ||
     ((uint)((int)(*(int *)(param_1 + 0x154) - uVar6) >> 1) <=
      (uint)((int)(*(int *)(param_1 + 0x150) - uVar6) >> 1))) {
    uVar4 = *(uint *)(param_1 + 0x150);
    if (uVar4 < uVar6) {
      FUN_004dd294();
    }
    FUN_005fce90(local_c,param_1 + 0x148,uVar4,&param_3);
  }
  else {
    puVar1 = *(undefined2 **)(param_1 + 0x150);
    *puVar1 = (short)param_3;
    *(undefined2 **)(param_1 + 0x150) = puVar1 + 1;
  }
  param_3 = (uint)*(ushort *)(param_2 + 0x5c);
  uVar6 = *(uint *)(param_1 + 0x13c);
  if ((uVar6 == 0) ||
     ((uint)((int)(*(int *)(param_1 + 0x144) - uVar6) >> 1) <=
      (uint)((int)(*(int *)(param_1 + 0x140) - uVar6) >> 1))) {
    uVar4 = *(uint *)(param_1 + 0x140);
    if (uVar4 < uVar6) {
      FUN_004dd294();
    }
    FUN_005fce90(local_c,param_1 + 0x138,uVar4,&param_3);
  }
  else {
    puVar2 = *(ushort **)(param_1 + 0x140);
    *puVar2 = *(ushort *)(param_2 + 0x5c);
    *(ushort **)(param_1 + 0x140) = puVar2 + 1;
  }
  uVar6 = *(uint *)(param_1 + 0x16c);
  if ((uVar6 == 0) ||
     ((uint)((int)(*(int *)(param_1 + 0x174) - uVar6) >> 1) <=
      (uint)((int)(*(int *)(param_1 + 0x170) - uVar6) >> 1))) {
    uVar4 = *(uint *)(param_1 + 0x170);
    if (uVar4 < uVar6) {
      FUN_004dd294();
    }
    FUN_005fce90(local_c,param_1 + 0x168,uVar4,param_2 + 0xa6);
  }
  else {
    puVar1 = *(undefined2 **)(param_1 + 0x170);
    *puVar1 = *(undefined2 *)(param_2 + 0xa6);
    *(undefined2 **)(param_1 + 0x170) = puVar1 + 1;
  }
  uVar6 = *(uint *)(param_1 + 0x17c);
  param_3 = param_3 & 0xffffff;
  if ((uVar6 == 0) || (*(int *)(param_1 + 0x184) - uVar6 <= *(int *)(param_1 + 0x180) - uVar6)) {
    uVar4 = *(uint *)(param_1 + 0x180);
    if (uVar4 < uVar6) {
      FUN_004dd294();
    }
    FUN_005fcfe0(local_c,param_1 + 0x178,uVar4,(int)&param_3 + 3);
  }
  else {
    puVar3 = *(undefined1 **)(param_1 + 0x180);
    *puVar3 = 0;
    *(undefined1 **)(param_1 + 0x180) = puVar3 + 1;
  }
  uVar6 = *(uint *)(param_1 + 0x18c);
  if ((uVar6 == 0) ||
     ((uint)((int)(*(int *)(param_1 + 0x194) - uVar6) >> 1) <=
      (uint)((int)(*(int *)(param_1 + 400) - uVar6) >> 1))) {
    uVar4 = *(uint *)(param_1 + 400);
    if (uVar4 < uVar6) {
      FUN_004dd294();
    }
    FUN_005fce90(local_c,param_1 + 0x188,uVar4,param_2 + 0x60);
  }
  else {
    puVar1 = *(undefined2 **)(param_1 + 400);
    *puVar1 = *(undefined2 *)(param_2 + 0x60);
    *(undefined2 **)(param_1 + 400) = puVar1 + 1;
  }
  uVar6 = *(uint *)(param_1 + 0x19c);
  if ((uVar6 == 0) ||
     ((uint)((int)(*(int *)(param_1 + 0x1a4) - uVar6) >> 1) <=
      (uint)((int)(*(int *)(param_1 + 0x1a0) - uVar6) >> 1))) {
    uVar4 = *(uint *)(param_1 + 0x1a0);
    if (uVar4 < uVar6) {
      FUN_004dd294();
    }
    FUN_005fce90(local_c,param_1 + 0x198,uVar4,param_2 + 0x62);
  }
  else {
    puVar1 = *(undefined2 **)(param_1 + 0x1a0);
    *puVar1 = *(undefined2 *)(param_2 + 0x62);
    *(undefined2 **)(param_1 + 0x1a0) = puVar1 + 1;
  }
  uVar6 = *(uint *)(param_1 + 0x1ac);
  if ((uVar6 == 0) ||
     ((uint)((int)(*(int *)(param_1 + 0x1b4) - uVar6) >> 1) <=
      (uint)((int)(*(int *)(param_1 + 0x1b0) - uVar6) >> 1))) {
    uVar4 = *(uint *)(param_1 + 0x1b0);
    if (uVar4 < uVar6) {
      FUN_004dd294();
    }
    FUN_005fce90(local_c,param_1 + 0x1a8,uVar4,param_2 + 100);
  }
  else {
    puVar1 = *(undefined2 **)(param_1 + 0x1b0);
    *puVar1 = *(undefined2 *)(param_2 + 100);
    *(undefined2 **)(param_1 + 0x1b0) = puVar1 + 1;
  }
  uVar6 = *(uint *)(param_1 + 0x1bc);
  if ((uVar6 == 0) ||
     ((uint)((int)(*(int *)(param_1 + 0x1c4) - uVar6) >> 1) <=
      (uint)((int)(*(int *)(param_1 + 0x1c0) - uVar6) >> 1))) {
    uVar4 = *(uint *)(param_1 + 0x1c0);
    if (uVar4 < uVar6) {
      FUN_004dd294();
    }
    FUN_005fce90(local_c,param_1 + 0x1b8,uVar4,param_2 + 0x66);
  }
  else {
    puVar1 = *(undefined2 **)(param_1 + 0x1c0);
    *puVar1 = *(undefined2 *)(param_2 + 0x66);
    *(undefined2 **)(param_1 + 0x1c0) = puVar1 + 1;
  }
  uVar6 = *(uint *)(param_1 + 0x1cc);
  if ((uVar6 == 0) ||
     ((uint)((int)(*(int *)(param_1 + 0x1d4) - uVar6) >> 1) <=
      (uint)((int)(*(int *)(param_1 + 0x1d0) - uVar6) >> 1))) {
    uVar4 = *(uint *)(param_1 + 0x1d0);
    if (uVar4 < uVar6) {
      FUN_004dd294();
    }
    FUN_005fce90(local_c,param_1 + 0x1c8,uVar4,param_2 + 0x68);
  }
  else {
    puVar1 = *(undefined2 **)(param_1 + 0x1d0);
    *puVar1 = *(undefined2 *)(param_2 + 0x68);
    *(undefined2 **)(param_1 + 0x1d0) = puVar1 + 1;
  }
  uVar6 = *(uint *)(param_1 + 0x1dc);
  if ((uVar6 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 0x1e0) - uVar6) >> 1) <
      (uint)((int)(*(int *)(param_1 + 0x1e4) - uVar6) >> 1))) {
    puVar1 = *(undefined2 **)(param_1 + 0x1e0);
    *puVar1 = *(undefined2 *)(param_2 + 0x6a);
    *(undefined2 **)(param_1 + 0x1e0) = puVar1 + 1;
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x1e0);
  if (uVar4 < uVar6) {
    FUN_004dd294();
  }
  FUN_005fce90(local_c,param_1 + 0x1d8,uVar4,(undefined2 *)(param_2 + 0x6a));
  return;
}



// --- FUN_007fb330 @ 007fb330 (379 bytes) ---

void FUN_007fb330(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint local_c;
  int local_8;
  
  FUN_007f9eb0(param_1);
  if (*(int *)(param_2 + 0x208) != 0) {
    uVar5 = 0;
    do {
      iVar3 = FUN_00694850(0,uVar5 & 0xffff);
      if (iVar3 == 0) {
        local_c = 0;
        FUN_005fda40(&local_c);
      }
      else {
        local_c = (uint)*(ushort *)(iVar3 + 0x5c);
        FUN_005fda40(&local_c);
        FUN_007fad60(param_1,iVar3,uVar5);
      }
      iVar3 = FUN_00694850(1,uVar5 & 0xffff);
      if (iVar3 == 0) {
        local_c = 0;
      }
      else {
        local_c = (uint)*(ushort *)(iVar3 + 0x5c);
      }
      FUN_005fda40(&local_c);
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0xb);
    piVar4 = (int *)FUN_00678d50();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x38))();
    }
    iVar1 = local_8;
    FUN_0066d590(local_8 + 0xd4,local_8 + 0xe4);
    FUN_0066abd0();
    iVar3 = *(int *)(iVar1 + 0xe8);
    if ((iVar3 == 0) || ((uint)(*(int *)(iVar1 + 0xec) - iVar3 >> 1) < 3)) {
      uVar2 = 0;
    }
    else {
      if ((iVar3 == 0) || ((uint)(*(int *)(iVar1 + 0xec) - iVar3 >> 1) < 3)) {
        FUN_004dd294();
      }
      uVar2 = *(undefined2 *)(*(int *)(iVar1 + 0xe8) + 4);
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar2);
    if (((iVar3 != 0) && (*(int *)(iVar3 + 0xa4) == 0x2a)) &&
       (*(int *)(iVar3 + 0xb8) == (int)*(char *)(local_8 + 0xcc))) {
      (**(code **)(**(int **)(local_8 + 200) + 0x74))(2);
      FUN_00668b70(iVar3);
    }
  }
  return;
}



// --- FUN_007fb4b0 @ 007fb4b0 (822 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007fb4b0(int param_1,int *param_2,undefined4 param_3,uint param_4,char param_5)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 local_c;
  int local_8;
  
  local_8 = param_1;
  if (param_4 == 0xffffffff) {
    param_4 = FUN_007f8900(param_3,0);
    if (param_4 == 0) {
      return;
    }
    FUN_006c3e10();
    _DAT_00d771c2 = (undefined2)param_4;
    _DAT_00d7718c = param_3;
    FUN_007fad60(param_2,&DAT_00d77130,param_4);
  }
  if (param_4 < 0xb) {
    while ((*(int *)(param_1 + 0xe8) == 0 ||
           ((uint)(*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 1) < 0xb))) {
      local_c = 0;
      FUN_005fda40(&local_c);
    }
    while ((iVar3 = *(int *)(param_1 + 0xd8), iVar3 == 0 ||
           ((uint)(*(int *)(param_1 + 0xdc) - iVar3 >> 1) < 0xb))) {
      local_c = 0;
      FUN_005fda40(&local_c);
    }
    if (param_5 == '\0') {
      if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0xdc) - iVar3 >> 1) <= param_4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(param_1 + 0xd8) + param_4 * 2) = (undefined2)param_3;
    }
    else {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_3);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0xa8) == 9) {
          *(undefined1 *)(local_8 + 0x101) = 0;
          puVar4 = (undefined2 *)FUN_00629ac0(8);
          *puVar4 = 0;
          puVar4 = (undefined2 *)FUN_00629ac0(8);
          *puVar4 = 0;
        }
        else if (*(int *)(iVar3 + 0xa4) == 0x11) {
          iVar3 = *DAT_00d7c4e4;
          puVar4 = (undefined2 *)FUN_00629ac0(7);
          iVar3 = (**(code **)(iVar3 + 0x18))(*puVar4);
          if ((iVar3 != 0) && (*(int *)(iVar3 + 0xa8) == 9)) {
            puVar4 = (undefined2 *)FUN_00629ac0(7);
            *puVar4 = 0;
            puVar4 = (undefined2 *)FUN_00629ac0(7);
            *puVar4 = 0;
            FUN_006c3e10();
            _DAT_00d771c2 = 7;
            FUN_007fad60(param_2,&DAT_00d77130,param_4);
          }
        }
      }
      if ((*(int *)(param_1 + 0xe8) == 0) ||
         ((uint)(*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 1) <= param_4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(param_1 + 0xe8) + param_4 * 2) = (undefined2)param_3;
      if ((param_4 == 8) || (param_4 == 7)) {
        FUN_00669230(1);
      }
      else if (param_4 == 10) {
        FUN_00669230(2);
      }
    }
    piVar5 = (int *)FUN_00678d50();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x38))();
    }
    iVar3 = local_8;
    uVar9 = 0;
    uVar7 = (uint)*(byte *)(local_8 + 0xcc);
    uVar8 = param_4;
    FUN_00667820(uVar7,param_4,0);
    cVar1 = FUN_006b5890(uVar7,uVar8,uVar9);
    if (cVar1 != '\0') {
      FUN_00668bd0();
    }
    FUN_0066d590(iVar3 + 0xd4,param_1 + 0xe4);
    iVar6 = *(int *)(param_1 + 0xe8);
    if ((iVar6 == 0) || ((uint)(*(int *)(param_1 + 0xec) - iVar6 >> 1) < 3)) {
      uVar2 = 0;
    }
    else {
      if ((iVar6 == 0) || ((uint)(*(int *)(param_1 + 0xec) - iVar6 >> 1) < 3)) {
        FUN_004dd294();
      }
      uVar2 = *(undefined2 *)(*(int *)(param_1 + 0xe8) + 4);
    }
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar2);
    if (((iVar6 != 0) && (*(int *)(iVar6 + 0xa4) == 0x2a)) &&
       (*(int *)(iVar6 + 0xb8) == (int)*(char *)(local_8 + 0xcc))) {
      (**(code **)(*param_2 + 0x74))(2);
      FUN_00668b70(iVar6);
    }
    if (param_4 != 2) {
      uVar8 = (uint)*(byte *)(local_8 + 0xcc);
      uVar9 = 0;
      FUN_00667820(uVar8,param_4,0);
      cVar1 = FUN_006b5890(uVar8,param_4,uVar9);
      if (cVar1 != '\0') {
        FUN_00668bd0();
        if ((*(int *)(param_1 + 0xe8) != 0) &&
           (2 < (uint)(*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 1))) {
          puVar4 = (undefined2 *)FUN_00629ac0(2);
          *puVar4 = 0;
        }
        FUN_0066d590(iVar3 + 0xd4,param_1 + 0xe4);
      }
    }
    FUN_0066abd0();
  }
  return;
}



// --- FUN_007fb7f0 @ 007fb7f0 (120 bytes) ---

void __thiscall FUN_007fb7f0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_007f8900(*(undefined4 *)(param_3 + 0x5c),0);
  if (iVar1 != 0) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_3 + 0x5c));
    if (((iVar2 == 0) || (*(int *)(iVar2 + 0xb8) == -1)) ||
       (*(int *)(iVar2 + 0xb8) == (int)*(char *)(param_1 + 0xcc))) {
      FUN_007fad60(param_2,param_3,iVar1);
      FUN_007fb4b0(param_2,*(undefined4 *)(param_3 + 0x5c),iVar1,1);
      FUN_0066abd0();
    }
  }
  return;
}



// --- FUN_007fb870 @ 007fb870 (995 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007fb870(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 local_268 [107];
  undefined1 local_1fd;
  undefined2 local_1fc;
  undefined1 local_1fa;
  undefined1 local_1f9;
  undefined1 local_1f8;
  undefined2 local_6c;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b09e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(undefined4 **)(param_1 + 200) != (undefined4 *)0x0) {
    ExceptionList = &local_10;
    (**(code **)**(undefined4 **)(param_1 + 200))(1);
    *(undefined4 *)(param_1 + 200) = 0;
  }
  if (*(undefined4 **)(param_1 + 0x104) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x104))(1);
    *(undefined4 *)(param_1 + 0x104) = 0;
  }
  if (*(undefined4 **)(param_1 + 0x118) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x118))(1);
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  local_14 = (int *)FUN_009ecf20(4);
  uVar2 = FUN_009ecfc0("dressroom");
  piVar3 = (int *)FUN_009eab30(uVar2);
  piVar5 = *(int **)(param_1 + 0xac);
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      LOCK();
      iVar4 = piVar5[1] + -1;
      piVar5[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    *(int **)(param_1 + 0xac) = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  FUN_009ecf70(local_14);
  if (*(int *)(param_1 + 0xac) != 0) {
    local_14 = (int *)FUN_00401370(0x294);
    local_8 = 0;
    if (local_14 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_0066acc0(0);
    }
    local_8 = 0xffffffff;
    *(int *)(param_1 + 200) = iVar4;
    if (iVar4 != 0) {
      FUN_005fd630();
      local_8 = 1;
      FUN_005fa520();
      local_1fd = *(undefined1 *)(param_2 + 0x118);
      local_1fa = *(undefined1 *)(param_2 + 0x1a4);
      local_1fc = *(undefined2 *)(param_2 + 0x1a6);
      local_1f8 = *(undefined1 *)(param_2 + 0x1a8);
      local_1f9 = *(undefined1 *)(param_2 + 0x1a9);
      local_6c = 1;
      cVar1 = (**(code **)(**(int **)(param_1 + 200) + 0xc))(local_268);
      if (cVar1 == '\0') {
        if (*(undefined4 **)(param_1 + 200) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(param_1 + 200))(1);
          *(undefined4 *)(param_1 + 200) = 0;
        }
        FUN_005f9bf0();
        ExceptionList = local_10;
        return;
      }
      FUN_006684a0(_DAT_00c4d7f8);
      *(undefined1 *)(param_1 + 0xcc) = local_1fd;
      *(undefined1 *)(param_1 + 0xcd) = local_1fa;
      *(undefined1 *)(param_1 + 0xd0) = local_1f8;
      *(undefined2 *)(param_1 + 0xce) = local_1fc;
      *(undefined1 *)(param_1 + 0xd1) = local_1f9;
      *(undefined1 *)(param_1 + 0x102) = 1;
      *(undefined4 *)(param_1 + 0xf4) = 0;
      *(undefined4 *)(param_1 + 0xf8) = 0;
      piVar5 = (int *)FUN_0062ec60();
      (**(code **)(*piVar5 + 0x1c))(0);
      piVar5 = *(int **)(*(int *)(param_1 + 200) + 0xc);
      local_14 = piVar5;
      if (piVar5 != (int *)0x0) {
        FUN_006337d0(3);
        piVar3 = local_14;
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0xac) + 0x30);
        puVar7 = (undefined4 *)(piVar5[2] + 0x30);
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        iVar4 = local_14[2];
        *(undefined4 *)(iVar4 + 0x54) = 0;
        *(undefined4 *)(iVar4 + 0x58) = 0;
        *(undefined4 *)(iVar4 + 0x5c) = 0;
        FUN_00633a70(0);
        (**(code **)(*piVar3 + 8))(0);
        (**(code **)(**(int **)(param_1 + 0xac) + 0x88))(piVar3[2],0);
        FUN_007fb330(*(undefined4 *)(param_1 + 200),param_2);
        if (*(int *)(param_2 + 0x148) == 0) {
          FUN_007f8530(*(undefined4 *)(param_1 + 200),*(undefined4 *)(param_2 + 0x124),
                       *(undefined4 *)(param_2 + 0x130),*(char *)(param_2 + 300) != '\0');
        }
        else {
          FUN_007f8720(*(undefined4 *)(param_1 + 200),*(int *)(param_2 + 0x148),
                       *(undefined4 *)(param_2 + 0x130),*(undefined1 *)(param_2 + 300));
        }
      }
      local_8 = 0xffffffff;
      FUN_005f9bf0();
    }
    *(undefined4 *)(param_1 + 0x124) = 1;
    FUN_009f8230(*(undefined4 *)(param_1 + 0xac),"Camera01");
    iVar4 = *(int *)(*(int *)(param_1 + 0xa4) + 8);
    if (*(int *)(*(int *)(param_1 + 0xb0) + 0x20) != 0) {
      FUN_00481920((float)(*(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc)) /
                   (float)(*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10)),1);
    }
    FUN_0045b550(0,1);
    (**(code **)(**(int **)(param_1 + 0xac) + 0x4c))();
    FUN_0045b9f0();
    FUN_0045bbf0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007fbc60 @ 007fbc60 (395 bytes) ---

void __thiscall FUN_007fbc60(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint3 uVar7;
  undefined4 uVar6;
  undefined2 in_FPUControlWord;
  undefined4 local_c;
  
  iVar5 = param_3;
  piVar2 = *(int **)(param_3 + 0x70);
  if ((piVar2 != (int *)0x0) && ((int)*(int **)(param_3 + 0x74) - (int)piVar2 >> 2 != 0)) {
    if (*(int **)(param_3 + 0x74) < piVar2) {
      FUN_004dd294();
    }
    if (*(int **)(iVar5 + 0x74) <= piVar2) {
      FUN_004dd294();
    }
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      cVar3 = FUN_009bf150();
      if ((cVar3 == '\0') || (*(int *)(param_1 + 200) == 0)) {
        uVar4 = FUN_00604210();
        FUN_007fb870(uVar4);
        if (*(int *)(param_1 + 200) == 0) {
          return;
        }
      }
      if (*piVar2 == 0x856) {
        param_3 = CONCAT22(in_FPUControlWord,(undefined2)param_3);
        local_c = (undefined4)(longlong)ROUND((float)piVar2[1]);
        iVar5 = FUN_00670470(local_c);
        if (iVar5 != 0) {
          fVar1 = (float)piVar2[2];
          uVar7 = (uint3)(CONCAT22((short)((uint)iVar5 >> 0x10),
                                   (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                   (ushort)(fVar1 == 0.0) << 0xe) >> 8);
          if (NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0)) {
            iVar5 = (uint)uVar7 << 8;
          }
          else {
            iVar5 = CONCAT31(uVar7,1);
          }
          uVar4 = FUN_004dcc30(iVar5);
          param_3 = CONCAT22(in_FPUControlWord,(undefined2)param_3);
          local_c = (undefined4)(longlong)ROUND((float)piVar2[1]);
          FUN_007f8530(*(undefined4 *)(param_1 + 200),local_c,uVar4,iVar5);
        }
      }
      else if (*piVar2 == 0x85f) {
        param_3 = CONCAT22(in_FPUControlWord,(undefined2)param_3);
        local_c = (undefined4)(longlong)ROUND((float)piVar2[1]);
        iVar5 = FUN_00670490(local_c);
        if (iVar5 != 0) {
          uVar4 = FUN_004dcc30();
          uVar6 = FUN_004dcc30(uVar4);
          param_3 = CONCAT22(in_FPUControlWord,(undefined2)param_3);
          local_c = (undefined4)(longlong)ROUND((float)piVar2[1]);
          FUN_007f8720(*(undefined4 *)(param_1 + 200),local_c,uVar6,uVar4);
        }
      }
      param_3 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&param_3);
    }
  }
  return;
}



// --- FUN_007fbdf0 @ 007fbdf0 (341 bytes) ---

undefined4 __thiscall FUN_007fbdf0(int *param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 < 0x411) {
    if (iVar1 == 0x410) {
      FUN_007fa720(2);
      return 1;
    }
    if (iVar1 == 0x3f2) {
      uVar4 = FUN_00604210();
      FUN_007fb870(uVar4);
      *(undefined1 *)(param_1 + 0x47) = 0;
      return 1;
    }
    if (iVar1 == 0x3fc) {
      FUN_007fa720(0);
      return 1;
    }
    if (iVar1 == 0x406) {
      FUN_007fa720(1);
      return 1;
    }
  }
  else if (iVar1 == 3000) {
    cVar3 = (**(code **)(*DAT_00d76b9c + 8))(0x102);
    if (cVar3 != '\0') {
      local_8 = param_1[0x49];
      local_c = 0x1a4;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x102,&local_c);
      param_2 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x102,&param_2);
      (**(code **)(*param_1 + 0x5c))(0);
    }
  }
  else {
    if (iVar1 == 6000) {
      local_18 = 0xd8;
      local_14 = 0x62;
      local_10 = 0x271b;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
      return 1;
    }
    if (iVar1 == 9000) {
      pcVar2 = *(code **)(*param_1 + 0x5c);
      *(undefined1 *)(param_1 + 0x47) = 0;
      (*pcVar2)(0);
      return 1;
    }
  }
  return 1;
}



// --- FUN_007fbf50 @ 007fbf50 (2018 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 __thiscall FUN_007fbf50(int *param_1,int *param_2)

{
  uint uVar1;
  uint *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined1 local_1604 [280];
  char local_14ec;
  undefined1 local_1460;
  undefined2 local_145e;
  undefined1 local_145c;
  undefined1 local_145b;
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar9 = DAT_00d71354;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b0ce;
  local_10 = ExceptionList;
  local_14 = 0x7fbf72;
  iVar5 = *param_2;
  if (0x1a4 < iVar5) {
    if (iVar5 == 0x3e9) {
      param_2 = (int *)0x0;
      ExceptionList = &local_10;
      cVar3 = FUN_006e3de0(&param_2,0x3fc,"..\\DressRoomWnd.cpp");
      if (cVar3 != '\0') {
        iVar5 = FUN_00604180(0);
        if (iVar5 == 0) {
          uVar4 = 3;
        }
        else {
          uVar4 = 0;
        }
        FUN_009c0f00(uVar4);
      }
      cVar3 = FUN_006e3de0(&param_2,0x406,"..\\DressRoomWnd.cpp");
      if (cVar3 != '\0') {
        iVar5 = FUN_00604180(1);
        if (iVar5 == 0) {
          uVar4 = 3;
        }
        else {
          uVar4 = 0;
        }
        FUN_009c0f00(uVar4);
      }
      cVar3 = FUN_006e3de0(&param_2,0x410,"..\\DressRoomWnd.cpp");
      if (cVar3 != '\0') {
        iVar5 = FUN_00604180(2);
        if (iVar5 == 0) {
          uVar4 = 3;
        }
        else {
          uVar4 = 0;
        }
        FUN_009c0f00(uVar4);
      }
      uVar4 = 1;
    }
    else {
      if (iVar5 != 0x3ea) {
        return 1;
      }
      ExceptionList = &local_10;
      *(undefined1 *)(param_1 + 0x47) = 0;
      uVar4 = 0;
    }
    (**(code **)(*param_1 + 0x5c))(uVar4);
    ExceptionList = local_10;
    return 1;
  }
  if (iVar5 == 0x1a4) {
    ExceptionList = &local_10;
    FUN_007f89e0();
    ExceptionList = local_10;
    return 1;
  }
  if (iVar5 == 0x48) {
    puVar2 = (uint *)param_2[1];
    ExceptionList = &local_10;
    piVar6 = (int *)(**(code **)(*param_1 + 0x20))();
    iVar5 = DAT_00d71358;
    if ((uint)((*piVar6 - piVar6[2]) + iVar9) <= *puVar2) {
      ExceptionList = local_10;
      return 1;
    }
    iVar9 = (**(code **)(*param_1 + 0x20))();
    local_30 = puVar2[1];
    if ((uint)((*(int *)(iVar9 + 4) - *(int *)(iVar9 + 0xc)) + iVar5) <= local_30) {
      ExceptionList = local_10;
      return 1;
    }
    local_34 = *puVar2;
    (**(code **)(*param_1 + 0x1c))(&local_34,0);
    ExceptionList = local_10;
    return 1;
  }
  if (iVar5 != 0x101) {
    return 1;
  }
  uVar1 = param_2[1];
  if (uVar1 == 0) {
    ExceptionList = &local_10;
    cVar3 = FUN_009bf150();
    if (cVar3 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    if (param_1[0x32] == 0) {
      ExceptionList = local_10;
      return 1;
    }
    uVar4 = FUN_00604210();
    FUN_007fb330(param_1[0x32],uVar4);
    ExceptionList = local_10;
    return 1;
  }
  if (0xffff < uVar1) {
    ExceptionList = &local_10;
    iVar5 = FUN_007f8900(*(undefined4 *)(uVar1 + 0x5c),1);
    if (iVar5 != 0) {
      cVar3 = FUN_009bf150();
      if ((cVar3 == '\0') || (param_1[0x32] == 0)) {
        uVar4 = FUN_00604210();
        FUN_007fb870(uVar4);
        local_1c = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_1c);
      }
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(uVar1 + 0x5c));
      uVar4 = *(undefined4 *)(iVar5 + 0xb8);
      iVar5 = FUN_00604210();
      cVar3 = (char)uVar4;
      if (((*(char *)(iVar5 + 0x118) == cVar3) || (cVar3 == -1)) || ((char)param_1[0x47] != '\0')) {
        iVar5 = FUN_00604210();
        if (((*(char *)(iVar5 + 0x118) == cVar3) && (cVar3 != -1)) && ((char)param_1[0x47] != '\0'))
        {
          uVar4 = FUN_00604210();
          FUN_007fb870(uVar4);
          *(undefined1 *)(param_1 + 0x47) = 0;
        }
      }
      else {
        FUN_0062e450();
        local_8 = 3;
        local_1460 = 0;
        local_145e = 0;
        local_145c = 0;
        local_145b = 0;
        local_14ec = cVar3;
        FUN_007fb870(local_1604);
        FUN_007fb4b0(param_1[0x32],0x7532,0xffffffff,1);
        FUN_007fb4b0(param_1[0x32],0x7533,0xffffffff,1);
        *(undefined1 *)(param_1 + 0x47) = 1;
        local_8 = 0xffffffff;
        FUN_00681a70();
      }
      if (param_1[0x32] == 0) {
        ExceptionList = local_10;
        return 1;
      }
      FUN_007fb7f0(param_1[0x32],uVar1);
      ExceptionList = local_10;
      return 1;
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(uVar1 + 0x5c));
    if (iVar5 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    if (*(int *)(iVar5 + 0xa4) == 0x1f) {
      cVar3 = FUN_009bf150();
      if ((cVar3 == '\0') || (param_1[0x41] == 0)) {
        FUN_007fa720(0);
        local_2c = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_2c);
      }
      if (param_1[0x41] == 0) {
        ExceptionList = local_10;
        return 1;
      }
      FUN_007fa040(param_1[0x41],*(undefined4 *)(uVar1 + 0x5c));
      ExceptionList = local_10;
      return 1;
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(iVar5 + 0x184));
    if (iVar5 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    FUN_007fbc60(param_1[0x32],iVar5);
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = &local_10;
  iVar5 = FUN_007f8900(uVar1,1);
  if (iVar5 != 0) {
    cVar3 = FUN_009bf150();
    if ((cVar3 == '\0') || (param_1[0x32] == 0)) {
      uVar4 = FUN_00604210();
      FUN_007fb870(uVar4);
      local_24 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_24);
    }
    else {
      (**(code **)(*param_1 + 0x5c))(1);
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar1);
    uVar4 = *(undefined4 *)(iVar5 + 0xb8);
    iVar5 = FUN_00604210();
    cVar3 = (char)uVar4;
    if (((*(char *)(iVar5 + 0x118) == cVar3) || (cVar3 == -1)) || ((char)param_1[0x47] != '\0')) {
      iVar5 = FUN_00604210();
      if (((*(char *)(iVar5 + 0x118) == cVar3) && (cVar3 != -1)) && ((char)param_1[0x47] != '\0')) {
        uVar4 = FUN_00604210();
        FUN_007fb870(uVar4);
        *(undefined1 *)(param_1 + 0x47) = 0;
      }
    }
    else {
      FUN_0062e450();
      local_8 = 0;
      local_1460 = 0;
      local_145e = 0;
      local_145c = 0;
      local_145b = 0;
      local_14ec = cVar3;
      FUN_007fb870(local_1604);
      FUN_007fb4b0(param_1[0x32],0x7532,0xffffffff,1);
      FUN_007fb4b0(param_1[0x32],0x7533,0xffffffff,1);
      *(undefined1 *)(param_1 + 0x47) = 1;
      local_8 = 0xffffffff;
      FUN_00681a70();
    }
    if (param_1[0x32] == 0) {
      ExceptionList = local_10;
      return 1;
    }
    FUN_007fb4b0(param_1[0x32],uVar1,0xffffffff,1);
    ExceptionList = local_10;
    return 1;
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar1);
  if (iVar5 == 0) {
    ExceptionList = local_10;
    return 1;
  }
  if (*(int *)(iVar5 + 0xa4) == 0x1f) {
    cVar3 = FUN_009bf150();
    if ((cVar3 == '\0') || (param_1[0x41] == 0)) {
      FUN_007fa720(0);
      local_28 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_28);
    }
    else {
      (**(code **)(*param_1 + 0x5c))(1);
    }
    if (param_1[0x41] == 0) {
      ExceptionList = local_10;
      return 1;
    }
    FUN_007fa040(param_1[0x41],uVar1);
    ExceptionList = local_10;
    return 1;
  }
  piVar6 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(iVar5 + 0x184));
  if (piVar6 == (int *)0x0) {
    ExceptionList = local_10;
    return 1;
  }
  cVar3 = FUN_00745a20();
  if (cVar3 == '\0') {
    FUN_0070b760(local_4c);
    piVar7 = (int *)FUN_00754880();
    if (*piVar7 != 0) {
      FUN_0070b760(local_3c);
      puVar8 = (undefined4 *)FUN_00754880();
      if (*(int *)*puVar8 != 0x856) {
        FUN_0070b760(local_44);
        puVar8 = (undefined4 *)FUN_00754880();
        if (*(int *)*puVar8 != 0x85f) goto LAB_007fc31a;
      }
      FUN_007fbc60(param_1[0x32],piVar6);
      param_2 = (int *)param_1[0x4a];
      FUN_0062ea80(&param_2);
      iVar5 = (int)param_2;
      iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x34))(param_2);
      if (iVar9 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      if (*(int *)(iVar9 + 0x3c) == 0) {
        ExceptionList = local_10;
        return 1;
      }
      param_2 = (int *)(iVar9 + 0x28);
      cVar3 = FUN_005ebf40(param_2,&DAT_00c8e3f4);
      if (cVar3 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      FUN_00678d70(iVar5);
      iVar9 = *(int *)(iVar9 + 0x24);
      if (iVar9 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      if (*(uint *)((int)param_2 + 0x18) < 0x10) {
        iVar10 = (int)param_2 + 4;
      }
      else {
        iVar10 = *(int *)((int)param_2 + 4);
      }
      FUN_004128c0(iVar10);
      local_8 = 1;
      FUN_00679bb0(iVar5,iVar9,&local_14);
      local_8 = 0xffffffff;
      FUN_00401710();
      ExceptionList = local_10;
      return 1;
    }
  }
LAB_007fc31a:
  if (piVar6[9] != 0) {
    cVar3 = FUN_009bf150();
    if ((cVar3 == '\0') || (param_1[0x32] == 0)) {
      uVar4 = FUN_00604210();
      FUN_007fb870(uVar4);
      local_20 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_20);
    }
    if (param_1[0x32] != 0) {
      FUN_00678d70(param_1[0x4a]);
      *(undefined1 *)(*(int *)(param_1[0x32] + 0x1c) + 0xa4) = 1;
      if ((uint)piVar6[0x10] < 0x10) {
        piVar7 = piVar6 + 0xb;
      }
      else {
        piVar7 = (int *)piVar6[0xb];
      }
      FUN_004128c0(piVar7);
      local_8 = 2;
      FUN_00679bb0(*piVar6,piVar6[9],local_18);
      local_8 = 0xffffffff;
      FUN_00401710();
      param_1[0x4a] = *piVar6;
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_007fc740 @ 007fc740 (30 bytes) ---

undefined4 __thiscall FUN_007fc740(undefined4 param_1,byte param_2)

{
  FUN_007f97e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007fc770 @ 007fc770 (203 bytes) ---

undefined4 * __fastcall FUN_007fc770(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b0f6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009957a0();
  local_8 = 0;
  FUN_009b71b0();
  local_8 = CONCAT31(local_8._1_3_,1);
  *param_1 = CFamilyAchievementWnd::vftable;
  param_1[0x2b] = CFamilyAchievementWnd::vftable;
  *(undefined2 *)(param_1 + 0x43) = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  FUN_009c0290(100);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007fc840 @ 007fc840 (90 bytes) ---

void __fastcall FUN_007fc840(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0b108;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CFamilyAchievementWnd::vftable;
  param_1[0x2b] = CFamilyAchievementWnd::vftable;
  local_8 = 0;
  FUN_009b6c70();
  local_8 = 0xffffffff;
  FUN_009957d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_007fc8a0 @ 007fc8a0 (215 bytes) ---

undefined1 FUN_007fc8a0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  FUN_005ec360();
  cVar2 = FUN_005ec040(4);
  if ((cVar2 == '\0') && (iVar1 = *(int *)(*(int *)(param_1 + 8) + 4), iVar1 - 2000U < 4)) {
    param_1 = 0;
    cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\FamilyAchievementWnd.cpp");
    iVar1 = param_1;
    if (cVar2 == '\0') {
      return 0;
    }
    if ((*(int *)(param_1 + 0x50) != 3) && (0 < *(int *)(param_1 + 0x1c))) {
      FUN_009c2110(3,0);
      if (*(char *)(iVar1 + 0x6d) == '\0') {
        uVar3 = 7;
        FUN_00604210(7);
        cVar2 = FUN_0067ef70(uVar3);
        if (cVar2 == '\0') {
          local_10 = 2;
          local_c = 0x2456;
          local_8 = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
          return 1;
        }
        FUN_00636010(*(undefined4 *)(iVar1 + 0x1c));
      }
    }
  }
  return 1;
}



// --- FUN_007fc980 @ 007fc980 (113 bytes) ---

undefined1 __thiscall FUN_007fc980(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_009bf150();
  if (cVar2 == '\0') {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 0xd) {
    (**(code **)(*(int *)(param_1 + 0xac) + 0x40))(param_3);
  }
  else if (iVar1 == 0x10) {
    param_3 = param_3 - *(int *)(*(int *)(param_1 + 0x150) + 0x58);
    if (param_3 < 0) {
      FUN_009c77b0(-param_3);
      return 1;
    }
    if (0 < param_3) {
      FUN_009c7b70(param_3);
      return 1;
    }
  }
  return 1;
}



// --- FUN_007fca00 @ 007fca00 (199 bytes) ---

undefined4 __thiscall FUN_007fca00(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_009bf150();
  if ((cVar2 != '\0') && (iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28), iVar1 != 0)) {
    iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
    if ((iVar1 == 200) || ((5999 < iVar1 && (iVar1 <= *(int *)(param_1 + 0xd8) + 0x2134)))) {
      if (param_2 < 0) {
        (**(code **)(*(int *)(param_1 + 0xac) + 0x3c))(param_2 * 0xd,-param_2);
      }
      else {
        (**(code **)(*(int *)(param_1 + 0xac) + 0x3c))(param_2 * 0xd,param_2);
      }
    }
    if ((iVar1 == 1000) || (iVar1 - 0xeU < 3)) {
      if (0 < param_2) {
        FUN_009c77b0(param_2);
        FUN_009c5320();
        return 1;
      }
      FUN_009c7b70(-param_2);
      FUN_009c5320();
    }
    return 1;
  }
  return 0;
}



// --- FUN_007fcad0 @ 007fcad0 (100 bytes) ---

undefined4 FUN_007fcad0(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if (param_1 - 2000U < 4) {
    param_1 = 0;
    cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\FamilyAchievementWnd.cpp");
    if (cVar2 == '\0') {
      return 0;
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      *param_2 = 3;
      return 1;
    }
  }
  if (iVar1 != 0x259) {
    return 0;
  }
  *param_2 = 1;
  return 1;
}



// --- FUN_007fcb40 @ 007fcb40 (1403 bytes) ---

undefined1 __thiscall FUN_007fcb40(int *param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  bool bVar12;
  bool bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  int iVar34;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006e3de0(param_1 + 0x45,0x67,"..\\FamilyAchievementWnd.cpp");
  bVar3 = FUN_006e3de0(param_1 + 0x46,0x68,"..\\FamilyAchievementWnd.cpp");
  bVar4 = FUN_006e3de0(param_1 + 0x47,0x69,"..\\FamilyAchievementWnd.cpp");
  bVar5 = FUN_006e3de0(param_1 + 0x48,0x6a,"..\\FamilyAchievementWnd.cpp");
  bVar6 = FUN_006e3de0(param_1 + 0x49,0x13ec,"..\\FamilyAchievementWnd.cpp");
  bVar7 = FUN_006e3de0(param_1 + 0x4a,0x1450,"..\\FamilyAchievementWnd.cpp");
  bVar8 = FUN_006e3de0(param_1 + 0x4b,0x14b4,"..\\FamilyAchievementWnd.cpp");
  bVar9 = FUN_006e3de0(param_1 + 0x4c,0x1518,"..\\FamilyAchievementWnd.cpp");
  bVar10 = FUN_006e3de0(param_1 + 0x4d,0x15e0,"..\\FamilyAchievementWnd.cpp");
  bVar11 = FUN_006e3de0(param_1 + 0x4e,0x157c,"..\\FamilyAchievementWnd.cpp");
  if (param_1[1] == 0) {
    bVar12 = false;
  }
  else {
    iVar34 = FUN_009c0700(200);
    param_1[0x37] = iVar34;
    if (iVar34 == 0) {
      FUN_009bfc70("..\\FamilyAchievementWnd.cpp",200);
    }
    bVar12 = param_1[0x37] != 0;
  }
  if (param_1[1] == 0) {
    bVar13 = false;
  }
  else {
    iVar34 = FUN_009c0700(3);
    param_1[0x38] = iVar34;
    if (iVar34 == 0) {
      FUN_009bfc70("..\\FamilyAchievementWnd.cpp",3);
    }
    bVar13 = param_1[0x38] != 0;
  }
  if (param_1[1] == 0) {
    param_2._3_1_ = false;
  }
  else {
    iVar34 = FUN_009c0700(4);
    param_1[0x39] = iVar34;
    if (iVar34 == 0) {
      FUN_009bfc70("..\\FamilyAchievementWnd.cpp",4);
    }
    param_2._3_1_ = param_1[0x39] != 0;
  }
  bVar14 = FUN_0070b400(param_1 + 0x3b,0xd,"..\\FamilyAchievementWnd.cpp");
  bVar14 = bVar14 & param_2._3_1_;
  bVar15 = FUN_006e3de0(param_1 + 0x3c,0xb,"..\\FamilyAchievementWnd.cpp");
  bVar16 = FUN_006e3de0(param_1 + 0x3d,0xc,"..\\FamilyAchievementWnd.cpp");
  bVar17 = FUN_0070b400(param_1 + 0x57,0x10,"..\\FamilyAchievementWnd.cpp");
  bVar18 = FUN_006e3de0(param_1 + 0x55,0xe,"..\\FamilyAchievementWnd.cpp");
  bVar19 = FUN_006e3de0(param_1 + 0x56,0xf,"..\\FamilyAchievementWnd.cpp");
  bVar20 = FUN_0070b390(param_1 + 0x54,1000,"..\\FamilyAchievementWnd.cpp");
  bVar21 = FUN_006d6e20(param_1 + 0x4f,5,"..\\FamilyAchievementWnd.cpp");
  bVar22 = FUN_006d6e20(param_1 + 0x50,6,"..\\FamilyAchievementWnd.cpp");
  bVar23 = FUN_006d6e80(param_1 + 0x51,0x13,"..\\FamilyAchievementWnd.cpp");
  bVar24 = FUN_0070b390(param_1 + 0x52,7,"..\\FamilyAchievementWnd.cpp");
  bVar25 = FUN_006d6dc0(param_1 + 0x53,600,"..\\FamilyAchievementWnd.cpp");
  bVar26 = FUN_006d36d0(param_1[1],9,0x2717,"..\\FamilyAchievementWnd.cpp");
  bVar27 = FUN_006d36d0(param_1[1],0x11,0x2719,"..\\FamilyAchievementWnd.cpp");
  bVar28 = FUN_006d36d0(param_1[1],0x12,0x1ac,"..\\FamilyAchievementWnd.cpp");
  bVar29 = FUN_006d36d0(param_1[1],0x13ec,0x1ad,"..\\FamilyAchievementWnd.cpp");
  bVar30 = FUN_006d36d0(param_1[1],0x1450,0x1af,"..\\FamilyAchievementWnd.cpp");
  bVar31 = FUN_006d36d0(param_1[1],0x14b4,0x1b4,"..\\FamilyAchievementWnd.cpp");
  bVar32 = FUN_006d36d0(param_1[1],0x1518,0x1b5,"..\\FamilyAchievementWnd.cpp");
  bVar33 = FUN_006d36d0(param_1[1],0x16a8,0x2dbe,"..\\FamilyAchievementWnd.cpp");
  if ((bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12
       & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 & bVar22 &
       bVar23 & bVar24 & bVar25 & bVar26 & bVar27 & bVar28 & bVar29 & bVar30 & bVar31 & bVar32 &
      bVar33) == 0) {
    return 0;
  }
  iVar34 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26a8);
  if (*(uint *)(iVar34 + 0x18) < 0x10) {
    iVar34 = iVar34 + 4;
  }
  else {
    iVar34 = *(int *)(iVar34 + 4);
  }
  FUN_009c15e0(iVar34);
  iVar34 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26a7);
  if (*(uint *)(iVar34 + 0x18) < 0x10) {
    iVar34 = iVar34 + 4;
  }
  else {
    iVar34 = *(int *)(iVar34 + 4);
  }
  FUN_009c15e0(iVar34);
  iVar34 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1ac);
  if (*(uint *)(iVar34 + 0x18) < 0x10) {
    iVar34 = iVar34 + 4;
  }
  else {
    iVar34 = *(int *)(iVar34 + 4);
  }
  FUN_009c15e0(iVar34);
  iVar34 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1b9);
  if (*(uint *)(iVar34 + 0x18) < 0x10) {
    iVar34 = iVar34 + 4;
  }
  else {
    iVar34 = *(int *)(iVar34 + 4);
  }
  FUN_009c15e0(iVar34);
  iVar34 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x26aa);
  if (*(uint *)(iVar34 + 0x18) < 0x10) {
    iVar34 = iVar34 + 4;
  }
  else {
    iVar34 = *(int *)(iVar34 + 4);
  }
  FUN_009c15e0(iVar34);
  iVar34 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3720);
  if (*(uint *)(iVar34 + 0x18) < 0x10) {
    iVar34 = iVar34 + 4;
  }
  else {
    iVar34 = *(int *)(iVar34 + 4);
  }
  FUN_009c15e0(iVar34);
  (**(code **)(param_1[0x2b] + 8))();
  FUN_009c4d30(param_1[0x57],param_1[0x55],param_1[0x56]);
  FUN_009c4d60(0x32);
  param_2 = (int *)0x0;
  cVar1 = FUN_006d6e20(&param_2,8,"..\\FamilyAchievementWnd.cpp");
  if (cVar1 != '\0') {
    iVar34 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2716);
    if (*(uint *)(iVar34 + 0x18) < 0x10) {
      iVar34 = iVar34 + 4;
    }
    else {
      iVar34 = *(int *)(iVar34 + 4);
    }
    (**(code **)(*param_2 + 0x48))(iVar34,DAT_00d44290,1);
  }
  FUN_009cd840(0);
  FUN_009cd770(100);
  FUN_009cdba0();
  (**(code **)(*param_1 + 0x5c))(0);
  return 1;
}



// --- FUN_007fd0c0 @ 007fd0c0 (390 bytes) ---

void __fastcall FUN_007fd0c0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_c;
  int local_8;
  
  iVar2 = FUN_00604210();
  FUN_009c0f00(-(*(char *)(iVar2 + 0x390) != '\x01') & 3);
  FUN_009c0f00(-(*(char *)(iVar2 + 0x390) != '\x01') & 3);
  uVar6 = 0;
  FUN_00604210(0);
  cVar1 = FUN_0067ef70(uVar6);
  if (cVar1 == '\0') {
    FUN_009c0f00(3);
    cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x42);
    if (cVar1 != '\0') {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x42,&local_c);
      local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24fb);
      if (*(uint *)(local_8 + 0x18) < 0x10) {
        local_8 = local_8 + 4;
      }
      else {
        local_8 = *(int *)(local_8 + 4);
      }
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    }
  }
  else {
    FUN_009c0f00(0);
  }
  uVar6 = 2;
  FUN_00604210(2);
  cVar1 = FUN_0067ef70(uVar6);
  if (cVar1 == '\0') {
    uVar6 = 3;
  }
  else {
    uVar6 = 0;
  }
  FUN_009c0f00(uVar6);
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar6 = FUN_009c0700(0x16a8);
    iVar2 = ___RTDynamicCast(uVar6,uVar3,pTVar4,pTVar5,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\FamilyAchievementWnd.cpp",0x16a8);
    }
    else {
      uVar6 = 0xb;
      FUN_00604210(0xb);
      cVar1 = FUN_0067ef70(uVar6);
      if ((cVar1 != '\0') && ('\x05' < DAT_00d7ba0d)) {
        FUN_009c0f00(0);
        return;
      }
      FUN_009c0f00(3);
    }
  }
  return;
}



// --- FUN_007fd250 @ 007fd250 (877 bytes) ---

undefined4 __thiscall FUN_007fd250(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 local_78 [4];
  undefined4 ******local_74 [5];
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 ******local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b11a;
  local_10 = ExceptionList;
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  ExceptionList = &local_10;
  (**(code **)(param_1[0x2b] + 0x44))(iVar1);
  if (iVar1 < 0x1389) {
    if (iVar1 == 5000) {
      puVar3 = &local_24;
      local_24 = 0x3ea;
      local_20 = 1;
      uVar4 = 100;
    }
    else {
      switch(iVar1) {
      case 0xb:
        (**(code **)(param_1[0x2b] + 0x3c))(0xd,1);
        ExceptionList = local_10;
        return 1;
      case 0xc:
        (**(code **)(param_1[0x2b] + 0x3c))(0xfffffff3,1);
        ExceptionList = local_10;
        return 1;
      default:
        goto switchD_007fd2b2_caseD_d;
      case 0xe:
        FUN_009c77b0(1);
        FUN_009c5320();
        ExceptionList = local_10;
        return 1;
      case 0xf:
        FUN_009c7b70(1);
        FUN_009c5320();
        ExceptionList = local_10;
        return 1;
      case 0x14:
        puVar3 = &local_50;
        local_50 = 0xd8;
        local_4c = 100;
        local_48 = 0x21a6;
        uVar4 = 0x48;
        break;
      case 0x15:
        local_5c = 0xd8;
        local_58 = 100;
        local_54 = 0x21a7;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_5c);
        ExceptionList = local_10;
        return 1;
      case 0x67:
        FUN_00995e80(0xf,param_1[0x45]);
        ExceptionList = local_10;
        return 1;
      case 0x68:
        FUN_00995e80(0x23,param_1[0x46]);
        ExceptionList = local_10;
        return 1;
      case 0x69:
        FUN_009c0f00(1);
        FUN_009c0fe0();
        ExceptionList = local_10;
        return 1;
      case 0x6a:
        FUN_00995e80(0xe7,param_1[0x48]);
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  else {
    if (iVar1 < 0x1519) {
      if (iVar1 == 0x1518) {
        local_44 = 0xfe;
        local_40 = 2;
        puVar3 = &local_44;
      }
      else {
        if (iVar1 == 0x13ec) {
          cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x42);
          if (cVar2 == '\0') {
            ExceptionList = local_10;
            return 1;
          }
          puVar5 = local_78;
          FUN_00604210(puVar5);
          FUN_0079e500(puVar5);
          local_8 = 0;
          if (local_60 < 0x10) {
            local_74[0] = local_74;
          }
          local_34 = 0x50;
          local_30 = local_74[0];
          (**(code **)(*DAT_00d76b9c + 0x10))(0x42,&local_34);
          local_38 = (**(code **)(*param_1 + 0x20))();
          local_3c = 0x48;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x42,&local_3c);
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
        if (iVar1 != 0x1450) {
          if (iVar1 == 0x14b4) {
            local_2c = 0xfe;
            local_28 = 3;
            (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_2c);
            ExceptionList = local_10;
            return 1;
          }
          goto switchD_007fd2b2_caseD_d;
        }
        local_14 = 0xff;
        puVar3 = &local_14;
      }
    }
    else {
      if (iVar1 != 0x157c) {
        if (iVar1 == 0x15e0) {
          local_18 = 0x102;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_18);
          ExceptionList = local_10;
          return 1;
        }
        if (iVar1 == 0x16a8) {
          FUN_00637cf0();
          ExceptionList = local_10;
          return 1;
        }
switchD_007fd2b2_caseD_d:
        FUN_005ec360();
        cVar2 = FUN_005ec040(4);
        if (cVar2 == '\0') {
          ExceptionList = local_10;
          return 1;
        }
        if (3 < iVar1 - 2000U) {
          ExceptionList = local_10;
          return 1;
        }
        param_2 = 0;
        cVar2 = FUN_006e3e40(&param_2,iVar1,"..\\FamilyAchievementWnd.cpp");
        iVar1 = param_2;
        if (cVar2 == '\0') {
          ExceptionList = local_10;
          return 1;
        }
        if (*(int *)(param_2 + 0x50) == 3) {
          ExceptionList = local_10;
          return 1;
        }
        if (*(int *)(param_2 + 0x1c) < 1) {
          ExceptionList = local_10;
          return 1;
        }
        if (*(char *)(param_2 + 0x6d) != '\0') {
          ExceptionList = local_10;
          return 1;
        }
        FUN_009c2110(3,0);
        FUN_00636010(*(undefined4 *)(iVar1 + 0x1c));
        ExceptionList = local_10;
        return 1;
      }
      local_1c = 0x103;
      puVar3 = &local_1c;
    }
    uVar4 = 0xf;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar4,puVar3);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_007fd650 @ 007fd650 (882 bytes) ---

void __thiscall FUN_007fd650(int param_1,undefined4 param_2,int param_3,short param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 ****ppppuVar8;
  uint uVar9;
  undefined4 ****ppppuVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined1 local_a4 [28];
  undefined1 local_88 [4];
  uint local_84;
  undefined4 local_74;
  uint local_70;
  undefined1 local_6c [4];
  uint local_68;
  undefined4 local_58;
  uint local_54;
  undefined4 ***local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b168;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xbc))(param_2);
  if (iVar4 == 0) {
    ExceptionList = local_10;
    return;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x150) + 8);
  local_18 = *(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc);
  if (local_18 <= *(int *)(*(int *)(param_1 + 0x150) + 0x4c)) {
    ExceptionList = local_10;
    return;
  }
  iVar2 = *(int *)(iVar4 + 0x3c);
  local_38 = 0xf;
  local_3c = 0;
  local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  iVar5 = FUN_00604210();
  if (param_3 == *(int *)(iVar5 + 0x114)) {
    iVar5 = FUN_00604210();
    pcVar3 = *(char **)(iVar5 + 0x110);
    pcVar6 = pcVar3;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar3,(int)pcVar6 - (int)(pcVar3 + 1));
  }
  else {
    puVar13 = local_34;
    FUN_00604210(param_3,puVar13);
    FUN_0067fdc0(param_3,puVar13);
  }
  uVar12 = 0;
  if (iVar2 == 1) {
    uVar12 = 0x2721;
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 == 3) {
        uVar12 = 0x2723;
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x4c))(*(undefined4 *)(iVar4 + 0x44));
        if (iVar4 == 0) goto LAB_007fd820;
        uVar7 = FUN_007ba140(local_a4);
        local_8._0_1_ = 2;
      }
      else {
        if (iVar2 != 4) goto LAB_007fd820;
        uVar12 = 0x2b2b;
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x4c))(*(undefined4 *)(iVar4 + 0x44));
        if (iVar4 == 0) goto LAB_007fd820;
        uVar7 = FUN_007ba140(local_a4);
        local_8._0_1_ = 3;
      }
      FUN_004095b0(uVar7,0,0xffffffff);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_006703d0();
      goto LAB_007fd820;
    }
    uVar12 = 0x2722;
  }
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x10))(*(undefined4 *)(iVar4 + 0x44));
  if (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0x3c) < 0x10) {
      FUN_005000d0(iVar4 + 0x28);
    }
    else {
      FUN_005000d0(*(undefined4 *)(iVar4 + 0x28));
    }
  }
LAB_007fd820:
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar12);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    iVar4 = iVar4 + 4;
  }
  else {
    iVar4 = *(int *)(iVar4 + 4);
  }
  FUN_00409840(iVar4);
  local_8._0_1_ = 4;
  ppppuVar10 = (undefined4 ****)local_4c[0];
  if (local_38 < 0x10) {
    ppppuVar10 = local_4c;
  }
  ppppuVar8 = (undefined4 ****)local_30[0];
  if (local_1c < 0x10) {
    ppppuVar8 = local_30;
  }
  FUN_004ff500(local_88,"%s,%s,%hd",ppppuVar8,ppppuVar10,(int)param_4);
  FUN_009d33e0();
  local_8._0_1_ = 5;
  FUN_005ec360();
  uVar12 = FUN_005ec040(0x47d0);
  uVar11 = 0;
  uVar9 = FUN_009d3500(local_18,local_88,0,0,uVar12);
  local_54 = 0xf;
  local_58 = 0;
  local_68 = local_68 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 6;
  if (uVar9 != 0) {
    do {
      FUN_009d3070(uVar11,local_6c);
      FUN_009c9580(local_6c,0xffffff,0,0);
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar9);
  }
  iVar4 = *(int *)(*(int *)(local_14 + 0x150) + 0x70);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(*(int *)(local_14 + 0x150) + 0x74) - iVar4 >> 2;
  }
  FUN_009c7b70(iVar4);
  FUN_009c5320();
  if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_68);
  }
  local_54 = 0xf;
  local_58 = 0;
  local_68 = local_68 & 0xffffff00;
  local_8 = CONCAT31(local_8._1_3_,4);
  FUN_009d3430();
  if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_84);
  }
  local_70 = 0xf;
  local_74 = 0;
  local_84 = local_84 & 0xffffff00;
  if (local_1c < 0x10) {
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
    if (local_38 < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c[0]);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30[0]);
}




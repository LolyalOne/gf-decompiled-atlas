// === GrandFantasia.exe FULL DECOMPILE batch_0556.c (funcs 22201..22240 / 52225) ===

// --- FUN_00a119c0 @ 00a119c0 (319 bytes) ---

undefined4 FUN_00a119c0(int *param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  undefined *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined1 local_138 [196];
  ushort local_74;
  ushort local_6c;
  undefined1 local_5;
  
  piVar4 = DAT_00d6fcd8;
  if (DAT_00d6fcd8 != (int *)0x0) {
    for (puVar3 = (undefined *)(**(code **)(*DAT_00d6fcd8 + 8))(); puVar3 != (undefined *)0x0;
        puVar3 = *(undefined **)(puVar3 + 4)) {
      if (puVar3 == &DAT_00d72168) {
        bVar1 = 1;
        goto LAB_00a11a04;
      }
    }
    bVar1 = 0;
LAB_00a11a04:
    if ((-(uint)bVar1 & (uint)piVar4) != 0) {
      piVar4 = *(int **)((-(uint)bVar1 & (uint)piVar4) + 0xac);
      (**(code **)(*piVar4 + 0x1c))(piVar4,local_138);
      if ((local_6c < 0x200) || (local_74 < 0x200)) {
        pcVar9 = "Shader: Set [%s] Shader needed 2.0~ version!";
        goto LAB_00a11ae4;
      }
      piVar4 = (int *)FUN_004b81d0();
      iVar5 = (**(code **)(*piVar4 + 8))(param_2,0xffffffff,0);
      if ((iVar5 != 0) && (param_1 != (int *)0x0)) {
        for (puVar6 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[1]) {
          if (puVar6 == &DAT_00d6fa50) {
            bVar1 = 1;
            goto LAB_00a11a82;
          }
        }
        bVar1 = 0;
LAB_00a11a82:
        if ((-(uint)bVar1 & (uint)param_1) != 0) {
          iVar7 = FUN_004648b0();
          if (iVar7 != 0) {
            FUN_004650b0(iVar7);
          }
          uVar10 = 0xffffffff;
          uVar8 = FUN_0046e0d0(iVar5,0,0xffffffff);
          cVar2 = FUN_00465550(uVar8,uVar10);
          if (cVar2 != '\0') {
            return 1;
          }
        }
      }
    }
  }
  pcVar9 = "Shader: Set [%s] Shader Failed!";
LAB_00a11ae4:
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_5,pcVar9,param_2);
  return 0;
}



// --- FUN_00a11b00 @ 00a11b00 (291 bytes) ---

void FUN_00a11b00(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_5;
  
  piVar4 = DAT_00d6fcd8;
  local_c = 0;
  if (DAT_00d6fcd8 == (int *)0x0) {
    *param_1 = 0;
    return;
  }
  if ((DAT_00d79320 == (int *)0x0) || (DAT_00d7931c != DAT_00d75730)) {
    iVar2 = FUN_0060aa80();
    local_14 = 0;
    local_18 = 2;
    local_10 = 0;
    piVar3 = (int *)FUN_00575b10(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c),piVar4,
                                 &local_18,0x100);
    piVar1 = DAT_00d79320;
    if (DAT_00d79320 == piVar3) {
LAB_00a11ba5:
      if (DAT_00d79320 != (int *)0x0) {
        DAT_00d7931c = DAT_00d75730;
        goto LAB_00a11bb5;
      }
    }
    else {
      if (DAT_00d79320 != (int *)0x0) {
        LOCK();
        iVar2 = DAT_00d79320[1] + -1;
        DAT_00d79320[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      DAT_00d79320 = piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
        goto LAB_00a11ba5;
      }
    }
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(&local_5,"GetCurrentBackBuffer Failed!");
  }
  else {
LAB_00a11bb5:
    piVar1 = DAT_00d79320;
    piVar4 = (int *)(**(code **)(*piVar4 + 0x80))();
    iVar2 = *piVar4;
    uVar5 = (**(code **)(*piVar1 + 0x50))(0,0,0);
    (**(code **)(iVar2 + 0x48))(uVar5);
  }
  piVar4 = DAT_00d79320;
  bVar6 = DAT_00d79320 != (int *)0x0;
  *param_1 = DAT_00d79320;
  if (bVar6) {
    LOCK();
    piVar4[1] = piVar4[1] + 1;
    UNLOCK();
  }
  return;
}



// --- FUN_00a11c30 @ 00a11c30 (1044 bytes) ---

undefined4 * FUN_00a11c30(undefined4 *param_1,int param_2,int *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1e759;
  local_10 = ExceptionList;
  local_8 = 3;
  ExceptionList = &local_10;
  iVar3 = FUN_004d95b0(0xf0);
  local_8._0_1_ = 4;
  if (iVar3 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    iVar3 = FUN_004d95b0(0xc4);
    local_8._0_1_ = 5;
    if (iVar3 == 0) {
      local_8._0_1_ = 4;
      piVar5 = (int *)FUN_0047d530(0);
    }
    else {
      uVar4 = FUN_0047cc50(0,0,1,1,1,4,1,2,1);
      local_8._0_1_ = 4;
      piVar5 = (int *)FUN_0047d530(uVar4);
    }
  }
  if (piVar5 != (int *)0x0) {
    LOCK();
    piVar5[1] = piVar5[1] + 1;
    UNLOCK();
  }
  local_8._0_1_ = 6;
  if (piVar5 != (int *)0x0) {
    FUN_0047c180(4,0,0);
    FUN_0047c760(0,0,0,0x3f800000,0x3f800000);
    FUN_0047ca90(0,0,0,0,0x3f800000,0x3f800000);
    iVar3 = FUN_004d95b0(0x38);
    local_8._0_1_ = 7;
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_004608b0();
    }
    local_8._0_1_ = 6;
    if (iVar3 != 0) {
      FUN_0045c070(iVar3);
      if (param_3 != (int *)0x0) {
        FUN_0047b5a0(param_3);
      }
      puVar6 = (undefined4 *)FUN_004d95b0(0x14);
      local_8._0_1_ = 8;
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        FUN_0045f780();
        *puVar6 = &PTR_FUN_00c4aa68;
        puVar6[4] = 0;
      }
      local_8._0_1_ = 6;
      if ((puVar6 != (undefined4 *)0x0) && (FUN_00460d80(0,puVar6), param_4 != (int *)0x0)) {
        FUN_00425ea0(param_4);
      }
      puVar6 = (undefined4 *)FUN_004d95b0(0x14);
      local_8._0_1_ = 9;
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        FUN_0045f780();
        *puVar6 = &PTR_FUN_00c4aa68;
        puVar6[4] = 0;
      }
      local_8._0_1_ = 6;
      if ((puVar6 != (undefined4 *)0x0) && (FUN_00460d80(1,puVar6), param_5 != (int *)0x0)) {
        FUN_00425ea0(param_5);
      }
    }
    iVar3 = FUN_004d95b0(0x60);
    local_8._0_1_ = 10;
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00463650();
    }
    local_8._0_1_ = 6;
    if (((iVar3 != 0) && (FUN_0045c070(iVar3), param_2 != 0)) &&
       (cVar2 = FUN_00a119c0(piVar5,param_2), cVar2 == '\0')) {
      LOCK();
      iVar3 = piVar5[1] + -1;
      piVar5[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
      *param_1 = 0;
      local_8._0_1_ = 2;
      if (param_3 != (int *)0x0) {
        LOCK();
        iVar3 = param_3[1] + -1;
        param_3[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*param_3 + 4))();
        }
      }
      local_8._0_1_ = 1;
      if (param_4 != (int *)0x0) {
        LOCK();
        iVar3 = param_4[1] + -1;
        param_4[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*param_4 + 4))();
        }
      }
      local_8 = (uint)local_8._1_3_ << 8;
      if (param_5 != (int *)0x0) {
        LOCK();
        iVar3 = param_5[1] + -1;
        param_5[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*param_5 + 4))();
        }
      }
      ExceptionList = local_10;
      return param_1;
    }
    FUN_0047beb0();
    FUN_0045b9f0();
    FUN_0045b550(0,1);
    piVar1 = piVar5 + 1;
    *param_1 = piVar5;
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    local_8._0_1_ = 3;
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = iVar3 + -1;
    UNLOCK();
    if (iVar3 + -1 == 0) {
      (**(code **)(*piVar5 + 4))();
    }
    local_8._0_1_ = 2;
    if (param_3 != (int *)0x0) {
      LOCK();
      iVar3 = param_3[1] + -1;
      param_3[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*param_3 + 4))();
      }
    }
    local_8._0_1_ = 1;
    if (param_4 != (int *)0x0) {
      LOCK();
      iVar3 = param_4[1] + -1;
      param_4[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*param_4 + 4))();
      }
    }
    local_8 = (uint)local_8._1_3_ << 8;
    if (param_5 != (int *)0x0) {
      LOCK();
      iVar3 = param_5[1] + -1;
      param_5[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*param_5 + 4))();
      }
    }
    ExceptionList = local_10;
    return param_1;
  }
  *param_1 = 0;
  local_8._0_1_ = 2;
  if (param_3 != (int *)0x0) {
    LOCK();
    iVar3 = param_3[1] + -1;
    param_3[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*param_3 + 4))();
    }
  }
  local_8._0_1_ = 1;
  if (param_4 != (int *)0x0) {
    LOCK();
    iVar3 = param_4[1] + -1;
    param_4[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*param_4 + 4))();
    }
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if (param_5 != (int *)0x0) {
    LOCK();
    iVar3 = param_5[1] + -1;
    param_5[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*param_5 + 4))();
    }
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a12050 @ 00a12050 (409 bytes) ---

undefined4 __thiscall FUN_00a12050(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = DAT_00d6fcd8;
  puStack_c = &LAB_00c1e76b;
  local_10 = ExceptionList;
  local_8 = 0;
  if ((DAT_00d6fcd8 == 0) || (*(int *)(param_1 + 4) == 0)) {
    local_8 = 0xffffffff;
    if (param_3 != (int *)0x0) {
      LOCK();
      iVar1 = param_3[1] + -1;
      ExceptionList = &local_10;
      param_3[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*param_3 + 4))();
      }
    }
    ExceptionList = local_10;
    return 0;
  }
  pcVar4 = param_2;
  do {
    cVar3 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar3 != '\0');
  ExceptionList = &local_10;
  iVar5 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x2c),param_2,(int)pcVar4 - (int)(param_2 + 1));
  if (iVar5 != 0) {
    pcVar4 = param_2;
    do {
      cVar3 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar3 != '\0');
    FUN_004096a0(param_2,(int)pcVar4 - (int)(param_2 + 1));
    cVar3 = FUN_00a119c0(*(undefined4 *)(param_1 + 4),param_2);
    if (cVar3 == '\0') {
      FUN_005fa380();
      local_8 = 0xffffffff;
      if (param_3 != (int *)0x0) {
        LOCK();
        iVar1 = param_3[1] + -1;
        param_3[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*param_3 + 4))();
        }
      }
      ExceptionList = local_10;
      return 0;
    }
  }
  piVar6 = (int *)FUN_0045b650(8);
  if (piVar6 != (int *)0x0) {
    for (puVar7 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[1]) {
      if (puVar7 == &DAT_00d6f9bc) {
        bVar2 = 1;
        goto LAB_00a12182;
      }
    }
    bVar2 = 0;
LAB_00a12182:
    if ((-(uint)bVar2 & (uint)piVar6) != 0) {
      FUN_0047b5a0(param_3);
    }
  }
  if (*(char *)(iVar1 + 0x98) != '\0') {
    FUN_004fb860(0);
    FUN_0047d4c0(iVar1);
  }
  local_8 = 0xffffffff;
  if (param_3 != (int *)0x0) {
    LOCK();
    iVar1 = param_3[1] + -1;
    param_3[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_3 + 4))();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00a121f0 @ 00a121f0 (288 bytes) ---

void __fastcall FUN_00a121f0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1e7b7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cb4994;
  local_8 = 5;
  if (param_1[0xe] != 0) {
    FUN_008fb1d0(param_1[0xe],param_1[0xf],param_1 + 0xd,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (0xf < (uint)param_1[0xc]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[7]);
  }
  param_1[0xc] = 0xf;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  piVar1 = (int *)param_1[5];
  local_8._0_1_ = 3;
  local_8._1_3_ = 0;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[4];
  local_8._0_1_ = 2;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[3];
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
  piVar1 = (int *)param_1[2];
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
  piVar1 = (int *)param_1[1];
  local_8 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a12320 @ 00a12320 (86 bytes) ---

void __fastcall FUN_00a12320(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cb4994;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[0xc] = 0xf;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return;
}



// --- FUN_00a12380 @ 00a12380 (1068 bytes) ---

undefined4 __thiscall FUN_00a12380(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *****pppppuVar6;
  undefined4 *puVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 ****local_38 [4];
  int local_28;
  uint local_24;
  undefined1 local_20 [8];
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  piVar5 = DAT_00d6fcd8;
  puStack_c = &LAB_00c1e825;
  local_10 = ExceptionList;
  local_8 = 0;
  local_18 = DAT_00d6fcd8;
  local_14 = param_1;
  if ((DAT_00d6fcd8 == (int *)0x0) || (*(int *)(param_1 + 4) == 0)) {
    local_8 = 0xffffffff;
    if (param_3 != (int *)0x0) {
      LOCK();
      iVar4 = param_3[1] + -1;
      ExceptionList = &local_10;
      param_3[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*param_3 + 4))();
      }
    }
    ExceptionList = local_10;
    return 0;
  }
  piVar3 = param_2;
  do {
    iVar4 = *piVar3;
    piVar3 = (int *)((int)piVar3 + 1);
  } while ((char)iVar4 != '\0');
  ExceptionList = &local_10;
  iVar4 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x2c),param_2,
                       (int)piVar3 - (int)((int)param_2 + 1));
  if (iVar4 != 0) {
    piVar5 = param_2;
    do {
      iVar4 = *piVar5;
      piVar5 = (int *)((int)piVar5 + 1);
    } while ((char)iVar4 != '\0');
    FUN_004096a0(param_2,(int)piVar5 - (int)((int)param_2 + 1));
    uVar8 = 0;
    if ((*(int *)(param_1 + 0x38) != 0) &&
       (iVar4 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2, 0 < iVar4)) {
      do {
        if ((*(int *)(param_1 + 0x38) == 0) ||
           ((uint)(*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2) <= uVar8)) {
          FUN_004dd294();
        }
        FUN_004650b0(*(undefined4 *)(*(int *)(param_1 + 0x38) + uVar8 * 4));
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < iVar4);
    }
    uVar8 = *(uint *)(param_1 + 0x3c);
    if (uVar8 < *(uint *)(param_1 + 0x38)) {
      FUN_004dd294();
    }
    uVar1 = *(uint *)(param_1 + 0x38);
    if (*(uint *)(param_1 + 0x3c) < uVar1) {
      FUN_004dd294();
    }
    FUN_00a129d0(local_20,param_1 + 0x34,uVar1,param_1 + 0x34,uVar8);
    piVar5 = param_2;
    local_24 = 0xf;
    local_28 = 0;
    local_38[0] = (undefined4 ****)((uint)local_38[0] & 0xffffff00);
    piVar3 = param_2;
    do {
      iVar4 = *piVar3;
      piVar3 = (int *)((int)piVar3 + 1);
    } while ((char)iVar4 != '\0');
    FUN_004096a0(param_2,(int)piVar3 - (int)((int)param_2 + 1));
    local_8 = CONCAT31(local_8._1_3_,1);
    if (local_28 == 0) {
      FUN_004dd294();
    }
    pppppuVar6 = (undefined4 *****)local_38[0];
    if (local_24 < 0x10) {
      pppppuVar6 = local_38;
    }
    *(undefined1 *)((int)pppppuVar6 + 1) = 0x30;
    while( true ) {
      if (local_28 == 0) {
        FUN_004dd294();
      }
      pppppuVar6 = (undefined4 *****)local_38[0];
      if (local_24 < 0x10) {
        pppppuVar6 = local_38;
      }
      if (*(char *)((int)piVar5 + 1) < *(char *)((int)pppppuVar6 + 1)) break;
      piVar3 = (int *)FUN_004b81d0();
      pppppuVar6 = (undefined4 *****)local_38[0];
      if (local_24 < 0x10) {
        pppppuVar6 = local_38;
      }
      iVar4 = (**(code **)(*piVar3 + 8))(pppppuVar6,0xffffffff,1);
      if (iVar4 != 0) {
        piVar3 = (int *)FUN_0046e0d0(iVar4,0);
        if (piVar3 != (int *)0x0) {
          LOCK();
          piVar3[1] = piVar3[1] + 1;
          UNLOCK();
        }
        local_8._0_1_ = 2;
        param_2 = piVar3;
        FUN_008fb380(&param_2);
        local_8 = CONCAT31(local_8._1_3_,1);
        if (piVar3 != (int *)0x0) {
          LOCK();
          iVar4 = piVar3[1] + -1;
          piVar3[1] = iVar4;
          UNLOCK();
          if (iVar4 == 0) {
            (**(code **)(*piVar3 + 4))();
          }
        }
      }
      if (local_28 == 0) {
        FUN_004dd294();
      }
      pppppuVar6 = (undefined4 *****)local_38[0];
      if (local_24 < 0x10) {
        pppppuVar6 = local_38;
      }
      *(char *)((int)pppppuVar6 + 1) = *(char *)((int)pppppuVar6 + 1) + '\x01';
    }
    if ((*(int *)(param_1 + 0x38) == 0) ||
       (*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2 == 0)) {
      if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38[0]);
      }
      local_24 = 0xf;
      local_28 = 0;
      local_38[0] = (undefined4 ****)((uint)local_38[0]._1_3_ << 8);
      local_8 = 0xffffffff;
      if (param_3 != (int *)0x0) {
        LOCK();
        iVar4 = param_3[1] + -1;
        param_3[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*param_3 + 4))();
        }
      }
      ExceptionList = local_10;
      return 0;
    }
    local_8 = local_8 & 0xffffff00;
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38[0]);
    }
    local_24 = 0xf;
    local_28 = 0;
    local_38[0] = (undefined4 ****)((uint)local_38[0]._1_3_ << 8);
    piVar5 = local_18;
    param_1 = local_14;
  }
  piVar3 = (int *)FUN_0045b650(8);
  if (piVar3 != (int *)0x0) {
    for (puVar7 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[1]) {
      if (puVar7 == &DAT_00d6f9bc) {
        bVar2 = 1;
        goto LAB_00a12684;
      }
    }
    bVar2 = 0;
LAB_00a12684:
    if ((-(uint)bVar2 & (uint)piVar3) != 0) {
      FUN_0047b5a0(param_3);
    }
  }
  if ((char)piVar5[0x26] != '\0') {
    local_14 = (**(code **)(*piVar5 + 0x78))();
    FUN_004fb9a0();
    pcVar9 = (char *)0x0;
    if ((*(int *)(param_1 + 0x38) != 0) &&
       (param_2 = (int *)(*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2),
       0 < (int)param_2)) {
      do {
        if ((*(int *)(param_1 + 0x38) == 0) ||
           ((char *)(*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2) <= pcVar9)) {
          FUN_004dd294();
        }
        FUN_00465550(*(undefined4 *)(*(int *)(param_1 + 0x38) + (int)pcVar9 * 4),0xffffffff);
        iVar4 = local_14;
        if (pcVar9 != (char *)((int)param_2 + -1)) {
          iVar4 = *(int *)(param_1 + 8);
        }
        FUN_004fb8a0(iVar4,0);
        if ((char)piVar5[0x26] != '\0') {
          iVar4 = piVar5[0x27];
          if ((((iVar4 == 1) || (iVar4 == 2)) || (iVar4 == 4)) &&
             (((char)piVar5[0x26] == '\x01' || (iVar4 == 4)))) {
            (**(code **)(*piVar5 + 0x154))(0);
          }
          FUN_0047d4c0(piVar5);
          FUN_004fb9a0();
        }
        pcVar9 = pcVar9 + 1;
      } while ((int)pcVar9 < (int)param_2);
    }
    FUN_004fb8a0(local_14,0);
  }
  local_8 = 0xffffffff;
  if (param_3 != (int *)0x0) {
    LOCK();
    iVar4 = param_3[1] + -1;
    param_3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*param_3 + 4))();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00a127c0 @ 00a127c0 (216 bytes) ---

undefined4 FUN_00a127c0(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1e837;
  local_10 = ExceptionList;
  uVar3 = 0;
  if ((param_1 != 0) && (param_3 == '\0')) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_004ff6b0(param_1,10,local_20);
    iVar1 = 0;
    while (local_1c != 0) {
      if ((uint)((local_18 - local_1c) / 0x1c) <= uVar3) {
        FUN_004fd590(local_1c,local_18,local_20,param_1);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_1c);
      }
      if (*(uint *)(iVar1 + 0x18 + local_1c) < 0x10) {
        iVar2 = iVar1 + 4 + local_1c;
      }
      else {
        iVar2 = *(int *)(iVar1 + 4 + local_1c);
      }
      DAT_00d715ac = "main.log";
      FUN_004fe9a0((int)&param_1 + 3,"[Shader]:%s",iVar2);
      uVar3 = uVar3 + 1;
      iVar1 = iVar1 + 0x1c;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00a128a0 @ 00a128a0 (275 bytes) ---

undefined1 FUN_00a128a0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined1 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar3 = param_2;
  puStack_c = &LAB_00c1e849;
  local_10 = ExceptionList;
  local_8 = 0;
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    local_8 = 0xffffffff;
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar2 = param_2[1] + -1;
      ExceptionList = &local_10;
      param_2[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*param_2 + 4))();
      }
    }
    ExceptionList = local_10;
    return 0;
  }
  if (('/' < *(char *)(param_1 + 1)) && (*(char *)(param_1 + 1) < ':')) {
    ExceptionList = &local_10;
    FUN_006fb950(&param_2);
    uVar4 = FUN_00a12380(param_1);
    local_8 = 0xffffffff;
    LOCK();
    iVar2 = piVar3[1] + -1;
    piVar3[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    ExceptionList = local_10;
    return uVar4;
  }
  piVar1 = param_2 + 1;
  LOCK();
  ExceptionList = &local_10;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  uVar4 = FUN_00a12050(param_1);
  local_8 = 0xffffffff;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = iVar2 + -1;
  UNLOCK();
  if (iVar2 + -1 == 0) {
    (**(code **)(*piVar3 + 4))();
  }
  ExceptionList = local_10;
  return uVar4;
}



// --- FUN_00a129d0 @ 00a129d0 (119 bytes) ---

void __thiscall
FUN_00a129d0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  uint local_c;
  uint local_8;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    iVar1 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    local_c = local_c & 0xffffff00;
    FUN_00538070(param_6,iVar1,param_4,param_2,local_c,local_8);
    iVar1 = param_4 + (iVar1 - param_6 >> 2) * 4;
    FUN_008fb1d0(iVar1,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(int *)(param_1 + 8) = iVar1;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00a12a50 @ 00a12a50 (30 bytes) ---

undefined4 __thiscall FUN_00a12a50(undefined4 param_1,byte param_2)

{
  FUN_00a121f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a12a80 @ 00a12a80 (188 bytes) ---

int __thiscall FUN_00a12a80(int param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  undefined2 uVar4;
  int iVar5;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1e868;
  local_10 = ExceptionList;
  fVar3 = *(float *)(param_1 + 0x6c);
  if (param_2 < fVar3 || (param_2 == fVar3) != 0) {
    return CONCAT22((short)((uint)ExceptionList >> 0x10),
                    (ushort)(param_2 < fVar3) << 8 | (ushort)(NAN(param_2) || NAN(fVar3)) << 10 |
                    (ushort)(param_2 == fVar3) << 0xe);
  }
  ExceptionList = &local_10;
  *(float *)(param_1 + 0x6c) = param_2;
  local_14 = param_1;
  local_14 = FUN_00455150("PostProcessRate");
  local_8 = 0;
  FUN_004b87f0(&local_14,4,&param_2);
  iVar5 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar4 = *(undefined2 *)(local_14 + -2);
    piVar1 = (int *)(local_14 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar4);
      local_14 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return local_14;
}



// --- FUN_00a12b40 @ 00a12b40 (188 bytes) ---

int __thiscall FUN_00a12b40(int param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  undefined2 uVar4;
  int iVar5;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1e868;
  local_10 = ExceptionList;
  fVar3 = *(float *)(param_1 + 0x6c);
  if (param_2 < fVar3 == (NAN(param_2) || NAN(fVar3))) {
    return CONCAT22((short)((uint)ExceptionList >> 0x10),
                    (ushort)(param_2 < fVar3) << 8 | (ushort)(NAN(param_2) || NAN(fVar3)) << 10 |
                    (ushort)(param_2 == fVar3) << 0xe);
  }
  ExceptionList = &local_10;
  *(float *)(param_1 + 0x6c) = param_2;
  local_14 = param_1;
  local_14 = FUN_00455150("PostProcessRate");
  local_8 = 0;
  FUN_004b87f0(&local_14,4,&param_2);
  iVar5 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar4 = *(undefined2 *)(local_14 + -2);
    piVar1 = (int *)(local_14 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar4);
      local_14 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return local_14;
}



// --- FUN_00a12c00 @ 00a12c00 (38 bytes) ---

undefined4 * __fastcall FUN_00a12c00(undefined4 *param_1)

{
  FUN_00a12320();
  *param_1 = &PTR_FUN_00cb49b4;
  param_1[0x16] = 0;
  param_1[0x17] = 0xf;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x1b] = 0;
  return param_1;
}



// --- FUN_00a12c30 @ 00a12c30 (250 bytes) ---

void __fastcall FUN_00a12c30(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1e893;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cb49b4;
  piVar1 = (int *)param_1[1];
  local_8 = 1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[1] = 0;
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[2] = 0;
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[3] = 0;
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[4] = 0;
  }
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[5] = 0;
  }
  if (0xf < (uint)param_1[0x17]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x12]);
  }
  param_1[0x17] = 0xf;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  local_8 = 0xffffffff;
  FUN_00a121f0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00a12d30 @ 00a12d30 (237 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00a12d30(float param_1)

{
  char cVar1;
  int iVar2;
  float extraout_ECX;
  float extraout_ECX_00;
  float local_14;
  
  if (*(int *)((int)param_1 + 0x58) != 0) {
    local_14 = param_1;
    if ((0.0 < *(float *)((int)param_1 + 0x68) != NAN(*(float *)((int)param_1 + 0x68))) &&
       (*(float *)((int)param_1 + 0x60) < _DAT_00d7136c)) {
      local_14 = (*(float *)((int)param_1 + 100) - _DAT_00d7136c) * *(float *)((int)param_1 + 0x68);
      if (local_14 < 0.0 != NAN(local_14)) {
        *(undefined4 *)((int)param_1 + 0x68) = 0;
        local_14 = 0.0;
      }
      local_14 = 1.0 - local_14;
      FUN_00a12a80();
      local_14 = extraout_ECX;
    }
    if ((*(float *)((int)param_1 + 0x68) < 0.0) && (*(float *)((int)param_1 + 0x60) < _DAT_00d7136c)
       ) {
      local_14 = (*(float *)((int)param_1 + 100) - _DAT_00d7136c) * *(float *)((int)param_1 + 0x68);
      if (0.0 < local_14) {
        *(undefined4 *)((int)param_1 + 0x68) = 0;
        local_14 = 1.4801934e-38;
        FUN_005fa380();
        return;
      }
      local_14 = -local_14;
      FUN_00a12b40();
      local_14 = extraout_ECX_00;
    }
    FUN_00a11b00(&local_14);
    if (*(uint *)((int)param_1 + 0x5c) < 0x10) {
      iVar2 = (int)param_1 + 0x48;
    }
    else {
      iVar2 = *(int *)((int)param_1 + 0x48);
    }
    cVar1 = FUN_00a128a0(iVar2);
    if (cVar1 == '\0') {
      local_14 = 1.4802049e-38;
      FUN_005fa380();
    }
  }
  return;
}



// --- FUN_00a12e20 @ 00a12e20 (719 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00a12f30) */
/* WARNING: Removing unreachable block (ram,0x00a12ece) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a12e20(int param_1,char *param_2,float param_3,char **param_4)

{
  char cVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  char *extraout_ECX;
  char *extraout_ECX_00;
  char *extraout_ECX_01;
  char *extraout_ECX_02;
  char *local_58;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1e8d7;
  local_10 = ExceptionList;
  local_58 = (char *)0xa12e53;
  ExceptionList = &local_10;
  FUN_005fa380();
  if (param_2 == (char *)0x0) {
    local_58 = (char *)0x0;
    FUN_00a12b40();
  }
  else {
    local_58 = (char *)0xa12e63;
    iVar4 = FUN_0060aa80();
    local_58 = param_2;
    do {
      cVar1 = *local_58;
      local_58 = local_58 + 1;
    } while (cVar1 != '\0');
    local_58 = local_58 + -(int)(param_2 + 1);
    FUN_004096a0();
    local_58 = (char *)0xc;
    local_8 = 0;
    iVar5 = FUN_00535f10(0);
    if ((iVar5 == 0) && ((*(byte *)(iVar4 + 0xbc) & 1) == 0)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    local_8 = 0xffffffff;
    if (!bVar2) {
      local_58 = param_2;
      FUN_00409840();
      local_58 = (char *)0x7;
      local_8 = 1;
      iVar5 = FUN_00535f10(0);
      if ((iVar5 == 0) && ((*(byte *)(iVar4 + 0xbc) & 2) == 0)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      local_8 = 0xffffffff;
      if ((!bVar2) && (local_58 = (char *)0x0, DAT_00d6fcd8 != 0)) {
        *(float *)(param_1 + 0x60) = _DAT_00d7136c + (float)param_4;
        *(float *)(param_1 + 100) = ABS(param_3) + _DAT_00d7136c + (float)param_4;
        fVar3 = _DAT_00cb49b8;
        if (NAN(param_3) == (param_3 == 0.0)) {
          fVar3 = 1.0 / param_3;
        }
        *(float *)(param_1 + 0x68) = fVar3;
        if (*(int *)(param_1 + 0x10) == 0) {
          local_58 = (char *)0x100;
          local_58 = (char *)FUN_00575b10(0x100,0x100);
          piVar6 = (int *)FUN_0045c950();
          local_58 = extraout_ECX;
          if (*piVar6 != 0) {
            local_58 = (char *)0x0;
            uVar7 = (**(code **)(**(int **)(param_1 + 0x10) + 0x50))();
            local_58 = (char *)FUN_005759e0(uVar7);
            FUN_0045c950();
            local_58 = extraout_ECX_00;
          }
        }
        if (*(int *)(param_1 + 0x14) == 0) {
          local_58 = (char *)0x100;
          local_58 = (char *)FUN_00575b10(0x100,0x100);
          piVar6 = (int *)FUN_0045c950();
          local_58 = extraout_ECX_01;
          if (*piVar6 != 0) {
            local_58 = (char *)0x0;
            uVar7 = (**(code **)(**(int **)(param_1 + 0x14) + 0x50))();
            local_58 = (char *)FUN_005759e0(uVar7);
            FUN_0045c950();
            local_58 = extraout_ECX_02;
          }
        }
        if (*(int *)(param_1 + 4) == 0) {
          param_4 = &local_58;
          FUN_006fb950();
          FUN_006fb950();
          local_58 = (char *)FUN_00a11c30(&param_4,0);
          local_8 = 2;
          FUN_0047b4c0();
          local_8 = 0xffffffff;
          local_58 = (char *)0xa130a2;
          FUN_005380d0();
        }
        if (((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
           (*(int *)(param_1 + 4) != 0)) {
          local_58 = param_2;
          FUN_005000d0();
          ExceptionList = local_10;
          return;
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a13100 @ 00a13100 (30 bytes) ---

undefined4 __thiscall FUN_00a13100(undefined4 param_1,byte param_2)

{
  FUN_00a12c30();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a13230 @ 00a13230 (222 bytes) ---

undefined4 __fastcall FUN_00a13230(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0x7fffffff;
    piVar4 = DAT_00d7214c;
    uVar1 = *(undefined4 *)(DAT_00d6fcd8 + 0x3ec);
    uVar2 = *(undefined4 *)(DAT_00d6fcd8 + 1000);
    uVar3 = *(undefined4 *)(DAT_00d6fcd8 + 0x3f4);
    *(undefined4 *)(param_1 + 0x14) = 0x5a544e49;
    iVar5 = (**(code **)(*piVar4 + 0x28))(piVar4,uVar2,uVar1,uVar3,2,3,0x5a544e49);
    if (iVar5 != 0) {
      *(undefined4 *)(param_1 + 0x14) = 0x5a574152;
      iVar5 = (**(code **)(*piVar4 + 0x28))(piVar4,uVar2,uVar1,uVar3,2,3,0x5a574152);
      if (iVar5 != 0) {
        *(undefined4 *)(param_1 + 0x14) = 0x34324644;
        iVar5 = (**(code **)(*piVar4 + 0x28))(piVar4,uVar2,uVar1,uVar3,2,3,0x34324644);
        if (iVar5 != 0) {
          *(undefined4 *)(param_1 + 0x14) = 0x36314644;
          iVar5 = (**(code **)(*piVar4 + 0x28))(piVar4,uVar2,uVar1,uVar3,2,3,0x36314644);
          if (iVar5 != 0) {
            *(undefined4 *)(param_1 + 0x14) = 0x7fffffff;
          }
        }
      }
    }
  }
  return *(undefined4 *)(param_1 + 0x14);
}



// --- FUN_00a13310 @ 00a13310 (473 bytes) ---

void __fastcall FUN_00a13310(int param_1,char param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int *local_18;
  int *local_14;
  uint local_10;
  int local_c;
  int *local_8;
  
  if (param_2 == '\0') {
    local_20 = FUN_00a13230();
    if (local_20 != 0x7fffffff) {
      local_14 = *(int **)(DAT_00d6fcd8 + 0xac);
      local_10 = 0;
      local_c = 0;
      do {
        while( true ) {
          iVar5 = *(int *)(param_1 + 0x48);
          if (iVar5 == 0) {
            return;
          }
          if ((uint)(*(int *)(param_1 + 0x4c) - iVar5 >> 4) <= local_10) {
            return;
          }
          if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 0x4c) - iVar5 >> 4) <= local_10)) {
            FUN_004dd294();
          }
          puVar4 = (undefined4 *)(*(int *)(param_1 + 0x48) + local_c);
          local_18 = (int *)*puVar4;
          local_24 = puVar4[1];
          uVar2 = puVar4[2];
          uVar3 = puVar4[3];
          if (*(char *)(param_1 + 0x41) == '\0') break;
          iVar5 = (**(code **)(*local_14 + 0x70))(local_14,uVar2,uVar3,0x4c4c554e,0,0,0,&local_1c,0)
          ;
          if (-1 < iVar5) {
            (**(code **)(*local_18 + 0x7c))(0);
            FUN_00559680(local_1c);
            break;
          }
LAB_00a134d5:
          local_10 = local_10 + 1;
          local_c = local_c + 0x10;
        }
        iVar5 = (**(code **)(*local_14 + 0x5c))(local_14,uVar2,uVar3,1,2,local_20,0,&local_8,0);
        if (iVar5 < 0) goto LAB_00a134d5;
        iVar5 = *(int *)(local_24 + 0x28);
        piVar1 = *(int **)(iVar5 + 0x5c);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
        }
        *(int **)(iVar5 + 0x5c) = local_8;
        iVar6 = (**(code **)(*local_8 + 0x48))(local_8,0,&local_28);
        if (-1 < iVar6) {
          (**(code **)(*local_18 + 0x80))();
          FUN_00559680(local_28);
          goto LAB_00a134d5;
        }
        *(undefined4 *)(iVar5 + 0x5c) = 0;
        (**(code **)(*local_8 + 8))(local_8);
        local_10 = local_10 + 1;
        local_c = local_c + 0x10;
      } while( true );
    }
  }
  else {
    local_8 = (int *)0x0;
    for (uVar7 = 0;
        (iVar5 = *(int *)(param_1 + 0x48), iVar5 != 0 &&
        (uVar7 < (uint)(*(int *)(param_1 + 0x4c) - iVar5 >> 4))); uVar7 = uVar7 + 1) {
      if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 0x4c) - iVar5 >> 4) <= uVar7)) {
        FUN_004dd294();
      }
      piVar1 = *(int **)((int)local_8 + *(int *)(param_1 + 0x48));
      if (*(char *)(param_1 + 0x41) != '\0') {
        (**(code **)(*piVar1 + 0x7c))(0);
        FUN_00559540();
      }
      (**(code **)(*piVar1 + 0x80))();
      FUN_00559540();
      local_8 = local_8 + 4;
    }
  }
  return;
}



// --- FUN_00a13870 @ 00a13870 (555 bytes) ---

code * __fastcall FUN_00a13870(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  undefined1 *puVar5;
  code *pcVar6;
  code *pcVar7;
  int *piVar8;
  int iVar9;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  code *local_38;
  code *local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  code *local_24;
  int *local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00d1cd80;
  puStack_10 = &LAB_004dc66c;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffac;
  ExceptionList = &local_14;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  piVar8 = DAT_00d6fcd8;
  local_30 = param_1;
  puVar5 = &stack0xffffffac;
  if (param_1[1] == 0) {
    local_44 = 0;
    local_48 = 2;
    local_40 = 0;
    pcVar6 = (code *)FUN_00575b10(1,1,DAT_00d6fcd8,&local_48,0x100);
    pcVar3 = (code *)param_1[1];
    pcVar7 = pcVar6;
    if (pcVar3 != pcVar6) {
      if (pcVar3 != (code *)0x0) {
        pcVar1 = pcVar3 + 4;
        LOCK();
        iVar2 = *(int *)pcVar1;
        pcVar7 = *(code **)pcVar1;
        *(int *)pcVar1 = iVar2 + -1;
        UNLOCK();
        if (iVar2 + -1 == 0) {
          pcVar7 = (code *)(**(code **)(*(int *)pcVar3 + 4))();
        }
      }
      param_1[1] = pcVar6;
      if (pcVar6 != (code *)0x0) {
        LOCK();
        *(int *)(pcVar6 + 4) = *(int *)(pcVar6 + 4) + 1;
        UNLOCK();
      }
    }
    puVar5 = local_1c;
    if (param_1[1] == 0) {
      ExceptionList = local_14;
      return pcVar7;
    }
  }
  local_1c = puVar5;
  if (param_1[6] == 0) {
    pcVar7 = (code *)FUN_00536570(1);
    ExceptionList = local_14;
    return pcVar7;
  }
  local_24 = (code *)FUN_00a13230();
  pcVar7 = local_24;
  if ((local_24 != (code *)0x7fffffff) &&
     (pcVar7 = (code *)(**(code **)(*piVar8 + 0x7c))(), pcVar7 != (code *)0x0)) {
    local_2c = *(undefined4 *)(pcVar7 + 8);
    local_28 = *(undefined4 *)(pcVar7 + 0xc);
    iVar2 = *(int *)(param_1[1] + 0x28);
    local_34 = *(code **)(pcVar7 + 0x10);
    pcVar7 = local_34;
    if ((iVar2 != 0) &&
       ((local_34 != (code *)0x0 &&
        (pcVar7 = (code *)(**(code **)(*(int *)piVar8[0x2b] + 0x5c))
                                    ((int *)piVar8[0x2b],local_2c,local_28,1,2,local_24,0,&local_20,
                                     0), -1 < (int)pcVar7)))) {
      piVar4 = *(int **)(iVar2 + 0x5c);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4);
      }
      *(int **)(iVar2 + 0x5c) = local_20;
      piVar8 = (int *)(**(code **)(*piVar8 + 0x74))();
      iVar9 = (**(code **)(*piVar8 + 0x6c))(0);
      if (*(int *)(*(int *)(iVar9 + 0x10) + 0x28) == 0) {
        iVar9 = (**(code **)(*local_20 + 0x48))(local_20,0,&local_38);
        pcVar7 = local_34;
        if (iVar9 < 0) {
          *(undefined4 *)(iVar2 + 0x5c) = 0;
          pcVar7 = (code *)(**(code **)(*local_20 + 8))(local_20);
          ExceptionList = local_14;
          return pcVar7;
        }
        piVar8 = *(int **)(local_34 + 0x14);
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 8))(piVar8);
        }
        *(code **)(pcVar7 + 0x14) = local_38;
        *param_1 = &LAB_00a134f0;
        *(undefined1 *)(param_1 + 0x10) = 1;
        pcVar7 = local_38;
      }
      else {
        pcVar7 = (code *)param_1[10];
        if (pcVar7 != (code *)0x0) {
          local_8 = 0;
          pcVar7 = (code *)(*pcVar7)(local_20,param_1 + 3);
          *param_1 = &LAB_00a13510;
        }
        if (*(char *)(param_1 + 0xd) != '\0') {
          param_1[4] = local_20;
          *param_1 = &LAB_00a13570;
          ExceptionList = local_14;
          return pcVar7;
        }
      }
    }
  }
  ExceptionList = local_14;
  return pcVar7;
}



// --- FUN_00a13ac0 @ 00a13ac0 (61 bytes) ---

void __fastcall FUN_00a13ac0(int param_1,uint param_2,char param_3)

{
  uint uVar1;
  
  if (((*(uint *)(param_1 + 0x18) & param_2) != 0) != (bool)param_3) {
    uVar1 = ~param_2 & *(uint *)(param_1 + 0x18);
    *(uint *)(param_1 + 0x18) = uVar1;
    if (param_3 != '\0') {
      *(uint *)(param_1 + 0x18) = uVar1 | param_2;
    }
    FUN_00a13870();
  }
  return;
}



// --- FUN_00a13b00 @ 00a13b00 (60 bytes) ---

undefined4 FUN_00a13b00(char param_1,undefined4 *param_2)

{
  if (param_1 != '\0') {
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    *param_2 = 0;
    FUN_00a13310();
    return 1;
  }
  FUN_00a13870();
  FUN_00a13310();
  return 1;
}



// --- FUN_00a13b40 @ 00a13b40 (491 bytes) ---

uint FUN_00a13b40(void)

{
  FARPROC pFVar1;
  int iVar2;
  CHAR local_50 [12];
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  HMODULE local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00d1cd90;
  puStack_10 = &LAB_004dc66c;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffa4;
  local_8 = 0;
  builtin_memcpy(local_50,"nvapi.dll",10);
  local_44 = ~local_44;
  local_50[10] = '\0';
  local_50[0xb] = '\0';
  local_24 = 0x10;
  ExceptionList = &local_14;
  local_2c = LoadLibraryA(local_50);
  *(HMODULE *)(local_28 + 0x1c) = local_2c;
  if (local_2c != (HMODULE)0x0) {
    builtin_memcpy(local_50,"nvapi_QueryI",0xc);
    local_44 = 0x7265746e;
    local_40 = 0x65636166;
    local_3c = 0;
    local_20 = 0x18;
    pFVar1 = GetProcAddress(local_2c,local_50);
    *(FARPROC *)(local_28 + 0x24) = pFVar1;
    if (pFVar1 != (FARPROC)0x0) {
      iVar2 = (*pFVar1)(0x150e828);
      *(int *)(local_28 + 0x20) = iVar2;
      if (iVar2 != 0) {
        iVar2 = (**(code **)(local_28 + 0x24))(0xc7985ed5);
        *(int *)(local_28 + 0x28) = iVar2;
        if (iVar2 != 0) {
          iVar2 = (**(code **)(local_28 + 0x24))(0xb380f218);
          *(int *)(local_28 + 0x2c) = iVar2;
          if (iVar2 != 0) {
            iVar2 = (**(code **)(local_28 + 0x24))(0xaeaecd41);
            *(int *)(local_28 + 0x30) = iVar2;
            if (iVar2 != 0) {
              iVar2 = (**(code **)(local_28 + 0x20))();
              if (iVar2 == 0) {
                ExceptionList = local_14;
                return 1;
              }
            }
          }
        }
      }
    }
    local_2c = (HMODULE)FreeLibrary(*(HMODULE *)(local_28 + 0x1c));
    *(undefined4 *)(local_28 + 0x1c) = 0;
    *(undefined4 *)(local_28 + 0x20) = 0;
    *(undefined4 *)(local_28 + 0x28) = 0;
    *(undefined4 *)(local_28 + 0x2c) = 0;
    *(undefined4 *)(local_28 + 0x30) = 0;
  }
  ExceptionList = local_14;
  return (uint)local_2c & 0xffffff00;
}



// --- FUN_00a13d40 @ 00a13d40 (208 bytes) ---

undefined4 * __fastcall FUN_00a13d40(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1e966;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0xe] = 0;
  param_1[2] = 0;
  param_1[0xf] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  local_8 = 1;
  iVar1 = (**(code **)(*DAT_00d7214c + 0x28))
                    (DAT_00d7214c,*(undefined4 *)(DAT_00d6fcd8 + 1000),
                     *(undefined4 *)(DAT_00d6fcd8 + 0x3ec),*(undefined4 *)(DAT_00d6fcd8 + 0x3f4),1,1
                     ,0x5a534552);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0xd) = 1;
  }
  else {
    FUN_00a13b40();
  }
  FUN_00538140(FUN_00a13b00,param_1);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a13e10 @ 00a13e10 (152 bytes) ---

void __fastcall FUN_00a13e10(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c1e986;
  local_10 = ExceptionList;
  piVar1 = *(int **)(param_1 + 4);
  local_8 = 1;
  ExceptionList = &local_10;
  iVar3 = param_1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    ExceptionList = &local_10;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(HMODULE *)(param_1 + 0x1c) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  local_8 = local_8 & 0xffffff00;
  FUN_00a14380();
  piVar1 = *(int **)(param_1 + 4);
  local_8 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))(iVar3);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a13eb0 @ 00a13eb0 (544 bytes) ---

undefined4 __fastcall
FUN_00a13eb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int *local_24;
  int local_20;
  undefined4 local_1c;
  int *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  iVar2 = DAT_00d6fcd8;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1e9a0;
  local_10 = ExceptionList;
  local_2c = DAT_00d6fcd8;
  ExceptionList = &local_10;
  local_14 = param_2;
  local_34 = FUN_00a13230();
  if (local_34 == 0x7fffffff) {
    ExceptionList = local_10;
    return 0;
  }
  piVar1 = *(int **)(iVar2 + 0xac);
  piVar5 = (int *)0x0;
  local_24 = (int *)0x0;
  local_1c = 0;
  local_8 = 0;
  iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,local_14,param_3,0x4c4c554e,0,0,0,&local_30,0);
  if (iVar2 < 0) {
    local_40 = 0;
    local_3c = 0;
    local_44 = 9;
    uVar4 = FUN_00575b10(local_14,param_3,local_2c,&local_44,0x100);
    FUN_0045c950(uVar4);
    piVar5 = local_24;
    if (local_24 == (int *)0x0) {
      ExceptionList = local_10;
      return 0;
    }
    local_1c = (**(code **)(*local_24 + 0x50))();
    *(undefined1 *)(local_20 + 0x41) = 0;
  }
  else {
    FUN_0055a100(local_30,&local_1c);
    *(undefined1 *)(local_20 + 0x41) = 1;
  }
  iVar2 = (**(code **)(*piVar1 + 0x5c))(piVar1,local_14,param_3,1,2,local_34,0,&local_18,0);
  if (-1 < iVar2) {
    iVar2 = *(int *)(param_4 + 0x28);
    piVar1 = *(int **)(iVar2 + 0x5c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *(int **)(iVar2 + 0x5c) = local_18;
    iVar3 = (**(code **)(*local_18 + 0x48))(local_18,0,&local_38);
    if (-1 < iVar3) {
      local_28 = 0;
      FUN_0055a270(local_38,&local_28);
      uVar4 = FUN_00575920(local_1c,local_2c,local_28);
      local_54 = 0;
      local_50 = 0;
      local_8._0_1_ = 1;
      FUN_0045c950(uVar4);
      FUN_0045c950(param_4);
      local_4c = local_14;
      local_48 = param_3;
      FUN_00a14750(&local_54);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00a140d0();
      local_8 = 0xffffffff;
      if (piVar5 != (int *)0x0) {
        LOCK();
        iVar2 = piVar5[1] + -1;
        piVar5[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar5 + 4))();
        }
      }
      ExceptionList = local_10;
      return uVar4;
    }
    *(undefined4 *)(iVar2 + 0x5c) = 0;
    (**(code **)(*local_18 + 8))(local_18);
  }
  local_8 = 0xffffffff;
  if (piVar5 != (int *)0x0) {
    LOCK();
    iVar2 = piVar5[1] + -1;
    piVar5[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00a140d0 @ 00a140d0 (111 bytes) ---

void __fastcall FUN_00a140d0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1e8f8;
  local_10 = ExceptionList;
  piVar1 = (int *)param_1[1];
  local_8 = 0;
  ExceptionList = &local_10;
  piVar3 = param_1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    ExceptionList = &local_10;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  param_1 = (int *)*param_1;
  local_8 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    LOCK();
    iVar2 = param_1[1] + -1;
    param_1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*param_1 + 4))(piVar3);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a14140 @ 00a14140 (64 bytes) ---

int FUN_00a14140(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 - param_1;
  if (param_1 != param_2) {
    do {
      param_2 = param_2 + -0x10;
      FUN_00464790(param_2);
    } while (param_2 != param_1);
  }
  return param_3 + (iVar1 >> 4) * -0x10;
}



// --- FUN_00a14180 @ 00a14180 (39 bytes) ---

void FUN_00a14180(int param_1,int param_2,undefined4 param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_00464790(param_3);
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00a141b0 @ 00a141b0 (90 bytes) ---

void FUN_00a141b0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_1 != param_2) {
    do {
      if (param_3 != (int *)0x0) {
        iVar1 = *param_1;
        *param_3 = iVar1;
        if (iVar1 != 0) {
          LOCK();
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          UNLOCK();
        }
        iVar1 = param_1[1];
        param_3[1] = iVar1;
        if (iVar1 != 0) {
          LOCK();
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          UNLOCK();
        }
        param_3[2] = param_1[2];
        param_3[3] = param_1[3];
      }
      param_1 = param_1 + 4;
      param_3 = param_3 + 4;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00a14210 @ 00a14210 (44 bytes) ---

void FUN_00a14210(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00a14140(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// --- FUN_00a14240 @ 00a14240 (90 bytes) ---

void FUN_00a14240(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    do {
      if (param_1 != (int *)0x0) {
        iVar1 = *param_3;
        *param_1 = iVar1;
        if (iVar1 != 0) {
          LOCK();
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          UNLOCK();
        }
        iVar1 = param_3[1];
        param_1[1] = iVar1;
        if (iVar1 != 0) {
          LOCK();
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          UNLOCK();
        }
        param_1[2] = param_3[2];
        param_1[3] = param_3[3];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 4;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_00a142a0 @ 00a142a0 (54 bytes) ---

int __thiscall FUN_00a142a0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00a14240(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x10 + param_2;
}



// --- FUN_00a142e0 @ 00a142e0 (36 bytes) ---

void FUN_00a142e0(int param_1,int param_2)

{
  if (param_1 != param_2) {
    do {
      FUN_00a140d0();
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00a14310 @ 00a14310 (101 bytes) ---

void FUN_00a14310(void)

{
  code *pcVar1;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1e918;
  pvStack_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = 0;
  ExceptionList = &pvStack_10;
  FUN_004096a0("vector<T> too long",0x12);
  local_8 = 0;
  FUN_004097a0(local_2c);
  local_54[0] = std::length_error::vftable;
  __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00a14380 @ 00a14380 (56 bytes) ---

void __fastcall FUN_00a14380(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    return;
  }
  iVar1 = *(int *)(param_1 + 8);
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_00a140d0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00a143c0 @ 00a143c0 (43 bytes) ---

void __thiscall FUN_00a143c0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00a141b0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00a143f0 @ 00a143f0 (5 bytes) ---

void __fastcall FUN_00a143f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    return;
  }
  iVar1 = *(int *)(param_1 + 8);
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_00a140d0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00a14400 @ 00a14400 (532 bytes) ---

void __thiscall FUN_00a14400(int param_1,undefined4 param_2,int param_3,uint param_4,int *param_5)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1e938;
  pvStack_10 = ExceptionList;
  local_2c = *param_5;
  local_14 = &stack0xffffffc8;
  ExceptionList = &pvStack_10;
  if (local_2c != 0) {
    LOCK();
    ExceptionList = &pvStack_10;
    *(int *)(local_2c + 4) = *(int *)(local_2c + 4) + 1;
    UNLOCK();
  }
  local_28 = param_5[1];
  if (local_28 != 0) {
    LOCK();
    *(int *)(local_28 + 4) = *(int *)(local_28 + 4) + 1;
    UNLOCK();
  }
  local_24 = param_5[2];
  local_20 = param_5[3];
  iVar2 = *(int *)(param_1 + 4);
  local_8 = 0;
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0xc) - iVar2 >> 4;
  }
  local_18 = param_1;
  puVar1 = &stack0xffffffc8;
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    puVar1 = &stack0xffffffc8;
    if (0xfffffffU - iVar5 < param_4) {
      iVar2 = FUN_00a14310();
      puVar1 = local_14;
    }
    local_14 = puVar1;
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    if (uVar6 < iVar5 + param_4) {
      if (0xfffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (uVar6 < iVar5 + param_4) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 4;
        }
        uVar6 = iVar2 + param_4;
      }
      iVar5 = FUN_0080f3e0(uVar6,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_00a141b0(*(undefined4 *)(param_1 + 4),param_3,iVar5,param_1,iVar5,local_1c);
      uVar3 = FUN_00a142a0(uVar3,param_4,&local_2c);
      local_1c = local_1c & 0xffffff00;
      FUN_00a141b0(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      local_8 = 0;
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
        FUN_00a142e0(iVar2,*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar6 * 0x10 + iVar5;
      *(uint *)(param_1 + 8) = (param_4 + iVar4) * 0x10 + iVar5;
      *(int *)(param_1 + 4) = iVar5;
      puVar1 = local_14;
    }
    else {
      local_1c = *(uint *)(param_1 + 8);
      if ((uint)((int)(local_1c - param_3) >> 4) < param_4) {
        FUN_00a143c0(param_3,local_1c,param_4 * 0x10 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00a142a0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 4),
                     &local_2c);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x10;
        local_8 = 0;
        FUN_00a14180(param_3,*(int *)(param_1 + 8) + param_4 * -0x10,&local_2c);
        puVar1 = local_14;
      }
      else {
        iVar2 = local_1c + param_4 * -0x10;
        uVar3 = FUN_00a143c0(iVar2,local_1c,local_1c);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00a14210(param_3,iVar2,local_1c);
        FUN_00a14180(param_3,param_4 * 0x10 + param_3,&local_2c);
        puVar1 = local_14;
      }
    }
  }
  local_14 = puVar1;
  local_8 = 0xffffffff;
  FUN_00a140d0();
  ExceptionList = pvStack_10;
  return;
}




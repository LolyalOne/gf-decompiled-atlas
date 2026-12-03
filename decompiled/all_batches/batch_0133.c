// === GrandFantasia.exe FULL DECOMPILE batch_0133.c (funcs 5281..5320 / 52225) ===

// --- FUN_00538790 @ 00538790 (521 bytes) ---

void __thiscall FUN_00538790(int param_1,undefined4 param_2,uint param_3,uint param_4,int *param_5)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar7;
  uint uVar8;
  uint local_24;
  int *local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_3;
  puStack_c = &LAB_00bf6328;
  pvStack_10 = ExceptionList;
  local_18 = (int *)*param_5;
  local_14 = &stack0xffffffcc;
  ExceptionList = &pvStack_10;
  if (local_18 != (int *)0x0) {
    LOCK();
    ExceptionList = &pvStack_10;
    local_18[1] = local_18[1] + 1;
    UNLOCK();
  }
  iVar4 = *(int *)(param_1 + 4);
  local_8 = 0;
  if (iVar4 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(int *)(param_1 + 0xc) - iVar4 >> 2;
  }
  puVar2 = &stack0xffffffcc;
  if (param_4 != 0) {
    if (iVar4 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 8) - iVar4 >> 2;
    }
    uVar7 = param_4;
    puVar2 = &stack0xffffffcc;
    if (0x3fffffffU - iVar3 < param_4) {
      FUN_00538270();
      iVar4 = extraout_ECX;
      uVar7 = extraout_EDX;
      puVar2 = local_14;
    }
    local_14 = puVar2;
    if (iVar4 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 8) - iVar4 >> 2;
    }
    if (uVar8 < iVar3 + uVar7) {
      if (0x3fffffff - (uVar8 >> 1) < uVar8) {
        param_5 = (int *)0x0;
      }
      else {
        param_5 = (int *)(uVar8 + (uVar8 >> 1));
      }
      if (iVar4 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 8) - iVar4 >> 2;
      }
      if (param_5 < iVar3 + uVar7) {
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(param_1 + 8) - iVar4 >> 2;
        }
        param_5 = (int *)(iVar4 + uVar7);
      }
      iVar3 = FUN_005364a0(param_5,0);
      local_24 = local_24 & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar5 = FUN_008fb150(*(undefined4 *)(param_1 + 4),param_3,iVar3,param_1,param_4,local_24);
      uVar5 = FUN_008fb210(uVar5,param_4,&local_18);
      param_3 = param_3 & 0xffffff00;
      FUN_008fb150(uVar1,*(undefined4 *)(param_1 + 8),uVar5,param_1,param_4,param_3);
      iVar4 = *(int *)(param_1 + 4);
      local_8 = 0;
      if (iVar4 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(param_1 + 8) - iVar4 >> 2;
      }
      if (iVar4 != 0) {
        FUN_008fb1d0(iVar4,*(undefined4 *)(param_1 + 8),param_1,param_4);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(int *)(param_1 + 0xc) = iVar3 + (int)param_5 * 4;
      *(uint *)(param_1 + 8) = iVar3 + (param_4 + iVar6) * 4;
      *(int *)(param_1 + 4) = iVar3;
      puVar2 = local_14;
    }
    else {
      iVar4 = *(int *)(param_1 + 8);
      if ((uint)((int)(iVar4 - param_3) >> 2) < uVar7) {
        FUN_00538760(param_3,iVar4,uVar7 * 4 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_008fb210(*(int *)(param_1 + 8),param_4 - ((int)(*(int *)(param_1 + 8) - param_3) >> 2),
                     &local_18);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar7 * 4;
        local_8 = 0;
        FUN_008fb070(param_3,*(int *)(param_1 + 8) + uVar7 * -4,&local_18);
        puVar2 = local_14;
      }
      else {
        iVar3 = iVar4 + uVar7 * -4;
        uVar5 = FUN_00538760(iVar3,iVar4,iVar4);
        *(undefined4 *)(param_1 + 8) = uVar5;
        FUN_005380f0(param_3,iVar3,iVar4);
        FUN_008fb070(param_3,uVar7 * 4 + param_3,&local_18);
        puVar2 = local_14;
      }
    }
  }
  local_14 = puVar2;
  local_8 = 0xffffffff;
  if (local_18 != (int *)0x0) {
    LOCK();
    iVar4 = local_18[1] + -1;
    local_18[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*local_18 + 4))();
    }
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@00538933 @ 00538933 (22 bytes) ---

void Catch_All_00538933(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x24);
  FUN_008fb250(uVar1,*(undefined4 *)(unaff_EBP + -0x18));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@005389be @ 005389be (151 bytes) ---

void Catch_All_005389be(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_EDX;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  iVar2 = *(int *)(unaff_EBP + 0x10) * 4;
  FUN_008fb250(iVar2 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x1c) + 8) + iVar2);
  __CxxThrowException_8(0,0);
  iVar2 = unaff_EBX + extraout_EDX * -4;
  *(int *)(unaff_EBP + 0x14) = extraout_EDX * 4;
  *(int *)(unaff_EBP + 0x10) = iVar2;
  uVar3 = FUN_00538760(iVar2,unaff_EBX,unaff_EBX);
  *(undefined4 *)(unaff_ESI + 8) = uVar3;
  FUN_005380f0();
  FUN_008fb070();
  piVar1 = *(int **)(unaff_EBP + -0x14);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00538a60 @ 00538a60 (174 bytes) ---

void __thiscall FUN_00538a60(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  bVar5 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar2;
      bVar5 = *param_3 < (uint)puVar4[3];
      local_8 = CONCAT31(local_8._1_3_,bVar5);
      if (bVar5) {
        puVar2 = (undefined4 *)*puVar4;
      }
      else {
        puVar2 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  local_10 = param_1;
  local_c = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00538ab8;
    }
    FUN_00a98aa0();
  }
  uVar6 = local_8;
  if (*param_3 <= (uint)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00538ab8:
  piVar3 = (int *)FUN_005382e0(&local_10,uVar6,puVar4,param_3);
  iVar1 = piVar3[1];
  *param_2 = *piVar3;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00538b10 @ 00538b10 (198 bytes) ---

void __thiscall
FUN_00538b10(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_00538210(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_00b36cd0();
    FUN_00538490(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00538be0 @ 00538be0 (245 bytes) ---

uint __thiscall FUN_00538be0(int param_1,uint param_2,int *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1e428;
  local_10 = ExceptionList;
  uVar2 = *(uint *)(param_1 + 4);
  iVar5 = 0;
  local_8 = 0;
  if (uVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (int)(*(int *)(param_1 + 8) - uVar2) >> 2;
  }
  if (uVar4 < param_2) {
    if (uVar2 != 0) {
      iVar5 = (int)(*(int *)(param_1 + 8) - uVar2) >> 2;
    }
    uVar4 = *(uint *)(param_1 + 8);
    ExceptionList = &local_10;
    if (uVar4 < uVar2) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    uVar4 = FUN_00538790(param_1,uVar4,param_2 - iVar5,&param_3);
  }
  else {
    ExceptionList = &local_10;
    if (uVar2 != 0) {
      uVar3 = *(uint *)(param_1 + 8);
      uVar4 = (int)(uVar3 - uVar2) >> 2;
      ExceptionList = &local_10;
      if (param_2 < uVar4) {
        ExceptionList = &local_10;
        if (uVar3 < uVar2) {
          ExceptionList = &local_10;
          FUN_004dd294();
        }
        uVar2 = *(uint *)(param_1 + 4);
        if (*(uint *)(param_1 + 8) < uVar2) {
          FUN_004dd294();
        }
        uVar4 = uVar2 + param_2 * 4;
        local_14 = uVar2;
        if ((*(uint *)(param_1 + 8) < uVar4) || (uVar4 < *(uint *)(param_1 + 4))) {
          FUN_004dd294();
        }
        uVar4 = FUN_00a129d0(local_18,param_1,uVar4,param_1,uVar3);
      }
    }
  }
  local_8 = 0xffffffff;
  if (param_3 != (int *)0x0) {
    puVar1 = (uint *)(param_3 + 1);
    LOCK();
    uVar2 = *puVar1;
    uVar4 = *puVar1;
    *puVar1 = uVar2 - 1;
    UNLOCK();
    if (uVar2 - 1 == 0) {
      uVar4 = (**(code **)(*param_3 + 4))();
    }
  }
  ExceptionList = local_10;
  return uVar4;
}



// --- FUN_00538ce0 @ 00538ce0 (429 bytes) ---

undefined4 * __thiscall
FUN_00538ce0(int param_1,undefined4 *param_2,int param_3,int param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  uint *puVar5;
  bool bVar6;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar1 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_005382e0(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar2 = param_4;
  if (param_4 == local_8) {
    puVar5 = param_5;
    if (*param_5 < *(uint *)(param_4 + 0xc)) {
      FUN_005382e0(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar1 == 0) || (iVar1 != param_1)) {
      FUN_004dd294();
    }
    puVar5 = param_5;
    if (iVar2 == local_8) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
      if (*(uint *)(iVar1 + 0xc) < *param_5) {
        FUN_005382e0(param_2,0,iVar1,param_5);
        return param_2;
      }
    }
    else {
      bVar6 = *(uint *)(iVar2 + 0xc) < *param_5;
      if (*param_5 < *(uint *)(iVar2 + 0xc)) {
        local_c = param_3;
        local_8 = iVar2;
        FUN_00a98aa0();
        if (*(uint *)(local_8 + 0xc) < *puVar5) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x15) != '\0') {
            FUN_005382e0(param_2,0,local_8,puVar5);
            return param_2;
          }
          FUN_005382e0(param_2,1,iVar2,puVar5);
          return param_2;
        }
        bVar6 = *(uint *)(iVar2 + 0xc) < *puVar5;
      }
      if (bVar6) {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar2;
        param_3 = param_1;
        FUN_00b36cd0();
        cVar3 = FUN_00893b70(&param_3);
        if ((cVar3 != '\0') || (*puVar5 < *(uint *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar2 + 8) + 0x15) != '\0') {
            FUN_005382e0(param_2,0,iVar2,puVar5);
            return param_2;
          }
          FUN_005382e0(param_2,1,local_8,puVar5);
          return param_2;
        }
      }
    }
  }
  puVar4 = (undefined4 *)FUN_00538a60(local_10,puVar5);
  *param_2 = *puVar4;
  param_2[1] = puVar4[1];
  return param_2;
}



// --- FUN_00538e90 @ 00538e90 (206 bytes) ---

undefined4 * __thiscall FUN_00538e90(int param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined1 local_20 [8];
  int *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf6348;
  local_10 = ExceptionList;
  puVar6 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar6[1] + 0x15) == '\0') {
    puVar3 = (undefined4 *)puVar6[1];
    do {
      if ((uint)puVar3[3] < *param_2) {
        puVar4 = (undefined4 *)puVar3[2];
      }
      else {
        puVar4 = (undefined4 *)*puVar3;
        puVar6 = puVar3;
      }
      puVar3 = puVar4;
    } while (*(char *)((int)puVar4 + 0x15) == '\0');
  }
  if ((puVar6 == *(undefined4 **)(param_1 + 4)) ||
     (ExceptionList = &local_10, *param_2 < (uint)puVar6[3])) {
    piVar1 = (int *)*param_2;
    ExceptionList = &local_10;
    if (piVar1 != (int *)0x0) {
      LOCK();
      ExceptionList = &local_10;
      piVar1[1] = piVar1[1] + 1;
      UNLOCK();
    }
    local_14 = 0;
    local_8 = 0;
    local_18 = piVar1;
    piVar5 = (int *)FUN_00538ce0(local_20,param_1,puVar6,&local_18);
    param_1 = *piVar5;
    puVar6 = (undefined4 *)piVar5[1];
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
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (puVar6 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  ExceptionList = local_10;
  return puVar6 + 4;
}



// --- FUN_00538f60 @ 00538f60 (38 bytes) ---

void __fastcall FUN_00538f60(int param_1)

{
  undefined1 local_c [8];
  
  FUN_00538b10(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00538fa0 @ 00538fa0 (8 bytes) ---

undefined4 FUN_00538fa0(void)

{
  return 0x80004001;
}



// --- FUN_00538fc0 @ 00538fc0 (197 bytes) ---

char * FUN_00538fc0(int *param_1)

{
  undefined1 local_134 [204];
  uint local_68;
  uint local_2c;
  int local_24;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x1c))(param_1,local_134);
    if (local_68 < 0xffff0201) {
      if (local_68 == 0xffff0200) {
        if ((0x15 < local_24) && (((byte)local_2c & 0x1f) == 0x1f)) {
          return "ps_2_a";
        }
        if ((0x1f < local_24) && ((local_2c & 0x10) != 0)) {
          return "ps_2_b";
        }
        return "ps_2_0";
      }
      switch(local_68) {
      case 0xffff0101:
        return "ps_1_1";
      case 0xffff0102:
        return "ps_1_2";
      case 0xffff0103:
        return "ps_1_3";
      case 0xffff0104:
        return "ps_1_4";
      }
    }
    else if (local_68 == 0xffff0300) {
      return "ps_3_0";
    }
  }
  return (char *)0x0;
}



// --- FUN_005390a0 @ 005390a0 (132 bytes) ---

int * FUN_005390a0(int *param_1)

{
  undefined1 local_134 [196];
  int local_70;
  byte local_3c;
  int local_38;
  int local_34;
  
  if (param_1 == (int *)0x0) {
    return param_1;
  }
  (**(code **)(*param_1 + 0x1c))(param_1,local_134);
  if (local_70 == -0x1feff) {
    return (int *)"vs_1_1";
  }
  if (local_70 != -0x1fe00) {
    return (int *)((local_70 != -0x1fd00) - 1 & 0xc4fb28);
  }
  if (((0xc < local_34) && (local_38 == 0x18)) && ((local_3c & 4) != 0)) {
    return (int *)"vs_2_a";
  }
  return (int *)"vs_2_0";
}



// --- FUN_00539130 @ 00539130 (176 bytes) ---

undefined4 FUN_00539130(byte *param_1,uint param_2,undefined4 *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  if ((param_3 == (undefined4 *)0x0) || (param_1 == (byte *)0x0)) {
    return 0x8876086c;
  }
  iVar6 = 0;
  uVar5 = 0;
  do {
    pbVar2 = *(byte **)((int)&PTR_DAT_00c67ca8 + uVar5);
    pbVar4 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar7 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_00539180:
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_00539185;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar7 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_00539180;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00539185:
    if ((iVar3 == 0) && ((*(uint *)((int)&DAT_00c67cb0 + uVar5) & param_2) == param_2)) {
      *param_3 = (&PTR_DAT_00c67ca8)[iVar6 * 3];
      param_3[1] = (&DAT_00c67cac)[iVar6 * 3];
      param_3[2] = (&DAT_00c67cb0)[iVar6 * 3];
      return 0;
    }
    uVar5 = uVar5 + 0xc;
    iVar6 = iVar6 + 1;
    if (0x5f < uVar5) {
      return 0x80040005;
    }
  } while( true );
}



// --- FUN_005391e0 @ 005391e0 (116 bytes) ---

undefined4 FUN_005391e0(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_3 == (undefined4 *)0x0) {
    return 0x8876086c;
  }
  iVar2 = 0;
  uVar1 = 0;
  while ((*(int *)((int)&DAT_00c67cac + uVar1) != param_1 ||
         ((*(uint *)((int)&DAT_00c67cb0 + uVar1) & param_2) != param_2))) {
    uVar1 = uVar1 + 0xc;
    iVar2 = iVar2 + 1;
    if (0x5f < uVar1) {
      return 0x80040005;
    }
  }
  *param_3 = (&PTR_DAT_00c67ca8)[iVar2 * 3];
  param_3[1] = (&DAT_00c67cac)[iVar2 * 3];
  param_3[2] = (&DAT_00c67cb0)[iVar2 * 3];
  return 0;
}



// --- FUN_00539260 @ 00539260 (1 bytes) ---

void FUN_00539260(void)

{
  return;
}



// --- FUN_00539270 @ 00539270 (8 bytes) ---

undefined4 FUN_00539270(void)

{
  return 0x80004001;
}



// --- FUN_00539280 @ 00539280 (8 bytes) ---

undefined4 FUN_00539280(void)

{
  return 0x80004001;
}



// --- FUN_00539290 @ 00539290 (92 bytes) ---

FARPROC FUN_00539290(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  uint uVar2;
  char local_44 [64];
  
  uVar2 = 0x32;
  do {
    _sprintf_s(local_44,0x40,"D3DCompiler_%d.dll",uVar2);
    hModule = LoadLibraryA(local_44);
    if (hModule != (HMODULE)0x0) {
      pFVar1 = GetProcAddress(hModule,"D3DCompile");
      if (pFVar1 != (FARPROC)0x0) {
        return pFVar1;
      }
      FreeLibrary(hModule);
    }
    uVar2 = uVar2 - 1;
  } while (0x27 < uVar2);
  return (FARPROC)0x0;
}



// --- FUN_005392f0 @ 005392f0 (8 bytes) ---

undefined4 FUN_005392f0(void)

{
  return 0x80004001;
}



// --- FUN_00539300 @ 00539300 (86 bytes) ---

int FUN_00539300(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return param_1;
  }
  iVar3 = param_1 + 4;
  uVar2 = *(uint *)(param_1 + 4);
  while (uVar2 != 0xffff) {
    if ((uVar2 & 0xffff) == 0xfffe) {
      iVar3 = iVar3 + (uVar2 >> 0x10 & 0x7fff) * 4;
    }
    puVar1 = (uint *)(iVar3 + 4);
    iVar3 = iVar3 + 4;
    uVar2 = *puVar1;
  }
  return ((iVar3 - param_1) + 4 >> 2) * 4;
}



// --- FUN_00539360 @ 00539360 (211 bytes) ---

undefined4 FUN_00539360(uint *param_1,uint param_2,undefined4 *param_3,int *param_4)

{
  uint uVar1;
  uint *puVar2;
  
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if (param_1 == (uint *)0x0) {
    return 0x8876086c;
  }
  uVar1 = *param_1 & 0xffff0000;
  if ((((uVar1 != 0x46580000) && (uVar1 != 0x54580000)) && (uVar1 != 0x7ffe0000)) &&
     (((uVar1 != 0x7fff0000 && (uVar1 != 0xfffe0000)) && (uVar1 != 0xffff0000)))) {
    return 0x88760b59;
  }
  uVar1 = param_1[1];
  do {
    if (uVar1 == 0xffff) {
      return 0x88760b59;
    }
    puVar2 = param_1 + 1;
    if ((uVar1 & 0xffff) == 0xfffe) {
      uVar1 = uVar1 >> 0x10 & 0x7fff;
      if (param_1[2] == param_2) {
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = param_1 + 3;
        }
        if (param_4 != (int *)0x0) {
          *param_4 = uVar1 * 4 + -4;
        }
        return 0;
      }
      puVar2 = puVar2 + uVar1;
    }
    uVar1 = puVar2[1];
    param_1 = puVar2;
  } while( true );
}



// --- FUN_00539440 @ 00539440 (241 bytes) ---

void FUN_00539440(float *param_1,float *param_2,float *param_3,float *param_4)

{
  *param_1 = (param_3[1] * param_4[2] - param_3[2] * param_4[1]) * param_2[3] +
             ((param_4[3] * param_3[2] - param_3[3] * param_4[2]) * param_2[1] -
             (param_4[3] * param_3[1] - param_3[3] * param_4[1]) * param_2[2]);
  param_1[1] = -((*param_3 * param_4[2] - *param_4 * param_3[2]) * param_2[3] +
                ((param_4[3] * param_3[2] - param_3[3] * param_4[2]) * *param_2 -
                (param_4[3] * *param_3 - param_3[3] * *param_4) * param_2[2]));
  param_1[2] = (*param_3 * param_4[1] - *param_4 * param_3[1]) * param_2[3] +
               ((param_4[3] * param_3[1] - param_3[3] * param_4[1]) * *param_2 -
               (param_4[3] * *param_3 - param_3[3] * *param_4) * param_2[1]);
  param_1[3] = -((*param_3 * param_4[1] - *param_4 * param_3[1]) * param_2[2] +
                ((param_3[1] * param_4[2] - param_3[2] * param_4[1]) * *param_2 -
                (*param_3 * param_4[2] - *param_4 * param_3[2]) * param_2[1]));
  return;
}



// --- FUN_00539540 @ 00539540 (142 bytes) ---

void FUN_00539540(float *param_1,float *param_2,float *param_3)

{
  *param_1 = *param_2 * *param_3 +
             param_3[8] * param_2[2] + param_3[4] * param_2[1] + param_3[0xc] * param_2[3];
  param_1[1] = param_3[9] * param_2[2] +
               param_3[1] * *param_2 + param_3[5] * param_2[1] + param_3[0xd] * param_2[3];
  param_1[2] = param_3[10] * param_2[2] +
               param_3[2] * *param_2 + param_3[6] * param_2[1] + param_3[0xe] * param_2[3];
  param_1[3] = param_3[0xb] * param_2[2] +
               param_3[3] * *param_2 + param_3[7] * param_2[1] + param_3[0xf] * param_2[3];
  return;
}



// --- FUN_005395d0 @ 005395d0 (142 bytes) ---

void FUN_005395d0(float *param_1,float *param_2,float *param_3)

{
  *param_1 = *param_2 * *param_3 +
             param_3[8] * param_2[2] + param_3[4] * param_2[1] + param_3[0xc] * param_2[3];
  param_1[1] = param_3[9] * param_2[2] +
               param_3[1] * *param_2 + param_3[5] * param_2[1] + param_3[0xd] * param_2[3];
  param_1[2] = param_3[10] * param_2[2] +
               param_3[2] * *param_2 + param_3[6] * param_2[1] + param_3[0xe] * param_2[3];
  param_1[3] = param_3[0xb] * param_2[2] +
               param_3[3] * *param_2 + param_3[7] * param_2[1] + param_3[0xf] * param_2[3];
  return;
}



// --- FUN_00539660 @ 00539660 (10 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00539660(void)

{
                    /* WARNING: Could not recover jumptable at 0x00539664. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_00d7202c)();
  return;
}



// --- FUN_00539810 @ 00539810 (10 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00539810(void)

{
                    /* WARNING: Could not recover jumptable at 0x00539814. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_00d72030)();
  return;
}



// --- FUN_00539930 @ 00539930 (10 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00539930(void)

{
                    /* WARNING: Could not recover jumptable at 0x00539934. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_00d72034)();
  return;
}



// --- FUN_00539940 @ 00539940 (229 bytes) ---

void FUN_00539940(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == param_2) {
    uVar1 = param_1[1];
    param_1[1] = param_1[4];
    uVar2 = param_1[2];
    param_1[2] = param_1[8];
    uVar3 = param_1[3];
    param_1[3] = param_1[0xc];
    param_1[4] = param_1[1];
    param_1[1] = uVar1;
    uVar1 = param_1[6];
    param_1[6] = param_1[9];
    uVar4 = param_1[7];
    param_1[7] = param_1[0xd];
    param_1[8] = param_1[2];
    param_1[2] = uVar2;
    param_1[9] = param_1[6];
    param_1[6] = uVar1;
    uVar1 = param_1[0xb];
    param_1[0xb] = param_1[0xe];
    param_1[0xc] = param_1[3];
    param_1[3] = uVar3;
    param_1[0xd] = param_1[7];
    param_1[7] = uVar4;
    param_1[0xe] = param_1[0xb];
    param_1[0xb] = uVar1;
    return;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[4];
  param_1[2] = param_2[8];
  param_1[3] = param_2[0xc];
  param_1[4] = param_2[1];
  param_1[5] = param_2[5];
  param_1[6] = param_2[9];
  param_1[7] = param_2[0xd];
  param_1[8] = param_2[2];
  param_1[9] = param_2[6];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xe];
  param_1[0xc] = param_2[3];
  param_1[0xd] = param_2[7];
  param_1[0xe] = param_2[0xb];
  param_1[0xf] = param_2[0xf];
  return;
}



// --- FUN_00539ad0 @ 00539ad0 (150 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00539ad0(float *param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7)

{
  float fVar1;
  
  fVar1 = _DAT_00c46894;
  *param_1 = _DAT_00c46894 / (param_3 - param_2);
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = fVar1 / (param_5 - param_4);
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[10] = 1.0 / (param_7 - param_6);
  param_1[0xb] = 0.0;
  param_1[0xc] = (param_2 + param_3) / (param_2 - param_3);
  param_1[0xd] = (param_4 + param_5) / (param_4 - param_5);
  param_1[0xe] = param_6 / (param_6 - param_7);
  param_1[0xf] = 1.0;
  return;
}



// --- FUN_00539b70 @ 00539b70 (95 bytes) ---

void FUN_00539b70(float *param_1,float *param_2,float *param_3)

{
  *param_1 = *param_2 * *param_3 + param_3[4] * param_2[1] + param_3[8] * param_2[2] + param_3[0xc];
  param_1[1] = param_3[1] * *param_2 + param_3[5] * param_2[1] + param_3[9] * param_2[2] +
               param_3[0xd];
  param_1[2] = param_3[2] * *param_2 + param_3[6] * param_2[1] + param_3[10] * param_2[2] +
               param_3[0xe];
  return;
}



// --- FUN_00539bd0 @ 00539bd0 (17 bytes) ---

undefined4 FUN_00539bd0(int param_1)

{
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return *(undefined4 *)(param_1 + 4);
}



// --- FUN_00539bf0 @ 00539bf0 (13 bytes) ---

undefined4 FUN_00539bf0(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// --- FUN_00539c00 @ 00539c00 (13 bytes) ---

undefined4 FUN_00539c00(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// --- FUN_00539c10 @ 00539c10 (75 bytes) ---

undefined4 * __thiscall FUN_00539c10(undefined4 *param_1,uint param_2)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_00c67d50;
  param_1[1] = 0;
  param_1[3] = 0;
  iVar1 = FUN_004013f0(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)param_2 * 4));
  param_1[2] = iVar1;
  if (iVar1 != 0) {
    param_1[3] = param_2;
  }
  return param_1;
}



// --- FUN_00539c80 @ 00539c80 (3 bytes) ---

undefined4 __fastcall FUN_00539c80(undefined4 param_1)

{
  return param_1;
}



// --- FUN_00539c90 @ 00539c90 (1 bytes) ---

void FUN_00539c90(void)

{
  return;
}



// --- FUN_00539ca0 @ 00539ca0 (72 bytes) ---

void __thiscall
FUN_00539ca0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            uint param_5)

{
  if (4 < param_5) {
    param_5 = 4;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[3] = param_5;
  param_1[2] = param_4;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0xffffffff;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0xffffffff;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return;
}



// --- FUN_00539cf0 @ 00539cf0 (40 bytes) ---

undefined4 __thiscall FUN_00539cf0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0x80040005;
  }
  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  return 0;
}



// --- FUN_00539d20 @ 00539d20 (75 bytes) ---

int * __thiscall FUN_00539d20(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004013f0(-(uint)((int)((ulonglong)param_3 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)param_3 * 4));
  *param_1 = iVar1;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = param_2;
  uVar2 = FUN_004013f0(param_2);
  *(undefined4 *)(*param_1 + param_1[1] * 4) = uVar2;
  param_1[1] = param_1[1] + 1;
  return param_1;
}



// --- FUN_00539d70 @ 00539d70 (49 bytes) ---

void __fastcall FUN_00539d70(int *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1[1] != 0) {
    do {
      FUN_00401430(*(undefined4 *)(*param_1 + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[1]);
  }
  FUN_00401430(*param_1);
  return;
}




// === GrandFantasia.exe FULL DECOMPILE batch_0456.c (funcs 18201..18240 / 52225) ===

// --- FUN_008cdbd0 @ 008cdbd0 (423 bytes) ---

int * __thiscall FUN_008cdbd0(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  int local_c;
  
  iVar4 = (param_3 * 5 + 0x5dc) * 2;
  if (*(int *)(param_2 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CSlot::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(iVar4);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\SpellStorageWnd.cpp",iVar4);
    }
  }
  iVar4 = (param_3 * 5 + 0x41a) * 2;
  piVar3 = param_1 + 5;
  local_c = 3;
  do {
    if (*(int *)(param_2 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CPicture::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(iVar4 + 4000);
      iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      piVar3[-4] = iVar2;
      if (iVar2 == 0) {
        FUN_009bfc70("..\\SpellStorageWnd.cpp",iVar4 + 4000);
      }
      if (*(int *)(param_2 + 4) != 0) {
        uVar8 = 0;
        pTVar7 = &CText::RTTI_Type_Descriptor;
        pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar5 = 0;
        uVar1 = FUN_009c0700(iVar4);
        iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
        *piVar3 = iVar2;
        if (iVar2 == 0) {
          FUN_009bfc70("..\\SpellStorageWnd.cpp",iVar4);
        }
      }
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  iVar4 = (param_3 * 5 + 1000) * 2;
  if (*(int *)(param_2 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(iVar4);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    param_1[4] = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\SpellStorageWnd.cpp",iVar4);
    }
  }
  iVar4 = (param_3 * 5 + 0x47e) * 2;
  if (*(int *)(param_2 + 4) == 0) {
    param_1[9] = 0;
    return param_1;
  }
  uVar8 = 0;
  pTVar7 = &CText::RTTI_Type_Descriptor;
  pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar5 = 0;
  uVar1 = FUN_009c0700(iVar4);
  iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
  param_1[8] = iVar2;
  if (iVar2 == 0) {
    FUN_009bfc70("..\\SpellStorageWnd.cpp",iVar4);
  }
  param_1[9] = 0;
  return param_1;
}



// --- FUN_008cdd80 @ 008cdd80 (94 bytes) ---

uint __thiscall FUN_008cdd80(int *param_1,int param_2)

{
  uint in_EAX;
  int *piVar1;
  int iVar2;
  
  if (param_1[9] == 0) {
    return in_EAX & 0xffffff00;
  }
  piVar1 = (int *)param_1[4];
  if ((param_2 != *(int *)(piVar1[2] + 4)) &&
     (piVar1 = (int *)*param_1, param_2 != *(int *)(piVar1[2] + 4))) {
    iVar2 = 0;
    piVar1 = param_1 + 5;
    while ((*(int *)(*(int *)(piVar1[-4] + 8) + 4) != param_2 &&
           (*(int *)(*(int *)(*piVar1 + 8) + 4) != param_2))) {
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
      if (2 < iVar2) {
        return (uint)piVar1 & 0xffffff00;
      }
    }
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}



// --- FUN_008cdde0 @ 008cdde0 (46 bytes) ---

undefined4 * __thiscall FUN_008cdde0(undefined4 *param_1,byte param_2)

{
  DAT_00d7760c = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008cde20 @ 008cde20 (55 bytes) ---

undefined4 * __thiscall FUN_008cde20(undefined4 *param_1,byte param_2)

{
  *param_1 = CSpellReturnWnd::CReturnCheckDlg::vftable;
  if (DAT_00d77604 != 0) {
    *(undefined4 *)(DAT_00d77604 + 0xc4) = 0;
  }
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008cde60 @ 008cde60 (55 bytes) ---

undefined4 * __thiscall FUN_008cde60(undefined4 *param_1,byte param_2)

{
  *param_1 = CSpellStorageWnd::CStorageCheckDlg::vftable;
  if (DAT_00d77608 != 0) {
    *(undefined4 *)(DAT_00d77608 + 0xe8) = 0;
  }
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008cdea0 @ 008cdea0 (110 bytes) ---

void __thiscall FUN_008cdea0(int param_1,int *param_2,ushort *param_3)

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
  if (*(char *)((int)local_8[1] + 0x21) == '\0') {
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
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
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



// --- FUN_008cdf10 @ 008cdf10 (30 bytes) ---

undefined4 __thiscall FUN_008cdf10(undefined4 param_1,byte param_2)

{
  FUN_008cb770();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008cdf40 @ 008cdf40 (46 bytes) ---

void FUN_008cdf40(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_008cdf80 @ 008cdf80 (196 bytes) ---

bool FUN_008cdf80(undefined4 param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x30))(param_1);
  if (iVar3 == 0) {
    return false;
  }
  iVar4 = 3;
  piVar5 = (int *)(iVar3 + 0xc4);
  do {
    if (*piVar5 != 0) {
      iVar4 = FUN_00604210();
      uVar6 = CONCAT44(iVar3 + 0xb8,*(uint *)(iVar4 + 0xc0));
      if (0x7f < *(uint *)(iVar4 + 0xc0)) {
        uVar6 = FUN_006a32c0();
      }
      if ((*(uint *)((int)((ulonglong)uVar6 >> 0x20) + ((uint)uVar6 >> 5) * 4) &
          1 << ((byte)uVar6 & 0x1f)) == 0) {
        return false;
      }
      break;
    }
    iVar4 = iVar4 + -1;
    piVar5 = piVar5 + -1;
  } while (-1 < iVar4);
  iVar4 = *(int *)(iVar3 + 0x13c);
  if (iVar4 != 0) {
    FUN_00604210(iVar4);
    cVar2 = FUN_0067f0c0(iVar4);
    if (cVar2 == '\0') {
      return false;
    }
  }
  bVar1 = *(byte *)(iVar3 + 0xa8);
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x1c) < (int)(uint)bVar1) {
    return false;
  }
  FUN_00604210(param_1);
  cVar2 = FUN_0067f0c0(param_1);
  return cVar2 == '\0';
}



// --- FUN_008ce050 @ 008ce050 (762 bytes) ---

void __thiscall FUN_008ce050(undefined4 *param_1,undefined4 *param_2,char param_3)

{
  short sVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 ****ppppuVar7;
  char *pcVar8;
  bool bVar9;
  undefined8 uVar10;
  byte bStack0000000b;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 local_2c [4];
  undefined4 ***local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  if (param_2 == (undefined4 *)0x0) {
    ExceptionList = &local_10;
    FUN_006d1940(*param_1);
    (**(code **)(*(int *)param_1[4] + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    (**(code **)(*(int *)param_1[8] + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    puVar3 = param_1 + 5;
    iVar4 = 3;
    do {
      (**(code **)(*(int *)*puVar3 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  FUN_006d4440(*param_1,*param_2);
  uVar12 = 0;
  if (param_3 == '\0') {
    bVar9 = false;
  }
  else {
    cVar2 = FUN_008cdf80(*param_2);
    bVar9 = cVar2 == '\0';
  }
  FUN_009c2280(bVar9,uVar12);
  if ((uint)param_2[0x23] < 0x10) {
    puVar3 = param_2 + 0x1e;
  }
  else {
    puVar3 = (undefined4 *)param_2[0x1e];
  }
  (**(code **)(*(int *)param_1[4] + 0x48))(puVar3,0xffffff,1);
  bStack0000000b = *(byte *)(param_2 + 0x2a);
  (**(code **)(*DAT_00d7c4e4 + 100))(0x1cc);
  iVar4 = FUN_004dcc30();
  uVar5 = iVar4 * (uint)bStack0000000b;
  iVar4 = (int)uVar5 >> 0x1f;
  param_1[10] = uVar5;
  param_1[0xb] = iVar4;
  if ((-1 < (int)uVar5 || iVar4 < 0) && ((iVar4 < 0 || (uVar5 < 10000)))) {
    param_1[10] = 10000;
    param_1[0xb] = 0;
  }
  iVar4 = *(int *)param_1[5];
  uVar11 = 1;
  uVar12 = DAT_00d44290;
  uVar10 = __alldiv(param_1[10],param_1[0xb],10000,0);
  uVar12 = FUN_004fea80(&DAT_00c9e334,uVar10,uVar12,uVar11);
  (**(code **)(iVar4 + 0x48))(uVar12);
  iVar4 = *(int *)param_1[6];
  uVar11 = 1;
  uVar12 = DAT_00d44290;
  uVar10 = __allrem(param_1[10],param_1[0xb],10000,0);
  uVar10 = __alldiv(uVar10,100,0);
  uVar12 = FUN_004fea80(&DAT_00c9e334,uVar10,uVar12,uVar11);
  (**(code **)(iVar4 + 0x48))(uVar12);
  iVar4 = *(int *)param_1[7];
  uVar11 = 1;
  uVar12 = DAT_00d44290;
  uVar10 = __allrem(param_1[10],param_1[0xb],100,0);
  uVar12 = FUN_004fea80(&DAT_00c9e334,uVar10,uVar12,uVar11);
  (**(code **)(iVar4 + 0x48))(uVar12);
  param_1[9] = *param_2;
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x31a3);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    pcVar8 = (char *)(iVar4 + 4);
  }
  else {
    pcVar8 = *(char **)(iVar4 + 4);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 ***)((uint)local_28[0] & 0xffffff00);
  pcVar6 = pcVar8;
  do {
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0(pcVar8,(int)pcVar6 - (int)(pcVar8 + 1));
  local_8 = 0;
  FUN_004ff500(local_2c,&DAT_00c89c54,*(undefined1 *)(param_2 + 0x2a));
  bStack0000000b = *(byte *)(param_2 + 0x2a);
  iVar4 = FUN_00604210();
  if (((int)(uint)bStack0000000b <= *(int *)(iVar4 + 0x1c)) &&
     (sVar1 = *(short *)(param_2 + 0x32), iVar4 = FUN_00604210(),
     (int)sVar1 <= *(int *)(iVar4 + 0xe0))) {
    sVar1 = *(short *)((int)param_2 + 0xca);
    iVar4 = FUN_00604210();
    uVar12 = 0xffffff;
    if ((int)sVar1 <= *(int *)(iVar4 + 0xe4)) goto LAB_008ce299;
  }
  uVar12 = 0xff;
LAB_008ce299:
  ppppuVar7 = (undefined4 ****)local_28[0];
  if (local_14 < 0x10) {
    ppppuVar7 = local_28;
  }
  (**(code **)(*(int *)param_1[8] + 0x48))(ppppuVar7,uVar12,1);
  if (local_14 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28[0]);
}



// --- FUN_008ce360 @ 008ce360 (39 bytes) ---

void FUN_008ce360(int param_1,int param_2,undefined4 param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_00b4cab0(param_3);
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_008ce390 @ 008ce390 (64 bytes) ---

int FUN_008ce390(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 - param_1;
  if (param_1 != param_2) {
    do {
      FUN_00b4cab0(param_1);
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return (iVar1 >> 4) * 0x10 + param_3;
}



// --- FUN_008ce3d0 @ 008ce3d0 (140 bytes) ---

int FUN_008ce3d0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c12d69;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffc8;
  local_18 = param_3;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_8 = 0;
  ExceptionList = &pvStack_10;
  for (; local_8 = CONCAT31(local_8._1_3_,1), param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = CONCAT31(local_8._1_3_,2);
    local_1c = param_3;
    if (param_3 != 0) {
      FUN_008ca7f0(local_2c);
    }
    uVar1 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    param_3 = param_3 + 0x10;
    *(undefined4 *)(param_1 + 0xc) = uVar1;
  }
  if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@008ce45c @ 008ce45c (76 bytes) ---

int Catch_All_008ce45c(void)

{
  int iVar1;
  int extraout_ECX;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_008cdf40(iVar2);
  }
  __CxxThrowException_8(0,0);
  if (*(int *)(unaff_EBP + -0x24) != extraout_ECX) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(unaff_EBP + -0x24));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_008ce4b0 @ 008ce4b0 (91 bytes) ---

void FUN_008ce4b0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c12d91;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_008ca7f0(param_3);
    }
    param_1 = param_1 + 0x10;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@008ce50b @ 008ce50b (54 bytes) ---

void Catch_All_008ce50b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_008cdf40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_008ce550 @ 008ce550 (30 bytes) ---

undefined4 __thiscall FUN_008ce550(undefined4 param_1,byte param_2)

{
  FUN_008cc9f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008ce580 @ 008ce580 (103 bytes) ---

void __thiscall
FUN_008ce580(int param_1,int *param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_6;
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    param_6 = param_6 & 0xffffff00;
    uVar2 = FUN_008ce390(uVar1,*(undefined4 *)(param_1 + 8),param_4,param_2,param_2,param_6);
    FUN_00801fd0(uVar2,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_008ce5f0 @ 008ce5f0 (43 bytes) ---

void __thiscall FUN_008ce5f0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_008ce3d0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_008ce620 @ 008ce620 (54 bytes) ---

int __thiscall FUN_008ce620(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_008ce4b0(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x10 + param_2;
}



// --- FUN_008ce660 @ 008ce660 (477 bytes) ---

void __thiscall
FUN_008ce660(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  undefined1 local_2c [4];
  int iStack_28;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12da8;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffc8;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_008ca7f0(param_5);
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = 0;
  local_8 = 0;
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0xc) - iVar2 >> 4;
  }
  if (param_4 != 0) {
    if (iVar2 != 0) {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    if (0xfffffffU - iVar1 < param_4) {
      FUN_00538270();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    if (uVar5 < iVar1 + param_4) {
      if (0xfffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (uVar5 < iVar1 + param_4) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 4;
        }
        uVar5 = iVar2 + param_4;
      }
      iVar1 = FUN_0080f3e0(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_008ce3d0(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_008ce620(uVar3,param_4,local_2c);
      local_1c = local_1c & 0xffffff00;
      FUN_008ce3d0(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
        FUN_00801fd0(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x10 + iVar1;
      *(uint *)(param_1 + 8) = (param_4 + iVar4) * 0x10 + iVar1;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      local_1c = *(uint *)(param_1 + 8);
      if ((uint)((int)(local_1c - param_3) >> 4) < param_4) {
        FUN_008ce5f0(param_3,local_1c,param_4 * 0x10 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_008ce620(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 4),local_2c
                    );
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x10;
        local_8 = 0;
        FUN_008ce360(param_3,*(int *)(param_1 + 8) + param_4 * -0x10,local_2c);
      }
      else {
        iVar2 = local_1c + param_4 * -0x10;
        uVar3 = FUN_008ce5f0(iVar2,local_1c,local_1c);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00aaf150(param_3,iVar2,local_1c);
        FUN_008ce360(param_3,param_4 * 0x10 + param_3,local_2c);
      }
    }
  }
  if (iStack_28 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iStack_28);
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@008ce7d9 @ 008ce7d9 (22 bytes) ---

void Catch_All_008ce7d9(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_00802250(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@008ce862 @ 008ce862 (122 bytes) ---

void Catch_All_008ce862(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x10;
  FUN_00802250(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  iVar1 = __CxxThrowException_8(0,0);
  *(int *)(unaff_EBP + 0x14) = unaff_EDI * 0x10;
  uVar2 = FUN_008ce5f0(iVar1 + unaff_EDI * -0x10,iVar1,iVar1);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00aaf150();
  FUN_008ce360();
  if (*(int *)(unaff_EBP + -0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(unaff_EBP + -0x24));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_008ce8e0 @ 008ce8e0 (139 bytes) ---

void __thiscall FUN_008ce8e0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  if ((uVar2 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar2) >> 4 == 0)) {
    iVar1 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar2) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar1 = (int)(param_4 - uVar2) >> 4;
  }
  FUN_008ce660(param_3,param_4,1,param_5);
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  uVar2 = iVar1 * 0x10 + uVar2;
  if ((*(uint *)(param_1 + 8) < uVar2) || (uVar2 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar2;
  *param_2 = param_1;
  return;
}



// --- FUN_008ce970 @ 008ce970 (127 bytes) ---

void __thiscall FUN_008ce970(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 4) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 4))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_008ce4b0(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x10;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_008ce8e0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_008ce9f0 @ 008ce9f0 (229 bytes) ---

undefined4 * __thiscall FUN_008ce9f0(int param_1,ushort *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  ushort local_3c [4];
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa2f0;
  local_10 = ExceptionList;
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x21) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*(ushort *)(puVar1 + 3) < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) ||
     (ExceptionList = &local_10, *param_2 < *(ushort *)(puVar4 + 3))) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_3c[0] = *param_2;
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_008ca7f0(local_28);
    local_8 = CONCAT31(local_8._1_3_,1);
    piVar3 = (int *)FUN_008bdc00(local_18,param_1,puVar4,local_3c);
    param_1 = *piVar3;
    puVar4 = (undefined4 *)piVar3[1];
    if (local_34 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34);
    }
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    if (local_24 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_24);
    }
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (puVar4 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  ExceptionList = local_10;
  return puVar4 + 4;
}



// --- FUN_008ceae0 @ 008ceae0 (179 bytes) ---

undefined4 * __fastcall FUN_008ceae0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12dc8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CFBDeepfathomWnd::vftable;
  local_8 = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)((int)param_1 + 0xb2) = 0;
  *(undefined2 *)(param_1 + 0x2d) = 0;
  *(undefined2 *)((int)param_1 + 0xb6) = 0;
  FUN_009c0290(0xea);
  FUN_009bf5a0();
  if (DAT_00d77620 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CFBDeepfathomWnd!","UI.log",
                 "..\\FBDeepfathomWnd.cpp",0x2f);
  }
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  DAT_00d77620 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008cebd0 @ 008cebd0 (92 bytes) ---

undefined4 __thiscall FUN_008cebd0(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 0x7531) {
    local_10 = 0xd8;
    local_c = 0xea;
    local_8 = 0x381f;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_10);
  }
  else if (iVar1 == 0x7532) {
    *(bool *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) == '\0';
    return 1;
  }
  return 1;
}



// --- FUN_008cec30 @ 008cec30 (1107 bytes) ---

void __thiscall FUN_008cec30(int param_1,undefined *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined *puVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  puVar3 = param_2;
  if (*(char *)(param_1 + 0xd) != '\0') {
    puVar3 = &DAT_00d77624;
  }
  local_8 = param_1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(10000);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FBDeepfathomWnd.cpp",10000);
    }
    else {
      (**(code **)(*piVar2 + 0x20))(puVar3);
    }
  }
  if (*(int *)(local_8 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7532);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FBDeepfathomWnd.cpp",0x7532);
    }
    else {
      (**(code **)(*piVar2 + 0x20))(param_2);
    }
  }
  if (*(int *)(local_8 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x7531);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FBDeepfathomWnd.cpp",0x7531);
    }
    else {
      (**(code **)(*piVar2 + 0x20))(puVar3);
    }
  }
  local_18 = 0x3f800000;
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_c = 0x3f800000;
  if (*(int *)(local_8 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x4e21);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FBDeepfathomWnd.cpp",0x4e21);
    }
    else {
      (**(code **)(*piVar2 + 0x20))(&local_18);
    }
  }
  if (*(int *)(local_8 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x4e23);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FBDeepfathomWnd.cpp",0x4e23);
    }
    else {
      (**(code **)(*piVar2 + 0x20))(&local_18);
    }
  }
  if (*(int *)(local_8 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x4e22);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FBDeepfathomWnd.cpp",0x4e22);
    }
    else {
      (**(code **)(*piVar2 + 0x20))(&local_18);
    }
  }
  if (*(int *)(local_8 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x4e24);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FBDeepfathomWnd.cpp",0x4e24);
    }
    else {
      (**(code **)(*piVar2 + 0x20))(&local_18);
    }
  }
  if (*(int *)(local_8 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x5209);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FBDeepfathomWnd.cpp",0x5209);
    }
    else {
      (**(code **)(*piVar2 + 0x20))(&local_18);
    }
  }
  if (*(int *)(local_8 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x520b);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FBDeepfathomWnd.cpp",0x520b);
    }
    else {
      (**(code **)(*piVar2 + 0x20))(&local_18);
    }
  }
  if (*(int *)(local_8 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x520a);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FBDeepfathomWnd.cpp",0x520a);
    }
    else {
      (**(code **)(*piVar2 + 0x20))(&local_18);
    }
  }
  if (*(int *)(local_8 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x520c);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FBDeepfathomWnd.cpp",0x520c);
    }
    else {
      (**(code **)(*piVar2 + 0x20))(&local_18);
    }
  }
  if (*(int *)(local_8 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x4e25);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FBDeepfathomWnd.cpp",0x4e25);
    }
    else {
      (**(code **)(*piVar2 + 0x20))(&local_18);
    }
  }
  return;
}



// --- FUN_008cf090 @ 008cf090 (113 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008cf090(int param_1)

{
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (NAN(*(float *)(param_1 + 0xc0)) != (*(float *)(param_1 + 0xc0) == 0.0)) {
    return;
  }
  if (_DAT_00d7136c <= *(float *)(param_1 + 0xc0) + 1.0) {
    local_14 = 1.0 - (_DAT_00d7136c - *(float *)(param_1 + 0xc0));
    local_10 = local_14;
    local_c = local_14;
    local_8 = local_14;
    FUN_008cec30(&local_14);
    return;
  }
  *(undefined4 *)(param_1 + 0xc0) = 0;
  FUN_008cec30(&DAT_00d77624);
  return;
}



// --- FUN_008cf110 @ 008cf110 (596 bytes) ---

void __fastcall FUN_008cf110(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x5209);
    iVar3 = ___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    *(int *)(param_1 + 0xa8) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\FBDeepfathomWnd.cpp",0x5209);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar3 = **(int **)(param_1 + 0xa8);
      (**(code **)(*DAT_00d7c4e4 + 100))(0x1ae,DAT_00d44290,1);
      sVar1 = FUN_004dcc30();
      uVar2 = FUN_004fea80("%hd/%hd",(int)*(short *)(param_1 + 0xb0),(int)sVar1);
      (**(code **)(iVar3 + 0x48))(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x520b);
    iVar3 = ___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    *(int *)(param_1 + 0xa8) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\FBDeepfathomWnd.cpp",0x520b);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar3 = **(int **)(param_1 + 0xa8);
      uVar2 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(param_1 + 0xb2),DAT_00d44290,1);
      (**(code **)(iVar3 + 0x48))(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x520a);
    iVar3 = ___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    *(int *)(param_1 + 0xa8) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\FBDeepfathomWnd.cpp",0x520a);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar3 = **(int **)(param_1 + 0xa8);
      (**(code **)(*DAT_00d7c4e4 + 100))(0x1ae,DAT_00d44290,1);
      sVar1 = FUN_004dcc30();
      uVar2 = FUN_004fea80("%hd/%hd",(int)*(short *)(param_1 + 0xb4),(int)sVar1);
      (**(code **)(iVar3 + 0x48))(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x520c);
    iVar3 = ___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    *(int *)(param_1 + 0xa8) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\FBDeepfathomWnd.cpp",0x520c);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar3 = **(int **)(param_1 + 0xa8);
      uVar2 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(param_1 + 0xb6),DAT_00d44290,1);
      (**(code **)(iVar3 + 0x48))(uVar2);
    }
  }
  return;
}



// --- FUN_008cf370 @ 008cf370 (336 bytes) ---

byte __thiscall FUN_008cf370(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined2 uVar8;
  int *piVar9;
  int local_c [2];
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],20000,0x381e,"..\\FBDeepfathomWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x4e21,0x3815,"..\\FBDeepfathomWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x4e23,0x3816,"..\\FBDeepfathomWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x4e22,0x3813,"..\\FBDeepfathomWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x4e24,0x3814,"..\\FBDeepfathomWnd.cpp");
  bVar7 = FUN_006d6e20(param_1 + 0x31,0x4e25,"..\\FBDeepfathomWnd.cpp");
  piVar9 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c[0] = (*piVar9 - piVar9[2]) + -0xa5 + DAT_00d779c4;
  local_c[1] = 0;
  (**(code **)(*param_1 + 0x1c))(local_c,0);
  (**(code **)(*DAT_00d7c4e4 + 100))(0x1b0);
  uVar8 = FUN_004dcc30();
  *(undefined2 *)((int)param_1 + 0xb2) = uVar8;
  (**(code **)(*DAT_00d7c4e4 + 100))(0x1b0);
  uVar8 = FUN_004dcc30();
  *(undefined2 *)((int)param_1 + 0xb6) = uVar8;
  FUN_008cf110();
  FUN_008cec30(&DAT_00d77624);
  return bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7;
}



// --- FUN_008cf4c0 @ 008cf4c0 (218 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008cf4c0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_10;
  
  cVar2 = FUN_009bf140();
  if (cVar2 != '\0') {
    *(float *)(param_1 + 0xc0) = _DAT_00d7136c;
  }
  iVar5 = *(int *)(param_1 + 0xb8);
  if (*(int *)(param_1 + 0xbc) != 0) {
    local_10 = (int)(longlong)ROUND(_DAT_00d7136c);
    iVar5 = (*(int *)(param_1 + 0xbc) - local_10) + iVar5;
  }
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x381c);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  iVar1 = **(int **)(param_1 + 0xc4);
  uVar4 = FUN_004fea80("%s%02lu : %02lu",iVar3,iVar5 / 0x3c,iVar5 % 0x3c,DAT_00d44290,1);
  (**(code **)(iVar1 + 0x48))(uVar4);
  FUN_008cf090();
  return;
}



// --- FUN_008cf5a0 @ 008cf5a0 (376 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_008cf5a0(int param_1,int *param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_c;
  
  iVar4 = *param_2;
  if (iVar4 == 0x113) {
    iVar4 = param_2[1];
    cVar1 = *(char *)(iVar4 + 0x10);
    if (cVar1 == '\x04') {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      uVar2 = *(undefined2 *)(iVar4 + 0x1c);
      iVar3 = FUN_00603a70();
      *(undefined2 *)(iVar3 + 0x2d6) = uVar2;
      *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(iVar4 + 0x20);
      if (*(int *)(iVar4 + 0x2c) != 0) {
        iVar4 = iVar4 + 0x24;
        FUN_005ef690(iVar4);
        FUN_00603a70();
        FUN_008cf760(iVar4);
        FUN_008cf110();
        return 1;
      }
    }
    else {
      if (cVar1 == '\x05') {
        uVar2 = *(undefined2 *)(iVar4 + 0x1c);
        FUN_005ef690();
        iVar3 = FUN_00603a70();
        *(undefined2 *)(iVar3 + 0x2d6) = uVar2;
        *(undefined2 *)(param_1 + 0xb0) = *(undefined2 *)(iVar4 + 0x16);
        *(undefined2 *)(param_1 + 0xb2) = *(undefined2 *)(iVar4 + 0x1a);
        *(undefined2 *)(param_1 + 0xb4) = *(undefined2 *)(iVar4 + 0x14);
        *(undefined2 *)(param_1 + 0xb6) = *(undefined2 *)(iVar4 + 0x18);
        *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(iVar4 + 0x20);
        local_c = (undefined4)(longlong)ROUND(_DAT_00d7136c);
        *(undefined4 *)(param_1 + 0xbc) = local_c;
        FUN_008cf110();
        return 1;
      }
      if (cVar1 != '\x06') {
        return 1;
      }
      *(undefined2 *)(param_1 + 0xb0 + *(short *)(iVar4 + 0x1c) * 4) = *(undefined2 *)(iVar4 + 0x16)
      ;
      *(undefined2 *)(param_1 + 0xb2 + *(short *)(iVar4 + 0x1c) * 4) = *(undefined2 *)(iVar4 + 0x1a)
      ;
    }
    FUN_008cf110();
  }
  else {
    if (iVar4 == 0x3ea) {
      FUN_009bca80(param_1,0);
      return 1;
    }
    if (iVar4 == 0x3ec) {
      FUN_008cf110();
      return 1;
    }
  }
  return 1;
}



// --- FUN_008cf720 @ 008cf720 (46 bytes) ---

undefined4 * __thiscall FUN_008cf720(undefined4 *param_1,byte param_2)

{
  DAT_00d77620 = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008cf760 @ 008cf760 (57 bytes) ---

void __thiscall FUN_008cf760(int param_1,int param_2)

{
  int iVar1;
  undefined1 local_c [8];
  
  iVar1 = param_1 + 0x2d8;
  if (iVar1 != param_2) {
    FUN_0062b4d0(local_c,iVar1,**(undefined4 **)(param_1 + 0x2dc),iVar1,
                 *(undefined4 **)(param_1 + 0x2dc));
    FUN_006bbfd0(param_2);
  }
  return;
}



// --- FUN_008cf7a0 @ 008cf7a0 (44 bytes) ---

void __thiscall FUN_008cf7a0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00635e40(param_1[0x3b]);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008cf7e0 @ 008cf7e0 (1326 bytes) ---

void __thiscall FUN_008cf7e0(int param_1,int *param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined1 local_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int local_c;
  uint local_8;
  
  sVar2 = (short)param_2;
  if (sVar2 < 1) {
    sVar2 = 1;
  }
  *(short *)(param_1 + 0xa4) = sVar2;
  local_14 = sVar2 * 0xf + -1;
  local_8 = sVar2 * 0xf - 0xf;
  if ((int)local_8 <= local_14) {
    local_c = local_8 * 0x48;
    do {
      iVar6 = (int)local_8 % 0xf;
      if ((int)local_8 < 0) {
LAB_008cfac6:
        if (*(int *)(param_1 + 4) != 0) {
          uVar12 = 0;
          pTVar11 = &CText::RTTI_Type_Descriptor;
          pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar9 = 0;
          uVar4 = FUN_009c0700(iVar6 + 0x44c);
          piVar7 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
          if (piVar7 == (int *)0x0) {
            FUN_009bfc70("..\\FamilyTransformWnd.cpp",iVar6 + 0x44c);
          }
          else {
            (**(code **)(*piVar7 + 0x4c))();
            piVar7[7] = 0;
            if (*(int *)(param_1 + 4) != 0) {
              uVar12 = 0;
              pTVar11 = &CText::RTTI_Type_Descriptor;
              pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar9 = 0;
              uVar4 = FUN_009c0700(iVar6 + 0x4b0);
              piVar7 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
              if (piVar7 == (int *)0x0) {
                FUN_009bfc70("..\\FamilyTransformWnd.cpp",iVar6 + 0x4b0);
              }
              else {
                (**(code **)(*piVar7 + 0x4c))();
                piVar7[7] = 0;
                if (*(int *)(param_1 + 4) != 0) {
                  uVar12 = 0;
                  pTVar11 = &CText::RTTI_Type_Descriptor;
                  pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
                  uVar9 = 0;
                  uVar4 = FUN_009c0700(iVar6 + 0x514);
                  piVar7 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
                  param_2 = piVar7;
                  if (piVar7 == (int *)0x0) {
                    FUN_009bfc70("..\\FamilyTransformWnd.cpp",iVar6 + 0x514);
                  }
                  else {
                    (**(code **)(*piVar7 + 0x4c))();
                    piVar7[7] = 0;
                    cVar1 = FUN_006d6e20(&param_2,iVar6 + 0x578,"..\\FamilyTransformWnd.cpp");
                    piVar7 = param_2;
                    if (cVar1 != '\0') {
                      (**(code **)(*param_2 + 0x4c))();
                      piVar7[7] = 0;
                      cVar1 = FUN_006d6e20(&param_2,iVar6 + 0x5dc,"..\\FamilyTransformWnd.cpp");
                      piVar7 = param_2;
                      if (cVar1 != '\0') {
                        (**(code **)(*param_2 + 0x4c))();
                        piVar7[7] = 0;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        iVar3 = *(int *)(param_1 + 0xb0);
        if (iVar3 != 0) {
          iVar3 = (*(int *)(param_1 + 0xb4) - iVar3) / 0x48;
        }
        if ((int)(short)iVar3 <= (int)local_8) goto LAB_008cfac6;
        if ((*(int *)(param_1 + 0xb0) == 0) ||
           ((uint)((*(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0)) / 0x48) <= local_8)) {
          FUN_004dd294();
        }
        piVar7 = (int *)(*(int *)(param_1 + 0xb0) + local_c);
        if (*(int *)(param_1 + 4) != 0) {
          uVar12 = 0;
          pTVar11 = &CText::RTTI_Type_Descriptor;
          pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar9 = 0;
          uVar4 = FUN_009c0700(iVar6 + 0x44c);
          param_2 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
          bVar8 = param_2 == (int *)0x0;
          if (bVar8) {
            FUN_009bfc70("..\\FamilyTransformWnd.cpp",iVar6 + 0x44c);
            bVar8 = param_2 == (int *)0x0;
          }
          if (!bVar8) {
            if ((uint)piVar7[7] < 0x10) {
              local_10 = piVar7 + 2;
            }
            else {
              local_10 = (int *)piVar7[2];
            }
            (**(code **)(*param_2 + 0x48))(local_10,DAT_00d44290,1);
            param_2[7] = *piVar7;
            cVar1 = FUN_006d6e20(&param_2,iVar6 + 0x4b0,"..\\FamilyTransformWnd.cpp");
            if (cVar1 != '\0') {
              if ((uint)piVar7[0xe] < 0x10) {
                piVar5 = piVar7 + 9;
              }
              else {
                piVar5 = (int *)piVar7[9];
              }
              (**(code **)(*param_2 + 0x48))(piVar5,DAT_00d44290,1);
              param_2[7] = *piVar7;
              cVar1 = FUN_006d6e20(&param_2,iVar6 + 0x514,"..\\FamilyTransformWnd.cpp");
              if (cVar1 != '\0') {
                local_10 = (int *)(*param_2 + 0x48);
                uVar4 = FUN_004fea80(&DAT_00c48228,piVar7[0xf],DAT_00d44290,1);
                (*(code *)*local_10)(uVar4);
                param_2[7] = *piVar7;
                cVar1 = FUN_006d6e20(&param_2,iVar6 + 0x578,"..\\FamilyTransformWnd.cpp");
                if (cVar1 != '\0') {
                  local_10 = (int *)(*param_2 + 0x48);
                  uVar4 = FUN_004fea80(&DAT_00c48228,(int)(char)piVar7[0x10],DAT_00d44290,1);
                  (*(code *)*local_10)(uVar4);
                  param_2[7] = *piVar7;
                  cVar1 = FUN_006d6e20(&param_2,iVar6 + 0x5dc,"..\\FamilyTransformWnd.cpp");
                  if (cVar1 != '\0') {
                    local_1c = piVar7[0x11];
                    local_18 = local_1c >> 0x1f;
                    FUN_00a2e2e8(local_40,&local_1c);
                    iVar6 = *param_2;
                    uVar4 = FUN_004fea80("%d/%d/%d %d:%d",local_2c + 0x76c,local_30 + 1,local_34,
                                         local_38,local_3c,DAT_00d44290,1);
                    (**(code **)(iVar6 + 0x48))(uVar4);
                    param_2[7] = *piVar7;
                  }
                }
              }
            }
          }
        }
      }
      local_c = local_c + 0x48;
      local_8 = local_8 + 1;
    } while ((int)local_8 <= local_14);
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CText::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar4 = FUN_009c0700(0x197);
    piVar7 = (int *)___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar7 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyTransformWnd.cpp",0x197);
    }
    else {
      iVar6 = *piVar7;
      uVar4 = FUN_004fea80("%d / %d",(int)*(short *)(param_1 + 0xa4),(int)*(short *)(param_1 + 0xa6)
                           ,DAT_00d44290,1);
      (**(code **)(iVar6 + 0x48))(uVar4);
    }
  }
  *(undefined1 *)(param_1 + 0xbc) = 0;
  if (*(int **)(param_1 + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(0);
  }
  *(undefined4 *)(param_1 + 0xc4) = 0xffffffff;
  return;
}



// --- FUN_008cfd10 @ 008cfd10 (75 bytes) ---

void __fastcall FUN_008cfd10(undefined4 *param_1)

{
  *param_1 = CAskFamilyTransformDlg::vftable;
  DAT_00d77644 = 0;
  if (0xf < (uint)param_1[0x3a]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x35]);
  }
  param_1[0x3a] = 0xf;
  param_1[0x39] = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  FUN_009ce120();
  return;
}



// --- FUN_008cfd60 @ 008cfd60 (116 bytes) ---

undefined4 * __thiscall FUN_008cfd60(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12df6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CAskFamilyTransformDlg::vftable;
  param_1[0x3a] = 0xf;
  param_1[0x39] = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  local_8 = 1;
  FUN_004095b0(param_2,0,0xffffffff);
  param_1[0x3b] = param_3;
  DAT_00d77644 = param_1;
  ExceptionList = local_10;
  return param_1;
}




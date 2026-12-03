// === GrandFantasia.exe FULL DECOMPILE batch_0383.c (funcs 15281..15320 / 52225) ===

// --- Catch_All@007bca49 @ 007bca49 (22 bytes) ---

void Catch_All_007bca49(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_007bc740(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@007bcad2 @ 007bcad2 (140 bytes) ---

void Catch_All_007bcad2(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x10;
  FUN_007bc740(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  iVar1 = __CxxThrowException_8(0,0);
  *(int *)(unaff_EBP + 0x14) = unaff_EDI * 0x10;
  uVar2 = FUN_007bc6c0(iVar1 + unaff_EDI * -0x10,iVar1,iVar1);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00aaf150();
  FUN_007bc0c0();
  iVar1 = *(int *)(unaff_EBP + -0x24);
  if (iVar1 != 0) {
    FUN_007bb4e0(iVar1,*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x28,
                 *(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_007bcb70 @ 007bcb70 (30 bytes) ---

undefined4 __thiscall FUN_007bcb70(undefined4 param_1,byte param_2)

{
  FUN_007b8bd0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007bcba0 @ 007bcba0 (172 bytes) ---

void __thiscall FUN_007bcba0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08698;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_007bbac0(param_3);
  uVar1 = *(uint *)(param_1 + 8);
  local_8 = 0;
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_007bc860(local_18,param_1,uVar2,param_1,uVar1);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  FUN_007bc8d0(param_1,uVar1,param_2,local_28);
  if (local_24 != 0) {
    FUN_007bb4e0(local_24,local_20,local_28,param_3);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_24);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007bcc60 @ 007bcc60 (18 bytes) ---

undefined4 * __fastcall FUN_007bcc60(undefined4 *param_1)

{
  FUN_00991a40();
  *param_1 = CWeekSelectMenu::vftable;
  return param_1;
}



// --- FUN_007bcc80 @ 007bcc80 (3 bytes) ---

void FUN_007bcc80(void)

{
  return;
}



// --- FUN_007bcc90 @ 007bcc90 (54 bytes) ---

undefined4 FUN_007bcc90(int param_1,undefined4 *param_2)

{
  if (param_1 == 0x3a9d) {
    *param_2 = 4;
    return 1;
  }
  if (param_1 != 0x3a9f) {
    return 0;
  }
  *param_2 = 2;
  return 1;
}



// --- FUN_007bccd0 @ 007bccd0 (63 bytes) ---

void __fastcall FUN_007bccd0(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = (uint)*(ushort *)(param_1 + 0xf8);
  uVar3 = 0xffffffff;
  FUN_00604210(uVar2,0xffffffff);
  cVar1 = FUN_00680470(uVar2,uVar3);
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x38))(cVar1 != '\0');
  return;
}



// --- FUN_007bcd10 @ 007bcd10 (67 bytes) ---

int FUN_007bcd10(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_00604210();
  if ((iVar1 != 0) && (param_1 != 0)) {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 8))(*(undefined1 *)(iVar1 + 0x1c));
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 100) * *(int *)(param_1 + 0x90);
    }
    return iVar2;
  }
  return 0;
}



// --- FUN_007bcd60 @ 007bcd60 (67 bytes) ---

int FUN_007bcd60(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_00604210();
  if ((iVar1 != 0) && (param_1 != 0)) {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 8))(*(undefined1 *)(iVar1 + 0x1c));
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 100) * *(int *)(param_1 + 0x94);
    }
    return iVar2;
  }
  return 0;
}



// --- FUN_007bcdb0 @ 007bcdb0 (206 bytes) ---

void __thiscall FUN_007bcdb0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_2 == 0) {
    iVar3 = *(int *)(param_1 + 0xd4) / 0x2c;
  }
  else if (param_2 == 1) {
    iVar3 = *(int *)(param_1 + 0xec) / 0xc + 1;
  }
  FUN_009d3f70(0);
  iVar2 = FUN_009d4140();
  if (iVar3 < iVar2) {
    iVar3 = FUN_009d4140();
  }
  FUN_009d3f30(iVar3);
  iVar3 = FUN_009d40b0();
  iVar2 = FUN_009d4140();
  uVar1 = *(undefined4 *)(param_1 + (param_2 * 3 + 0x1b) * 8);
  *(int *)(param_1 + param_2 * 0x18 + 0xdc) = iVar3 - iVar2;
  FUN_009d3fb0(uVar1);
  FUN_009d42e0();
  return;
}



// --- FUN_007bce80 @ 007bce80 (279 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_007bce80(int param_1)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  iVar3 = FUN_00604210();
  if ((iVar3 != 0) && (param_1 != 0)) {
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 8))(*(char *)(iVar3 + 0x1c) + '\x01');
    if (iVar4 != 0) {
      if (0 < *(int *)(iVar3 + 0xe0)) {
        uVar1 = *(uint *)(iVar4 + 0x9c);
        uVar2 = *(ulonglong *)(iVar4 + 0x98);
        iVar3 = FUN_007bcd10(param_1);
        fVar5 = (float10)iVar3;
        if (iVar3 < 0) {
          fVar5 = fVar5 + (float10)_DAT_00c48174;
        }
        return (fVar5 / (-(float10)(longlong)(((ulonglong)uVar1 & 0x80000000) << 0x20) +
                        (float10)(uVar2 & 0x7fffffffffffffff))) * (float10)_DAT_00c49f78;
      }
      uVar1 = *(uint *)(iVar4 + 0xc);
      uVar2 = *(ulonglong *)(iVar4 + 8);
      iVar3 = FUN_007bcd10(param_1);
      fVar5 = (float10)iVar3;
      if (iVar3 < 0) {
        fVar5 = fVar5 + (float10)_DAT_00c48174;
      }
      return (fVar5 / (-(float10)(longlong)(((ulonglong)uVar1 & 0x80000000) << 0x20) +
                      (float10)(uVar2 & 0x7fffffffffffffff))) * (float10)_DAT_00c49f78;
    }
  }
  return (float10)0.0 * (float10)_DAT_00c49f78;
}



// --- FUN_007bcfa0 @ 007bcfa0 (103 bytes) ---

undefined4 __thiscall
FUN_007bcfa0(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,int param_5)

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
    uVar1 = FUN_009c0700(param_3);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 != 0) {
      *param_2 = 1;
      *(undefined4 *)(param_5 + 0x40) = *(undefined4 *)(iVar2 + 0x1c);
      return 1;
    }
    FUN_009bfc70("..\\NewRecommendEventsWnd.cpp",param_3);
  }
  return 0;
}



// --- FUN_007bd010 @ 007bd010 (104 bytes) ---

undefined4 __thiscall
FUN_007bd010(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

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
    uVar1 = FUN_009c0700(param_3);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 != 0) {
      *(undefined4 *)(param_5 + 0x40) = *(undefined4 *)(iVar2 + 0x1c);
      *(undefined4 *)(param_5 + 0x48) = 0;
      return 1;
    }
    FUN_009bfc70("..\\NewRecommendEventsWnd.cpp",param_3);
  }
  return 0;
}



// --- FUN_007bd080 @ 007bd080 (70 bytes) ---

uint FUN_007bd080(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  
  if (param_3 == *(uint *)(param_4 + 4)) {
    if (param_3 == 2) {
      uVar1 = FUN_007bd010(param_1,param_2,2,param_4);
      return uVar1;
    }
    param_3 = param_3 - 4;
    if (param_3 == 0) {
      uVar1 = FUN_007bcfa0(param_1,param_2,4,param_4);
      return uVar1;
    }
  }
  return param_3 & 0xffffff00;
}



// --- FUN_007bd0d0 @ 007bd0d0 (177 bytes) ---

void __thiscall FUN_007bd0d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar4 = param_1 + param_2 * 0x18;
  iVar1 = *(int *)(*(int *)(param_1 + 0xcc + param_2 * 0x18) + 8);
  local_c = *(undefined4 *)(iVar1 + 0x10);
  local_10 = *(undefined4 *)(iVar1 + 0xc);
  local_8 = iVar4;
  (**(code **)(**(int **)(iVar4 + 0xd0) + 0x10))(&local_10);
  if (param_2 == 0) {
    uVar3 = 0;
    while( true ) {
      iVar1 = *(int *)(param_1 + 0xd0);
      iVar2 = *(int *)(iVar1 + 0x30);
      iVar4 = local_8;
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar3)) break;
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_009c0c40();
      uVar3 = uVar3 + 1;
    }
  }
  FUN_009c0c40();
  *(undefined4 *)(iVar4 + 0xd4) = 0;
  *(undefined4 *)(param_1 + (param_2 * 3 + 0x1b) * 8) = 0;
  return;
}



// --- FUN_007bd190 @ 007bd190 (132 bytes) ---

void __thiscall FUN_007bd190(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  param_1 = param_1 + param_2 * 0x18;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0xd0);
    iVar2 = *(int *)(iVar1 + 0x30);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar4)) break;
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar4)) {
      FUN_004dd294();
    }
    piVar3 = *(int **)(*(int *)(iVar1 + 0x30) + uVar4 * 4);
    iVar1 = *(int *)(*(int *)(param_1 + 0xcc) + 8);
    if ((*(int *)(piVar3[2] + 0x10) < *(int *)(iVar1 + 0x10)) ||
       (*(int *)(iVar1 + 0x18) < *(int *)(piVar3[2] + 0x18))) {
      (**(code **)(*piVar3 + 0x38))(0);
      uVar4 = uVar4 + 1;
    }
    else {
      (**(code **)(*piVar3 + 0x38))(1);
      uVar4 = uVar4 + 1;
    }
  }
  return;
}



// --- FUN_007bd220 @ 007bd220 (310 bytes) ---

void __thiscall FUN_007bd220(int param_1,short param_2,int param_3)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if (((-1 < param_2) ||
      (*(int *)(param_1 + (param_3 * 3 + 0x1b) * 8) < *(int *)(param_1 + 0xdc + param_3 * 0x18))) &&
     ((local_8 = param_1, param_2 < 1 ||
      (iVar3 = FUN_009d40e0(), *(int *)(param_1 + (param_3 * 3 + 0x1b) * 8) != iVar3)))) {
    piVar1 = (int *)(param_1 + (param_3 * 3 + 0x1b) * 8);
    param_1 = param_1 + param_3 * 0x18;
    iVar4 = *piVar1 - (int)param_2 / (int)((-(uint)(param_3 != 0) & 0xffffffe0) + 0x2c);
    iVar3 = *(int *)(param_1 + 0xdc);
    if (iVar3 < iVar4) {
      param_2 = ((short)*piVar1 - (short)iVar3) * ((-(ushort)(param_3 != 0) & 0xffe0) + 0x2c);
      *piVar1 = iVar3;
    }
    else {
      iVar3 = FUN_009d40e0();
      if (iVar4 < iVar3) {
        sVar2 = FUN_009d40e0();
        param_2 = ((short)*piVar1 - sVar2) * ((-(ushort)(param_3 != 0) & 0xffe0) + 0x2c);
        iVar3 = FUN_009d40e0();
        *piVar1 = iVar3;
      }
      else {
        *piVar1 = iVar4;
      }
    }
    FUN_009d3fb0(*piVar1);
    FUN_009d42e0();
    local_c = (int)param_2;
    local_10 = 0;
    (**(code **)(**(int **)(param_1 + 0xd0) + 0xc))(&local_10);
    FUN_007bd190(param_3);
  }
  return;
}



// --- FUN_007bd360 @ 007bd360 (133 bytes) ---

void __thiscall FUN_007bd360(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_c;
  int local_8;
  
  if (param_3 < 0) {
    param_3 = 0;
  }
  iVar2 = *(int *)(param_1 + 0xdc + param_2 * 0x18);
  iVar1 = param_1 + param_2 * 0x18;
  if (iVar2 < param_3) {
    param_3 = iVar2;
  }
  piVar3 = *(int **)(iVar1 + 0xd0);
  local_c = *(undefined4 *)(piVar3[2] + 0xc);
  local_8 = *(int *)(*(int *)(*(int *)(iVar1 + 0xcc) + 8) + 0x10) -
            ((-(uint)(param_2 != 0) & 0xffffffe0) + 0x2c) * param_3;
  (**(code **)(*piVar3 + 0x10))(&local_c);
  *(int *)(param_1 + (param_2 * 3 + 0x1b) * 8) = param_3;
  FUN_007bd190(param_2);
  return;
}



// --- FUN_007bd3f0 @ 007bd3f0 (178 bytes) ---

undefined4 __thiscall FUN_007bd3f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  iVar2 = iVar1 / 1000;
  if ((((iVar2 == 10) || (iVar2 == 0xb)) || (iVar2 == 0xc)) ||
     (((iVar2 == 0xd || (iVar2 == 0x14)) || (iVar2 == 0x15)))) {
    FUN_007bd220(((param_2 < 1) - 1 & 0x58) - 0x2c,0,1);
  }
  else if (((iVar1 == 0x44c) || (iVar1 == 0x44d)) ||
          (((iVar2 == 0xe || (((iVar2 == 0xf || (iVar2 == 0x10)) || (iVar2 == 0x11)))) ||
           (iVar1 == 0x44e)))) {
    FUN_007bd220(param_2 * 0xc,1,1);
    return 1;
  }
  return 1;
}



// --- FUN_007bd4b0 @ 007bd4b0 (81 bytes) ---

undefined1 FUN_007bd4b0(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_009bf150();
  if (cVar2 == '\0') {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar1 == 7000) {
    FUN_007bd360(0,param_2);
  }
  else if (iVar1 == 0x1b59) {
    FUN_007bd360(1,param_2);
    return 1;
  }
  return 1;
}



// --- FUN_007bd510 @ 007bd510 (214 bytes) ---

char __thiscall FUN_007bd510(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c086b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0xd);
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0("ComboBox.xml",0xc);
  local_8 = 0;
  cVar1 = FUN_009bc870(local_2c,param_1,0);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_009ecf70(DAT_00d4499c);
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x30) = 1;
    FUN_00992c30(param_4);
    (**(code **)(*param_1 + 0x18))(param_2,param_3,0);
  }
  ExceptionList = local_10;
  return cVar1;
}



// --- FUN_007bd5f0 @ 007bd5f0 (255 bytes) ---

int * FUN_007bd5f0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,int param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c086d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(param_7);
  iVar2 = 0;
  piVar3 = (int *)0x0;
  iVar1 = FUN_00401370(0xa8);
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = 0x10000001;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar2 + 0xc) = *param_2;
    *(undefined4 *)(iVar2 + 0x10) = param_2[1];
    *(undefined4 *)(iVar2 + 0x14) = param_2[2];
    *(undefined4 *)(iVar2 + 0x18) = param_2[3];
    FUN_009d79b0(param_4);
    *(undefined4 *)(iVar2 + 4) = param_5;
    iVar1 = FUN_00401370(0x40);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009d08d0(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar2);
      piVar3[7] = param_6;
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_007bd6f0 @ 007bd6f0 (291 bytes) ---

int * FUN_007bd6f0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c086f8;
  local_10 = ExceptionList;
  piVar3 = (int *)0x0;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(200);
  local_8 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = 0x20001;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar1 + 0xc) = *param_2;
    *(undefined4 *)(iVar1 + 0x10) = param_2[1];
    *(undefined4 *)(iVar1 + 0x14) = param_2[2];
    *(undefined4 *)(iVar1 + 0x18) = param_2[3];
    *(undefined4 *)(iVar1 + 4) = param_6;
    *(undefined4 *)(iVar1 + 0x90) = 1;
    *(undefined4 *)(iVar1 + 0x8c) = 0xffffff;
    FUN_009d79b0(param_4);
    FUN_009d79b0(param_4);
    FUN_009d79b0(param_5);
    FUN_009d79b0(param_4);
    iVar2 = FUN_00401370(0x54);
    local_8 = 1;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009c0e60(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar1);
      piVar3[7] = param_7;
    }
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_007bd820 @ 007bd820 (265 bytes) ---

int * FUN_007bd820(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,int param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08718;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(param_7);
  iVar2 = 0;
  piVar3 = (int *)0x0;
  iVar1 = FUN_00401370(0x94);
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_009d7a40();
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = 0x20000001;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar2 + 0xc) = *param_2;
    *(undefined4 *)(iVar2 + 0x10) = param_2[1];
    *(undefined4 *)(iVar2 + 0x14) = param_2[2];
    *(undefined4 *)(iVar2 + 0x18) = param_2[3];
    FUN_009d79b0(param_4);
    *(undefined4 *)(iVar2 + 4) = param_5;
    iVar1 = FUN_00401370(0x90);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009c16d0(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar2);
      piVar3[7] = param_6;
      FUN_009c2810();
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_007bd930 @ 007bd930 (89 bytes) ---

int FUN_007bd930(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  
  iVar1 = FUN_007bd820(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  if (iVar1 != 0) {
    if (1 < (ushort)param_8) {
      FUN_009c39f0(param_8,0xffffff,0);
    }
    FUN_009c3c50(param_5,0,0);
  }
  return iVar1;
}



// --- FUN_007bd990 @ 007bd990 (121 bytes) ---

void FUN_007bd990(void)

{
  char cVar1;
  char *pcVar2;
  float10 fVar3;
  char local_104 [256];
  
  local_104[0] = '\0';
  _memset(local_104 + 1,0,0xff);
  fVar3 = (float10)FUN_007bce80();
  FUN_007b9f70(local_104,"%4.2f%%",(double)fVar3);
  pcVar2 = local_104;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0();
  return;
}



// --- FUN_007bda10 @ 007bda10 (258 bytes) ---

int * FUN_007bda10(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined2 param_4,
                  short param_5,int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9
                  )

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08738;
  local_10 = ExceptionList;
  piVar3 = (int *)0x0;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = *param_2;
    *(undefined4 *)(iVar1 + 0x10) = param_2[1];
    *(undefined4 *)(iVar1 + 0x14) = param_2[2];
    *(undefined4 *)(iVar1 + 0x18) = param_2[3];
    *(undefined4 *)(iVar1 + 8) = 0x2000001;
    *(int *)(iVar1 + 4) = (int)param_5;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar1 + 0x8c) = param_7;
    *(undefined2 *)(iVar1 + 0x88) = param_4;
    *(undefined4 *)(iVar1 + 0x94) = param_9;
    *(undefined4 *)(iVar1 + 0x90) = param_8;
    iVar2 = FUN_00401370(0x8c);
    local_8 = 1;
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_009ccc10(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar1);
      piVar3[7] = param_6;
    }
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_007bdb20 @ 007bdb20 (1502 bytes) ---

/* WARNING: Removing unreachable block (ram,0x007be0f1) */
/* WARNING: Removing unreachable block (ram,0x007be0a4) */
/* WARNING: Removing unreachable block (ram,0x007be0f8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007bdb20(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  undefined1 local_9c [4];
  uint local_98;
  undefined4 local_88;
  uint local_84;
  undefined1 local_80 [4];
  uint local_7c;
  uint local_6c;
  uint local_68;
  uint local_60;
  undefined4 local_50;
  uint local_4c;
  int local_48;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0878e;
  local_10 = ExceptionList;
  uVar11 = 0;
  ExceptionList = &local_10;
  FUN_007bd0d0(0);
  local_18 = 0;
  local_4c = 0xf;
  local_50 = 0;
  local_60 = local_60 & 0xffffff00;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  local_28 = 0;
  iVar3 = FUN_009d2a70();
  if (iVar3 != 0) {
    local_1c = 0;
    do {
      if ((*(int *)(param_2 + 4) == 0) ||
         ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) <= uVar11)) {
        FUN_004dd294();
      }
      piVar2 = *(int **)(*(int *)(param_2 + 4) + uVar11 * 4);
      if (piVar2 == (int *)0x0) {
        if (local_4c < 0x10) {
          ExceptionList = local_10;
          return;
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_60);
      }
      iVar3 = *(int *)(*(int *)(param_1 + 0xd0) + 8);
      local_b8 = *(int *)(iVar3 + 0x10) + 8 + local_1c;
      local_bc = *(int *)(iVar3 + 0xc) + 4;
      local_b4 = (*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc)) + local_bc;
      local_b0 = local_b8 + 0x2c;
      local_84 = 0xf;
      local_88 = 0;
      local_98 = local_98 & 0xffffff00;
      FUN_004096a0("uiobj01.dds",0xb);
      iVar3 = *(int *)(*(int *)(param_1 + 0xd0) + 8);
      local_14 = (int *)(*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc));
      local_8._0_1_ = 2;
      uVar4 = FUN_009d7950(_DAT_00c9e32c,_DAT_00c9e328,(float)(int)local_14 + _DAT_00c9e32c,
                           _DAT_00c9e330);
      local_8._0_1_ = 3;
      piVar5 = (int *)FUN_007bd5f0(param_1,&local_bc,local_9c,uVar4,*piVar2 + 10000,*piVar2,0x10);
      local_8._0_1_ = 2;
      local_14 = piVar5;
      FUN_009d79a0();
      local_8._0_1_ = 1;
      if (0xf < local_84) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_98);
      }
      local_84 = 0xf;
      local_88 = 0;
      local_98 = local_98 & 0xffffff00;
      if (piVar5 != (int *)0x0) {
        local_24 = *(int *)(piVar5[2] + 0xc);
        local_20 = *(int *)(piVar5[2] + 0x10);
        FUN_009c0d50(piVar5,0);
        if ((uint)piVar2[0xf] < 0x10) {
          piVar5 = piVar2 + 10;
        }
        else {
          piVar5 = (int *)piVar2[10];
        }
        pcVar6 = (char *)FUN_004fea80("%s.dds",piVar5);
        local_2c = 0xf;
        local_30 = 0;
        local_40 = local_40 & 0xffffff00;
        pcVar10 = pcVar6;
        do {
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar6,(int)pcVar10 - (int)(pcVar6 + 1));
        local_8._0_1_ = 4;
        uVar4 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_c8 = local_20 + 6;
        local_c0 = local_20 + 0x26;
        local_cc = local_24 + 6;
        local_c4 = local_24 + 0x26;
        local_8._0_1_ = 5;
        iVar3 = FUN_007bd820(param_1,&local_cc,local_44,uVar4,*piVar2 + 11000,*piVar2,0x10);
        local_8._0_1_ = 4;
        FUN_009d79a0();
        local_8._0_1_ = 1;
        if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_40);
        }
        local_2c = 0xf;
        local_30 = 0;
        local_40 = local_40 & 0xffffff00;
        if (iVar3 != 0) {
          FUN_009c0d50(iVar3,0);
        }
        if ((uint)piVar2[8] < 0x10) {
          piVar5 = piVar2 + 3;
        }
        else {
          piVar5 = (int *)piVar2[3];
        }
        local_68 = 0xf;
        local_6c = 0;
        local_7c = local_7c & 0xffffff00;
        piVar7 = piVar5;
        do {
          iVar3 = *piVar7;
          piVar7 = (int *)((int)piVar7 + 1);
        } while ((char)iVar3 != '\0');
        FUN_004096a0(piVar5,(int)piVar7 - (int)((int)piVar5 + 1));
        local_8._0_1_ = 6;
        if (0x16 < local_6c) {
          local_2c = 0xf;
          local_30 = 0;
          local_40 = local_40 & 0xffffff00;
          FUN_004096a0(&DAT_00c5747c,3);
          local_8._0_1_ = 7;
          FUN_004ff130(local_80,local_44,0x16);
          local_8._0_1_ = 6;
          if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_40);
          }
        }
        iVar3 = local_24;
        local_8._0_1_ = 6;
        local_a8 = local_20 + 5;
        local_a0 = local_20 + 0x15;
        iVar12 = local_24 + 0x2d;
        local_a4 = local_24 + 0xbe;
        local_ac = iVar12;
        iVar8 = FUN_007bda10(param_1,&local_ac,local_80,1,*piVar2 + 12000,(int)(short)*piVar2,
                             0xffffff,1,0);
        if (iVar8 != 0) {
          FUN_009c0d50(iVar8,0);
        }
        FUN_007c2a10(local_80,(short)piVar2[0x11]);
        local_d8 = local_20 + 0x17;
        local_d0 = local_20 + 0x27;
        local_d4 = iVar3 + 0x69;
        local_dc = iVar12;
        local_48 = local_d8;
        iVar3 = FUN_007bda10(param_1,&local_dc,local_80,1,*piVar2 + 13000,(int)(short)*piVar2,
                             0xffffff,1,0);
        if (iVar3 != 0) {
          FUN_009c0d50(iVar3,0);
        }
        if ((uint)piVar2[0x18] < 0x10) {
          piVar5 = piVar2 + 0x13;
        }
        else {
          piVar5 = (int *)piVar2[0x13];
        }
        piVar7 = piVar5;
        do {
          iVar3 = *piVar7;
          piVar7 = (int *)((int)piVar7 + 1);
        } while ((char)iVar3 != '\0');
        FUN_004096a0(piVar5,(int)piVar7 - (int)((int)piVar5 + 1));
        local_ec = local_24 + 0x69;
        local_e4 = local_24 + 0xbe;
        local_e8 = local_48;
        local_e0 = local_48 + 0x10;
        iVar3 = FUN_007bda10(param_1,&local_ec,local_80,1,*piVar2 + 21000,(int)(short)*piVar2,
                             0xffffff,1,0);
        piVar2 = local_14;
        if (iVar3 != 0) {
          FUN_009c0d50(iVar3,0);
        }
        (**(code **)(*piVar2 + 0x38))(0);
        local_18 = local_18 + 1;
        local_1c = local_1c + 0x2c;
        local_8._0_1_ = 1;
        if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_7c);
        }
      }
      local_8._0_1_ = 1;
      uVar11 = local_28 + 1;
      local_28 = uVar11;
      uVar9 = FUN_009d2a70();
      iVar3 = local_18;
    } while (uVar11 < uVar9);
    if (local_18 != 0) {
      iVar8 = *(int *)(param_1 + 0xd0);
      if ((*(int *)(iVar8 + 0x30) == 0) ||
         (*(int *)(iVar8 + 0x34) - *(int *)(iVar8 + 0x30) >> 2 == 0)) {
        FUN_004dd294();
      }
      uVar4 = *(undefined4 *)(**(int **)(iVar8 + 0x30) + 0x1c);
      goto LAB_007be0b2;
    }
  }
  uVar4 = 0;
  iVar3 = local_18;
LAB_007be0b2:
  *(undefined4 *)(param_1 + 0xf8) = uVar4;
  *(int *)(param_1 + 0xd4) = iVar3 * 0x2c;
  if (local_4c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_60);
}



// --- FUN_007be120 @ 007be120 (691 bytes) ---

void __fastcall FUN_007be120(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_7c [4];
  undefined4 local_78;
  uint local_64;
  undefined1 local_60 [4];
  uint local_5c;
  undefined4 local_4c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined1 local_34 [4];
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_20;
  undefined8 local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c087b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_007bd0d0(1);
  if (*(int *)(param_1 + 0xf8) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x38))(0);
    local_14 = (**(code **)(*DAT_00d7c4e4 + 0xac))(*(undefined4 *)(param_1 + 0xf8));
    if (local_14 != 0) {
      iVar4 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
      iVar1 = *(int *)(iVar4 + 0xc);
      iVar6 = *(int *)(iVar4 + 0x10) + 4;
      local_20 = iVar6;
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb2);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      uVar5 = FUN_009f6dc0(1,iVar4);
      local_1c = FUN_009f32a0(uVar5);
      local_48 = 0xf;
      local_4c = 0;
      local_5c = local_5c & 0xffffff00;
      FUN_004096a0(&DAT_00c4f132,0);
      local_38 = iVar6 + local_1c._4_4_;
      local_3c = (int)local_1c + iVar1;
      local_8 = 0;
      local_44 = iVar1;
      local_40 = iVar6;
      uVar5 = FUN_007bda10(param_1,&local_44,local_60,1,15000,0,0xffff,1,0);
      if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_5c);
      }
      local_48 = 0xf;
      local_4c = 0;
      local_5c = local_5c & 0xffffff00;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_8 = 1;
      if (*(uint *)(local_14 + 0x98) < 0x10) {
        iVar4 = local_14 + 0x84;
      }
      else {
        iVar4 = *(int *)(local_14 + 0x84);
      }
      FUN_00409840(iVar4);
      iVar4 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
      local_8._0_1_ = 2;
      FUN_006d49b0(local_7c,local_34,(*(short *)(iVar4 + 0x14) - *(short *)(iVar4 + 0xc)) + -0x1e,
                   uVar5);
      local_8 = CONCAT31(local_8._1_3_,1);
      if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_78);
      }
      iVar4 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
      local_3c = (*(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc)) + iVar1;
      local_44 = iVar1;
      uVar3 = local_1c;
      for (uVar7 = 0;
          (local_1c._4_4_ = (int)((ulonglong)uVar3 >> 0x20), local_1c = uVar3, local_30 != 0 &&
          (uVar2 = (local_2c - local_30) / 0x1c, uVar7 < uVar2)); uVar7 = uVar7 + 1) {
        local_40 = local_20 + 2;
        local_38 = local_1c._4_4_ + local_40;
        if (uVar2 <= uVar7) {
          FUN_004dd294();
        }
        iVar4 = FUN_007bda10(param_1,&local_44,local_30 + uVar7 * 0x1c,1,uVar7 + 16000,0xffffffff,
                             0xffffff,1,0);
        uVar3 = local_1c;
        if (iVar4 != 0) {
          if (uVar7 == 0) {
            FUN_009cc260(0xffff);
          }
          FUN_009c0d50(iVar4,0);
          local_20 = local_38;
          uVar3 = local_1c;
        }
      }
      *(int *)(param_1 + 0xec) = local_20 - *(int *)(*(int *)(*(int *)(param_1 + 0xe8) + 8) + 0x10);
      if (local_30 != 0) {
        FUN_004fd590(local_30,local_2c,local_34,local_14);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007be3e0 @ 007be3e0 (405 bytes) ---

undefined4 FUN_007be3e0(undefined4 param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 local_48 [4];
  uint local_44;
  uint local_40;
  undefined4 local_3c;
  undefined1 local_38 [12];
  uint local_2c;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c087c2;
  local_10 = ExceptionList;
  local_18 = 0;
  ExceptionList = &local_10;
  iVar4 = FUN_00604210();
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_8 = 0;
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x1434) == 0)) {
    FUN_006ae890(local_48);
    if (local_44 == 0) {
      ExceptionList = local_10;
      return param_1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  iVar5 = iVar4 + 0x142c;
  local_1c = **(int **)(iVar4 + 0x1430);
  local_20 = iVar5;
  local_18 = iVar5;
  while( true ) {
    iVar3 = local_1c;
    iVar4 = local_20;
    local_24 = *(int *)(iVar5 + 4);
    if ((local_20 == 0) || (local_20 != iVar5)) {
      FUN_004dd294();
    }
    if (iVar3 == local_24) break;
    if (iVar4 == 0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(iVar4 + 4)) {
      FUN_004dd294();
    }
    local_14 = (uint)*(ushort *)(iVar3 + 0xc);
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xcc))(local_14);
    if (iVar4 != 0) {
      uVar1 = *(ushort *)(iVar4 + 4);
      uVar6 = 0;
      while (((local_44 != 0 && (uVar6 < (uint)((int)(local_40 - local_44) >> 2))) &&
             (iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xcc))(*(undefined4 *)(local_44 + uVar6 * 4)),
             *(ushort *)(iVar4 + 4) <= uVar1))) {
        uVar6 = uVar6 + 1;
      }
      uVar2 = local_44;
      if (local_40 < local_44) {
        FUN_004dd294();
      }
      uVar6 = uVar2 + uVar6 * 4;
      local_2c = uVar2;
      if ((local_40 < uVar6) || (uVar6 < local_44)) {
        FUN_004dd294();
      }
      FUN_00746220(local_38,local_48,uVar6,&local_14);
      iVar5 = local_18;
    }
    FUN_00b36cd0();
  }
  FUN_006ae890(local_48);
  if (local_44 == 0) {
    ExceptionList = local_10;
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_44);
}



// --- FUN_007be580 @ 007be580 (228 bytes) ---

void FUN_007be580(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_2c [12];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_14 = FUN_00b24270();
  local_10 = **(int **)(local_14 + 4);
  local_c = local_14;
  while( true ) {
    iVar4 = local_10;
    iVar3 = local_14;
    iVar5 = *(int *)(local_c + 4);
    if ((local_14 == 0) || (local_14 != local_c)) {
      FUN_004dd294();
    }
    if (iVar4 == iVar5) break;
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(iVar4 + 0x10) + 4) != 0) {
      if (iVar4 == *(int *)(iVar3 + 4)) {
        FUN_004dd294();
      }
      iVar5 = FUN_005ec360();
      uVar1 = *(uint *)(*(int *)(iVar4 + 0x10) + 0x9c);
      if ((uVar1 == 0) || ((uVar1 & *(ushort *)(iVar5 + 4)) != 0)) {
        if (iVar4 == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
          if (iVar4 == *(int *)(iVar3 + 4)) {
            FUN_004dd294();
          }
        }
        uVar2 = **(undefined4 **)(iVar4 + 0x10);
        if (iVar4 == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
        }
        local_20 = *(undefined4 *)(*(int *)(iVar4 + 0x10) + 4);
        local_18 = *(undefined4 *)(iVar4 + 0x10);
        local_1c = uVar2;
        FUN_007ba2e0(local_2c,&local_20);
      }
    }
    FUN_00b36cd0();
  }
  return;
}



// --- FUN_007be670 @ 007be670 (1506 bytes) ---

undefined4 FUN_007be670(undefined4 param_1,ushort *param_2,short param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *****pppppuVar6;
  int iVar7;
  undefined1 local_114 [28];
  int local_f8 [48];
  undefined4 ****local_38 [4];
  undefined4 local_28;
  uint local_24;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c087e7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00604210();
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x1434) == 0)) {
    ExceptionList = local_10;
    return 0;
  }
  if (param_2 == (ushort *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  local_14 = (uint)*param_2;
  FUN_006825b0(local_f8 + 0x2d,&local_14);
  local_14 = *(uint *)(iVar2 + 0x1430);
  local_18 = iVar2 + 0x142c;
  cVar1 = FUN_00629240(&local_18);
  if (cVar1 != '\0') {
    ExceptionList = local_10;
    return 0;
  }
  local_24 = 0xf;
  local_28 = 0;
  local_38[0] = (undefined4 ****)((uint)local_38[0] & 0xffffff00);
  local_8 = 0;
  local_f8[0] = 0x2bb5;
  local_f8[1] = 0x2bbb;
  local_f8[2] = 0x2bbc;
  local_f8[3] = 0x2bbd;
  local_f8[4] = 0x2bbe;
  local_f8[5] = 0x2bbf;
  local_f8[6] = 0x2bc0;
  local_f8[7] = 0x2bc1;
  local_f8[8] = 0x2bc4;
  local_f8[9] = 0x2bc5;
  local_f8[10] = 0x2bc6;
  local_f8[0xb] = 0x2bc7;
  local_f8[0xc] = 0x2bc8;
  local_f8[0xd] = 0x2bc9;
  local_f8[0xe] = 0x2bca;
  local_f8[0xf] = 0x2bd5;
  local_f8[0x10] = 0x2bd6;
  local_f8[0x11] = 0x2cb5;
  local_f8[0x12] = 0x2d02;
  local_f8[0x13] = 0x2d9e;
  local_f8[0x14] = 0x2da0;
  local_f8[0x15] = 0x2f42;
  local_f8[0x16] = 0x2f43;
  local_f8[0x17] = 0x2f44;
  local_f8[0x18] = 0x2f47;
  local_f8[0x19] = 0x2f83;
  local_f8[0x1a] = 0x2f84;
  local_f8[0x1b] = 0x2f85;
  local_f8[0x1c] = 0x2f86;
  local_f8[0x1d] = 0x307b;
  local_f8[0x1e] = 0x307c;
  local_f8[0x1f] = 0x344c;
  local_f8[0x20] = 0x34c9;
  local_f8[0x2c] = 0x2bc2;
  local_f8[0x2d] = 0x2bc3;
  local_f8[0x2e] = 0x2cc2;
  local_f8[0x27] = 0x4379;
  local_f8[0x28] = 0x26ba;
  local_f8[0x29] = 0x26bb;
  local_f8[0x2a] = 0x3079;
  local_f8[0x2b] = 0x307a;
  local_f8[0x21] = 0x2cfc;
  local_f8[0x22] = 0x2cfd;
  local_f8[0x23] = 0x2cfe;
  local_f8[0x24] = 0x2cff;
  local_f8[0x25] = 0x2d00;
  local_f8[0x26] = 0x2d01;
  FUN_00682aa0(param_2 + 0x60);
  iVar7 = (int)param_3;
  iVar2 = *DAT_00d7c4e4;
  local_8._0_1_ = 1;
  piVar3 = (int *)FUN_006821f0(iVar7);
  uVar4 = (**(code **)(iVar2 + 0x38))(local_f8[*piVar3]);
  FUN_00500040(uVar4);
  puVar5 = (undefined4 *)FUN_006821f0(iVar7);
  switch(*puVar5) {
  case 0:
  case 1:
    iVar2 = *DAT_00d7c4e4;
    iVar7 = FUN_006821f0(iVar7);
    iVar2 = (**(code **)(iVar2 + 0x10))(*(undefined4 *)(iVar7 + 4));
    if (iVar2 == 0) break;
    if (*(uint *)(iVar2 + 0x3c) < 0x10) {
      iVar2 = iVar2 + 0x28;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x28);
    }
    goto LAB_007bebe9;
  case 2:
  case 5:
  case 6:
    goto switchD_007be90c_caseD_2;
  case 3:
  case 4:
    iVar2 = *DAT_00d7c4e4;
    iVar7 = FUN_006821f0(iVar7);
    iVar2 = (**(code **)(iVar2 + 0xa0))(*(undefined4 *)(iVar7 + 4));
    if (iVar2 != 0) {
      FUN_004095b0(iVar2 + 4,0,0xffffffff);
    }
    break;
  case 7:
    iVar2 = *DAT_00d7c4e4;
    iVar7 = FUN_006821f0(iVar7);
    uVar4 = (**(code **)(iVar2 + 0x38))(local_f8[*(int *)(iVar7 + 4) + 0x2b]);
    FUN_004095b0(uVar4,0,0xffffffff);
    break;
  case 8:
  case 0xb:
  case 0xc:
  case 0xd:
    iVar2 = FUN_006821f0(iVar7);
    FUN_004ff500(param_1,&DAT_00c9e334,*(undefined4 *)(iVar2 + 4));
    goto switchD_007be90c_caseD_2;
  case 9:
    iVar2 = *DAT_00d7c4e4;
    iVar7 = FUN_006821f0(iVar7);
    iVar2 = (**(code **)(iVar2 + 0x4c))(*(undefined4 *)(iVar7 + 4));
    if (iVar2 != 0) {
      uVar4 = FUN_007ba140(local_114);
      local_8._0_1_ = 2;
      FUN_004095b0(uVar4,0,0xffffffff);
      local_8._0_1_ = 1;
      FUN_006703d0();
    }
    break;
  case 10:
    iVar2 = *DAT_00d7c4e4;
    iVar7 = FUN_006821f0(iVar7);
    iVar2 = (**(code **)(iVar2 + 0x34))(*(undefined4 *)(iVar7 + 4));
    if (iVar2 != 0) {
      FUN_004095b0(iVar2 + 0x44,0,0xffffffff);
    }
    break;
  case 0xe:
    iVar2 = *DAT_00d7c4e4;
    iVar7 = FUN_006821f0(iVar7);
    iVar7 = local_f8[*(int *)(iVar7 + 4) + 0x26];
    goto LAB_007bea83;
  case 0xf:
  case 0x10:
    iVar2 = *DAT_00d7c4e4;
    iVar7 = FUN_006821f0(iVar7);
    iVar2 = (**(code **)(iVar2 + 0x18))(*(undefined4 *)(iVar7 + 4));
    if (iVar2 != 0) {
      FUN_004095b0(iVar2 + 0x88,0,0xffffffff);
    }
    break;
  case 0x11:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
    iVar2 = FUN_006821f0(iVar7);
    uVar4 = *(undefined4 *)(iVar2 + 4);
    goto LAB_007bebdc;
  case 0x12:
    iVar2 = *DAT_00d7c4e4;
    iVar7 = FUN_006821f0(iVar7);
    iVar7 = local_f8[*(int *)(iVar7 + 4) + 0x21];
LAB_007bea83:
    uVar4 = (**(code **)(iVar2 + 0x38))(iVar7);
    FUN_004095b0(uVar4,0,0xffffffff);
    break;
  case 0x13:
    iVar2 = FUN_006821f0(iVar7);
    if (*(int *)(iVar2 + 4) == 0) {
      iVar2 = FUN_006821f0(iVar7);
      uVar4 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar2 + 8));
      FUN_005000d0(uVar4);
      iVar2 = *DAT_00d7c4e4;
      piVar3 = (int *)FUN_006821f0(iVar7);
      uVar4 = (**(code **)(iVar2 + 0x38))(local_f8[*piVar3] + 1);
      FUN_00500040(uVar4);
    }
    else {
      iVar2 = FUN_006821f0(iVar7);
      uVar4 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar2 + 4));
      FUN_005000d0(uVar4);
      iVar2 = *DAT_00d7c4e4;
      piVar3 = (int *)FUN_006821f0(iVar7);
      uVar4 = (**(code **)(iVar2 + 0x38))(local_f8[*piVar3]);
      FUN_00500040(uVar4);
    }
    break;
  case 0x14:
  case 0x17:
    iVar2 = FUN_006821f0(iVar7);
    uVar4 = *(undefined4 *)(iVar2 + 4);
    goto LAB_007bebdc;
  case 0x15:
  case 0x18:
    iVar2 = FUN_006821f0(iVar7);
    uVar4 = *(undefined4 *)(iVar2 + 4);
    goto LAB_007bebdc;
  case 0x16:
    iVar2 = FUN_006821f0(iVar7);
    uVar4 = *(undefined4 *)(iVar2 + 8);
LAB_007bebdc:
    iVar2 = FUN_004fea80(&DAT_00c89c54,uVar4);
LAB_007bebe9:
    FUN_005000d0(iVar2);
  }
  pppppuVar6 = (undefined4 *****)local_38[0];
  if (local_24 < 0x10) {
    pppppuVar6 = local_38;
  }
  FUN_004ff500(param_1,pppppuVar6);
switchD_007be90c_caseD_2:
  FUN_006b4ab0();
  FUN_006703d0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_007becc0 @ 007becc0 (525 bytes) ---

undefined4 FUN_007becc0(undefined4 param_1,ushort *param_2,short param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char local_128;
  undefined1 local_127 [263];
  int local_20;
  uint local_1c;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c087f9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00604210();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x1434) == 0)) {
    ExceptionList = local_10;
    return 0;
  }
  if (param_2 == (ushort *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  local_1c = (uint)*param_2;
  FUN_006825b0(local_18,&local_1c);
  local_1c = *(uint *)(iVar1 + 0x1430);
  local_20 = iVar1 + 0x142c;
  local_128 = FUN_00629240(&local_20);
  if (local_128 != '\0') {
    ExceptionList = local_10;
    return 0;
  }
  _memset(local_127,0,0xff);
  FUN_00682aa0(param_2 + 0x60);
  iVar1 = (int)param_3;
  local_8 = 0;
  puVar2 = (undefined4 *)FUN_006821f0(iVar1);
  switch(*puVar2) {
  case 0:
  case 7:
  case 0x11:
  case 0x16:
    iVar3 = iVar1;
    FUN_0087bd80(iVar1);
    puVar2 = (undefined4 *)FUN_0060f2f0(iVar3);
    iVar1 = FUN_006821f0(iVar1);
    uVar4 = *(undefined4 *)(iVar1 + 8);
    uVar5 = *puVar2;
    goto LAB_007bee7a;
  case 1:
  case 3:
  case 4:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x12:
    FUN_0087bd80(iVar1);
    puVar2 = (undefined4 *)FUN_0060f2f0(iVar1);
    _sprintf_s(&local_128,0x100,"%lu/1",*puVar2);
    goto switchD_007bed9b_default;
  case 2:
  case 5:
  case 6:
  case 0x14:
  case 0x15:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
LAB_007bee14:
    iVar3 = iVar1;
    FUN_0087bd80(iVar1);
    puVar2 = (undefined4 *)FUN_0060f2f0(iVar3);
    iVar1 = FUN_006821f0(iVar1);
    uVar4 = *(undefined4 *)(iVar1 + 4);
    break;
  case 0x13:
    iVar3 = FUN_006821f0(iVar1);
    if (*(int *)(iVar3 + 4) != 0) goto LAB_007bee14;
    iVar3 = iVar1;
    FUN_0087bd80(iVar1);
    puVar2 = (undefined4 *)FUN_0060f2f0(iVar3);
    iVar1 = FUN_006821f0(iVar1);
    uVar4 = *(undefined4 *)(iVar1 + 8);
    break;
  default:
    goto switchD_007bed9b_default;
  }
  uVar5 = *puVar2;
LAB_007bee7a:
  _sprintf_s(&local_128,0x100,"%lu/%lu",uVar5,uVar4);
switchD_007bed9b_default:
  FUN_005000d0(&local_128);
  FUN_006b4ab0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_007bef10 @ 007bef10 (1033 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007bef10(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *******pppppppuVar5;
  int extraout_EDX;
  uint uVar6;
  undefined8 uVar7;
  int local_ac;
  int local_a8;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  undefined1 local_90 [4];
  uint local_8c;
  undefined4 local_7c;
  uint local_78;
  undefined4 local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  undefined1 local_54 [4];
  undefined4 *******local_50 [4];
  undefined4 local_40;
  uint local_3c;
  int local_38;
  undefined1 local_34 [4];
  undefined4 *******local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c08861;
  local_10 = ExceptionList;
  local_14 = 0;
  local_3c = 0xf;
  local_40 = 0;
  local_50[0] = (undefined4 *******)((uint)local_50[0] & 0xffffff00);
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 *******)((uint)local_30[0] & 0xffffff00);
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xcc))(*(undefined4 *)(param_1 + 0xf8));
  local_38 = iVar2;
  if (iVar2 == 0) {
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
  }
  else {
    FUN_00682aa0(iVar2 + 0xc0);
    local_8._0_1_ = 2;
    local_18 = 0;
    while (local_ac != 0) {
      if ((uint)((local_a8 - local_ac) / 0xc) <= local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_ac);
      }
      uVar6 = local_18 & 0xffff;
      FUN_007be670(local_54,iVar2,uVar6);
      FUN_007becc0(local_34,iVar2,uVar6);
      pppppppuVar5 = local_50[0];
      if (local_3c < 0x10) {
        pppppppuVar5 = local_50;
      }
      uVar3 = FUN_009f6dc0(1,pppppppuVar5);
      uVar7 = FUN_009f32a0(uVar3);
      iVar2 = (int)((ulonglong)uVar7 >> 0x20);
      local_60 = iVar2 / 2 + param_2[1];
      local_64 = *param_2 + iVar2;
      local_58 = local_60 + 0xc;
      local_5c = local_64 + 0xc;
      cVar1 = FUN_00680470(*(undefined2 *)(param_1 + 0xf8),uVar6);
      if (cVar1 == '\0') {
        uVar3 = FUN_009d7950(_DAT_00c9e348,_DAT_00c9e354,_DAT_00c9e34c,_DAT_00c9e350);
        local_14 = local_14 | 2;
        local_8 = 4;
      }
      else {
        uVar3 = FUN_009d7950(_DAT_00c9e318,_DAT_00c9e354,_DAT_00c9e358,_DAT_00c9b850);
        local_14 = local_14 | 1;
        local_8 = CONCAT31(local_8._1_3_,3);
      }
      local_78 = 0xf;
      local_7c = 0;
      local_8c = local_8c & 0xffffff00;
      FUN_004096a0("main.dds",8);
      local_8 = 5;
      iVar4 = FUN_007bd5f0(param_1,&local_64,local_90,uVar3,17000,0,0x10);
      if (0xf < local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_8c);
      }
      local_78 = 0xf;
      local_7c = 0;
      local_8c = local_8c & 0xffffff00;
      local_8 = 3;
      if ((local_14 & 2) != 0) {
        local_14 = local_14 & 0xfffffffd;
        FUN_009d79a0();
      }
      local_8._0_1_ = 2;
      local_8._1_3_ = 0;
      if ((local_14 & 1) != 0) {
        local_14 = local_14 & 0xfffffffe;
        FUN_009d79a0();
      }
      if (iVar4 != 0) {
        FUN_009c0d50(iVar4,0);
        local_9c = *(int *)(*(int *)(iVar4 + 8) + 0x10);
        local_a0 = *(int *)(*(int *)(iVar4 + 8) + 0x14) + 2;
        local_98 = (int)uVar7 + local_a0;
        local_94 = iVar2 + local_9c;
        iVar2 = FUN_007bda10(param_1,&local_a0,local_54,1,0x4269,0xffffffff,0xffffff,1,0);
        if (iVar2 != 0) {
          FUN_009c0d50(iVar2,0);
        }
        pppppppuVar5 = local_30[0];
        if (local_1c < 0x10) {
          pppppppuVar5 = local_30;
        }
        uVar3 = FUN_009f6dc0(1,pppppppuVar5);
        FUN_009f32a0(uVar3);
        iVar2 = *(int *)(*(int *)(iVar4 + 8) + 0x10);
        local_6c = *(int *)(*(int *)(*(int *)(param_1 + 0xe8) + 8) + 0x14) + -0xc;
        local_70 = iVar2;
        local_74 = FUN_004dcc30();
        local_68 = extraout_EDX + iVar2;
        iVar2 = FUN_007bda10(param_1,&local_74,local_34,1,0x426a,0xffffffff,0xffffff,1,0);
        if (iVar2 != 0) {
          FUN_009c0d50(iVar2,0);
        }
        param_2[1] = local_58;
      }
      local_18 = local_18 + 1;
      iVar2 = local_38;
    }
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
  }
  if (local_3c < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 *******)((uint)local_30[0] & 0xffffff00);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_50[0]);
}



// --- FUN_007bf330 @ 007bf330 (91 bytes) ---

void FUN_007bf330(int param_1)

{
  int iVar1;
  undefined4 *local_10;
  int local_c;
  
  FUN_00682aa0(param_1 + 0xc0);
  if ((local_10 == (undefined4 *)0x0) ||
     (iVar1 = local_c - (int)local_10 >> 0x1f, (local_c - (int)local_10) / 0xc + iVar1 == iVar1)) {
    FUN_004dd294();
  }
  switch(*local_10) {
  case 0:
  case 1:
  case 3:
  case 4:
  case 5:
  case 6:
  case 0xe:
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_10);
}



// --- FUN_007bf3b0 @ 007bf3b0 (347 bytes) ---

void __fastcall FUN_007bf3b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *local_30;
  int local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08873;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0xcc))(*(undefined4 *)(param_1 + 0xf8));
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return;
  }
  FUN_00682aa0(iVar1 + 0xc0);
  local_8 = 0;
  if ((local_30 == (undefined4 *)0x0) ||
     (iVar1 = local_2c - (int)local_30 >> 0x1f, (local_2c - (int)local_30) / 0xc + iVar1 == iVar1))
  {
    FUN_004dd294();
  }
  switch(*local_30) {
  case 0:
  case 1:
    iVar1 = FUN_006821f0(0);
    local_20 = *(undefined4 *)(iVar1 + 4);
    puVar4 = &local_24;
    local_24 = 0xdb;
    uVar3 = 0x11;
    break;
  default:
    goto switchD_007bf436_caseD_2;
  case 3:
  case 4:
    iVar1 = *DAT_00d7c4e4;
    iVar2 = FUN_006821f0(0);
    iVar1 = (**(code **)(iVar1 + 0xa0))(*(undefined4 *)(iVar2 + 4));
    if (iVar1 != 0) {
      FUN_00636f40(*(undefined2 *)(iVar1 + 0x20),1);
    }
    goto switchD_007bf436_caseD_2;
  case 5:
  case 6:
    puVar4 = &local_14;
    local_14 = 0x3e9;
    uVar3 = 0x2b;
    break;
  case 0xe:
    iVar1 = FUN_006821f0(0);
    if (*(int *)(iVar1 + 4) != 1) {
      if (*(int *)(iVar1 + 4) - 2U < 2) {
        local_18 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x2b,&local_18);
      }
      goto switchD_007bf436_caseD_2;
    }
    puVar4 = &local_1c;
    local_1c = 0x3ed;
    uVar3 = 0x7a;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar3,puVar4);
switchD_007bf436_caseD_2:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30);
}



// --- FUN_007bf540 @ 007bf540 (517 bytes) ---

void __thiscall FUN_007bf540(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  undefined1 local_30 [4];
  undefined4 *local_2c;
  undefined4 *local_28;
  int local_24;
  undefined1 local_20 [8];
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = param_2;
  puStack_c = &LAB_00c08885;
  local_10 = ExceptionList;
  puVar10 = (undefined4 *)0x0;
  puVar9 = (undefined4 *)0x0;
  local_2c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_24 = 0;
  local_14 = (uint)(short)(*(short *)(param_1 + 0x12e) * 0x14 + -0x14);
  local_8 = 0;
  ExceptionList = &local_10;
  local_18 = param_1;
  uVar6 = FUN_009d2a70();
  if (local_14 < uVar6) {
    do {
      if ((*(int *)(param_2 + 4) == 0) ||
         ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) <= local_14)) {
        FUN_004dd294();
        puVar9 = local_28;
        puVar10 = local_2c;
      }
      puVar1 = (undefined4 *)(*(int *)(param_2 + 4) + local_14 * 4);
      if ((puVar10 == (undefined4 *)0x0) ||
         ((uint)(local_24 - (int)puVar10 >> 2) <= (uint)((int)puVar9 - (int)puVar10 >> 2))) {
        if (puVar9 < puVar10) {
          FUN_004dd294();
        }
        FUN_00746220(local_20,local_30,puVar9,puVar1);
      }
      else {
        *puVar9 = *puVar1;
        local_28 = puVar9 + 1;
      }
      puVar9 = local_28;
      puVar10 = local_2c;
      if ((local_2c != (undefined4 *)0x0) && (0x13 < (uint)((int)local_28 - (int)local_2c >> 2)))
      break;
      local_14 = local_14 + 1;
      uVar6 = FUN_009d2a70();
    } while (local_14 < uVar6);
  }
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 0) {
    sVar4 = 0;
  }
  else {
    sVar4 = (short)(*(int *)(param_2 + 8) - iVar2 >> 2);
  }
  if (iVar2 == 0) {
    sVar5 = 0;
  }
  else {
    sVar5 = (short)(*(int *)(param_2 + 8) - iVar2 >> 2);
  }
  param_2._0_2_ = sVar4 / 0x14 + 1;
  if ((int)sVar5 % 0x14 == 0) {
    param_2._0_2_ = sVar4 / 0x14;
  }
  if (*(int *)(local_18 + 4) != 0) {
    uVar14 = 0;
    pTVar13 = &CText::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    uVar7 = FUN_009c0700(0x7d4);
    piVar8 = (int *)___RTDynamicCast(uVar7,uVar11,pTVar12,pTVar13,uVar14);
    if (piVar8 == (int *)0x0) {
      FUN_009bfc70("..\\NewRecommendEventsWnd.cpp",0x7d4);
      puVar9 = local_28;
      puVar10 = local_2c;
    }
    else {
      iVar2 = *piVar8;
      uVar7 = FUN_004fea80("%hd/%hd",(int)*(short *)(local_18 + 0x12e),(int)(short)param_2,
                           DAT_00d44290,1);
      (**(code **)(iVar2 + 0x48))(uVar7);
      puVar9 = local_28;
      puVar10 = local_2c;
    }
  }
  local_2c = *(undefined4 **)(iVar3 + 4);
  *(undefined4 **)(iVar3 + 4) = puVar10;
  local_28 = *(undefined4 **)(iVar3 + 8);
  *(undefined4 **)(iVar3 + 8) = puVar9;
  uVar7 = *(undefined4 *)(iVar3 + 0xc);
  *(int *)(iVar3 + 0xc) = local_24;
  if (local_2c != (undefined4 *)0x0) {
    local_24 = uVar7;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007bf750 @ 007bf750 (1825 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007bf750(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 ****ppppuVar7;
  int iVar8;
  int iVar9;
  undefined1 local_148 [44];
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  undefined1 local_d8 [4];
  uint local_d4;
  uint local_c4;
  uint local_c0;
  undefined1 local_bc [4];
  uint local_b8;
  undefined4 local_a8;
  uint local_a4;
  undefined1 local_a0 [4];
  undefined4 ***local_9c [4];
  undefined4 local_8c;
  uint local_88;
  undefined1 local_84 [4];
  undefined4 ***local_80 [4];
  undefined4 local_70;
  uint local_6c;
  undefined1 local_68 [4];
  uint local_64;
  undefined4 local_54;
  uint local_50;
  undefined1 local_4c [4];
  int local_48;
  int local_44;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  int *local_20;
  int local_1c;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c088ee;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_3c = FUN_00604210();
  if ((local_3c != 0) && (*(int *)(local_3c + 0x1434) != 0)) {
    FUN_007bd0d0(0);
    FUN_007be3e0(local_4c);
    local_8 = 0;
    if (local_48 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = local_44 - local_48 >> 2;
    }
    *(int *)(param_1 + 0x134) = iVar3;
    FUN_007bf540(local_4c);
    local_34 = 0;
    local_6c = 0xf;
    local_70 = 0;
    local_80[0] = (undefined4 ***)((uint)local_80[0] & 0xffffff00);
    local_88 = 0xf;
    local_8c = 0;
    local_9c[0] = (undefined4 ***)((uint)local_9c[0] & 0xffffff00);
    local_8 = CONCAT31(local_8._1_3_,2);
    local_38 = 0;
    for (local_30 = 0;
        (iVar8 = local_34, iVar3 = local_3c, local_48 != 0 &&
        (local_30 < (uint)(local_44 - local_48 >> 2))); local_30 = local_30 + 1) {
      local_14 = (int *)(uint)*(ushort *)(local_48 + local_30 * 4);
      iVar8 = local_3c + 0x142c;
      piVar4 = (int *)FUN_006825b0(local_148,&local_14);
      local_1c = *piVar4;
      local_11c = *(int *)(iVar3 + 0x1430);
      iVar3 = piVar4[1];
      if ((local_1c == 0) || (local_1c != iVar8)) {
        FUN_004dd294();
      }
      if (iVar3 != local_11c) {
        iVar5 = FUN_0060aa80();
        iVar8 = local_1c;
        if (*(char *)(iVar5 + 0x249) != '\0') {
          if (local_1c == 0) {
            FUN_004dd294();
          }
          if (iVar3 == *(int *)(iVar8 + 4)) {
            FUN_004dd294();
          }
          cVar2 = FUN_00680470(*(undefined2 *)(iVar3 + 0xc),0xffffffff);
          if (cVar2 != '\0') goto LAB_007bfdbe;
        }
        local_14 = DAT_00d7c4e4;
        if (iVar8 == 0) {
          FUN_004dd294();
        }
        if (iVar3 == *(int *)(iVar8 + 4)) {
          FUN_004dd294();
        }
        iVar8 = (**(code **)(*local_14 + 0xcc))(*(undefined2 *)(iVar3 + 0xc));
        if (iVar8 != 0) {
          iVar8 = *(int *)(*(int *)(param_1 + 0xd0) + 8);
          local_114 = *(int *)(iVar8 + 0x10) + 8 + local_38;
          local_118 = *(int *)(iVar8 + 0xc) + 4;
          local_110 = (*(int *)(iVar8 + 0x14) - *(int *)(iVar8 + 0xc)) + local_118;
          local_10c = local_114 + 0x2c;
          local_2c = 0;
          local_28 = 0;
          local_a4 = 0xf;
          local_a8 = 0;
          local_b8 = local_b8 & 0xffffff00;
          FUN_004096a0("uiobj01.dds",0xb);
          iVar8 = *(int *)(*(int *)(param_1 + 0xd0) + 8);
          local_14 = (int *)(*(int *)(iVar8 + 0x14) - *(int *)(iVar8 + 0xc));
          local_8._0_1_ = 3;
          uVar6 = FUN_009d7950(0,_DAT_00c9e364,(float)(int)local_14,_DAT_00c93cf4);
          local_8 = CONCAT31(local_8._1_3_,4);
          if (iVar3 == *(int *)(local_1c + 4)) {
            FUN_004dd294();
          }
          if (iVar3 == *(int *)(local_1c + 4)) {
            FUN_004dd294();
          }
          piVar4 = (int *)FUN_007bd5f0(param_1,&local_118,local_bc,uVar6,
                                       *(ushort *)(iVar3 + 0xc) + 10000,*(undefined2 *)(iVar3 + 0xc)
                                       ,0x10);
          local_8._0_1_ = 3;
          local_20 = piVar4;
          FUN_009d79a0();
          local_8 = CONCAT31(local_8._1_3_,2);
          if (0xf < local_a4) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_b8);
          }
          local_a4 = 0xf;
          local_a8 = 0;
          local_b8 = local_b8 & 0xffffff00;
          if (piVar4 != (int *)0x0) {
            local_2c = *(int *)(piVar4[2] + 0xc);
            local_28 = *(int *)(piVar4[2] + 0x10);
            FUN_009c0d50(piVar4,0);
          }
          local_14 = DAT_00d7c4e4;
          if (iVar3 == *(int *)(local_1c + 4)) {
            FUN_004dd294();
          }
          local_14 = (int *)(**(code **)(*local_14 + 0xcc))(*(undefined2 *)(iVar3 + 0xc));
          if (local_14 != (int *)0x0) {
            if ((uint)local_14[8] < 0x10) {
              piVar4 = local_14 + 3;
            }
            else {
              piVar4 = (int *)local_14[3];
            }
            uVar6 = FUN_004fea80("%s.dds",piVar4);
            FUN_00409840(uVar6);
            local_8._0_1_ = 5;
            local_24 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = CONCAT31(local_8._1_3_,6);
            if (iVar3 == *(int *)(local_1c + 4)) {
              FUN_004dd294();
            }
            if (iVar3 == *(int *)(local_1c + 4)) {
              FUN_004dd294();
            }
            local_f4 = local_28 + 6;
            local_ec = local_28 + 0x26;
            local_f8 = local_2c + 6;
            local_f0 = local_2c + 0x26;
            local_24 = FUN_007bd820(param_1,&local_f8,local_68,local_24,
                                    *(ushort *)(iVar3 + 0xc) + 11000,*(undefined2 *)(iVar3 + 0xc),
                                    0x10);
            local_8._0_1_ = 5;
            FUN_009d79a0();
            local_8._0_1_ = 2;
            if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_64);
            }
            local_50 = 0xf;
            local_54 = 0;
            local_64 = local_64 & 0xffffff00;
            if (local_24 != 0) {
              FUN_009c0d50(local_24,0);
            }
            local_c0 = 0xf;
            local_c4 = 0;
            local_d4 = local_d4 & 0xffffff00;
            FUN_004095b0(local_14 + 0xb,0,0xffffffff);
            local_8._0_1_ = 7;
            uVar1 = (undefined1)local_8;
            local_8._0_1_ = 7;
            if (0x16 < local_c4) {
              uVar6 = FUN_00409840(&DAT_00c5747c);
              local_8._0_1_ = 8;
              FUN_004ff130(local_d8,uVar6,0x16);
              local_8._0_1_ = 7;
              FUN_006703d0();
              uVar1 = (undefined1)local_8;
            }
            local_8._0_1_ = uVar1;
            iVar8 = local_1c;
            if ((iVar3 == *(int *)(local_1c + 4)) && (FUN_004dd294(), iVar3 == *(int *)(iVar8 + 4)))
            {
              FUN_004dd294();
            }
            iVar8 = local_2c;
            local_e4 = local_28 + 5;
            local_dc = local_28 + 0x15;
            iVar9 = local_2c + 0x2d;
            local_e0 = local_2c + 0xbe;
            local_e8 = iVar9;
            iVar5 = FUN_007bda10(param_1,&local_e8,local_d8,1,*(short *)(iVar3 + 0xc) + 12000,
                                 *(undefined2 *)(iVar3 + 0xc),0xffffff,1,0);
            if (iVar5 != 0) {
              FUN_009c0d50(iVar5,0);
            }
            uVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bcc);
            FUN_004095b0(uVar6,0,0xffffffff);
            FUN_007bd990(local_14,local_a0);
            ppppuVar7 = (undefined4 ****)local_9c[0];
            if (local_88 < 0x10) {
              ppppuVar7 = local_9c;
            }
            FUN_004ff500(local_84,&DAT_00c4f13c,ppppuVar7);
            ppppuVar7 = (undefined4 ****)local_80[0];
            if (local_6c < 0x10) {
              ppppuVar7 = local_80;
            }
            FUN_00409840(ppppuVar7);
            local_8 = CONCAT31(local_8._1_3_,9);
            if (iVar3 == *(int *)(local_1c + 4)) {
              FUN_004dd294();
            }
            if (iVar3 == *(int *)(local_1c + 4)) {
              FUN_004dd294();
            }
            local_104 = local_28 + 0x17;
            local_fc = local_28 + 0x27;
            local_100 = iVar8 + 0xbe;
            local_108 = iVar9;
            iVar3 = FUN_007bda10(param_1,&local_108,local_68,1,*(short *)(iVar3 + 0xc) + 13000,
                                 *(undefined2 *)(iVar3 + 0xc),0xffffff,1,0);
            local_8._0_1_ = 7;
            if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_64);
            }
            local_50 = 0xf;
            local_54 = 0;
            local_64 = local_64 & 0xffffff00;
            if (iVar3 != 0) {
              FUN_009c0d50(iVar3,0);
            }
            local_8 = CONCAT31(local_8._1_3_,2);
            piVar4 = local_20;
            if (0xf < local_c0) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_d4);
            }
          }
          (**(code **)(*piVar4 + 0x38))(0);
          local_34 = local_34 + 1;
          local_38 = local_38 + 0x2c;
        }
      }
LAB_007bfdbe:
    }
    if (local_34 == 0) {
      uVar6 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0xd0);
      if ((*(int *)(iVar3 + 0x30) == 0) ||
         (*(int *)(iVar3 + 0x34) - *(int *)(iVar3 + 0x30) >> 2 == 0)) {
        FUN_004dd294();
      }
      uVar6 = *(undefined4 *)(**(int **)(iVar3 + 0x30) + 0x1c);
    }
    *(int *)(param_1 + 0xd4) = iVar8 * 0x2c;
    *(undefined4 *)(param_1 + 0xf8) = uVar6;
    if (0xf < local_88) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_9c[0]);
    }
    local_88 = 0xf;
    local_8c = 0;
    local_9c[0] = (undefined4 ***)((uint)local_9c[0] & 0xffffff00);
    if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_80[0]);
    }
    local_6c = 0xf;
    local_70 = 0;
    local_80[0] = (undefined4 ***)((uint)local_80[0] & 0xffffff00);
    if (local_48 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007bfe90 @ 007bfe90 (4322 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007bfe90(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 local_b4 [28];
  undefined1 local_98 [28];
  undefined1 local_7c [4];
  int local_78;
  int local_74;
  undefined4 local_70;
  undefined1 local_6c [4];
  int local_68;
  undefined1 local_64 [44];
  int *local_38;
  int local_34;
  int local_30;
  int *local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined8 local_1c;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08998;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_00604210();
  if ((piVar3 != (int *)0x0) && (piVar3[0x50d] != 0)) {
    local_14 = piVar3;
    FUN_007bd0d0(1);
    if (*(int *)(param_1 + 0xf8) != 0) {
      local_28 = (**(code **)(*DAT_00d7c4e4 + 0xcc))(*(int *)(param_1 + 0xf8));
      if (local_28 != 0) {
        local_2c = (int *)(uint)*(ushort *)(param_1 + 0xf8);
        FUN_006825b0(local_6c,&local_2c);
        local_34 = piVar3[0x50c];
        local_38 = piVar3 + 0x50b;
        cVar2 = FUN_00629240(&local_38);
        if (cVar2 == '\0') {
          iVar4 = FUN_0087bd80();
          local_68 = *(int *)(iVar4 + 4);
          if (local_68 != 0) {
            iVar4 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
            local_30 = *(int *)(iVar4 + 0xc);
            piVar3 = (int *)(*(int *)(iVar4 + 0x10) + 4);
            local_2c = piVar3;
            uVar5 = FUN_005f96d0(0x2bb2);
            uVar5 = FUN_009f6dc0(1,uVar5);
            local_1c = FUN_009f32a0(uVar5);
            iVar8 = (int)((ulonglong)local_1c >> 0x20);
            local_34 = iVar8;
            uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb2,1,15000,0,0xffff,1,0);
            uVar6 = FUN_007458a0(local_30,piVar3,&local_1c);
            iVar4 = FUN_007bda10(param_1,uVar6,uVar5);
            if (iVar4 != 0) {
              FUN_009c0d50(iVar4,0);
              local_2c = (int *)(*(int *)(*(int *)(iVar4 + 8) + 0x18) + 6);
            }
            local_20 = 0;
            local_1c._4_4_ = (int *)0x0;
            local_78 = 0;
            local_74 = 0;
            local_70 = 0;
            local_8 = 0;
            iVar1 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
            FUN_006d49b0(local_28 + 0x48,local_7c,
                         (*(short *)(iVar1 + 0x14) - *(short *)(iVar1 + 0xc)) + -0x1e,iVar4);
            iVar4 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
            local_24 = local_30 + 6;
            local_1c._0_4_ = (*(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc)) + local_24;
            for (uVar9 = 0; (local_78 != 0 && (uVar9 < (uint)((local_74 - local_78) / 0x1c)));
                uVar9 = uVar9 + 1) {
              uVar15 = 0;
              uVar14 = 1;
              uVar13 = 0xffffff;
              uVar12 = 0xffffffff;
              iVar4 = uVar9 + 16000;
              local_20 = (int)local_2c + 2;
              uVar6 = 1;
              local_1c._4_4_ = (int *)(local_20 + iVar8);
              uVar5 = FUN_004fb4e0(uVar9);
              iVar4 = FUN_007bda10(param_1,&local_24,uVar5,uVar6,iVar4,uVar12,uVar13,uVar14,uVar15);
              if (iVar4 != 0) {
                FUN_009c0d50(iVar4,0);
                local_2c = local_1c._4_4_;
              }
            }
            iVar4 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
            local_20 = (int)local_2c + iVar8;
            local_1c._0_4_ = (*(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc)) + local_30;
            local_1c._4_4_ = (int *)(local_20 + iVar8);
            local_24 = local_30;
            uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb3,1,0x3a99,0,0xffff,1,0);
            iVar4 = FUN_007bda10(param_1,&local_24,uVar5);
            if (iVar4 != 0) {
              FUN_009c0d50(iVar4,0);
              local_2c = (int *)(*(int *)(*(int *)(iVar4 + 8) + 0x18) + 2);
            }
            FUN_007bef10(&local_30,*(undefined4 *)(param_1 + 0xf8),local_14);
            piVar3 = local_2c;
            iVar1 = local_30;
            iVar4 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
            local_20 = iVar8 + (int)local_2c;
            local_1c._4_4_ = (int *)(local_20 + local_34);
            local_1c._0_4_ = (*(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc)) + local_30;
            local_24 = local_30;
            uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb4,1,0x3a9a,0,0xffff,1,0);
            local_14 = (int *)FUN_007bda10(param_1,&local_24,uVar5);
            if (local_14 != (int *)0x0) {
              FUN_009c0d50(local_14,0);
              piVar3 = (int *)(*(int *)(local_14[2] + 0x18) + 2);
            }
            iVar4 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
            local_20 = (int)piVar3 + 5;
            iVar8 = iVar1 + 0xe;
            local_1c._4_4_ = (int *)(local_20 + local_34);
            local_1c._0_4_ = (*(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc)) + iVar8;
            local_24 = iVar8;
            uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb6,1,0x3a9b,0xffffffff,0xffffff,1,0);
            local_14 = (int *)FUN_007bda10(param_1,&local_24,uVar5);
            if (local_14 != (int *)0x0) {
              FUN_009c0d50(local_14,0);
              piVar3 = (int *)(*(int *)(local_14[2] + 0x18) + 2);
            }
            local_2c = (int *)(**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(local_28 + 0x80));
            if (local_2c != (int *)0x0) {
              iVar4 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
              local_1c._0_4_ = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc);
              local_1c._4_4_ = (int *)local_34;
              uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb7,1,0x3a9c,0xffffffff,0xffffff,1,0);
              uVar6 = FUN_007458a0(iVar8,(int)piVar3 + 5,&local_1c);
              local_14 = (int *)FUN_007bda10(param_1,uVar6,uVar5);
              if (local_14 != (int *)0x0) {
                FUN_009c0d50(local_14,0);
                piVar3 = (int *)(*(int *)(local_14[2] + 0x18) + 2);
              }
              if ((uint)local_2c[7] < 0x10) {
                piVar7 = local_2c + 2;
              }
              else {
                piVar7 = (int *)local_2c[2];
              }
              uVar5 = FUN_004fea80("%s.dds",piVar7);
              FUN_00409840(uVar5);
              local_8._0_1_ = 1;
              uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              iVar4 = *local_2c;
              uVar13 = 0xf;
              uVar12 = 0x3a9d;
              puVar10 = local_64;
              local_1c._0_4_ = 0x20;
              local_1c._4_4_ = (int *)0x20;
              local_8._0_1_ = 2;
              uVar6 = FUN_007458a0(iVar8,(int)piVar3 + 5,&local_1c);
              local_14 = (int *)FUN_007bd820(param_1,uVar6,puVar10,uVar5,uVar12,iVar4,uVar13);
              local_8._0_1_ = 1;
              FUN_009d79a0();
              local_8 = (uint)local_8._1_3_ << 8;
              FUN_006703d0();
              if (local_14 != (int *)0x0) {
                FUN_009c0d50(local_14,0);
                piVar3 = (int *)(*(int *)(local_14[2] + 0x18) + 2);
              }
            }
            local_2c = (int *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(local_28 + 0x88));
            if (local_2c != (int *)0x0) {
              iVar4 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
              local_1c._0_4_ = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc);
              local_1c._4_4_ = (int *)local_34;
              uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb8,1,0x3a9e,0xffffffff,0xffffff,1,0);
              uVar6 = FUN_007458a0(iVar8,(int)piVar3 + 5,&local_1c);
              local_14 = (int *)FUN_007bda10(param_1,uVar6,uVar5);
              if (local_14 != (int *)0x0) {
                FUN_009c0d50(local_14,0);
                piVar3 = (int *)(*(int *)(local_14[2] + 0x18) + 2);
              }
              if ((uint)local_2c[7] < 0x10) {
                piVar7 = local_2c + 2;
              }
              else {
                piVar7 = (int *)local_2c[2];
              }
              uVar5 = FUN_004fea80("%s.dds",piVar7);
              FUN_00409840(uVar5);
              local_8._0_1_ = 3;
              uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              uVar9 = (uint)*(ushort *)(local_28 + 0x8c);
              iVar4 = *local_2c;
              uVar13 = 0xe;
              uVar12 = 0x3a9f;
              puVar10 = local_64;
              local_8._0_1_ = 4;
              local_1c._0_4_ = 0x20;
              local_1c._4_4_ = (int *)0x20;
              uVar6 = FUN_007458a0(iVar8,(int)piVar3 + 5,&local_1c);
              local_14 = (int *)FUN_007bd930(param_1,uVar6,puVar10,uVar5,uVar12,iVar4,uVar13,uVar9);
              local_8._0_1_ = 3;
              FUN_009d79a0();
              local_8 = (uint)local_8._1_3_ << 8;
              FUN_006703d0();
              if (local_14 != (int *)0x0) {
                FUN_009c0d50(local_14,0);
                piVar3 = (int *)(*(int *)(local_14[2] + 0x18) + 2);
              }
            }
            iVar4 = *(int *)(local_28 + 0x98);
            if (iVar4 != 0) {
              uVar5 = FUN_005f96d0(0x140);
              uVar5 = FUN_004fea80("%s %lu",uVar5,iVar4);
              FUN_00409840(uVar5);
              iVar4 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
              local_1c._0_4_ = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc);
              uVar11 = 0;
              uVar15 = 1;
              uVar14 = 0xffffff;
              uVar13 = 0xffffffff;
              uVar12 = 0x3aa0;
              uVar6 = 1;
              puVar10 = local_64;
              local_1c._4_4_ = (int *)local_34;
              local_8._0_1_ = 5;
              uVar5 = FUN_007458a0(iVar8,(int)piVar3 + 5,&local_1c);
              local_14 = (int *)FUN_007bda10(param_1,uVar5,puVar10,uVar6,uVar12,uVar13,uVar14,uVar15
                                             ,uVar11);
              local_8 = (uint)local_8._1_3_ << 8;
              FUN_006703d0();
              if (local_14 != (int *)0x0) {
                FUN_009c0d50(local_14,0);
                piVar3 = (int *)(*(int *)(local_14[2] + 0x18) + 2);
              }
            }
            if (*(int *)(local_28 + 0x90) != 0) {
              local_2c = DAT_00d7c4e4;
              uVar5 = FUN_007bcd10(local_28);
              uVar6 = FUN_005f96d0(0x2bb9);
              uVar5 = FUN_004fea80("%s %lu",uVar6,uVar5);
              FUN_00409840(uVar5);
              iVar4 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
              local_1c._0_4_ = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc);
              uVar11 = 0;
              uVar15 = 1;
              uVar14 = 0xffffff;
              uVar13 = 0xffffffff;
              uVar12 = 0x3aa1;
              uVar6 = 1;
              puVar10 = local_64;
              local_1c._4_4_ = (int *)local_34;
              local_8._0_1_ = 6;
              uVar5 = FUN_007458a0(iVar8,(int)piVar3 + 5,&local_1c);
              local_14 = (int *)FUN_007bda10(param_1,uVar5,puVar10,uVar6,uVar12,uVar13,uVar14,uVar15
                                             ,uVar11);
              local_8 = (uint)local_8._1_3_ << 8;
              FUN_006703d0();
              if (local_14 != (int *)0x0) {
                FUN_009c0d50(local_14,0);
                piVar3 = (int *)(*(int *)(local_14[2] + 0x18) + 2);
              }
            }
            if (*(int *)(local_28 + 0x94) != 0) {
              local_2c = DAT_00d7c4e4;
              uVar5 = FUN_007bcd60(local_28);
              uVar6 = FUN_005f96d0(0x2bba);
              uVar5 = FUN_004fea80("%s %lu",uVar6,uVar5);
              FUN_00409840(uVar5);
              iVar4 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
              local_1c._0_4_ = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc);
              uVar11 = 0;
              uVar15 = 1;
              uVar14 = 0xffffff;
              uVar13 = 0xffffffff;
              uVar12 = 0x3aa2;
              uVar6 = 1;
              puVar10 = local_64;
              local_1c._4_4_ = (int *)local_34;
              local_8._0_1_ = 7;
              uVar5 = FUN_007458a0(iVar8,(int)piVar3 + 5,&local_1c);
              local_14 = (int *)FUN_007bda10(param_1,uVar5,puVar10,uVar6,uVar12,uVar13,uVar14,uVar15
                                             ,uVar11);
              local_8 = (uint)local_8._1_3_ << 8;
              FUN_006703d0();
              if (local_14 != (int *)0x0) {
                FUN_009c0d50(local_14,0);
                piVar3 = (int *)(*(int *)(local_14[2] + 0x18) + 2);
              }
            }
            iVar4 = *(int *)(local_28 + 0xa4);
            if (iVar4 != 0) {
              uVar5 = FUN_005f96d0(0x2f45);
              uVar5 = FUN_004fea80("%s %lu",uVar5,iVar4);
              FUN_00409840(uVar5);
              iVar4 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
              local_1c._0_4_ = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc);
              uVar11 = 0;
              uVar15 = 1;
              uVar14 = 0xffffff;
              uVar13 = 0xffffffff;
              uVar12 = 0x3aa3;
              uVar6 = 1;
              puVar10 = local_64;
              local_1c._4_4_ = (int *)local_34;
              local_8._0_1_ = 8;
              uVar5 = FUN_007458a0(iVar8,(int)piVar3 + 5,&local_1c);
              local_14 = (int *)FUN_007bda10(param_1,uVar5,puVar10,uVar6,uVar12,uVar13,uVar14,uVar15
                                             ,uVar11);
              local_8 = (uint)local_8._1_3_ << 8;
              FUN_006703d0();
              if (local_14 != (int *)0x0) {
                FUN_009c0d50(local_14,0);
                piVar3 = (int *)(*(int *)(local_14[2] + 0x18) + 2);
              }
            }
            iVar4 = *(int *)(local_28 + 0xa0);
            if (iVar4 != 0) {
              uVar5 = FUN_005f96d0(0x3877);
              uVar5 = FUN_004fea80("%s %lu",uVar5,iVar4);
              FUN_00409840(uVar5);
              iVar4 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
              local_1c._0_4_ = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc);
              uVar11 = 0;
              uVar15 = 1;
              uVar14 = 0xffffff;
              uVar13 = 0xffffffff;
              uVar12 = 0x3aa4;
              uVar6 = 1;
              puVar10 = local_64;
              local_1c._4_4_ = (int *)local_34;
              local_8._0_1_ = 9;
              uVar5 = FUN_007458a0(iVar8,(int)piVar3 + 5,&local_1c);
              local_14 = (int *)FUN_007bda10(param_1,uVar5,puVar10,uVar6,uVar12,uVar13,uVar14,uVar15
                                             ,uVar11);
              local_8 = (uint)local_8._1_3_ << 8;
              FUN_006703d0();
              if (local_14 != (int *)0x0) {
                FUN_009c0d50(local_14,0);
                piVar3 = (int *)(*(int *)(local_14[2] + 0x18) + 2);
              }
            }
            if (*(short *)(local_28 + 0xbc) != 0) {
              iVar4 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
              local_1c._0_4_ = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc);
              local_1c._4_4_ = (int *)local_34;
              uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2cb6,1,0x3aa3,0,0xffff,1,0);
              uVar6 = FUN_007458a0(iVar1,(int)piVar3 + 5,&local_1c);
              local_14 = (int *)FUN_007bda10(param_1,uVar6,uVar5);
              if (local_14 != (int *)0x0) {
                FUN_009c0d50(local_14,0);
                piVar3 = (int *)(*(int *)(local_14[2] + 0x18) + 2);
              }
              uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2cb7);
              FUN_00409770(uVar5);
              local_8 = CONCAT31(local_8._1_3_,10);
              FUN_004ff500(local_64,&DAT_00c9dc08,*(undefined2 *)(local_28 + 0xbc));
              iVar4 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
              local_1c._0_4_ = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc);
              uVar11 = 0;
              uVar15 = 1;
              uVar14 = 0xffffff;
              uVar13 = 0xffffffff;
              uVar12 = 0x3aa4;
              uVar6 = 1;
              puVar10 = local_64;
              local_1c._4_4_ = (int *)local_34;
              uVar5 = FUN_007458a0(iVar8,(int)piVar3 + 5,&local_1c);
              local_14 = (int *)FUN_007bda10(param_1,uVar5,puVar10,uVar6,uVar12,uVar13,uVar14,uVar15
                                             ,uVar11);
              if (local_14 != (int *)0x0) {
                FUN_009c0d50(local_14,0);
                piVar3 = (int *)(*(int *)(local_14[2] + 0x18) + 2);
              }
              iVar4 = *(int *)(local_28 + 0xb8);
              if (iVar4 != 0) {
                uVar5 = FUN_005f96d0(0x140);
                uVar5 = FUN_004fea80("%s %lu",uVar5,iVar4);
                FUN_00409840(uVar5);
                iVar4 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
                local_1c._0_4_ = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc);
                uVar11 = 0;
                uVar15 = 1;
                uVar14 = 0xffffff;
                uVar13 = 0xffffffff;
                uVar12 = 0x3aa5;
                uVar6 = 1;
                puVar10 = local_98;
                local_1c._4_4_ = (int *)local_34;
                local_8._0_1_ = 0xb;
                uVar5 = FUN_007458a0(iVar8,(int)piVar3 + 5,&local_1c);
                local_14 = (int *)FUN_007bda10(param_1,uVar5,puVar10,uVar6,uVar12,uVar13,uVar14,
                                               uVar15,uVar11);
                local_8 = CONCAT31(local_8._1_3_,10);
                FUN_006703d0();
                if (local_14 != (int *)0x0) {
                  FUN_009c0d50(local_14,0);
                  piVar3 = (int *)(*(int *)(local_14[2] + 0x18) + 2);
                }
              }
              local_2c = (int *)(**(code **)(*DAT_00d7c4e4 + 0x34))
                                          (*(undefined4 *)(local_28 + 0xa8));
              if (local_2c != (int *)0x0) {
                iVar4 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
                local_1c._0_4_ = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc);
                local_1c._4_4_ = (int *)local_34;
                uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb7,1,0x3aa6,0xffffffff,0xffffff,1,0)
                ;
                uVar6 = FUN_007458a0(iVar8,(int)piVar3 + 5,&local_1c);
                local_14 = (int *)FUN_007bda10(param_1,uVar6,uVar5);
                if (local_14 != (int *)0x0) {
                  FUN_009c0d50(local_14,0);
                  piVar3 = (int *)(*(int *)(local_14[2] + 0x18) + 2);
                }
                if ((uint)local_2c[7] < 0x10) {
                  piVar7 = local_2c + 2;
                }
                else {
                  piVar7 = (int *)local_2c[2];
                }
                uVar5 = FUN_004fea80("%s.dds",piVar7);
                FUN_00409840(uVar5);
                local_8._0_1_ = 0xc;
                uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
                iVar4 = *local_2c;
                uVar13 = 0xf;
                uVar12 = 0x3a9d;
                puVar10 = local_b4;
                local_1c._0_4_ = 0x20;
                local_1c._4_4_ = (int *)0x20;
                local_8._0_1_ = 0xd;
                uVar6 = FUN_007458a0(iVar8,(int)piVar3 + 5,&local_1c);
                local_14 = (int *)FUN_007bd820(param_1,uVar6,puVar10,uVar5,uVar12,iVar4,uVar13);
                local_8._0_1_ = 0xc;
                FUN_009d79a0();
                local_8 = CONCAT31(local_8._1_3_,10);
                FUN_006703d0();
                if (local_14 != (int *)0x0) {
                  FUN_009c0d50(local_14,0);
                  piVar3 = (int *)(*(int *)(local_14[2] + 0x18) + 2);
                }
              }
              local_2c = (int *)(**(code **)(*DAT_00d7c4e4 + 0x18))
                                          (*(undefined4 *)(local_28 + 0xb0));
              if (local_2c != (int *)0x0) {
                iVar4 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
                local_1c._0_4_ = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc);
                local_1c._4_4_ = (int *)local_34;
                uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb8,1,0x3aa8,0xffffffff,0xffffff,1,0)
                ;
                uVar6 = FUN_007458a0(iVar8,(int)piVar3 + 5,&local_1c);
                local_14 = (int *)FUN_007bda10(param_1,uVar6,uVar5);
                if (local_14 != (int *)0x0) {
                  FUN_009c0d50(local_14,0);
                  piVar3 = (int *)(*(int *)(local_14[2] + 0x18) + 2);
                }
                if ((uint)local_2c[7] < 0x10) {
                  piVar7 = local_2c + 2;
                }
                else {
                  piVar7 = (int *)local_2c[2];
                }
                uVar5 = FUN_004fea80("%s.dds",piVar7);
                FUN_00409840(uVar5);
                local_8._0_1_ = 0xe;
                uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
                uVar9 = (uint)*(ushort *)(local_28 + 0xb4);
                iVar4 = *local_2c;
                uVar13 = 0xe;
                uVar12 = 0x3a9f;
                puVar10 = local_b4;
                local_8._0_1_ = 0xf;
                local_1c._0_4_ = 0x20;
                local_1c._4_4_ = (int *)0x20;
                uVar6 = FUN_007458a0(iVar8,(int)piVar3 + 5,&local_1c);
                local_14 = (int *)FUN_007bd930(param_1,uVar6,puVar10,uVar5,uVar12,iVar4,uVar13,uVar9
                                              );
                local_8._0_1_ = 0xe;
                FUN_009d79a0();
                local_8 = CONCAT31(local_8._1_3_,10);
                FUN_006703d0();
                if (local_14 != (int *)0x0) {
                  FUN_009c0d50(local_14,0);
                  piVar3 = (int *)(*(int *)(local_14[2] + 0x18) + 2);
                }
              }
              local_8 = local_8 & 0xffffff00;
              FUN_006703d0();
            }
            iVar4 = *(int *)(local_28 + 0x9c);
            if (iVar4 != 0) {
              uVar5 = FUN_005f96d0(0x2deb);
              uVar5 = FUN_004fea80("%s %lu",uVar5,iVar4);
              FUN_00409840(uVar5);
              iVar4 = *(int *)(*(int *)(param_1 + 0xe8) + 8);
              local_1c._0_4_ = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc);
              uVar11 = 0;
              uVar15 = 1;
              uVar14 = 0xffffff;
              uVar13 = 0xffffffff;
              uVar12 = 0x3aaa;
              uVar6 = 1;
              puVar10 = local_b4;
              local_1c._4_4_ = (int *)local_34;
              local_8._0_1_ = 0x10;
              uVar5 = FUN_007458a0(iVar8,(int)piVar3 + 5,&local_1c);
              iVar4 = FUN_007bda10(param_1,uVar5,puVar10,uVar6,uVar12,uVar13,uVar14,uVar15,uVar11);
              local_8 = (uint)local_8._1_3_ << 8;
              FUN_006703d0();
              if (iVar4 != 0) {
                FUN_009c0d50(iVar4,0);
                piVar3 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 0x18) + 2);
              }
            }
            local_14 = (int *)0x0;
            cVar2 = FUN_006d6e20(&local_14,0x7d3,"..\\NewRecommendEventsWnd.cpp");
            if (cVar2 != '\0') {
              iVar4 = *local_14;
              if (*(short *)(local_28 + 0xbc) == 0) {
                uVar5 = FUN_005f96d0(0x2cb4);
              }
              else {
                uVar5 = FUN_004fea80("%hu / %hu",*(undefined2 *)(local_68 + 2),
                                     *(short *)(local_28 + 0xbc),DAT_00d44290,1);
              }
              (**(code **)(iVar4 + 0x48))(uVar5);
            }
            FUN_007bccd0();
            *(int *)(param_1 + 0xec) =
                 (int)piVar3 - *(int *)(*(int *)(*(int *)(param_1 + 0xe8) + 8) + 0x10);
            FUN_004fdc20();
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}




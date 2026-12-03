// === GrandFantasia.exe FULL DECOMPILE batch_0318.c (funcs 12681..12720 / 52225) ===

// --- FUN_006cc8e0 @ 006cc8e0 (376 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006cc8e0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00290;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d76a58 == 0) {
    ExceptionList = &local_10;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined4 *)(param_1 + 0x1c));
    if (iVar2 == 0) {
      ExceptionList = local_10;
      return;
    }
    local_24 = *(undefined4 *)(DAT_00d75944 + 0x30);
    local_20 = *(undefined4 *)(DAT_00d75944 + 0x34);
    local_1c = *(undefined4 *)(DAT_00d75944 + 0x38);
    local_18 = FUN_00401370(0x40);
    local_8 = 0;
    if (local_18 == 0) {
      DAT_00d76a58 = 0;
    }
    else {
      local_14 = (uint)*(ushort *)(iVar2 + 0xe2);
      DAT_00d76a58 = FUN_0067dcf0(&local_24,(float)local_14 * _DAT_00c468a4,0);
    }
    *(undefined1 *)(DAT_00d76a58 + 0x30) = 1;
  }
  local_8 = 0xffffffff;
  cVar1 = FUN_00607690(DAT_00d75948 + 0x38,DAT_00d75948 + 0x44,0);
  if (cVar1 != '\0') {
    local_24 = *(undefined4 *)(DAT_00d75944 + 0x30);
    local_20 = *(undefined4 *)(DAT_00d75944 + 0x34);
    local_1c = *(undefined4 *)(DAT_00d75944 + 0x38);
    FUN_00603120(&local_24);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar7 = *(undefined4 *)(param_1 + 0x20);
    uVar6 = 0;
    uVar5 = 0;
    uVar3 = local_24;
    uVar4 = local_20;
    FUN_00603a70(local_24,local_20,0,0,uVar7);
    cVar1 = FUN_00623920(uVar3,uVar4,uVar5,uVar6,uVar7);
    FUN_0067dd90(cVar1 != '\0');
    FUN_006643c0(_DAT_00d71370);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006cca60 @ 006cca60 (525 bytes) ---

uint FUN_006cca60(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 *puVar7;
  bool bVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *local_c;
  uint local_8;
  
  FUN_005ec360();
  uVar3 = FUN_005ec040(4);
  iVar6 = param_2;
  iVar1 = param_1;
  if ((char)uVar3 != '\0') goto LAB_006ccbde;
  if ((param_1 == 0) || (param_2 == 0)) goto LAB_006ccc63;
  iVar4 = FUN_00604210();
  if ((*(int *)(iVar1 + 0x10) != 0xa6) || ((DAT_00d7ba26 == '\0' || (*(int *)(iVar4 + 0x208) == 0)))
     ) goto LAB_006ccbde;
  iVar1 = *(int *)(*(int *)(iVar6 + 8) + 4);
  puVar7 = (undefined1 *)(iVar1 + -40000);
  if (DAT_00d7ba0d < '\x06') {
LAB_006ccb2a:
    piVar5 = (int *)FUN_0060f2f0(puVar7);
    FUN_00605bf0();
    iVar6 = FUN_00621aa0();
    iVar1 = *piVar5;
    piVar5 = (int *)FUN_0060f2f0(puVar7);
    if ((*piVar5 == 0) || ((uint)(iVar1 - iVar6) < 0x1baf80)) {
      sVar2 = FUN_006912d0(0,0xbeee,0,0);
      if (sVar2 < 1) {
        local_14 = 2;
        local_10 = 0x2ed4;
        local_c = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
        goto LAB_006ccbde;
      }
      puVar11 = &local_10;
      local_10 = 0x15b;
      uVar10 = 0xa6;
      local_c = puVar7;
    }
    else {
      puVar11 = &local_14;
      local_14 = 2;
      local_10 = 0x2ed6;
      local_c = &DAT_00c4f132;
      uVar10 = 7;
    }
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar10,puVar11);
  }
  else {
    if (DAT_00d7ba0d == '\x06') {
      bVar9 = SBORROW4((int)puVar7,4);
      bVar8 = iVar1 + -0x9c44 < 0;
LAB_006ccafb:
      if (bVar9 == bVar8) goto LAB_006ccb2a;
    }
    else {
      if (DAT_00d7ba0d == '\a') {
        bVar9 = SBORROW4((int)puVar7,8);
        bVar8 = iVar1 + -0x9c48 < 0;
        goto LAB_006ccafb;
      }
      if (DAT_00d7ba0d == '\b') {
        bVar9 = SBORROW4((int)puVar7,10);
        bVar8 = iVar1 + -0x9c4a < 0;
        goto LAB_006ccafb;
      }
      if (DAT_00d7ba0d == '\t') {
        bVar9 = SBORROW4((int)puVar7,0xd);
        bVar8 = iVar1 + -0x9c4d < 0;
        goto LAB_006ccafb;
      }
    }
    local_14 = 2;
    local_10 = 0x2ee6;
    local_c = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
  }
LAB_006ccbde:
  param_1 = 0x6f;
  (**(code **)(*DAT_00d76b9c + 0x10))(5,&param_1);
  param_1 = 0x6f;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_1);
  param_1 = 0x71;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_1);
  param_1 = 0x6f;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_1);
  param_1 = 0x71;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_1);
  *(undefined1 *)(local_8 + 4) = 0;
  uVar3 = local_8;
LAB_006ccc63:
  return uVar3 & 0xffffff00;
}



// --- FUN_006ccc70 @ 006ccc70 (525 bytes) ---

uint FUN_006ccc70(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 *puVar7;
  bool bVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *local_c;
  uint local_8;
  
  FUN_005ec360();
  uVar3 = FUN_005ec040(4);
  iVar6 = param_2;
  iVar1 = param_1;
  if ((char)uVar3 == '\0') goto LAB_006ccdee;
  if ((param_1 == 0) || (param_2 == 0)) goto LAB_006cce73;
  iVar4 = FUN_00604210();
  if ((*(int *)(iVar1 + 0x10) != 0xa6) || ((DAT_00d7ba26 == '\0' || (*(int *)(iVar4 + 0x208) == 0)))
     ) goto LAB_006ccdee;
  iVar1 = *(int *)(*(int *)(iVar6 + 8) + 4);
  puVar7 = (undefined1 *)(iVar1 + -40000);
  if (DAT_00d7ba0d < '\x06') {
LAB_006ccd3a:
    piVar5 = (int *)FUN_0060f2f0(puVar7);
    FUN_00605bf0();
    iVar6 = FUN_00621aa0();
    iVar1 = *piVar5;
    piVar5 = (int *)FUN_0060f2f0(puVar7);
    if ((*piVar5 == 0) || ((uint)(iVar1 - iVar6) < 0x1baf80)) {
      sVar2 = FUN_006912d0(0,0xbeee,0,0);
      if (sVar2 < 1) {
        local_14 = 2;
        local_10 = 0x2ed4;
        local_c = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
        goto LAB_006ccdee;
      }
      puVar11 = &local_10;
      local_10 = 0x15b;
      uVar10 = 0xa6;
      local_c = puVar7;
    }
    else {
      puVar11 = &local_14;
      local_14 = 2;
      local_10 = 0x2ed6;
      local_c = &DAT_00c4f132;
      uVar10 = 7;
    }
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar10,puVar11);
  }
  else {
    if (DAT_00d7ba0d == '\x06') {
      bVar9 = SBORROW4((int)puVar7,4);
      bVar8 = iVar1 + -0x9c44 < 0;
LAB_006ccd0b:
      if (bVar9 == bVar8) goto LAB_006ccd3a;
    }
    else {
      if (DAT_00d7ba0d == '\a') {
        bVar9 = SBORROW4((int)puVar7,8);
        bVar8 = iVar1 + -0x9c48 < 0;
        goto LAB_006ccd0b;
      }
      if (DAT_00d7ba0d == '\b') {
        bVar9 = SBORROW4((int)puVar7,10);
        bVar8 = iVar1 + -0x9c4a < 0;
        goto LAB_006ccd0b;
      }
      if (DAT_00d7ba0d == '\t') {
        bVar9 = SBORROW4((int)puVar7,0xd);
        bVar8 = iVar1 + -0x9c4d < 0;
        goto LAB_006ccd0b;
      }
    }
    local_14 = 2;
    local_10 = 0x2ee6;
    local_c = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
  }
LAB_006ccdee:
  param_1 = 0x6f;
  (**(code **)(*DAT_00d76b9c + 0x10))(5,&param_1);
  param_1 = 0x6f;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_1);
  param_1 = 0x71;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_1);
  param_1 = 0x6f;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_1);
  param_1 = 0x71;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_1);
  *(undefined1 *)(local_8 + 4) = 0;
  uVar3 = local_8;
LAB_006cce73:
  return uVar3 & 0xffffff00;
}



// --- FUN_006cce80 @ 006cce80 (10 bytes) ---

undefined1 FUN_006cce80(void)

{
  FUN_006cc650();
  return 0;
}



// --- FUN_006cce90 @ 006cce90 (10 bytes) ---

undefined1 FUN_006cce90(void)

{
  FUN_006cc650();
  return 0;
}



// --- FUN_006ccea0 @ 006ccea0 (10 bytes) ---

undefined1 FUN_006ccea0(void)

{
  FUN_006cc650();
  return 0;
}



// --- FUN_006cceb0 @ 006cceb0 (10 bytes) ---

undefined1 FUN_006cceb0(void)

{
  FUN_006cc650();
  return 0;
}



// --- FUN_006ccec0 @ 006ccec0 (8 bytes) ---

undefined1 FUN_006ccec0(void)

{
  FUN_006cc650();
  return 0;
}



// --- FUN_006cced0 @ 006cced0 (8 bytes) ---

undefined1 FUN_006cced0(void)

{
  FUN_006cc650();
  return 0;
}



// --- FUN_006ccee0 @ 006ccee0 (10 bytes) ---

undefined1 FUN_006ccee0(void)

{
  FUN_006cc650();
  return 0;
}



// --- FUN_006ccef0 @ 006ccef0 (171 bytes) ---

uint FUN_006ccef0(int param_1,uint param_2)

{
  ushort uVar1;
  uint in_EAX;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  if ((param_1 != 0) && (in_EAX = param_2, param_2 != 0)) {
    if (*(int *)(param_1 + 0x10) == 0x5d) {
      uVar1 = *(ushort *)(*(int *)(param_2 + 8) + 4);
      in_EAX = (uint)uVar1;
      if ((((((0x1068 < uVar1) && (uVar1 < 0x1070)) || ((0x1450 < uVar1 && (uVar1 < 0x1458)))) ||
           ((0x1838 < uVar1 && (uVar1 < 0x1840)))) || ((0x1194 < uVar1 && (uVar1 < 0x119c)))) ||
         (((0x157c < uVar1 && (uVar1 < 0x1584)) || (in_EAX = in_EAX - 0x1965, (ushort)in_EAX < 7))))
      goto LAB_006ccf92;
      local_10 = 2;
      local_c = 0x3abc;
      local_8 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
    }
    in_EAX = FUN_006cc650();
  }
LAB_006ccf92:
  return in_EAX & 0xffffff00;
}



// --- FUN_006ccfa0 @ 006ccfa0 (26 bytes) ---

undefined1 FUN_006ccfa0(void)

{
  FUN_006c9c50(0xe);
  FUN_006cc8e0();
  return 1;
}



// --- FUN_006ccfc0 @ 006ccfc0 (26 bytes) ---

undefined1 FUN_006ccfc0(void)

{
  FUN_006c9c50(0xf);
  FUN_006cc8e0();
  return 1;
}



// --- FUN_006ccfe0 @ 006ccfe0 (91 bytes) ---

undefined4 __thiscall FUN_006ccfe0(int param_1,int param_2)

{
  int iVar1;
  uint local_c;
  int local_8;
  
  if (param_2 != 0) {
    param_2 = *(undefined4 *)(param_2 + 0x10);
    FUN_006cedd0(&local_c,&param_2);
    iVar1 = *(int *)(param_1 + 0x14);
    if ((local_c == 0) || (local_c != param_1 + 0x10U)) {
      FUN_004dd294();
    }
    if (local_8 != iVar1) {
      FUN_006c9c50(8);
      return 1;
    }
  }
  return 0;
}



// --- FUN_006cd040 @ 006cd040 (98 bytes) ---

undefined4 __thiscall FUN_006cd040(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint local_c;
  int local_8;
  
  piVar2 = param_2;
  param_2 = (int *)param_2[4];
  FUN_006cedd0(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0x14);
  if ((local_c == 0) || (local_c != param_1 + 0x10U)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    return 0;
  }
  (**(code **)(*piVar2 + 0x9c))(param_3);
  return 1;
}



// --- FUN_006cd0b0 @ 006cd0b0 (98 bytes) ---

undefined4 __thiscall FUN_006cd0b0(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint local_c;
  int local_8;
  
  piVar2 = param_2;
  param_2 = (int *)param_2[4];
  FUN_006cedd0(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0x14);
  if ((local_c == 0) || (local_c != param_1 + 0x10U)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    return 0;
  }
  (**(code **)(*piVar2 + 0xa0))(param_3);
  return 1;
}



// --- FUN_006cd120 @ 006cd120 (215 bytes) ---

undefined4 __thiscall FUN_006cd120(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  
  piVar4 = param_2;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  param_2 = (int *)param_2[4];
  FUN_006cedd0(&local_c,&param_2);
  local_10 = *(int *)(param_1 + 0x14);
  if ((local_c == 0) || (local_c != param_1 + 0x10)) {
    FUN_004dd294();
  }
  if (local_8 == local_10) {
    param_2 = (int *)piVar4[4];
    piVar4 = (int *)FUN_006cedd0(local_14,&param_2);
    iVar1 = piVar4[1];
    iVar2 = *(int *)(param_1 + 0x20);
    if ((*piVar4 == 0) || (*piVar4 != param_1 + 0x1c)) {
      FUN_004dd294();
    }
    if (iVar1 != iVar2) {
      return 0;
    }
  }
  else if ((piVar4[1] != 0) && (iVar1 = *(int *)(piVar4[1] + 0x28), iVar1 != 0)) {
    cVar3 = (**(code **)(*piVar4 + 0xa4))(iVar1);
    if (cVar3 != '\0') {
      FUN_006c9c50(7);
      return 1;
    }
  }
  FUN_006c9c50(0xd);
  return 1;
}



// --- FUN_006cd200 @ 006cd200 (98 bytes) ---

undefined4 __thiscall FUN_006cd200(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint local_c;
  int local_8;
  
  piVar2 = param_2;
  param_2 = (int *)param_2[4];
  FUN_006cedd0(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0x14);
  if ((local_c == 0) || (local_c != param_1 + 0x10U)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    return 0;
  }
  (**(code **)(*piVar2 + 0x9c))(param_3);
  return 1;
}



// --- FUN_006cd270 @ 006cd270 (98 bytes) ---

undefined4 __thiscall FUN_006cd270(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint local_c;
  int local_8;
  
  piVar2 = param_2;
  param_2 = (int *)param_2[4];
  FUN_006cedd0(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0x14);
  if ((local_c == 0) || (local_c != param_1 + 0x10U)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    return 0;
  }
  (**(code **)(*piVar2 + 0xa0))(param_3);
  return 1;
}



// --- FUN_006cd2e0 @ 006cd2e0 (109 bytes) ---

undefined4 __thiscall FUN_006cd2e0(int param_1,int param_2)

{
  int iVar1;
  int local_c;
  int local_8;
  
  if (param_2 == 0) {
    return 0;
  }
  param_2 = *(undefined4 *)(param_2 + 0x10);
  FUN_006cedd0(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0x14);
  if ((local_c == 0) || (local_c != param_1 + 0x10)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    FUN_006c9c50(0xc);
    return 1;
  }
  FUN_006c9c50(0xb);
  return 1;
}



// --- FUN_006cd350 @ 006cd350 (98 bytes) ---

undefined4 __thiscall FUN_006cd350(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint local_c;
  int local_8;
  
  piVar2 = param_2;
  param_2 = (int *)param_2[4];
  FUN_006cedd0(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0x14);
  if ((local_c == 0) || (local_c != param_1 + 0x10U)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    return 0;
  }
  (**(code **)(*piVar2 + 0xa0))(param_3);
  return 1;
}



// --- FUN_006cd3c0 @ 006cd3c0 (109 bytes) ---

undefined4 __thiscall FUN_006cd3c0(int param_1,int param_2)

{
  int iVar1;
  int local_c;
  int local_8;
  
  if (param_2 == 0) {
    return 0;
  }
  param_2 = *(undefined4 *)(param_2 + 0x10);
  FUN_006cedd0(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0x14);
  if ((local_c == 0) || (local_c != param_1 + 0x10)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    FUN_006c9c50(0xc);
    return 1;
  }
  FUN_006c9c50(0xb);
  return 1;
}



// --- FUN_006cd430 @ 006cd430 (98 bytes) ---

undefined4 __thiscall FUN_006cd430(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint local_c;
  int local_8;
  
  piVar2 = param_2;
  param_2 = (int *)param_2[4];
  FUN_006cedd0(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0x14);
  if ((local_c == 0) || (local_c != param_1 + 0x10U)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    return 0;
  }
  (**(code **)(*piVar2 + 0xa0))(param_3);
  return 1;
}



// --- FUN_006cd4a0 @ 006cd4a0 (132 bytes) ---

undefined4 __thiscall FUN_006cd4a0(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint local_c;
  int local_8;
  
  *(undefined1 *)(param_1 + 4) = 0;
  if (DAT_00d76a58 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d76a58)(1);
    DAT_00d76a58 = (undefined4 *)0x0;
  }
  piVar2 = param_2;
  param_2 = (int *)param_2[4];
  FUN_006cedd0(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0x14);
  if ((local_c == 0) || (local_c != param_1 + 0x10U)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    return 0;
  }
  (**(code **)(*piVar2 + 0x9c))(param_3);
  return 1;
}



// --- FUN_006cd530 @ 006cd530 (98 bytes) ---

undefined4 __thiscall FUN_006cd530(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint local_c;
  int local_8;
  
  piVar2 = param_2;
  param_2 = (int *)param_2[4];
  FUN_006cedd0(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0x14);
  if ((local_c == 0) || (local_c != param_1 + 0x10U)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    return 0;
  }
  (**(code **)(*piVar2 + 0xa0))(param_3);
  return 1;
}



// --- FUN_006cd5a0 @ 006cd5a0 (102 bytes) ---

undefined4 __thiscall FUN_006cd5a0(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint local_c;
  int local_8;
  
  piVar2 = param_2;
  *(undefined1 *)(param_1 + 4) = 0;
  param_2 = (int *)param_2[4];
  FUN_006cedd0(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0x14);
  if ((local_c == 0) || (local_c != param_1 + 0x10U)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    return 0;
  }
  (**(code **)(*piVar2 + 0x9c))(param_3);
  return 1;
}



// --- FUN_006cd610 @ 006cd610 (98 bytes) ---

undefined4 __thiscall FUN_006cd610(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint local_c;
  int local_8;
  
  piVar2 = param_2;
  param_2 = (int *)param_2[4];
  FUN_006cedd0(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0x14);
  if ((local_c == 0) || (local_c != param_1 + 0x10U)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    return 0;
  }
  (**(code **)(*piVar2 + 0xa0))(param_3);
  return 1;
}



// --- FUN_006cd680 @ 006cd680 (302 bytes) ---

undefined4 __thiscall FUN_006cd680(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 ***local_38 [4];
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 ***local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c002a2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00604250(param_2);
  iVar1 = DAT_00d75948;
  if (iVar2 == 0) {
    uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x255c);
    local_24 = 0xf;
    local_28 = 0;
    local_38[0] = (undefined4 ***)((uint)local_38[0] & 0xffffff00);
    FUN_004095b0(uVar4,0,0xffffffff);
    local_8 = 0;
    local_1c = local_38[0];
    if (local_24 < 0x10) {
      local_1c = local_38;
    }
    local_20 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38[0]);
    }
  }
  else {
    local_14 = *(undefined4 *)(param_1 + 0x1c);
    puVar3 = (undefined4 *)FUN_0062ed40();
    uVar4 = *puVar3;
    iVar2 = FUN_0062ed40();
    (**(code **)(*(int *)(iVar1 + 0x10) + 0x30))(local_14,0,uVar4,*(undefined4 *)(iVar2 + 4));
    local_18 = 0x68;
    local_14 = 0;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_18);
    *(undefined1 *)(param_1 + 4) = 0;
    if (DAT_00d76a58 != (undefined4 *)0x0) {
      (**(code **)*DAT_00d76a58)(1);
      DAT_00d76a58 = (undefined4 *)0x0;
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006cd7c0 @ 006cd7c0 (155 bytes) ---

undefined4 FUN_006cd7c0(void)

{
  undefined4 uVar1;
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 ***local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c002b4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x255c);
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
  FUN_004095b0(uVar1,0,0xffffffff);
  local_8 = 0;
  local_14 = local_30[0];
  if (local_1c < 0x10) {
    local_14 = local_30;
  }
  local_18 = 3;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30[0]);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006cd860 @ 006cd860 (187 bytes) ---

undefined4 __fastcall FUN_006cd860(int param_1)

{
  undefined4 uVar1;
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 ***local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c002c6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x255b);
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
  FUN_004095b0(uVar1,0,0xffffffff);
  local_8 = 0;
  local_14 = local_30[0];
  if (local_1c < 0x10) {
    local_14 = local_30;
  }
  local_18 = 3;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
  local_18 = 0x68;
  local_14 = (undefined4 ***)0x0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_18);
  *(undefined1 *)(param_1 + 4) = 0;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30[0]);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006cd920 @ 006cd920 (155 bytes) ---

undefined4 FUN_006cd920(void)

{
  undefined4 uVar1;
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 ***local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c002d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x255a);
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
  FUN_004095b0(uVar1,0,0xffffffff);
  local_8 = 0;
  local_14 = local_30[0];
  if (local_1c < 0x10) {
    local_14 = local_30;
  }
  local_18 = 3;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30[0]);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006cd9c0 @ 006cd9c0 (107 bytes) ---

undefined4 FUN_006cd9c0(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = FUN_00603010(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_00688bf0();
    if (0xfdf8 < iVar1) {
      iVar1 = FUN_00688bf0();
      if (iVar1 < 0xfe00) {
        FUN_006c9c50(7);
        return 1;
      }
    }
  }
  FUN_006c9c50(0xd);
  return 1;
}



// --- FUN_006cda30 @ 006cda30 (309 bytes) ---

undefined4 __thiscall FUN_006cda30(int param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 local_14 [8];
  int local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar3 = (int *)FUN_00603010(param_2);
  FUN_00604210();
  iVar4 = FUN_00694510(*(undefined2 *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x1e));
  if (iVar4 != 0) {
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar4 + 0x5c));
    if (iVar5 != 0) {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar4 + 0x5c));
      if (*(short *)(param_1 + 0x20) == 0x14) {
        if (piVar3 == (int *)0x0) goto LAB_006cdb50;
        bVar1 = (**(code **)(*piVar3 + 4))();
        if ((bVar1 & 0x13) != 0x13) goto LAB_006cdb50;
        param_2 = FUN_006b6da0();
      }
      else {
        if (*(short *)(param_1 + 0x20) != 0x15) goto LAB_006cdb50;
        iVar5 = FUN_00629a10(piVar3);
        if (iVar5 == 0) goto LAB_006cdb50;
        param_2 = FUN_00688bf0();
      }
      param_2 = param_2 & 0xffff;
      local_8 = *(undefined4 *)(iVar4 + 0x228);
      local_c = iVar4 + 0x224;
      piVar3 = &local_c;
      FUN_006ced60(local_14,&param_2);
      cVar2 = FUN_006237b0(piVar3);
      if (cVar2 != '\0') {
        FUN_006c9c50(0xb);
        return 1;
      }
      goto LAB_006cdb50;
    }
  }
  FUN_006c9c50(0xc);
LAB_006cdb50:
  FUN_006c9c50(0xc);
  return 1;
}



// --- FUN_006cdb70 @ 006cdb70 (628 bytes) ---

void __thiscall FUN_006cdb70(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float *pfVar6;
  undefined1 local_3c [28];
  float local_20;
  float local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c002ea;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005ec360();
  cVar1 = FUN_005ec040(4);
  if (cVar1 == '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603010(param_2);
    iVar3 = FUN_00604210();
    if ((*(int *)(iVar3 + 0x208) != 0) && (iVar2 != 0)) {
      iVar2 = FUN_00688bf0();
      if (0xfdf8 < iVar2) {
        iVar2 = FUN_00688bf0();
        if (iVar2 < 0xfe00) {
          uVar4 = FUN_0062ed40();
          pfVar6 = &local_20;
          FUN_005ef690(pfVar6,uVar4);
          FUN_00603a70();
          FUN_0062ed40();
          FUN_0040b610(pfVar6,uVar4);
          fVar5 = (float10)FUN_00684080();
          if ((float10)local_1c * (float10)local_1c +
              (float10)local_20 * (float10)local_20 +
              (float10)(float)local_18 * (float10)(float)local_18 <= fVar5 * fVar5) {
            FUN_00409840(&DAT_00c4f132);
            local_8 = 0;
            FUN_006980e0(0,*(undefined2 *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x1e),param_2,
                         local_3c,0,0,0);
            local_8 = 0xffffffff;
            FUN_006703d0();
          }
          else {
            local_20 = 2.8026e-45;
            local_1c = 1.67862e-41;
            local_18 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
          }
          goto LAB_006cdc82;
        }
      }
    }
    param_2 = 0x6f;
    (**(code **)(*DAT_00d76b9c + 0x10))(5,&param_2);
    param_2 = 0x6f;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
    param_2 = 0x71;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
    param_2 = 0x6f;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_2);
    param_2 = 0x71;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_2);
  }
  else {
LAB_006cdc82:
    param_2 = 0x6f;
    (**(code **)(*DAT_00d76b9c + 0x10))(5,&param_2);
    param_2 = 0x6f;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
    param_2 = 0x71;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
    param_2 = 0x6f;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_2);
    local_14 = 0x71;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_14);
  }
  *(undefined1 *)(param_1 + 4) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_006cddf0 @ 006cddf0 (634 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006cddf0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float *pfVar6;
  undefined1 local_3c [28];
  float local_20;
  float local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c002fc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005ec360();
  cVar1 = FUN_005ec040(4);
  if (cVar1 == '\0') {
LAB_006cdf08:
    param_2 = 0x6f;
    (**(code **)(*DAT_00d76b9c + 0x10))(5,&param_2);
    param_2 = 0x6f;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
    param_2 = 0x71;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
    param_2 = 0x6f;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_2);
    local_14 = 0x71;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_14);
  }
  else {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603010(param_2);
    iVar3 = FUN_00604210();
    if ((*(int *)(iVar3 + 0x208) != 0) && (iVar2 != 0)) {
      iVar2 = FUN_00688bf0();
      if (0xfdf8 < iVar2) {
        iVar2 = FUN_00688bf0();
        if (iVar2 < 0xfe00) {
          uVar4 = FUN_0062ed40();
          pfVar6 = &local_20;
          FUN_005ef690(pfVar6,uVar4);
          FUN_00603a70();
          FUN_0062ed40();
          FUN_0040b610(pfVar6,uVar4);
          fVar5 = (float10)FUN_00684080();
          if ((float10)local_1c * (float10)local_1c +
              (float10)local_20 * (float10)local_20 +
              (float10)(float)local_18 * (float10)(float)local_18 <=
              fVar5 * (float10)_DAT_00c93a44 * fVar5 * (float10)_DAT_00c93a44) {
            FUN_00409840(&DAT_00c4f132);
            local_8 = 0;
            FUN_006980e0(0,*(undefined2 *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x1e),param_2,
                         local_3c,0,0,0);
            local_8 = 0xffffffff;
            FUN_006703d0();
          }
          else {
            local_20 = 2.8026e-45;
            local_1c = 1.67862e-41;
            local_18 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
          }
          goto LAB_006cdf08;
        }
      }
    }
    param_2 = 0x6f;
    (**(code **)(*DAT_00d76b9c + 0x10))(5,&param_2);
    param_2 = 0x6f;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
    param_2 = 0x71;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
    param_2 = 0x6f;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_2);
    param_2 = 0x71;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_2);
  }
  *(undefined1 *)(param_1 + 4) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_006ce070 @ 006ce070 (322 bytes) ---

uint __thiscall FUN_006ce070(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0030e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005ec360();
  cVar2 = FUN_005ec040(4);
  if (cVar2 == '\0') {
    FUN_00604210();
    iVar1 = param_3;
    if (*(int *)(param_2 + 0x10) == 0xaa) {
      uVar3 = *(uint *)(*(int *)(param_3 + 8) + 4);
      if (((40999 < uVar3) && (uVar3 < 0xa046)) && (*(int *)(param_3 + 0x1c) != 0)) {
        FUN_00409840(&DAT_00c4f132);
        local_8 = 0;
        FUN_006980e0(0,*(undefined2 *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x1e),
                     *(undefined4 *)(iVar1 + 0x1c),local_2c,0,0,0);
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
    }
  }
  param_2 = 0x6f;
  (**(code **)(*DAT_00d76b9c + 0x10))(5,&param_2);
  param_2 = 0x6f;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
  param_2 = 0x71;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
  param_2 = 0x6f;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_2);
  param_3 = 0x71;
  uVar3 = (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_3);
  *(undefined1 *)(param_1 + 4) = 0;
  ExceptionList = local_10;
  return uVar3 & 0xffffff00;
}



// --- FUN_006ce1c0 @ 006ce1c0 (322 bytes) ---

uint __thiscall FUN_006ce1c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00320;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005ec360();
  cVar2 = FUN_005ec040(4);
  if (cVar2 != '\0') {
    FUN_00604210();
    iVar1 = param_3;
    if (*(int *)(param_2 + 0x10) == 0xaa) {
      uVar3 = *(uint *)(*(int *)(param_3 + 8) + 4);
      if (((40999 < uVar3) && (uVar3 < 0xa046)) && (*(int *)(param_3 + 0x1c) != 0)) {
        FUN_00409840(&DAT_00c4f132);
        local_8 = 0;
        FUN_006980e0(0,*(undefined2 *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x1e),
                     *(undefined4 *)(iVar1 + 0x1c),local_2c,0,0,0);
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
    }
  }
  param_2 = 0x6f;
  (**(code **)(*DAT_00d76b9c + 0x10))(5,&param_2);
  param_2 = 0x6f;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
  param_2 = 0x71;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
  param_2 = 0x6f;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_2);
  param_3 = 0x71;
  uVar3 = (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_3);
  *(undefined1 *)(param_1 + 4) = 0;
  ExceptionList = local_10;
  return uVar3 & 0xffffff00;
}



// --- FUN_006ce310 @ 006ce310 (621 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_006ce310(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  float *pfVar6;
  undefined1 local_3c [28];
  float local_20;
  float local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0033a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005ec360();
  cVar1 = FUN_005ec040(4);
  if (cVar1 != '\0') goto LAB_006ce4e6;
  iVar2 = FUN_00604210();
  iVar2 = *(int *)(iVar2 + 0x208);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar3 = (int *)FUN_00603010(param_2);
  if (iVar2 == 0) goto LAB_006ce4e6;
  if ((*(short *)(param_1 + 0x20) == 0x14) && (piVar3 != (int *)0x0)) {
    iVar2 = (**(code **)(*piVar3 + 4))();
    if (iVar2 != 0x13) goto LAB_006ce404;
    FUN_006299b0(piVar3);
    uVar4 = FUN_0062ed40();
    pfVar6 = &local_20;
    FUN_005ef690(pfVar6,uVar4);
    FUN_00603a70();
    FUN_0062ed40();
    FUN_0040b610(pfVar6,uVar4);
    if (_DAT_00c93a48 <=
        local_20 * local_20 + (float)local_18 * (float)local_18 + local_1c * local_1c) {
LAB_006ce478:
      local_20 = 2.8026e-45;
      local_1c = 1.67862e-41;
      local_18 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
      goto LAB_006ce4e6;
    }
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0;
  }
  else {
LAB_006ce404:
    if ((*(short *)(param_1 + 0x20) != 0x15) || (piVar3 == (int *)0x0)) goto LAB_006ce4e6;
    iVar2 = (**(code **)(*piVar3 + 4))();
    if (iVar2 != 0x33) goto LAB_006ce4e6;
    FUN_00629a10(piVar3);
    uVar4 = FUN_0062ed40();
    pfVar6 = &local_20;
    FUN_005ef690(pfVar6,uVar4);
    FUN_00603a70();
    FUN_0062ed40();
    FUN_0040b610(pfVar6,uVar4);
    if (_DAT_00c93a48 <=
        local_20 * local_20 + (float)local_18 * (float)local_18 + local_1c * local_1c)
    goto LAB_006ce478;
    FUN_00409840(&DAT_00c4f132);
    local_8 = 1;
  }
  FUN_006980e0(0,*(undefined2 *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x1e),param_2,local_3c,0,
               0,0);
  local_8 = 0xffffffff;
  FUN_006703d0();
LAB_006ce4e6:
  param_2 = 0x6f;
  (**(code **)(*DAT_00d76b9c + 0x10))(5,&param_2);
  param_2 = 0x6f;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
  param_2 = 0x71;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
  param_2 = 0x6f;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_2);
  local_14 = 0x71;
  uVar5 = (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_14);
  *(undefined1 *)(param_1 + 4) = 0;
  ExceptionList = local_10;
  return uVar5 & 0xffffff00;
}



// --- FUN_006ce580 @ 006ce580 (621 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_006ce580(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  float *pfVar6;
  undefined1 local_3c [28];
  float local_20;
  float local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00354;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005ec360();
  cVar1 = FUN_005ec040(4);
  if (cVar1 == '\0') goto LAB_006ce756;
  iVar2 = FUN_00604210();
  iVar2 = *(int *)(iVar2 + 0x208);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar3 = (int *)FUN_00603010(param_2);
  if (iVar2 == 0) goto LAB_006ce756;
  if ((*(short *)(param_1 + 0x20) == 0x14) && (piVar3 != (int *)0x0)) {
    iVar2 = (**(code **)(*piVar3 + 4))();
    if (iVar2 != 0x13) goto LAB_006ce674;
    FUN_006299b0(piVar3);
    uVar4 = FUN_0062ed40();
    pfVar6 = &local_20;
    FUN_005ef690(pfVar6,uVar4);
    FUN_00603a70();
    FUN_0062ed40();
    FUN_0040b610(pfVar6,uVar4);
    if (_DAT_00c93a48 <=
        local_20 * local_20 + (float)local_18 * (float)local_18 + local_1c * local_1c) {
LAB_006ce6e8:
      local_20 = 2.8026e-45;
      local_1c = 1.67862e-41;
      local_18 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
      goto LAB_006ce756;
    }
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0;
  }
  else {
LAB_006ce674:
    if ((*(short *)(param_1 + 0x20) != 0x15) || (piVar3 == (int *)0x0)) goto LAB_006ce756;
    iVar2 = (**(code **)(*piVar3 + 4))();
    if (iVar2 != 0x33) goto LAB_006ce756;
    FUN_00629a10(piVar3);
    uVar4 = FUN_0062ed40();
    pfVar6 = &local_20;
    FUN_005ef690(pfVar6,uVar4);
    FUN_00603a70();
    FUN_0062ed40();
    FUN_0040b610(pfVar6,uVar4);
    if (_DAT_00c93a48 <=
        local_20 * local_20 + (float)local_18 * (float)local_18 + local_1c * local_1c)
    goto LAB_006ce6e8;
    FUN_00409840(&DAT_00c4f132);
    local_8 = 1;
  }
  FUN_006980e0(0,*(undefined2 *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x1e),param_2,local_3c,0,
               0,0);
  local_8 = 0xffffffff;
  FUN_006703d0();
LAB_006ce756:
  param_2 = 0x6f;
  (**(code **)(*DAT_00d76b9c + 0x10))(5,&param_2);
  param_2 = 0x6f;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
  param_2 = 0x71;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
  param_2 = 0x6f;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_2);
  local_14 = 0x71;
  uVar5 = (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_14);
  *(undefined1 *)(param_1 + 4) = 0;
  ExceptionList = local_10;
  return uVar5 & 0xffffff00;
}



// --- FUN_006ce7f0 @ 006ce7f0 (416 bytes) ---

undefined4 FUN_006ce7f0(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = (int *)FUN_00604250(param_1);
  uVar3 = (**(code **)(*piVar2 + 4))();
  switch(uVar3) {
  case 7:
    iVar4 = *DAT_00d7c4e4;
    iVar5 = FUN_00604210();
    iVar4 = (**(code **)(iVar4 + 0x60))((int)*(short *)(iVar5 + 0x200));
    if (iVar4 == 0) goto LAB_006ce91b;
    if (((((*(uint *)(iVar4 + 0x180) >> 1 & 1) == 0) && (iVar4 = *(int *)(iVar4 + 0x20), iVar4 != 5)
         ) && (iVar4 != 8)) && ((iVar4 != 0xb && (iVar4 != 0xc)))) break;
    cVar1 = (**(code **)(*piVar2 + 0x60))();
    goto LAB_006ce904;
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x14:
  case 0x15:
  case 0x16:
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
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
    break;
  case 0x13:
    iVar4 = *DAT_00d7c4e4;
    iVar5 = FUN_00604210();
    (**(code **)(iVar4 + 0x60))((int)*(short *)(iVar5 + 0x200));
    cVar1 = (**(code **)(*piVar2 + 0x60))();
LAB_006ce904:
    if (cVar1 != '\0') {
      FUN_006c9c50(3);
      return 1;
    }
LAB_006ce91b:
    FUN_006c9c50(0);
    return 1;
  case 0x33:
    iVar4 = FUN_00629a10(piVar2);
    if (iVar4 != 0) {
      iVar4 = *DAT_00d7c4e4;
      uVar3 = FUN_00688bf0();
      iVar4 = (**(code **)(iVar4 + 0x48))(uVar3);
      if (iVar4 != 0) {
        switch(*(int *)(iVar4 + 0x40) + -2) {
        case 0:
          FUN_006c9c50(5);
          return 1;
        case 1:
          FUN_006c9c50(9);
          return 1;
        case 2:
          FUN_006c9c50(6);
          return 1;
        case 3:
          FUN_006c9c50(7);
          return 1;
        case 4:
          FUN_006c9c50(8);
          return 1;
        case 5:
          FUN_006c9c50(10);
          return 1;
        }
      }
    }
    break;
  case 0x43:
    FUN_006c9c50(2);
    break;
  default:
    goto switchD_006ce820_default;
  }
switchD_006ce820_default:
  return 1;
}




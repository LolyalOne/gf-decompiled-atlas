// === GrandFantasia.exe FULL DECOMPILE batch_0529.c (funcs 21121..21160 / 52225) ===

// --- FUN_009d4820 @ 009d4820 (342 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_009d4820(int *param_1,int *param_2,int *param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  cVar2 = FUN_009c05e0(param_2,param_3);
  if (cVar2 != '\0') {
    return true;
  }
  bVar1 = *(byte *)(param_1[2] + 8);
  iVar3 = *param_2 - _DAT_00d77a4c;
  iVar4 = DAT_00d77a50 - param_2[1];
  uVar6 = *(uint *)(param_1[2] + 8) & 0x600000;
  cVar2 = (**(code **)(*param_1 + 4))(param_2);
  bVar7 = cVar2 != '\0';
  if ((char)param_3 != '\0') {
    iVar5 = ___RTDynamicCast(param_1[3],0,&CWnd::RTTI_Type_Descriptor,
                             &CContainerWnd::RTTI_Type_Descriptor,0);
    param_3 = (int *)0x0;
    if (iVar5 != 0) {
      param_3 = *(int **)(iVar5 + 0x24);
    }
    if (((bVar1 & 1) != 0) &&
       ((*(int *)(*(int *)(iVar5 + 8) + 0x54) != 3 || (param_1 == *(int **)(param_3[1] + 0x28))))) {
      if (((DAT_00d77b64 & 1) == 0) || (*(char *)((int)param_1 + 0x21) != '\0')) {
        if ((DAT_00d77b64 & 8) == 0) goto LAB_009d494c;
        FUN_009c0570(*(undefined4 *)(param_1[2] + 4),uVar6,8);
      }
      else {
        FUN_009bb3e0(param_1);
        iVar3 = FUN_009d45a0(param_2,iVar3,iVar4);
        if (iVar3 != -1) {
          FUN_009c0570(*(undefined4 *)(param_1[2] + 4),uVar6,7);
          (**(code **)(*param_3 + 0x7c))(param_1,iVar3);
        }
      }
      param_2._3_1_ = true;
      bVar7 = param_2._3_1_;
    }
  }
LAB_009d494c:
  param_2._3_1_ = bVar7;
  if (((DAT_00d77b64 & 8) != 0) && (param_1 == DAT_00d779e4)) {
    FUN_009bb400(param_1);
    param_2._3_1_ = true;
  }
  return param_2._3_1_;
}



// --- FUN_009d4980 @ 009d4980 (85 bytes) ---

undefined4 __thiscall FUN_009d4980(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_009c3f30(param_2);
  if (cVar1 != '\0') {
    iVar2 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                             &CTrackBarAttribute::RTTI_Type_Descriptor,0);
    *(byte *)(param_1 + 0x40) = (byte)(*(uint *)(iVar2 + 8) >> 0x15) & 1;
    FUN_009d4690();
    FUN_009d42e0();
    return 1;
  }
  return 0;
}



// --- FUN_009d49e0 @ 009d49e0 (30 bytes) ---

undefined4 __thiscall FUN_009d49e0(undefined4 param_1,byte param_2)

{
  FUN_009d4260();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d4a10 @ 009d4a10 (88 bytes) ---

undefined4 * __thiscall
FUN_009d4a10(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  if (param_4 != 0) {
    iVar3 = ___RTDynamicCast(param_3,0,&CWnd::RTTI_Type_Descriptor,
                             &CContainerWnd::RTTI_Type_Descriptor,0);
    puVar1 = (undefined4 *)param_1[2];
    puVar1[1] = iVar3;
    if ((iVar3 == 0) || (cVar2 = (**(code **)*puVar1)(), cVar2 == '\0')) {
      puVar1[1] = 0;
    }
  }
  return param_1;
}



// --- FUN_009d4a70 @ 009d4a70 (225 bytes) ---

undefined4 * __thiscall FUN_009d4a70(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ba1b;
  local_10 = ExceptionList;
  piVar3 = (int *)0x0;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = param_3;
  iVar2 = FUN_00401370(0xa4);
  local_8 = 0;
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_009bf5e0();
  }
  local_8 = 0xffffffff;
  cVar1 = (**(code **)(*piVar3 + 8))(param_2);
  if (cVar1 != '\0') {
    param_1[1] = piVar3[1];
    piVar3[1] = 0;
    if (param_3 != (undefined4 *)0x0) {
      iVar2 = ___RTDynamicCast(param_1[1],0,&CWnd::RTTI_Type_Descriptor,
                               &CContainerWnd::RTTI_Type_Descriptor,0);
      param_3[1] = iVar2;
      if ((iVar2 == 0) || (cVar1 = (**(code **)*param_3)(), cVar1 == '\0')) {
        param_3[1] = 0;
        if ((int *)param_1[1] != (int *)0x0) {
          (**(code **)(*(int *)param_1[1] + 0x3c))(1);
          param_1[1] = 0;
        }
      }
    }
    (**(code **)(*piVar3 + 0x98))(1);
    ExceptionList = local_10;
    return param_1;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009d4b60 @ 009d4b60 (28 bytes) ---

void __fastcall FUN_009d4b60(int param_1)

{
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 0x1c))(1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



// --- FUN_009d4b80 @ 009d4b80 (31 bytes) ---

void __thiscall FUN_009d4b80(int *param_1,int param_2,int param_3)

{
  *param_1 = param_2;
  if ((param_2 != 0) && (param_3 != 0)) {
    FUN_009c15e0(param_3);
  }
  return;
}



// --- FUN_009d4bb0 @ 009d4bb0 (11 bytes) ---

void __fastcall FUN_009d4bb0(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x009d4bb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x14))();
  return;
}



// --- FUN_009d4bc0 @ 009d4bc0 (42 bytes) ---

uint __thiscall FUN_009d4bc0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x40);
  if (((uVar1 != 0) && (param_2 != 0)) && (*(int **)(uVar1 + 8) != (int *)0x0)) {
    uVar1 = (**(code **)(**(int **)(uVar1 + 8) + 4))(param_2);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_009d4bf0 @ 009d4bf0 (48 bytes) ---

uint __thiscall FUN_009d4bf0(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x40);
  if (((uVar1 != 0) && (param_2 != 0)) && (*(int **)(uVar1 + 8) != (int *)0x0)) {
    uVar1 = (**(code **)(**(int **)(uVar1 + 8) + 0x10))(param_2,param_3);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_009d4c20 @ 009d4c20 (36 bytes) ---

undefined4 __thiscall FUN_009d4c20(int param_1,int param_2)

{
  if ((*(int **)(param_1 + 0x40) != (int *)0x0) && (**(int **)(param_1 + 0x40) == param_2)) {
    FUN_009c0f00(1);
    return 1;
  }
  return 0;
}



// --- FUN_009d4c50 @ 009d4c50 (191 bytes) ---

undefined1 __thiscall FUN_009d4c50(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  FUN_009c4200(param_2,param_3);
  cVar2 = (**(code **)(*param_1 + 4))(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  if (param_1[0xc] == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_1[0xd] - param_1[0xc] >> 2;
  }
  uVar4 = iVar3 - 1;
  if ((int)uVar4 < 0) {
    return 0;
  }
  while( true ) {
    if ((param_1[0xc] == 0) || ((uint)(param_1[0xd] - param_1[0xc] >> 2) <= uVar4)) {
      FUN_004dd294();
    }
    piVar1 = *(int **)(param_1[0xc] + uVar4 * 4);
    if (((char)piVar1[8] != '\0') &&
       (cVar2 = (**(code **)(*piVar1 + 8))(param_2,param_3), cVar2 != '\0')) break;
    uVar4 = uVar4 - 1;
    if ((int)uVar4 < 0) {
      return 0;
    }
  }
  iVar3 = param_1[9];
  if ((iVar3 == DAT_00d779dc) &&
     ((piVar1 != *(int **)(iVar3 + 8) &&
      (*(int **)(iVar3 + 8) != *(int **)(*(int *)(iVar3 + 4) + 0x28))))) {
    *(int **)(iVar3 + 8) = piVar1;
  }
  return 1;
}



// --- FUN_009d4d10 @ 009d4d10 (105 bytes) ---

void __thiscall FUN_009d4d10(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  *(char *)(param_1 + 0x20) = (char)param_2;
  uVar3 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 == 0) {
      return;
    }
    if ((uint)(*(int *)(param_1 + 0x34) - iVar1 >> 2) <= uVar3) break;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x34) - iVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x30) + uVar3 * 4);
    if ((char)param_2 == '\0') {
      (**(code **)(*piVar2 + 0x38))(0);
      uVar3 = uVar3 + 1;
    }
    else {
      if (uVar3 == *(uint *)(param_1 + 0x3c)) {
        (**(code **)(*piVar2 + 0x38))(param_2);
        return;
      }
      uVar3 = uVar3 + 1;
    }
  }
  return;
}



// --- FUN_009d4d80 @ 009d4d80 (73 bytes) ---

undefined4 __thiscall FUN_009d4d80(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x48);
  if ((iVar1 != 0) && (param_2 < (uint)(*(int *)(param_1 + 0x4c) - iVar1 >> 2))) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x4c) - iVar1 >> 2) <= param_2)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x48) + param_2 * 4) + 4);
  }
  return 0;
}



// --- FUN_009d4dd0 @ 009d4dd0 (73 bytes) ---

undefined4 __thiscall FUN_009d4dd0(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x48);
  if ((iVar1 != 0) && (param_2 < (uint)(*(int *)(param_1 + 0x4c) - iVar1 >> 2))) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x4c) - iVar1 >> 2) <= param_2)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x48) + param_2 * 4) + 8);
  }
  return 0;
}



// --- FUN_009d4e20 @ 009d4e20 (136 bytes) ---

undefined4 __thiscall FUN_009d4e20(int param_1,uint param_2)

{
  if (*(int *)(param_1 + 0x48) != 0) {
    if (param_2 < (uint)(*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 2)) {
      if (*(int *)(param_1 + 0x40) != 0) {
        FUN_009c0f00(0);
        (**(code **)(**(int **)(*(int *)(param_1 + 0x40) + 4) + 0x38))(0);
      }
      *(uint *)(param_1 + 0x3c) = param_2;
      if ((*(int *)(param_1 + 0x48) == 0) ||
         ((uint)(*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 2) <= param_2)) {
        FUN_004dd294();
      }
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(*(int *)(param_1 + 0x48) + param_2 * 4);
      FUN_009c0f00(1);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x40) + 4) + 0x38))(1);
      return 1;
    }
  }
  return 0;
}



// --- FUN_009d4eb0 @ 009d4eb0 (95 bytes) ---

uint __thiscall FUN_009d4eb0(int param_1,int param_2)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0x48);
    if ((iVar1 == 0) || (in_EAX = *(int *)(param_1 + 0x4c) - iVar1 >> 2, in_EAX <= uVar2)) {
      return in_EAX & 0xffffff00;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x4c) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    in_EAX = *(uint *)(param_1 + 0x48);
    if (param_2 == **(int **)(in_EAX + uVar2 * 4)) break;
    uVar2 = uVar2 + 1;
  }
  uVar2 = FUN_009d4e20(uVar2);
  return uVar2;
}



// --- FUN_009d4f10 @ 009d4f10 (96 bytes) ---

byte __thiscall FUN_009d4f10(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  
  bVar4 = 0;
  for (uVar5 = 0;
      (iVar1 = *(int *)(param_1 + 0x48), iVar1 != 0 &&
      (uVar5 < (uint)(*(int *)(param_1 + 0x4c) - iVar1 >> 2))); uVar5 = uVar5 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x4c) - iVar1 >> 2) <= uVar5)) {
      FUN_004dd294();
    }
    piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x48) + uVar5 * 4) + 8);
    if (piVar2 != (int *)0x0) {
      bVar3 = (**(code **)(*piVar2 + 0xc))(param_2);
      bVar4 = bVar4 | bVar3;
    }
  }
  return bVar4;
}



// --- FUN_009d4f70 @ 009d4f70 (44 bytes) ---

void __thiscall FUN_009d4f70(int *param_1,int param_2)

{
  if (*param_1 != 0) {
    if (0xf < *(uint *)(param_2 + 0x18)) {
      FUN_009c15e0(*(undefined4 *)(param_2 + 4));
      return;
    }
    FUN_009c15e0(param_2 + 4);
  }
  return;
}



// --- FUN_009d4fa0 @ 009d4fa0 (109 bytes) ---

void __thiscall FUN_009d4fa0(int param_1,uint param_2)

{
  int *piVar1;
  
  if ((*(int *)(param_1 + 0x48) == 0) ||
     ((uint)(*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 2) <= param_2)) {
    FUN_004dd294();
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x48) + param_2 * 4);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      FUN_009c0f00(3);
    }
    FUN_009c0a70(piVar1[1]);
    if ((int *)piVar1[2] != (int *)0x0) {
      (**(code **)(*(int *)piVar1[2] + 0x1c))(1);
      piVar1[2] = 0;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(piVar1);
  }
  return;
}



// --- FUN_009d50a0 @ 009d50a0 (121 bytes) ---

void __fastcall FUN_009d50a0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1ba38;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CTab::vftable;
  local_8 = 1;
  FUN_009d5660(param_1 + 0x11);
  if (param_1[0x12] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x12]);
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  local_8 = 0xffffffff;
  FUN_009c0b40();
  ExceptionList = local_10;
  return;
}



// --- FUN_009d5120 @ 009d5120 (202 bytes) ---

undefined4 __fastcall FUN_009d5120(int param_1)

{
  rsize_t _DstSize;
  void *pvVar1;
  int *piVar2;
  void *_Src;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  while( true ) {
    pvVar1 = *(void **)(param_1 + 0x48);
    if ((pvVar1 == (void *)0x0) || ((uint)(*(int *)(param_1 + 0x4c) - (int)pvVar1 >> 2) <= uVar4)) {
      _Src = *(void **)(param_1 + 0x4c);
      if (_Src < pvVar1) {
        FUN_004dd294();
      }
      pvVar1 = *(void **)(param_1 + 0x48);
      if (*(void **)(param_1 + 0x4c) < pvVar1) {
        FUN_004dd294();
      }
      if (pvVar1 != _Src) {
        iVar3 = *(int *)(param_1 + 0x4c) - (int)_Src >> 2;
        _DstSize = iVar3 * 4;
        if (0 < iVar3) {
          _memmove_s(pvVar1,_DstSize,_Src,_DstSize);
        }
        *(void **)(param_1 + 0x4c) = (void *)(_DstSize + (int)pvVar1);
      }
      return 1;
    }
    if ((pvVar1 == (void *)0x0) || ((uint)(*(int *)(param_1 + 0x4c) - (int)pvVar1 >> 2) <= uVar4)) {
      FUN_004dd294();
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x48) + uVar4 * 4);
    if (piVar2 != (int *)0x0) break;
    uVar4 = uVar4 + 1;
  }
  if (*piVar2 != 0) {
    FUN_009c0f00(3);
  }
  FUN_009c0a70(piVar2[1]);
  if ((int *)piVar2[2] != (int *)0x0) {
    (**(code **)(*(int *)piVar2[2] + 0x1c))(1);
    piVar2[2] = 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar2);
}



// --- FUN_009d51f0 @ 009d51f0 (83 bytes) ---

undefined4 * __thiscall FUN_009d51f0(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c1ba4a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009c0d00(param_2);
  param_1[0x10] = 0;
  *param_1 = CTab::vftable;
  param_1[0xf] = 0xffffffff;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009d5250 @ 009d5250 (296 bytes) ---

int * FUN_009d5250(undefined4 param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  undefined1 local_30 [4];
  uint local_2c;
  int local_20;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ba72;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00401370(0x54);
  iVar7 = 0;
  local_8 = 0;
  if (local_14 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_009d51f0(*(undefined4 *)(param_2 + 0x24));
  }
  local_8 = 0xffffffff;
  if (piVar6 != (int *)0x0) {
    local_14 = FUN_00401370(0x7c);
    local_8 = 1;
    if (local_14 != 0) {
      iVar7 = FUN_009d99c0();
    }
    *(undefined4 *)(iVar7 + 4) = param_1;
    local_8 = 0xffffffff;
    *(undefined4 *)(iVar7 + 0x68) = *(undefined4 *)(*(int *)(param_2 + 8) + 4);
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
    FUN_004096a0(&DAT_00c9eee4,3);
    local_8 = 2;
    FUN_004095b0(local_30,0,0xffffffff);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
    local_20 = param_3[1];
    iVar1 = *param_3;
    iVar2 = *param_4;
    iVar3 = param_4[1];
    iVar4 = param_3[1];
    *(int *)(iVar7 + 0xc) = iVar1;
    *(int *)(iVar7 + 0x10) = local_20;
    *(int *)(iVar7 + 0x14) = iVar2 + iVar1;
    *(int *)(iVar7 + 0x18) = iVar3 + iVar4;
    cVar5 = (**(code **)(*piVar6 + 0x30))(iVar7);
    if (cVar5 != '\0') {
      FUN_009c0d50(piVar6,0);
    }
  }
  ExceptionList = local_10;
  return piVar6;
}



// --- FUN_009d5380 @ 009d5380 (335 bytes) ---

undefined4 __thiscall
FUN_009d5380(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  
  iVar2 = param_3;
  if (param_3 == 0) {
    return 0;
  }
  if (*(int *)(param_3 + 4) != 0) {
    FUN_0084c690(&param_3);
    iVar4 = *(int *)(param_1 + 0x48);
    if ((iVar4 != 0) && (*(int *)(param_1 + 0x4c) - iVar4 >> 2 != 0)) {
      if (iVar4 != 0) {
        iVar4 = *(int *)(param_1 + 0x4c) - iVar4 >> 2;
      }
      FUN_009d5630(iVar4 + -1);
      FUN_009d4f70(param_4);
      piVar5 = (int *)___RTDynamicCast(*(undefined4 *)(iVar2 + 4),0,&CWnd::RTTI_Type_Descriptor,
                                       &CContainerWnd::RTTI_Type_Descriptor,0);
      uVar1 = *(undefined4 *)(param_1 + 0x24);
      param_3 = 0;
      cVar3 = FUN_006e3de0(&param_3,param_2,"..\\Tab.cpp");
      if (cVar3 != '\0') {
        if (*(uint *)(param_4 + 0x18) < 0x10) {
          iVar4 = param_4 + 4;
        }
        else {
          iVar4 = *(int *)(param_4 + 4);
        }
        FUN_009d4b80(param_3,iVar4);
        (**(code **)(**(int **)(iVar2 + 4) + 0x38))(param_5);
        bVar6 = (char)param_5 != '\0';
        if (bVar6) {
          iVar4 = FUN_00830fe0();
          *(int *)(param_1 + 0x3c) = iVar4 + -1;
          *(int *)(param_1 + 0x40) = iVar2;
        }
        FUN_009c0f00(bVar6);
      }
      FUN_009c09e0(uVar1);
      (**(code **)(*piVar5 + 0x10))(*(int *)(param_1 + 8) + 0xc);
      FUN_009c0d50(piVar5,0);
      return 1;
    }
  }
  if (*(int **)(iVar2 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(iVar2 + 8) + 0x1c))(1);
    *(undefined4 *)(iVar2 + 8) = 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_009d54e0 @ 009d54e0 (334 bytes) ---

undefined4 __thiscall
FUN_009d54e0(int param_1,undefined4 param_2,uint param_3,int *param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_10 [4];
  uint local_c;
  int local_8;
  
  uVar2 = *(uint *)(param_1 + 0x48);
  local_8 = param_1;
  if ((uVar2 != 0) && (param_3 < (uint)((int)(*(int *)(param_1 + 0x4c) - uVar2) >> 2))) {
    if (*(uint *)(param_1 + 0x4c) < uVar2) {
      FUN_004dd294();
    }
    uVar1 = uVar2 + param_3 * 4;
    local_c = uVar2;
    if ((*(uint *)(param_1 + 0x4c) < uVar1) || (uVar1 < *(uint *)(param_1 + 0x48))) {
      FUN_004dd294();
    }
    FUN_00a0b610(local_10,param_1 + 0x44,uVar1,&param_4);
    piVar5 = (int *)___RTDynamicCast(param_4[1],0,&CWnd::RTTI_Type_Descriptor,
                                     &CContainerWnd::RTTI_Type_Descriptor,0);
    iVar3 = *(int *)(param_1 + 0x24);
    if (*(int *)(iVar3 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CButton::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar4 = FUN_009c0700(param_2);
      iVar6 = ___RTDynamicCast(uVar4,uVar8,pTVar9,pTVar10,uVar11);
      if (iVar6 == 0) {
        FUN_009bfc70("..\\Tab.cpp",param_2);
      }
      else {
        if (*(uint *)(param_5 + 0x18) < 0x10) {
          iVar7 = param_5 + 4;
        }
        else {
          iVar7 = *(int *)(param_5 + 4);
        }
        *param_4 = iVar6;
        if ((iVar6 != 0) && (iVar7 != 0)) {
          FUN_009c15e0(iVar7);
        }
        (**(code **)(*(int *)param_4[1] + 0x38))(0);
        FUN_009c0f00(0);
      }
    }
    FUN_009c09e0(iVar3);
    (**(code **)(*piVar5 + 0x10))(*(int *)(local_8 + 8) + 0xc);
    FUN_009c0d50(piVar5,0);
    return 1;
  }
  uVar4 = FUN_009d5380(param_2,param_4,param_5,0);
  return uVar4;
}



// --- FUN_009d5630 @ 009d5630 (46 bytes) ---

int __thiscall FUN_009d5630(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) <= param_2)) {
    FUN_004dd294();
  }
  return *(int *)(param_1 + 4) + param_2 * 4;
}



// --- FUN_009d5660 @ 009d5660 (177 bytes) ---

void FUN_009d5660(int param_1)

{
  rsize_t _DstSize;
  int *piVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 4);
  if (*(int **)(param_1 + 8) < piVar3) {
    FUN_004dd294();
  }
  while( true ) {
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 < *(int **)(param_1 + 4)) {
      FUN_004dd294();
    }
    if (piVar3 == piVar1) break;
    if (*(int **)(param_1 + 8) <= piVar3) {
      FUN_004dd294();
    }
    iVar2 = *piVar3;
    if (iVar2 != 0) {
      if (*(int **)(iVar2 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 8) + 0x1c))(1);
        *(undefined4 *)(iVar2 + 8) = 0;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar2);
    }
    if (*(int **)(param_1 + 8) <= piVar3) {
      FUN_004dd294();
    }
    piVar3 = piVar3 + 1;
  }
  _Src = *(void **)(param_1 + 8);
  if (_Src < *(void **)(param_1 + 4)) {
    FUN_004dd294();
  }
  _Dst = *(void **)(param_1 + 4);
  if (*(void **)(param_1 + 8) < _Dst) {
    FUN_004dd294();
  }
  if (_Dst != _Src) {
    iVar2 = *(int *)(param_1 + 8) - (int)_Src >> 2;
    _DstSize = iVar2 * 4;
    if (0 < iVar2) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 8) = (void *)(_DstSize + (int)_Dst);
  }
  return;
}



// --- FUN_009d5720 @ 009d5720 (30 bytes) ---

undefined4 __thiscall FUN_009d5720(undefined4 param_1,byte param_2)

{
  FUN_009d50a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d5750 @ 009d5750 (44 bytes) ---

undefined4 * __fastcall FUN_009d5750(undefined4 *param_1)

{
  FUN_009bf5e0();
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *param_1 = CTipInfoDetail::vftable;
  return param_1;
}



// --- FUN_009d5780 @ 009d5780 (102 bytes) ---

void __fastcall FUN_009d5780(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1ba88;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CTipInfoDetail::vftable;
  local_8 = 0;
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 0x3c))(1);
    param_1[0x2a] = 0;
  }
  local_8 = 0xffffffff;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_009d57f0 @ 009d57f0 (30 bytes) ---

void __fastcall FUN_009d57f0(int param_1)

{
  FUN_009bf130();
  if (*(char *)(*(undefined4 **)(param_1 + 0xa8) + 8) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x009d580b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)**(undefined4 **)(param_1 + 0xa8))();
    return;
  }
  return;
}



// --- FUN_009d5810 @ 009d5810 (15 bytes) ---

void __fastcall FUN_009d5810(int param_1)

{
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  return;
}



// --- FUN_009d5820 @ 009d5820 (60 bytes) ---

void __fastcall FUN_009d5820(int *param_1)

{
  (**(code **)(*(int *)param_1[1] + 0x1c))();
  if (param_1[0x2a] != 0) {
    (**(code **)(*(int *)param_1[0x2a] + 0x1c))();
  }
  (**(code **)(*param_1 + 0x1c))(*(int *)(param_1[1] + 8) + 0xc,1);
  return;
}



// --- FUN_009d5860 @ 009d5860 (228 bytes) ---

undefined4 __thiscall
FUN_009d5860(int *param_1,int param_2,int *param_3,char param_4,undefined4 *param_5)

{
  if (param_2 == 0) {
    (**(code **)(*param_1 + 0x5c))(0);
    param_1[0x2b] = 0;
    param_1[0x2c] = 0;
    return 0;
  }
  if (*param_3 == 0) {
    FUN_004fe8f0(0,"ERROR : Empty tooltips structure! CTipInfoDetail::SetDetailTips(...)","UI.log",
                 "..\\TipInfoDetail.cpp",0x60);
    return 0;
  }
  if (*(int *)(param_2 + 4) == 0) {
    FUN_004fe8f0(0,"ERROR : Window without BaseFame! CTipInfoDetail::SetDetailTips(...)","UI.log",
                 "..\\TipInfoDetail.cpp",0x66);
    return 0;
  }
  if (((param_1[0x2b] != param_2) || (param_1[0x2c] != *(int *)(*(int *)(param_2 + 4) + 0x28))) ||
     (param_4 != '\0')) {
    (**(code **)(*param_1 + 0xa8))(*param_3);
  }
  param_1[0x2b] = param_2;
  if (*(int *)(param_2 + 4) == 0) {
    param_1[0x2c] = 0;
  }
  else {
    param_1[0x2c] = *(int *)(*(int *)(param_2 + 4) + 0x28);
  }
  (**(code **)(*param_1 + 0xa0))(*param_5,param_5[1]);
  return 1;
}



// --- FUN_009d5950 @ 009d5950 (42 bytes) ---

void __thiscall FUN_009d5950(int *param_1,int param_2)

{
  if (((*(int *)(param_2 + 4) != 0) && (param_1[0x29] != 0)) && (*(int *)(param_2 + 4) == 1)) {
    (**(code **)(*param_1 + 0xa4))(param_2);
  }
  return;
}



// --- FUN_009d5980 @ 009d5980 (3 bytes) ---

void FUN_009d5980(void)

{
  return;
}



// --- FUN_009d5990 @ 009d5990 (41 bytes) ---

void __thiscall FUN_009d5990(int param_1,undefined4 param_2)

{
  FUN_009bfd00(param_2);
  if ((char)param_2 == '\0') {
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(0);
  }
  return;
}



// --- FUN_009d59c0 @ 009d59c0 (212 bytes) ---

void __thiscall FUN_009d59c0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1[1] + 8);
  iVar4 = *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc);
  iVar3 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  iVar1 = param_1[0x2a];
  if (*(char *)(iVar1 + 0x20) != '\0') {
    iVar2 = *(int *)(iVar1 + 8);
    iVar4 = iVar4 + (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc));
    if (iVar3 < *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) {
      iVar3 = *(int *)(*(int *)(iVar1 + 8) + 0x18) - *(int *)(*(int *)(iVar1 + 8) + 0x10);
    }
  }
  if (DAT_00d779c4 + -0x20 < iVar4 + param_2) {
    param_2 = (param_2 * 2 + -0x20) - (iVar4 + param_2);
  }
  if (DAT_00d779c8 < iVar3 + param_3) {
    param_3 = param_3 * 2 - (iVar3 + param_3);
  }
  if (param_3 < 0) {
    param_3 = 0;
  }
  local_c = param_2 + 0x20;
  local_8 = param_3;
  (**(code **)(*param_1 + 0x1c))(&local_c,0);
  if (*(char *)(param_1[0x2a] + 0x20) != '\0') {
    local_8 = *(undefined4 *)(*(int *)(param_1[1] + 8) + 0x10);
    local_c = *(int *)(*(int *)(param_1[1] + 8) + 0x14);
    (**(code **)(*(int *)param_1[0x2a] + 0x10))(&local_c);
  }
  return;
}



// --- FUN_009d5aa0 @ 009d5aa0 (77 bytes) ---

void FUN_009d5aa0(undefined4 param_1,int param_2)

{
  if ((param_2 != 0) && (*(char *)(param_2 + 0x20) != '\0')) {
    if (0xf < *(uint *)(param_2 + 0x18)) {
      FUN_009cd3d0(param_1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 0x1c),2);
      return;
    }
    FUN_009cd3d0(param_1,param_2 + 4,*(undefined4 *)(param_2 + 0x1c),2);
  }
  return;
}




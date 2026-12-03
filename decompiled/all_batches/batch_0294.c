// === GrandFantasia.exe FULL DECOMPILE batch_0294.c (funcs 11721..11760 / 52225) ===

// --- FUN_00694850 @ 00694850 (79 bytes) ---

undefined4 __thiscall FUN_00694850(int param_1,undefined4 param_2,ushort param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_006a23f0(param_1 + 0x18,param_2);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
    }
    if (param_3 < uVar2) {
      puVar3 = (undefined4 *)FUN_006c43d0((int)(short)param_3);
      return *puVar3;
    }
  }
  return 0;
}



// --- FUN_006948a0 @ 006948a0 (79 bytes) ---

undefined4 __thiscall FUN_006948a0(int param_1,undefined4 param_2,ushort param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_006a23f0(param_1 + 0x30,param_2);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
    }
    if (param_3 < uVar2) {
      puVar3 = (undefined4 *)FUN_006c43d0((int)(short)param_3);
      return *puVar3;
    }
  }
  return 0;
}



// --- FUN_006948f0 @ 006948f0 (79 bytes) ---

undefined4 __thiscall FUN_006948f0(int param_1,undefined4 param_2,ushort param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_006a23f0(param_1 + 0x3c,param_2);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
    }
    if (param_3 < uVar2) {
      puVar3 = (undefined4 *)FUN_006c43d0((int)(short)param_3);
      return *puVar3;
    }
  }
  return 0;
}



// --- FUN_00694940 @ 00694940 (411 bytes) ---

uint FUN_00694940(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  local_14 = 0;
  local_10 = 0;
  cVar2 = FUN_00692230(param_1,param_2,&local_c,&local_8);
  if ((cVar2 != '\0') && (cVar2 = FUN_00692230(param_1,param_3,&local_14,&local_10), cVar2 != '\0'))
  {
    if (param_1 == 0) {
      iVar3 = FUN_00694510(local_c,local_8);
      iVar4 = FUN_00694510(local_14,local_10);
    }
    else if (param_1 == 4) {
      iVar3 = FUN_006946f0(local_c,local_8);
      iVar4 = FUN_006946f0(local_14,local_10);
    }
    else if (param_1 == 9) {
      iVar3 = FUN_006947a0(local_c,local_8);
      iVar4 = FUN_006947a0(local_14,local_10);
    }
    else {
      if (param_1 != 8) {
        return 0xffff;
      }
      iVar3 = FUN_00694560(local_c,local_8);
      iVar4 = FUN_00694560(local_14,local_10);
    }
    if ((((iVar3 != 0) && (iVar4 != 0)) && (*(int *)(iVar3 + 0x5c) != 0)) &&
       (((0 < *(short *)(iVar3 + 0x6c) &&
         (iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar3 + 0x5c)), iVar5 != 0)) &&
        (uVar6 = (uint)*(ushort *)(iVar5 + 0x19e), 1 < *(ushort *)(iVar5 + 0x19e))))) {
      if (*(int *)(iVar4 + 0x5c) == 0) {
        return (uint)*(ushort *)(iVar3 + 0x6c);
      }
      if (*(int *)(iVar3 + 0x5c) == *(int *)(iVar4 + 0x5c)) {
        uVar1 = *(ushort *)(iVar4 + 0x6c);
        if ((int)(short)uVar1 == uVar6) {
          return 0;
        }
        if ((int)uVar6 <= (int)(short)*(ushort *)(iVar3 + 0x6c) + (int)(short)uVar1) {
          return uVar6 - uVar1 & 0xffff;
        }
        return (uint)*(ushort *)(iVar3 + 0x6c);
      }
    }
  }
  return 0xffff;
}



// --- FUN_00694ae0 @ 00694ae0 (93 bytes) ---

float10 __thiscall FUN_00694ae0(undefined4 param_1,undefined4 param_2,ushort param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  float10 fVar4;
  
  iVar1 = FUN_006a23f0(param_1,param_2);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
    }
    if (param_3 < uVar2) {
      piVar3 = (int *)FUN_006c43d0((int)(short)param_3);
      if (*piVar3 != 0) {
        fVar4 = (float10)FUN_00690d60(*piVar3);
        return fVar4;
      }
    }
  }
  return (float10)0;
}



// --- FUN_00694b40 @ 00694b40 (27 bytes) ---

void FUN_00694b40(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_006945b0(param_1);
  if (iVar1 != 0) {
    *(byte *)(iVar1 + 0x91) = *(byte *)(iVar1 + 0x91) | 8;
  }
  return;
}



// --- FUN_00694b60 @ 00694b60 (227 bytes) ---

uint FUN_00694b60(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_3 == 0) {
    uVar1 = FUN_00694510(param_1,param_2);
  }
  else {
    uVar2 = param_3;
    if (param_3 != 8) goto LAB_00694c3a;
    uVar1 = FUN_00694560(param_1,param_2);
  }
  uVar2 = uVar1;
  if (((uVar1 == 0) || (*(int *)(uVar1 + 0x5c) == 0)) || ((*(byte *)(uVar1 + 0x91) & 8) != 0))
  goto LAB_00694c3a;
  if (param_3 == 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar3 = param_1;
    uVar4 = param_2;
    FUN_00603a70(param_1,param_2);
    uVar2 = FUN_00623e10(uVar3,uVar4);
    if ((char)uVar2 != '\0') goto LAB_00694c3a;
    uVar3 = param_1;
    uVar4 = param_2;
    FUN_005ef690(param_1,param_2);
    FUN_00603a70();
    uVar2 = FUN_00623e50(uVar3,uVar4);
    if ((char)uVar2 != '\0') goto LAB_00694c3a;
    FUN_005ef690(param_1,param_2);
    FUN_00603a70();
    uVar2 = FUN_00623e90(param_1,param_2);
    if ((char)uVar2 != '\0') goto LAB_00694c3a;
  }
  uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(uVar1 + 0x5c));
  if (uVar2 != 0) {
    return CONCAT31((int3)(uVar2 >> 8),~(*(byte *)(uVar2 + 0xac) >> 2)) & 0xffffff01;
  }
LAB_00694c3a:
  return uVar2 & 0xffffff00;
}



// --- FUN_00694c50 @ 00694c50 (93 bytes) ---

uint FUN_00694c50(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    iVar1 = FUN_00694510(param_1,param_2);
  }
  else {
    if (param_3 != 8) {
      return 1;
    }
    iVar1 = FUN_00694560(param_1,param_2);
  }
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) != 0)) &&
     (iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar1 + 0x5c)), iVar1 != 0)) {
    return *(uint *)(iVar1 + 0xac) >> 0x1c & 0xffffff01;
  }
  return 1;
}



// --- FUN_00694cb0 @ 00694cb0 (78 bytes) ---

void FUN_00694cb0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  cVar1 = FUN_00692230(param_2,param_1,&local_c,&local_8);
  if (cVar1 == '\0') {
    return;
  }
  FUN_00694b60(local_c,local_8,param_2);
  return;
}



// --- FUN_00694d00 @ 00694d00 (116 bytes) ---

uint __thiscall FUN_00694d00(undefined4 param_1,undefined4 param_2,ushort param_3)

{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = FUN_006a23f0(param_1,param_2);
  if (uVar1 != 0) {
    if (*(int *)(uVar1 + 8) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(int *)(uVar1 + 0xc) - *(int *)(uVar1 + 8) >> 2;
    }
    if (param_3 < uVar1) {
      puVar2 = (uint *)FUN_006c43d0((int)(short)param_3);
      uVar1 = *puVar2;
      if ((uVar1 != 0) && (uVar1 = *(uint *)(uVar1 + 0x5c), uVar1 != 0)) {
        uVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar1);
        if (uVar1 != 0) {
          return *(uint *)(uVar1 + 0xac) >> 0x1d & 0xffffff01;
        }
      }
    }
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_00694d80 @ 00694d80 (100 bytes) ---

undefined4 __thiscall FUN_00694d80(int param_1,undefined4 param_2,ushort param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_006a23f0(param_1 + 0x18,param_2);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
    }
    if (param_3 < uVar2) {
      piVar3 = (int *)FUN_006c43d0((int)(short)param_3);
      if (*piVar3 != 0) {
        uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(*piVar3 + 0x5c));
        return uVar4;
      }
    }
  }
  return 0;
}



// --- FUN_00694df0 @ 00694df0 (70 bytes) ---

undefined4 __thiscall FUN_00694df0(int param_1,short param_2)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = (uint)param_2;
  piVar1 = (int *)FUN_006c43d0(uVar2);
  if (*piVar1 != 0) {
    if ((*(int *)(param_1 + 0x68) == 0) ||
       ((uint)(*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(*(int *)(param_1 + 0x68) + uVar2 * 4);
  }
  return 0xffffffff;
}



// --- FUN_00694e40 @ 00694e40 (70 bytes) ---

undefined4 __thiscall FUN_00694e40(int param_1,short param_2)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = (uint)param_2;
  piVar1 = (int *)FUN_006c43d0(uVar2);
  if (*piVar1 != 0) {
    if ((*(int *)(param_1 + 0x78) == 0) ||
       ((uint)(*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(*(int *)(param_1 + 0x78) + uVar2 * 4);
  }
  return 0xffffffff;
}



// --- FUN_00694e90 @ 00694e90 (88 bytes) ---

void FUN_00694e90(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1;
  if ((ushort)param_1 < 7) {
    puVar1 = (undefined4 *)FUN_006c43d0((int)(short)(ushort)param_1);
    *puVar1 = param_2;
    iVar2 = FUN_006937a0(iVar2 + 1);
    if (iVar2 != 0) {
      FUN_00690df0(iVar2);
      param_1 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x10,&param_1);
    }
  }
  return;
}



// --- FUN_00694ef0 @ 00694ef0 (91 bytes) ---

void FUN_00694ef0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1;
  if ((ushort)param_1 < 7) {
    puVar1 = (undefined4 *)FUN_006c43d0((int)(short)(ushort)param_1);
    *puVar1 = param_2;
    iVar2 = FUN_00693800(iVar2 + 1);
    if (iVar2 != 0) {
      FUN_00690e40(iVar2);
      param_1 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc4,&param_1);
    }
  }
  return;
}



// --- FUN_00694f50 @ 00694f50 (704 bytes) ---

void __fastcall FUN_00694f50(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  param_1 = param_1 + 0x18;
  iVar1 = FUN_006a23f0(param_1,1);
  iVar4 = 0;
  if (iVar1 == 0) {
    local_10 = 0;
  }
  else if ((*(int *)(iVar1 + 8) == 0) ||
          ((uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) < 9)) {
    local_10 = 0;
  }
  else {
    piVar3 = (int *)FUN_006c43d0(8);
    local_10 = *piVar3;
  }
  iVar1 = FUN_006a23f0(param_1,1);
  if (iVar1 == 0) {
    local_c = 0;
  }
  else if ((*(int *)(iVar1 + 8) == 0) ||
          ((uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) < 8)) {
    local_c = 0;
  }
  else {
    piVar3 = (int *)FUN_006c43d0(7);
    local_c = *piVar3;
  }
  iVar1 = FUN_006a23f0(param_1,0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else if ((*(int *)(iVar1 + 8) == 0) ||
          ((uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) < 9)) {
    iVar1 = 0;
  }
  else {
    piVar3 = (int *)FUN_006c43d0(8);
    iVar1 = *piVar3;
  }
  iVar2 = FUN_006a23f0(param_1,0);
  if (iVar2 != 0) {
    if ((*(int *)(iVar2 + 8) == 0) || ((uint)(*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2) < 8)
       ) {
      iVar4 = 0;
    }
    else {
      piVar3 = (int *)FUN_006c43d0(7);
      iVar4 = *piVar3;
    }
  }
  iVar2 = FUN_006a23f0(param_1,0);
  if (iVar2 == 0) {
    local_14 = 0;
  }
  else if ((*(int *)(iVar2 + 8) == 0) ||
          ((uint)(*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2) < 0xb)) {
    local_14 = 0;
  }
  else {
    piVar3 = (int *)FUN_006c43d0(10);
    local_14 = *piVar3;
  }
  if ((local_10 == 0) || (local_8 = local_10, *(int *)(local_10 + 0x5c) == 0)) {
    local_8 = iVar1;
  }
  if ((local_c != 0) && (*(int *)(local_c + 0x5c) != 0)) {
    iVar4 = local_c;
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar3 = (int *)FUN_00603a70();
  (**(code **)(*piVar3 + 0x74))(8);
  (**(code **)(*piVar3 + 0x74))(7);
  if ((((iVar4 == 0) || (*(int *)(iVar4 + 0x5c) == 0)) ||
      (iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar4 + 0x5c)), iVar1 == 0)) ||
     (iVar2 = *(int *)(iVar1 + 0xa8), FUN_00626b20(*(undefined4 *)(iVar1 + 0x20),7,iVar1,0),
     iVar2 != 9)) {
    if (((local_8 == 0) || (*(int *)(local_8 + 0x5c) == 0)) ||
       (iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(local_8 + 0x5c)), iVar1 == 0))
    goto LAB_00695181;
    uVar5 = *(undefined4 *)(iVar1 + 0x20);
  }
  else {
    if (((local_8 == 0) || (*(int *)(local_8 + 0x5c) == 0)) ||
       ((iVar4 == local_c ||
        (iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(local_8 + 0x5c)), iVar1 == 0))))
    goto LAB_00695181;
    (**(code **)(*piVar3 + 0x74))(7);
    uVar5 = *(undefined4 *)(iVar1 + 0x20);
  }
  FUN_00626b20(uVar5,8,iVar1,0);
LAB_00695181:
  if (((local_14 != 0) && (*(int *)(local_14 + 0x5c) != 0)) &&
     (iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(local_14 + 0x5c)), iVar1 != 0)) {
    FUN_00626b20(*(undefined4 *)(iVar1 + 0x20),10,iVar1,0);
  }
  if ((local_8 == local_10) || (iVar4 == local_c)) {
    uVar5 = 0;
    uVar6 = 0;
    if ((local_10 != 0) && (*(int *)(local_10 + 0x5c) != 0)) {
      uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(local_10 + 0x5c));
    }
    if ((local_c != 0) && (*(int *)(local_c + 0x5c) != 0)) {
      uVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(local_c + 0x5c));
    }
    FUN_00668410(piVar3,uVar5,uVar6);
  }
  return;
}



// --- FUN_00695210 @ 00695210 (595 bytes) ---

undefined4 __thiscall
FUN_00695210(undefined4 param_1,uint param_2,uint param_3,char param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_38 [4];
  undefined4 ******local_34 [5];
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 ******local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfe306;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_006a23f0(param_1,param_2);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
    }
    if ((param_3 & 0xffff) < uVar2) {
      piVar3 = (int *)FUN_0060f2f0(param_3 & 0xffff);
      if (*piVar3 != 0) {
        iVar1 = *(int *)(*piVar3 + 0x5c);
        goto LAB_00695272;
      }
    }
  }
  iVar1 = 0;
LAB_00695272:
  if (param_5 == 8) {
    iVar1 = FUN_006a2540(param_3,param_2);
  }
  if (iVar1 != 0) {
    if (param_5 == 0) {
      iVar4 = FUN_00694510(param_2,param_3);
    }
    else {
      if (param_5 != 8) {
        ExceptionList = local_10;
        return 0;
      }
      iVar4 = FUN_00694560(param_2,param_3);
    }
    if (((((iVar4 != 0) && (*(int *)(iVar4 + 0x5c) != 0)) &&
         (iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(iVar1), iVar1 != 0)) &&
        ((*(int *)(iVar1 + 0x1cc) != 0x26 &&
         ((-1 < (char)*(uint *)(iVar1 + 0xac) || ((*(uint *)(iVar1 + 0xac) & 2) == 0)))))) &&
       ((*(byte *)(iVar4 + 0x91) & 0x60) != 0)) {
      (**(code **)(*DAT_00d76b9c + 8))(0x71);
      uVar5 = FUN_005f96d0(0x28ad);
      FUN_00409840(uVar5);
      local_8 = 0;
      iVar1 = FUN_006c3f30();
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_004ff500(local_38,&DAT_00c4f13c,iVar1);
      if (local_20 < 0x10) {
        local_34[0] = local_34;
      }
      local_18 = 3;
      local_14 = local_34[0];
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      local_14 = (undefined4 ******)(param_3 & 0xffff);
      local_18 = param_2 & 0xffff;
      local_1c = 0x12;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_1c);
      local_14 = (undefined4 ******)param_5;
      local_18 = 0xf5;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
      local_18 = 0x10b;
      if (param_4 == '\0') {
        local_14 = (undefined4 ******)0xc;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
      local_14 = (undefined4 ******)0x9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00695470 @ 00695470 (1538 bytes) ---

void __fastcall FUN_00695470(int param_1)

{
  undefined1 local_18 [4];
  undefined4 local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfe5d5;
  pvStack_10 = ExceptionList;
  local_8 = 0x34;
  ExceptionList = &pvStack_10;
  FUN_006a21c0(param_1);
  FUN_006a21c0(param_1 + 0x18);
  FUN_006a21c0(param_1 + 0x24);
  FUN_006a21c0(param_1 + 0x30);
  FUN_006a21c0(param_1 + 0x3c);
  FUN_006a21c0(param_1 + 0xc);
  FUN_006a21c0(param_1 + 0x48);
  FUN_005f3210();
  FUN_005f3210();
  FUN_005f3210();
  FUN_005f3210();
  FUN_005f3210();
  FUN_005f3210();
  FUN_005f3210();
  if (*(int *)(param_1 + 0x2b8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x2b8));
  }
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  *(undefined4 *)(param_1 + 700) = 0;
  *(undefined4 *)(param_1 + 0x2c0) = 0;
  if (*(int *)(param_1 + 0x2a8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x2a8));
  }
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  *(undefined4 *)(param_1 + 0x2ac) = 0;
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  if (*(int *)(param_1 + 0x298) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x298));
  }
  *(undefined4 *)(param_1 + 0x298) = 0;
  *(undefined4 *)(param_1 + 0x29c) = 0;
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  if (*(int *)(param_1 + 0x288) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x288));
  }
  *(undefined4 *)(param_1 + 0x288) = 0;
  *(undefined4 *)(param_1 + 0x28c) = 0;
  *(undefined4 *)(param_1 + 0x290) = 0;
  if (*(int *)(param_1 + 0x278) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x278));
  }
  *(undefined4 *)(param_1 + 0x278) = 0;
  *(undefined4 *)(param_1 + 0x27c) = 0;
  *(undefined4 *)(param_1 + 0x280) = 0;
  if (*(int *)(param_1 + 0x268) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x268));
  }
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  *(undefined4 *)(param_1 + 0x270) = 0;
  if (*(int *)(param_1 + 600) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 600));
  }
  *(undefined4 *)(param_1 + 600) = 0;
  *(undefined4 *)(param_1 + 0x25c) = 0;
  *(undefined4 *)(param_1 + 0x260) = 0;
  if (*(int *)(param_1 + 0x248) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x248));
  }
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined4 *)(param_1 + 0x24c) = 0;
  *(undefined4 *)(param_1 + 0x250) = 0;
  if (*(int *)(param_1 + 0x238) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x238));
  }
  *(undefined4 *)(param_1 + 0x238) = 0;
  *(undefined4 *)(param_1 + 0x23c) = 0;
  *(undefined4 *)(param_1 + 0x240) = 0;
  if (*(int *)(param_1 + 0x228) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x228));
  }
  *(undefined4 *)(param_1 + 0x228) = 0;
  *(undefined4 *)(param_1 + 0x22c) = 0;
  *(undefined4 *)(param_1 + 0x230) = 0;
  if (*(int *)(param_1 + 0x218) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x218));
  }
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined4 *)(param_1 + 0x220) = 0;
  if (*(int *)(param_1 + 0x208) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x208));
  }
  *(undefined4 *)(param_1 + 0x208) = 0;
  *(undefined4 *)(param_1 + 0x20c) = 0;
  *(undefined4 *)(param_1 + 0x210) = 0;
  if (*(int *)(param_1 + 0x1f8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x1f8));
  }
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  *(undefined4 *)(param_1 + 0x200) = 0;
  if (*(int *)(param_1 + 0x1e8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x1e8));
  }
  *(undefined4 *)(param_1 + 0x1e8) = 0;
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  if (*(int *)(param_1 + 0x1d8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x1d8));
  }
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  if (*(int *)(param_1 + 0x1c8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x1c8));
  }
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  if (*(int *)(param_1 + 0x1b8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x1b8));
  }
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  if (*(int *)(param_1 + 0x1a8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x1a8));
  }
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  if (*(int *)(param_1 + 0x198) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x198));
  }
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  if (*(int *)(param_1 + 0x188) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x188));
  }
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  if (*(int *)(param_1 + 0x178) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x178));
  }
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  if (*(int *)(param_1 + 0x168) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x168));
  }
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  if (*(int *)(param_1 + 0x158) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x158));
  }
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  if (*(int *)(param_1 + 0x148) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x148));
  }
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  if (*(int *)(param_1 + 0x138) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x138));
  }
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  if (*(int *)(param_1 + 0x128) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x128));
  }
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  if (*(int *)(param_1 + 0x118) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x118));
  }
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  if (*(int *)(param_1 + 0x108) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x108));
  }
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  if (*(int *)(param_1 + 0xf8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0xf8));
  }
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  if (*(int *)(param_1 + 0xe8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0xe8));
  }
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  if (*(int *)(param_1 + 0xd8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0xd8));
  }
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  if (*(int *)(param_1 + 200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 200));
  }
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  if (*(int *)(param_1 + 0xb8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0xb8));
  }
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  if (*(int *)(param_1 + 0xa8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0xa8));
  }
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  if (*(int *)(param_1 + 0x98) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x98));
  }
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  if (*(int *)(param_1 + 0x88) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x88));
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  if (*(int *)(param_1 + 0x78) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x78));
  }
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  if (*(int *)(param_1 + 0x68) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x68));
  }
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  if (*(int *)(param_1 + 0x58) != 0) {
    local_14 = *(undefined4 *)(param_1 + 0x5c);
    FUN_004fd590(*(int *)(param_1 + 0x58),local_14,param_1 + 0x54,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x58));
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  local_8 = CONCAT31(local_8._1_3_,5);
  FUN_006a33a0(local_18,param_1 + 0x48,**(undefined4 **)(param_1 + 0x4c),param_1 + 0x48,
               *(undefined4 **)(param_1 + 0x4c));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x4c));
}



// --- FUN_00695c10 @ 00695c10 (452 bytes) ---

bool __thiscall FUN_00695c10(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  bool bVar6;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  local_c = -1;
  if (param_2 == 0) {
    cVar3 = FUN_00692230(0,param_3,&local_c,&local_8);
    if (cVar3 == '\0') {
      return false;
    }
    iVar5 = FUN_00694510(local_c,local_8);
  }
  else if (param_2 == 1) {
    iVar5 = FUN_00694850(param_4,param_3);
  }
  else if (param_2 == 4) {
    cVar3 = FUN_00692230(4,param_3,&local_c,&local_8);
    if (cVar3 == '\0') {
      return false;
    }
    iVar5 = FUN_006946f0(local_c,local_8);
  }
  else {
    if (param_2 != 5) {
      if (param_2 == 9) {
        cVar3 = FUN_00692230(9,param_3,&local_c,&local_8);
        if (cVar3 != '\0') {
          iVar5 = FUN_006947a0(local_c,local_8);
          goto LAB_00695c5d;
        }
      }
      else if (param_2 == 8) {
        param_3 = param_3 & 0xffff;
        local_c = **(int **)(param_1 + 0x10);
        while( true ) {
          iVar2 = local_c;
          iVar5 = *(int *)(param_1 + 0x10);
          if (param_1 == -0xc) {
            FUN_004dd294();
          }
          if (iVar2 == iVar5) {
            return false;
          }
          if (param_1 == -0xc) {
            FUN_004dd294();
          }
          if (iVar2 == *(int *)(param_1 + 0x10)) {
            FUN_004dd294();
          }
          iVar5 = *(int *)(iVar2 + 0x10);
          iVar1 = *(int *)(iVar5 + 8);
          if (iVar1 == 0) {
            sVar4 = 0;
          }
          else {
            sVar4 = (short)(*(int *)(iVar5 + 0xc) - iVar1 >> 2);
          }
          if ((short)param_3 < sVar4) break;
          if (iVar1 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = *(int *)(iVar5 + 0xc) - iVar1 >> 2;
          }
          param_3 = param_3 - iVar5;
          if ((short)param_3 < 0) {
            return false;
          }
          FUN_00b36cd0();
        }
        if (iVar2 == *(int *)(param_1 + 0x10)) {
          FUN_004dd294();
        }
        iVar5 = FUN_00694560(*(undefined2 *)(iVar2 + 0xc),param_3);
        bVar6 = false;
        if (iVar5 != 0) {
          bVar6 = *(int *)(iVar5 + 0x5c) != 0;
        }
        return bVar6;
      }
      return false;
    }
    iVar5 = FUN_006948a0(param_4,param_3);
  }
LAB_00695c5d:
  bVar6 = false;
  if (iVar5 != 0) {
    bVar6 = *(int *)(iVar5 + 0x5c) != 0;
  }
  return bVar6;
}



// --- FUN_00695de0 @ 00695de0 (219 bytes) ---

void __thiscall FUN_00695de0(int param_1,undefined4 param_2)

{
  short sVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  FUN_006706d0(param_2);
  sVar1 = 1;
  do {
    if (*(int *)(param_1 + 0x68) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2;
    }
    if (uVar2 <= (ushort)(sVar1 - 1)) {
      return;
    }
    if ((sVar1 == 0) || (sVar1 == -1)) {
      iVar4 = 1;
LAB_00695e5c:
      puVar5 = (undefined4 *)FUN_00401370(0x18);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = 0;
        *(undefined1 *)(puVar5 + 2) = 0;
        puVar5[3] = 0;
        *(undefined2 *)(puVar5 + 4) = 1;
        *(undefined2 *)((int)puVar5 + 0x12) = 0;
        *(undefined1 *)(puVar5 + 5) = 1;
        *puVar5 = &PTR_FUN_00c924c0;
        FUN_00a24ea0(puVar5,(iVar4 + 5) * 1000);
      }
    }
    else {
      FUN_00605bf0();
      uVar2 = FUN_00621aa0();
      puVar3 = (uint *)FUN_006c43d0(sVar1 + -1);
      if ((uVar2 < *puVar3) && (iVar4 = *puVar3 - uVar2, iVar4 != 0)) goto LAB_00695e5c;
    }
    sVar1 = sVar1 + 1;
  } while( true );
}



// --- FUN_00695ec0 @ 00695ec0 (219 bytes) ---

void __thiscall FUN_00695ec0(int param_1,undefined4 param_2)

{
  short sVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  FUN_006706d0(param_2);
  sVar1 = 1;
  do {
    if (*(int *)(param_1 + 0x78) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 2;
    }
    if (uVar2 <= (ushort)(sVar1 - 1)) {
      return;
    }
    if ((sVar1 == 0) || (sVar1 == -1)) {
      iVar4 = 1;
LAB_00695f3c:
      puVar5 = (undefined4 *)FUN_00401370(0x18);
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = 0;
        *(undefined1 *)(puVar5 + 2) = 0;
        puVar5[3] = 0;
        *(undefined2 *)(puVar5 + 4) = 1;
        *(undefined2 *)((int)puVar5 + 0x12) = 0;
        *(undefined1 *)(puVar5 + 5) = 1;
        *puVar5 = &PTR_FUN_00c924ec;
        FUN_00a24ea0(puVar5,(iVar4 + 5) * 1000);
      }
    }
    else {
      FUN_00605bf0();
      uVar2 = FUN_00621aa0();
      puVar3 = (uint *)FUN_006c43d0(sVar1 + -1);
      if ((uVar2 < *puVar3) && (iVar4 = *puVar3 - uVar2, iVar4 != 0)) goto LAB_00695f3c;
    }
    sVar1 = sVar1 + 1;
  } while( true );
}



// --- FUN_00695fa0 @ 00695fa0 (184 bytes) ---

void FUN_00695fa0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((-1 < (short)param_1) && (-1 < (short)param_2)) {
    if (param_3 == 0) {
      iVar1 = FUN_00694510(param_1,param_2);
    }
    else if (param_3 == 4) {
      iVar1 = FUN_006946f0(param_1,param_2);
    }
    else if (param_3 == 5) {
      iVar1 = FUN_006948a0(param_1,param_2);
    }
    else if (param_3 == 8) {
      iVar1 = FUN_00694560(param_1,param_2);
    }
    else {
      if (param_3 != 9) {
        return;
      }
      iVar1 = FUN_006947a0(param_1,param_2);
    }
    if (((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) != 0)) &&
       ((FUN_006342d0(param_3,param_2,param_1), param_3 == 0 || ((param_3 == 4 || (param_3 == 9)))))
       ) {
      local_8 = *(undefined4 *)(iVar1 + 0x5c);
      local_c = 0x40;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x16,&local_c);
    }
  }
  return;
}



// --- FUN_00696060 @ 00696060 (5479 bytes) ---

void __thiscall
FUN_00696060(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            uint param_6,undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  short sVar12;
  undefined4 uVar13;
  undefined4 local_1d0;
  uint local_1c0;
  undefined4 local_dc;
  uint local_cc;
  undefined1 local_3c [4];
  undefined4 local_38;
  int local_34;
  char local_2d;
  int local_2c;
  int local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  uVar7 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfe616;
  local_10 = ExceptionList;
  local_2c = 0;
  local_2d = '\0';
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 0x2d0) = 0;
  switch((short)param_2) {
  case 0:
    local_28 = FUN_006a23f0(param_1,param_4);
    break;
  case 1:
    local_28 = FUN_006a23f0(param_1 + 0x18,param_4);
    local_2d = '\x01';
    break;
  case 2:
  case 3:
  case 7:
    goto switchD_006960a5_caseD_2;
  case 4:
    local_28 = FUN_006a23f0(param_1 + 0x24,param_4);
    break;
  case 5:
    local_28 = FUN_006a23f0(param_1 + 0x30,param_4);
    break;
  case 6:
    local_28 = FUN_006a23f0(param_1 + 0x3c,param_4);
    break;
  case 8:
    local_28 = FUN_006a23f0(param_1 + 0xc,param_4);
    break;
  case 9:
    local_28 = FUN_006a23f0(param_1 + 0x48,param_4);
    break;
  default:
    goto switchD_006960a5_default;
  }
  iVar6 = local_28;
  switch((short)param_5) {
  case 0:
    local_2c = FUN_00691ef0(param_7);
    break;
  case 1:
    local_2c = FUN_006929d0(param_7);
    local_2d = '\x01';
    break;
  default:
    goto switchD_006960a5_caseD_2;
  case 4:
    local_2c = FUN_00691f30(param_7);
    break;
  case 5:
    local_2c = FUN_006929f0(param_7);
    break;
  case 6:
    local_2c = FUN_00691f70(param_7);
    break;
  case 8:
    local_2c = FUN_00691f10(param_7);
    break;
  case 9:
    iVar6 = FUN_00691f50(uVar7);
    local_28 = iVar6;
  }
  if ((((iVar6 != 0) && (local_2c != 0)) && (*(int *)(iVar6 + 8) != 0)) &&
     ((*(int *)(iVar6 + 0xc) - *(int *)(iVar6 + 8) >> 2 != 0 &&
      (iVar6 = FUN_009d2a70(), uVar1 = param_3, iVar6 != 0)))) {
    uVar7 = FUN_006a3f80(param_3);
    FUN_006a2810(uVar7);
    local_8 = 0;
    FUN_006c3880();
    uVar2 = param_6;
    local_8._0_1_ = 1;
    iVar6 = FUN_006a3f80(param_6);
    if (iVar6 != 0) {
      uVar7 = FUN_006a3f80(uVar2);
      FUN_006a2dc0(uVar7);
    }
    FUN_00693aa0(local_28,uVar1,local_2c,uVar2);
    FUN_005ef690();
    local_18 = (int *)FUN_00603a70();
    sVar5 = (short)uVar1;
    sVar12 = (short)uVar2;
    if ((short)param_2 == 1) {
      if ((sVar5 == 8) || (sVar5 == 7)) {
        FUN_00694f50();
      }
      else {
        if ((short)param_4 == 0) {
          (**(code **)(*local_18 + 0x74))(uVar1);
          iVar6 = FUN_00694850(1,uVar1);
          if ((iVar6 != 0) &&
             (((sVar5 == 1 || (sVar5 == 6)) && (iVar6 = FUN_00694d80(1,uVar1), iVar6 != 0)))) {
            uVar7 = *(undefined4 *)(iVar6 + 0x20);
            uVar13 = 0;
LAB_006962f0:
            FUN_00626b20(uVar7,(int)sVar5,iVar6,uVar13);
          }
        }
        else if (sVar5 == 2) {
          FUN_00668bd0();
        }
        else {
          (**(code **)(*local_18 + 0x74))(uVar1);
          iVar6 = FUN_00694d80(0,uVar1);
          if (iVar6 != 0) {
            uVar7 = *(undefined4 *)(iVar6 + 0x20);
            uVar13 = 1;
            goto LAB_006962f0;
          }
        }
        iVar6 = FUN_006a3f80(uVar2);
        if ((iVar6 != 0) && (local_14 = (int *)FUN_00694d80(param_4,uVar1), local_14 != (int *)0x0))
        {
          if ((short)param_4 == 0) {
            iVar6 = FUN_00694850(1,uVar1);
            if ((iVar6 == 0) || (*(int *)(iVar6 + 0x5c) == 0)) {
              FUN_00626b20(local_14[8],(int)sVar5,local_14,1);
            }
          }
          else {
            local_34 = CONCAT31(local_34._1_3_,sVar5 == 2);
            FUN_00626b20(local_14[8],(int)sVar5,local_14,local_34);
          }
        }
      }
    }
    else {
      if ((short)param_5 != 1) goto LAB_0069649e;
      if (sVar12 == 8) {
        iVar6 = FUN_006a3f80(7);
        if (((iVar6 != 0) && (*(int *)(iVar6 + 0x5c) != 0)) &&
           ((iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar6 + 0x5c)), iVar6 != 0 &&
            (*(int *)(iVar6 + 0xa8) == 9)))) {
          uVar7 = 7;
LAB_00696410:
          FUN_00693aa0(local_28,uVar1,local_2c,uVar7);
        }
LAB_00696420:
        FUN_00694f50();
      }
      else {
        if (sVar12 == 7) {
          iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(local_dc);
          if (((iVar6 != 0) && (*(int *)(iVar6 + 0xa8) == 9)) &&
             ((iVar6 = FUN_006a3f80(8), iVar6 != 0 && (*(int *)(iVar6 + 0x5c) != 0)))) {
            uVar7 = 8;
            goto LAB_00696410;
          }
          goto LAB_00696420;
        }
        iVar6 = FUN_00694d80(param_7,uVar2);
        if (iVar6 != 0) {
          if ((short)param_7 == 0) {
            FUN_00626b20(*(undefined4 *)(iVar6 + 0x20),(int)sVar12,iVar6,1);
            iVar6 = FUN_00694850(1,uVar2);
            if ((iVar6 == 0) ||
               (((sVar12 != 1 && (sVar12 != 6)) || (iVar6 = FUN_00694d80(1,uVar2), iVar6 == 0))))
            goto LAB_0069649e;
            iVar8 = 0;
          }
          else {
            local_34 = CONCAT31(local_34._1_3_,sVar5 == 2);
            iVar8 = local_34;
          }
          FUN_00626b20(*(undefined4 *)(iVar6 + 0x20),(int)sVar12,iVar6,iVar8);
        }
      }
LAB_0069649e:
      if ((short)param_2 == 6) {
        iVar6 = (int)(short)param_4;
        FUN_005ef690(iVar6);
        FUN_00603a70();
        local_34 = FUN_00624c70(iVar6);
        if (local_34 == 0) {
          FUN_004fe8f0(0,"pkELf","error.log","..\\ItemFactory.cpp",0x67e);
        }
        FUN_006a94c0((int)sVar5);
      }
    }
    if ((short)param_5 == 6) {
      iVar6 = (int)(short)param_7;
      FUN_005ef690(iVar6);
      FUN_00603a70();
      local_34 = FUN_00624c70(iVar6);
      if (local_34 == 0) {
        FUN_004fe8f0(0,"pkELf","error.log","..\\ItemFactory.cpp",0x683);
      }
      FUN_006a94c0((int)sVar12);
LAB_00696632:
      sVar4 = (short)param_5;
      if ((short)param_2 != 5) goto LAB_00696871;
      if ((short)param_5 != 5) {
        sVar4 = (short)param_4;
        if (sVar4 == 0) {
          iVar6 = FUN_006a3f80(uVar1);
          if (iVar6 != 0) {
            iVar6 = FUN_006a3f80(uVar1);
            if (*(int *)(iVar6 + 0x5c) == 0) {
              FUN_00693f60(0,uVar1);
            }
            else {
              FUN_00693d20(0,uVar1,local_1c0);
            }
          }
        }
        else if (sVar4 == 4) {
          iVar6 = FUN_006a3f80(uVar1);
          if (iVar6 != 0) {
            iVar6 = FUN_006a3f80(uVar1);
            if (*(int *)(iVar6 + 0x5c) == 0) {
              FUN_00693f60(4,uVar1);
            }
            else {
              FUN_00693d20(4,uVar1,local_1c0);
            }
          }
        }
        else if (sVar4 == 9) {
          iVar6 = FUN_006a3f80(uVar1);
          if (iVar6 != 0) {
            iVar6 = FUN_006a3f80(uVar1);
            if (*(int *)(iVar6 + 0x5c) == 0) {
              local_14 = (int *)(uVar1 & 0xffff);
              FUN_006a22c0(&local_38,&local_14);
              local_1c = *(uint *)(param_1 + 0x4c);
              local_20 = param_1 + 0x48;
              cVar3 = FUN_006237b0(&local_20);
              if (cVar3 != '\0') {
                iVar6 = FUN_0087bd80();
                if (*(int *)(iVar6 + 4) != 0) {
                  iVar6 = FUN_0087bd80();
                  if (*(int **)(iVar6 + 4) != (int *)0x0) {
                    (**(code **)(**(int **)(iVar6 + 4) + 4))(1);
                  }
                  iVar6 = FUN_0087bd80();
                  *(undefined4 *)(iVar6 + 4) = 0;
                }
                FUN_006a3000(&local_20,local_38,local_34);
              }
              FUN_006a3a00(&local_14);
            }
            else {
              local_14 = (int *)(local_1c0 & 0xffff);
              iVar6 = FUN_006a23f0(param_1 + 0x48,uVar1);
              if (iVar6 == 0) {
                local_34 = FUN_00401370(0x18);
                local_8._0_1_ = 9;
                if (local_34 == 0) {
                  uVar10 = 0;
                }
                else {
                  uVar10 = FUN_006c4580(local_14);
                }
                local_8._0_1_ = 1;
                if (uVar10 != 0) {
                  *(short *)(uVar10 + 0x14) = sVar5;
                  local_20 = CONCAT22(local_20._2_2_,sVar5);
                  local_1c = uVar10;
                  FUN_006a3a70(local_3c,&local_20);
                }
              }
              else {
                FUN_006c41d0(local_14);
              }
            }
          }
        }
        else if ((sVar4 == 8) && (iVar6 = FUN_006a3f80(uVar1), iVar6 != 0)) {
          iVar6 = FUN_006a3f80(uVar1);
          if (*(int *)(iVar6 + 0x5c) == 0) {
            FUN_00693f60(8,uVar1);
          }
          else {
            iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(local_1d0);
            if (*(int *)(iVar6 + 0xa4) == 0x2f) {
              FUN_00693d20(8,uVar1,local_1c0);
            }
          }
        }
        goto LAB_0069687c;
      }
    }
    else {
      if ((short)param_5 != 5) goto LAB_00696632;
      sVar4 = 5;
      if ((short)param_2 != 5) {
        if ((short)param_7 == 0) {
          uVar7 = 0;
        }
        else {
          if ((short)param_7 != 4) {
            if ((short)param_7 == 9) {
              local_14 = (int *)(local_cc & 0xffff);
              iVar6 = FUN_006a23f0(param_1 + 0x48,uVar2);
              if (iVar6 == 0) {
                local_34 = FUN_00401370(0x18);
                local_8._0_1_ = 5;
                if (local_34 == 0) {
                  iVar6 = 0;
                }
                else {
                  iVar6 = FUN_006c4580(local_14);
                }
                local_8._0_1_ = 1;
                if (iVar6 != 0) {
                  *(short *)(iVar6 + 0x14) = sVar12;
                  local_38 = CONCAT22(local_38._2_2_,sVar12);
                  local_34 = iVar6;
                  FUN_006a3a70(&local_24,&local_38);
                }
              }
              else {
                FUN_006c41d0(local_14);
              }
            }
            else if (((short)param_7 == 8) &&
                    (iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(local_dc),
                    *(int *)(iVar6 + 0xa4) == 0x2f)) {
              uVar7 = 8;
              goto LAB_0069662b;
            }
            goto LAB_00696632;
          }
          uVar7 = 4;
        }
LAB_0069662b:
        FUN_00693d20(uVar7,uVar2,local_cc);
        goto LAB_00696632;
      }
LAB_00696871:
      if (((short)param_2 == 0) && (sVar4 == 1)) {
LAB_0069689b:
        local_14 = (int *)FUN_006a3f80(uVar2);
        if ((local_14 != (int *)0x0) && (local_14[0x17] != 0)) {
          iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(local_14[0x17]);
          if ((iVar6 != 0) &&
             (((*(byte *)(iVar6 + 0xac) & 0x80) != 0 && ((*(byte *)((int)local_14 + 0x91) & 8) == 0)
              ))) {
            *(byte *)((int)local_14 + 0x91) = *(byte *)((int)local_14 + 0x91) | 8;
          }
          local_1c = local_14[0x17];
          local_20 = 0x11e;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xbb,&local_20);
        }
        if ((short)param_2 != 6) goto LAB_0069695f;
        local_14 = (int *)FUN_006a3f80(uVar1);
        if ((((local_14 != (int *)0x0) && (local_14[0x17] != 0)) &&
            (iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(local_14[0x17]), iVar6 != 0)) &&
           (((*(byte *)(iVar6 + 0xac) & 0x80) != 0 && ((*(byte *)((int)local_14 + 0x91) & 8) == 0)))
           ) {
          *(byte *)((int)local_14 + 0x91) = *(byte *)((int)local_14 + 0x91) | 8;
        }
LAB_00696974:
      }
      else {
LAB_0069687c:
        if ((short)param_5 == 5) {
          if ((short)param_2 == 5) goto LAB_006969e8;
          goto LAB_0069689b;
        }
        if ((short)param_5 == 6) goto LAB_0069689b;
LAB_0069695f:
        if ((short)param_2 != 1) {
          if ((short)param_2 != 6) goto LAB_006969e8;
          goto LAB_00696974;
        }
      }
      if ((short)param_5 == 0) {
        local_14 = (int *)FUN_006a3f80(uVar1);
        if (((local_14 != (int *)0x0) && (local_14[0x17] != 0)) &&
           ((iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(local_14[0x17]), iVar6 != 0 &&
            (((*(byte *)(iVar6 + 0xac) & 0x80) != 0 && ((*(byte *)((int)local_14 + 0x91) & 8) == 0))
            )))) {
          *(byte *)((int)local_14 + 0x91) = *(byte *)((int)local_14 + 0x91) | 8;
        }
        local_1c = local_14[0x17];
        local_20 = 0x11e;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xbb,&local_20);
      }
    }
LAB_006969e8:
    if ((((((*(uint *)(local_18[7] + 0x40) >> 5 & 1) != 0) && ((short)param_5 == 0)) &&
         (local_14 = (int *)FUN_006a3f80(uVar2), local_14 != (int *)0x0)) &&
        ((local_14[0x17] != 0 &&
         (iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(local_14[0x17]), iVar6 != 0)))) &&
       (*(char *)(iVar6 + 0x205) == '\0')) {
      *(undefined1 *)(local_14 + 0x29) = 0;
    }
    if (((*(uint *)(local_18[7] + 0x40) >> 5 & 1) == 0) || ((short)param_5 != 8)) {
      if (((short)param_5 != 5) || ((short)param_2 != 5)) goto LAB_00696a95;
      sVar5 = (short)param_4;
      sVar4 = (short)param_7;
      if (sVar5 == 0) {
        if (sVar4 == 0) {
          local_18 = (int *)FUN_00691ef0(uVar1);
          local_34 = FUN_00691ef0(uVar2);
          local_14 = local_18;
          if (local_34 == 0) {
            FUN_00693d20(0,uVar2,local_cc);
            local_18 = (int *)FUN_00691ef0(uVar2);
            puVar11 = (undefined4 *)FUN_00b8f610(&param_3);
            *puVar11 = local_18;
            puVar11 = (undefined4 *)FUN_00b8f610(&param_6);
            *puVar11 = local_14;
            FUN_00693f60(0,uVar1);
          }
          else {
            piVar9 = (int *)FUN_00b8f610(&param_3);
            *piVar9 = local_34;
            puVar11 = (undefined4 *)FUN_00b8f610(&param_6);
            *puVar11 = local_18;
          }
          local_1c = uVar2 & 0xffff;
          local_20 = uVar1 & 0xffff;
          local_24 = 0x1f;
          (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_24);
          local_20 = uVar1 & 0xffff;
          local_1c = uVar2 & 0xffff;
          local_24 = 0x1f;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_24);
          local_1c = uVar2 & 0xffff;
          local_20 = uVar1 & 0xffff;
          local_24 = 0x1f;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x7c,&local_24);
          local_20 = uVar1 & 0xffff;
          local_1c = uVar2 & 0xffff;
          local_24 = 0x1f;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x7d,&local_24);
          local_1c = uVar2 & 0xffff;
          local_20 = uVar1 & 0xffff;
          local_24 = 0x1f;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x7e,&local_24);
          local_20 = uVar1 & 0xffff;
          local_1c = uVar2 & 0xffff;
          local_24 = 0x1f;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x7f,&local_24);
          local_20 = uVar1 & 0xffff;
          local_1c = uVar2 & 0xffff;
          local_24 = 0x1f;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x93,&local_24);
          FUN_00604210();
          FUN_0067ff70();
        }
        else if (sVar4 == 4) {
          param_3 = FUN_00691ef0(uVar1);
          iVar6 = FUN_00691f30(uVar2);
          if (iVar6 == 0) {
            FUN_00693d20(4,uVar2,local_cc);
            uVar7 = FUN_00691f30(uVar2);
            FUN_00693c60(param_3,uVar7);
            FUN_00693f60(0,uVar1);
          }
          else {
            FUN_00693c60(param_3,iVar6);
          }
          param_3 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(6,&param_3);
          param_3 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&param_3);
          param_3 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x7c,&param_3);
          param_3 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x7d,&param_3);
          param_3 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x7e,&param_3);
          param_3 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x7f,&param_3);
          param_3 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x93,&param_3);
        }
        goto LAB_00696b0c;
      }
      if (sVar5 == 4) {
        if (sVar4 == 4) {
          local_18 = (int *)FUN_00691f30(uVar1);
          local_34 = FUN_00691f30(uVar2);
          piVar9 = local_18;
          if (local_34 == 0) {
            FUN_00693d20(4,uVar2,local_cc);
            local_18 = (int *)FUN_00691f30(uVar2);
            puVar11 = (undefined4 *)FUN_00b8f610(&param_3);
            *puVar11 = local_18;
            puVar11 = (undefined4 *)FUN_00b8f610(&param_6);
            *puVar11 = piVar9;
            FUN_00693f60(4,uVar1);
          }
          else {
            piVar9 = (int *)FUN_00b8f610(&param_3);
            *piVar9 = local_34;
            puVar11 = (undefined4 *)FUN_00b8f610(&param_6);
            *puVar11 = local_18;
          }
        }
        else if (sVar4 == 0) {
          param_3 = FUN_00691f30(uVar1);
          iVar6 = FUN_00691ef0(uVar2);
          if (iVar6 == 0) {
            FUN_00693d20(0,uVar2,local_cc);
            uVar7 = FUN_00691ef0(uVar2);
            FUN_00693c60(param_3,uVar7);
            FUN_00693f60(4,uVar1);
          }
          else {
            FUN_00693c60(param_3,iVar6);
          }
          param_3 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(6,&param_3);
          param_3 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&param_3);
          param_3 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x7c,&param_3);
          param_3 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x7d,&param_3);
          param_3 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x7e,&param_3);
          param_3 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x7f,&param_3);
          param_3 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x93,&param_3);
          goto LAB_00696b0c;
        }
        goto LAB_00696b34;
      }
      if (sVar5 == 9) {
        if (sVar4 != 9) goto LAB_00696b05;
        local_18 = (int *)FUN_00691f50(uVar1);
        local_34 = FUN_00691f50(uVar2);
        piVar9 = local_18;
        if (local_34 == 0) {
          local_14 = (int *)(local_cc & 0xffff);
          iVar6 = FUN_006a23f0(param_1 + 0x48,uVar2);
          if (iVar6 == 0) {
            local_34 = FUN_00401370(0x18);
            local_8._0_1_ = 0xd;
            if (local_34 == 0) {
              uVar10 = 0;
            }
            else {
              uVar10 = FUN_006c4580(local_14);
            }
            local_8._0_1_ = 1;
            if (uVar10 != 0) {
              *(short *)(uVar10 + 0x14) = sVar12;
              local_20 = CONCAT22(local_20._2_2_,sVar12);
              local_1c = uVar10;
              FUN_006a3a70(local_3c,&local_20);
            }
          }
          else {
            FUN_006c41d0(local_14);
          }
          local_18 = (int *)FUN_00691f50(uVar2);
          puVar11 = (undefined4 *)FUN_00b8f610(&param_3);
          *puVar11 = local_18;
          puVar11 = (undefined4 *)FUN_00b8f610(&param_6);
          *puVar11 = piVar9;
          param_3 = uVar1 & 0xffff;
          FUN_006a22c0(&local_38,&param_3);
          local_1c = *(uint *)(param_1 + 0x4c);
          local_20 = param_1 + 0x48;
          cVar3 = FUN_006237b0(&local_20);
          if (cVar3 != '\0') {
            iVar6 = FUN_0087bd80();
            if (*(int *)(iVar6 + 4) != 0) {
              iVar6 = FUN_0087bd80();
              if (*(int **)(iVar6 + 4) != (int *)0x0) {
                (**(code **)(**(int **)(iVar6 + 4) + 4))(1);
              }
              iVar6 = FUN_0087bd80();
              *(undefined4 *)(iVar6 + 4) = 0;
            }
            FUN_006a3000(&local_20,local_38,local_34);
          }
          FUN_006a3a00(&param_3);
        }
        else {
          piVar9 = (int *)FUN_00b8f610(&param_3);
          *piVar9 = local_34;
          puVar11 = (undefined4 *)FUN_00b8f610(&param_6);
          *puVar11 = local_18;
        }
        goto LAB_00696b5c;
      }
      if (sVar5 != 8) goto LAB_00696b00;
      if (sVar4 != 8) goto LAB_00696b05;
      local_18 = (int *)FUN_00691f10(uVar1);
      local_34 = FUN_00691f10(uVar2);
      local_14 = local_18;
      if (local_34 == 0) {
        FUN_00693d20(8,uVar2,local_cc);
        local_18 = (int *)FUN_00691f10(uVar2);
        puVar11 = (undefined4 *)FUN_00b8f610(&param_3);
        *puVar11 = local_18;
        puVar11 = (undefined4 *)FUN_00b8f610(&param_6);
        *puVar11 = local_14;
        FUN_00693f60(8,uVar1);
      }
      else {
        piVar9 = (int *)FUN_00b8f610(&param_3);
        *piVar9 = local_34;
        puVar11 = (undefined4 *)FUN_00b8f610(&param_6);
        *puVar11 = local_18;
      }
      local_1c = uVar2 & 0xffff;
      local_20 = uVar1 & 0xffff;
      local_24 = 0x1f;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_24);
      local_20 = uVar1 & 0xffff;
      local_1c = uVar2 & 0xffff;
      local_24 = 0x1f;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_24);
      local_1c = uVar2 & 0xffff;
      local_20 = uVar1 & 0xffff;
      local_24 = 0x1f;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x7c,&local_24);
      local_20 = uVar1 & 0xffff;
      local_1c = uVar2 & 0xffff;
      local_24 = 0x1f;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x7d,&local_24);
      local_1c = uVar2 & 0xffff;
      local_20 = uVar1 & 0xffff;
      local_24 = 0x1f;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x7e,&local_24);
      local_20 = uVar1 & 0xffff;
      local_1c = uVar2 & 0xffff;
      local_24 = 0x1f;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x7f,&local_24);
      local_20 = uVar1 & 0xffff;
      local_1c = uVar2 & 0xffff;
      local_24 = 0x1f;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x93,&local_24);
      FUN_00604210();
      FUN_0067ff70();
LAB_00696b8a:
      param_3 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_3);
    }
    else {
      iVar6 = FUN_006a3f80(uVar2);
      if ((((iVar6 != 0) && (*(int *)(iVar6 + 0x5c) != 0)) &&
          (iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar6 + 0x5c)), iVar8 != 0)) &&
         (*(char *)(iVar8 + 0x205) == '\0')) {
        *(undefined1 *)(iVar6 + 0xa4) = 0;
      }
LAB_00696a95:
      if (((short)param_2 == 0) || ((short)param_5 == 0)) {
        param_3 = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_3);
      }
      if (((short)param_2 == 1) || ((short)param_5 == 1)) {
        param_3 = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))(5,&param_3);
      }
      if (((short)param_2 == 5) || ((short)param_5 == 5)) {
        sVar5 = (short)param_4;
LAB_00696b00:
        if (sVar5 == 0) {
LAB_00696b0c:
          param_3 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_3);
        }
        else {
LAB_00696b05:
          if ((short)param_7 == 0) goto LAB_00696b0c;
        }
        if (((short)param_4 == 4) || ((short)param_7 == 4)) {
LAB_00696b34:
          param_3 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x10,&param_3);
        }
        if (((short)param_4 == 9) || ((short)param_7 == 9)) {
LAB_00696b5c:
          param_3 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xc4,&param_3);
        }
        if (((short)param_4 == 8) && ((short)param_7 == 8)) goto LAB_00696b8a;
      }
    }
    if (((short)param_2 == 9) || ((short)param_5 == 9)) {
      param_3 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc4,&param_3);
    }
    if (((short)param_2 == 4) || ((short)param_5 == 4)) {
      param_3 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x10,&param_3);
    }
    if ((short)param_2 == 6) {
      iVar6 = (int)(short)param_4;
      FUN_005ef690(iVar6);
      FUN_00603a70();
      iVar6 = FUN_00624c70(iVar6);
      if (iVar6 != 0) {
        iVar6 = FUN_006a6bd0();
        if (iVar6 == 0x2b) {
          param_2 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xa3,&param_2);
          param_2 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x2b,&param_2);
        }
        else {
          iVar6 = FUN_006a6bd0();
          if (iVar6 == 0x2c) {
            param_2 = 0x3ec;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x2c,&param_2);
          }
          else {
            iVar6 = FUN_006a6bd0();
            if (iVar6 == 0x2d) {
              param_2 = 0x3ec;
              (**(code **)(*DAT_00d76b9c + 0x10))(0x2d,&param_2);
            }
          }
        }
      }
    }
    if ((short)param_5 == 6) {
      iVar6 = (int)(short)param_7;
      FUN_005ef690(iVar6);
      FUN_00603a70();
      iVar6 = FUN_00624c70(iVar6);
      if (iVar6 != 0) {
        iVar6 = FUN_006a6bd0();
        if (iVar6 == 0x2b) {
          param_2 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xa3,&param_2);
          uVar7 = 0x2b;
LAB_00697507:
          param_2 = 0x3ec;
          (**(code **)(*DAT_00d76b9c + 0x10))(uVar7,&param_2);
        }
        else {
          iVar6 = FUN_006a6bd0();
          if (iVar6 == 0x2c) {
            param_2 = 0x3ec;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x2c,&param_2);
          }
          else {
            iVar6 = FUN_006a6bd0();
            if (iVar6 == 0x2d) {
              uVar7 = 0x2d;
              goto LAB_00697507;
            }
          }
        }
      }
    }
    if (local_2d != '\0') {
      FUN_005ef690();
      FUN_00603a70();
      FUN_006267b0();
      local_20 = 0x101;
      local_1c = 0;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_20);
    }
    if ((short)param_5 == 8) {
      puVar11 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(local_dc);
      cVar3 = FUN_00690ed0(*puVar11);
      if (cVar3 != '\0') {
        param_5 = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_5);
      }
    }
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_006c3820();
    local_8 = 0xffffffff;
    FUN_006c3820();
  }
switchD_006960a5_caseD_2:
switchD_006960a5_default:
  ExceptionList = local_10;
  return;
}



// --- FUN_00697620 @ 00697620 (130 bytes) ---

void __thiscall FUN_00697620(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = FUN_006a23f0(param_1 + 0x18,param_3);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
    }
    if ((param_2 & 0xffff) < uVar2) {
      piVar3 = (int *)FUN_006c43d0((int)(short)param_2);
      if ((((*piVar3 != 0) && (iVar1 = *(int *)(*piVar3 + 0x5c), iVar1 != 0)) &&
          (iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(iVar1), iVar1 != 0)) &&
         (*(int *)(iVar1 + 0xa8) != 0)) {
        FUN_00639510(1,param_2,param_3,0,0xffffffff,0xffffffff);
      }
    }
  }
  return;
}



// --- FUN_006976b0 @ 006976b0 (98 bytes) ---

uint __thiscall FUN_006976b0(int param_1,short param_2,undefined4 param_3,ushort param_4)

{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = FUN_006a23f0(param_1 + 0x30,param_3);
  if (uVar1 != 0) {
    if (*(int *)(uVar1 + 8) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(int *)(uVar1 + 0xc) - *(int *)(uVar1 + 8) >> 2;
    }
    if (param_4 < uVar1) {
      puVar2 = (uint *)FUN_006c43d0((int)(short)param_4);
      uVar1 = *puVar2;
      if (uVar1 != 0) {
        return CONCAT31((int3)(uVar1 >> 8),*(short *)(uVar1 + 0x6c) <= param_2);
      }
    }
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_00697720 @ 00697720 (95 bytes) ---

uint FUN_00697720(undefined4 param_1)

{
  uint uVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  uVar1 = FUN_00692230(0,param_1,&local_c,&local_8);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_00694510(local_c,local_8);
    if ((uVar1 != 0) && (*(int *)(uVar1 + 0x5c) != 0)) {
      return CONCAT31((int3)(uVar1 >> 8),*(byte *)(uVar1 + 0x91) >> 3) & 0xffffff01;
    }
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_00697780 @ 00697780 (730 bytes) ---

void __fastcall FUN_00697780(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_20 = **(int **)(param_1 + 4);
  local_24 = param_1;
  local_c = param_1;
  while( true ) {
    iVar4 = local_20;
    iVar3 = local_24;
    iVar2 = *(int *)(param_1 + 4);
    if ((local_24 == 0) || (local_24 != param_1)) {
      FUN_004dd294();
    }
    if (iVar4 == iVar2) break;
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    uVar5 = *(uint *)(iVar4 + 0x10);
    local_1c = uVar5;
    if (local_20 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    local_10 = (uint)*(ushort *)(local_20 + 0xc);
    for (local_8 = 0;
        (*(int *)(uVar5 + 8) != 0 &&
        (local_8 < (uint)(*(int *)(uVar5 + 0xc) - *(int *)(uVar5 + 8) >> 2))); local_8 = local_8 + 1
        ) {
      local_14 = local_10 & 0xffff;
      FUN_006a22c0(&local_2c,&local_14);
      iVar3 = local_2c;
      iVar2 = *(int *)(param_1 + 4);
      if ((local_2c == 0) || (local_2c != local_c)) {
        FUN_004dd294();
      }
      iVar4 = local_28;
      if (local_28 != iVar2) {
        if (iVar3 == 0) {
          FUN_004dd294();
        }
        if (iVar4 == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(iVar4 + 0x10);
        if (iVar2 != 0) {
          if (*(int *)(iVar2 + 8) == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2;
          }
          if ((local_8 & 0xffff) < uVar5) {
            uVar5 = *(uint *)(iVar2 + 8);
            uVar6 = (uint)(short)local_8;
            if ((uVar5 == 0) || ((uint)((int)(*(uint *)(iVar2 + 0xc) - uVar5) >> 2) <= uVar6)) {
LAB_006978ee:
              FUN_006a3330();
              return;
            }
            if (*(uint *)(iVar2 + 0xc) < uVar5) {
              FUN_004dd294();
            }
            piVar1 = (int *)(uVar5 + uVar6 * 4);
            local_14 = uVar5;
            if ((*(int **)(iVar2 + 0xc) < piVar1) || (piVar1 < *(int **)(iVar2 + 8))) {
              FUN_004dd294();
            }
            if (*(int **)(iVar2 + 0xc) <= piVar1) {
              FUN_004dd294();
            }
            if (*piVar1 != 0) {
              *(undefined1 *)(*piVar1 + 0xa4) = 1;
            }
          }
        }
      }
      param_1 = local_c;
      uVar5 = local_1c;
    }
    FUN_00b36cd0();
  }
  local_20 = **(int **)(param_1 + 0x10);
  local_24 = param_1 + 0xc;
  local_c = local_24;
  do {
    iVar4 = local_20;
    iVar3 = local_24;
    iVar2 = *(int *)(local_c + 4);
    if ((local_24 == 0) || (local_24 != local_c)) {
      FUN_004dd294();
    }
    if (iVar4 == iVar2) {
      return;
    }
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    uVar5 = *(uint *)(iVar4 + 0x10);
    local_10 = uVar5;
    if (iVar4 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    local_1c = (uint)*(ushort *)(iVar4 + 0xc);
    for (local_8 = 0;
        (iVar2 = local_c, *(int *)(uVar5 + 8) != 0 &&
        (local_8 < (uint)(*(int *)(uVar5 + 0xc) - *(int *)(uVar5 + 8) >> 2))); local_8 = local_8 + 1
        ) {
      local_14 = local_1c & 0xffff;
      FUN_006a22c0(&local_2c,&local_14);
      iVar3 = local_2c;
      iVar2 = *(int *)(iVar2 + 4);
      if ((local_2c == 0) || (local_2c != local_c)) {
        FUN_004dd294();
      }
      iVar4 = local_28;
      if (local_28 != iVar2) {
        if (iVar3 == 0) {
          FUN_004dd294();
        }
        if (iVar4 == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(iVar4 + 0x10);
        if (iVar2 != 0) {
          if (*(int *)(iVar2 + 8) == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2;
          }
          if ((local_8 & 0xffff) < uVar5) {
            uVar5 = *(uint *)(iVar2 + 8);
            uVar6 = (uint)(short)local_8;
            if ((uVar5 == 0) || ((uint)((int)(*(uint *)(iVar2 + 0xc) - uVar5) >> 2) <= uVar6))
            goto LAB_006978ee;
            if (*(uint *)(iVar2 + 0xc) < uVar5) {
              FUN_004dd294();
            }
            piVar1 = (int *)(uVar5 + uVar6 * 4);
            if ((*(int **)(iVar2 + 0xc) < piVar1) || (piVar1 < *(int **)(iVar2 + 8))) {
              FUN_004dd294();
            }
            if (*(int **)(iVar2 + 0xc) <= piVar1) {
              FUN_004dd294();
            }
            if (*piVar1 != 0) {
              *(undefined1 *)(*piVar1 + 0xa4) = 1;
            }
          }
        }
      }
      uVar5 = local_10;
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_00697a60 @ 00697a60 (278 bytes) ---

undefined4 FUN_00697a60(short param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if ((param_2 == 0) || (*(int *)(param_2 + 0x5c) == 0)) {
    return 0;
  }
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(param_2 + 0x5c));
  if (iVar1 == 0) {
    return 0;
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  if (((*(uint *)(*(int *)(iVar2 + 0x1c) + 0x40) >> 5 & 1) != 0) &&
     (*(char *)(iVar1 + 0x205) == '\0')) {
LAB_00697b5c:
    *(undefined1 *)(param_2 + 0xa4) = 0;
    return 1;
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)param_1);
  if (iVar3 != 0) {
    iVar3 = *(int *)(iVar3 + 0x20);
    uVar4 = 0;
    if (iVar3 == 2) {
      uVar4 = 0x1000;
    }
    else if (((iVar3 == 4) || (iVar3 == 9)) || (iVar3 == 0x11)) {
      uVar4 = 0x2000;
    }
    else if (iVar3 == 3) {
      uVar4 = 0x800;
    }
    else if (iVar3 == 1) {
      uVar4 = 0x8000000;
    }
    else if (((iVar3 == 5) || (iVar3 == 8)) || ((iVar3 == 0xc || (iVar3 == 0xb)))) {
      uVar4 = 0x4000000;
    }
    if ((*(uint *)(*(int *)(iVar2 + 0x1c) + 0x40) >> 0x11 & 1) != 0) {
      uVar4 = uVar4 | 0x400;
    }
    if ((uVar4 != 0) && ((*(uint *)(iVar1 + 0xac) & uVar4) != 0)) goto LAB_00697b5c;
  }
  return 0;
}



// --- FUN_00697b80 @ 00697b80 (143 bytes) ---

undefined4 FUN_00697b80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0:
    uVar1 = FUN_00694510(param_2,param_3);
    return uVar1;
  case 1:
    uVar1 = FUN_00694850(param_2,param_3);
    return uVar1;
  default:
    return 0;
  case 4:
    uVar1 = FUN_006946f0(param_2,param_3);
    return uVar1;
  case 5:
    uVar1 = FUN_006948a0(param_2,param_3);
    return uVar1;
  case 6:
    uVar1 = FUN_006948f0(param_2,param_3);
    return uVar1;
  case 8:
    uVar1 = FUN_00694560(param_2,param_3);
    return uVar1;
  case 9:
    uVar1 = FUN_006947a0(param_2,param_3);
    return uVar1;
  }
}



// --- FUN_00697c40 @ 00697c40 (740 bytes) ---

undefined4 FUN_00697c40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 local_34 [4];
  undefined4 ***local_30 [5];
  uint local_1c;
  undefined4 local_18;
  undefined4 ***local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfe628;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00697b80(param_1,param_2,param_3);
  if ((iVar3 == 0) || (*(int *)(iVar3 + 0x5c) == 0)) {
    ExceptionList = local_10;
    return 0;
  }
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar3 + 0x5c));
  if (iVar4 != 0) {
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0;
    if (((*(byte *)(iVar4 + 0xac) & 0x20) == 0) &&
       (((((iVar1 = *(int *)(iVar4 + 0xa4), 0 < iVar1 && (iVar1 < 0x12)) ||
          ((0x35 < iVar1 && (iVar1 < 0x39)))) || ((0x3a < iVar1 && (iVar1 < 0x3d)))) ||
        ((*(int *)(iVar4 + 0x1cc) == 0x2f && (*(short *)(iVar4 + 0x19c) != 0)))))) {
      if (*(short *)(iVar3 + 0x6e) <= *(short *)(iVar3 + 0x6c)) {
        uVar5 = FUN_005f96d0(0x24d1);
        FUN_005000d0(uVar5);
        iVar3 = FUN_006c3f30();
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        FUN_004ff500(local_34,&DAT_00c4f13c,iVar3);
        if (local_1c < 0x10) {
          local_30[0] = local_30;
        }
        local_18 = 3;
        local_14 = local_30[0];
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
        (**(code **)(*DAT_00d76b9c + 0x80))(2);
        FUN_006703d0();
        ExceptionList = local_10;
        return 0;
      }
      iVar4 = FUN_00604210();
      uVar2 = *(uint *)(iVar4 + 0xf8);
      iVar4 = *(int *)(iVar4 + 0xfc);
      uVar6 = FUN_00690c10(iVar3);
      if ((iVar4 <= (int)uVar6 >> 0x1f) && ((iVar4 < (int)uVar6 >> 0x1f || (uVar2 < uVar6)))) {
        local_14 = (undefined4 ***)FUN_005f96d0(0x2360);
        local_18 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
        (**(code **)(*DAT_00d76b9c + 0x80))(2);
        FUN_006703d0();
        ExceptionList = local_10;
        return 0;
      }
      FUN_00634c30(param_1,param_3,param_2);
      (**(code **)(*DAT_00d76b9c + 0x80))(6);
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x241e);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_005000d0(iVar3);
    iVar3 = FUN_006c3f30();
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_004ff500(local_34,&DAT_00c4f13c,iVar3);
    if (local_1c < 0x10) {
      local_30[0] = local_30;
    }
    local_18 = 3;
    local_14 = local_30[0];
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
    (**(code **)(*DAT_00d76b9c + 0x80))(2);
    FUN_006703d0();
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00697f30 @ 00697f30 (432 bytes) ---

void FUN_00697f30(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00697b80(*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x26),
                       *(undefined2 *)(param_1 + 0x12));
  if (iVar1 != 0) {
    *(byte *)(iVar1 + 0x90) =
         *(byte *)(iVar1 + 0x90) ^ (*(char *)(param_1 + 0x14) << 4 ^ *(byte *)(iVar1 + 0x90)) & 0x10
    ;
    *(byte *)(iVar1 + 0x91) =
         *(byte *)(iVar1 + 0x91) ^ (*(byte *)(param_1 + 0x16) ^ *(byte *)(iVar1 + 0x91)) & 7;
    *(undefined2 *)(iVar1 + 0x60) = *(undefined2 *)(param_1 + 0x18);
    *(undefined2 *)(iVar1 + 0x62) = *(undefined2 *)(param_1 + 0x1a);
    *(undefined2 *)(iVar1 + 100) = *(undefined2 *)(param_1 + 0x1c);
    *(undefined2 *)(iVar1 + 0x66) = *(undefined2 *)(param_1 + 0x1e);
    *(undefined2 *)(iVar1 + 0x68) = *(undefined2 *)(param_1 + 0x20);
    *(undefined2 *)(iVar1 + 0x6a) = *(undefined2 *)(param_1 + 0x22);
    *(undefined2 *)(iVar1 + 0xac) = *(undefined2 *)(param_1 + 0x24);
    *(byte *)(iVar1 + 0x91) =
         *(byte *)(iVar1 + 0x91) ^ (*(char *)(param_1 + 0x28) << 5 ^ *(byte *)(iVar1 + 0x91)) & 0x60
    ;
    *(undefined4 *)(iVar1 + 0xa8) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined2 *)(iVar1 + 0x96) = *(undefined2 *)(param_1 + 0x30);
    *(undefined2 *)(iVar1 + 0x98) = *(undefined2 *)(param_1 + 0x32);
    *(undefined2 *)(iVar1 + 0x9a) = *(undefined2 *)(param_1 + 0x34);
    *(undefined2 *)(iVar1 + 0x9c) = *(undefined2 *)(param_1 + 0x36);
    *(undefined2 *)(iVar1 + 0x9e) = *(undefined2 *)(param_1 + 0x38);
    *(undefined2 *)(iVar1 + 0xa0) = *(undefined2 *)(param_1 + 0x3a);
    *(undefined2 *)(iVar1 + 0xa2) = *(undefined2 *)(param_1 + 0x3c);
    *(byte *)(iVar1 + 0x91) =
         *(byte *)(iVar1 + 0x91) ^
         (*(char *)(param_1 + 0x3e) * '\b' ^ *(byte *)(iVar1 + 0x91)) & 0x18;
    *(undefined4 *)(iVar1 + 0xb0) = *(undefined4 *)(param_1 + 0x40);
    *(undefined2 *)(iVar1 + 0xb4) = *(undefined2 *)(param_1 + 0x44);
    *(undefined4 *)(iVar1 + 0xb8) = *(undefined4 *)(param_1 + 0x48);
    *(undefined2 *)(iVar1 + 0xbc) = *(undefined2 *)(param_1 + 0x4c);
    *(undefined2 *)(iVar1 + 0xbe) = *(undefined2 *)(param_1 + 0x4e);
    *(undefined4 *)(iVar1 + 0xc0) = *(undefined4 *)(param_1 + 0x50);
    *(undefined2 *)(iVar1 + 0xc4) = *(undefined2 *)(param_1 + 0x54);
    *(undefined2 *)(iVar1 + 0xc6) = *(undefined2 *)(param_1 + 0x56);
    *(undefined2 *)(iVar1 + 200) = *(undefined2 *)(param_1 + 0x58);
    *(undefined2 *)(iVar1 + 0xca) = *(undefined2 *)(param_1 + 0x5a);
    *(undefined2 *)(iVar1 + 0xcc) = *(undefined2 *)(param_1 + 0x5c);
    *(undefined2 *)(iVar1 + 0xce) = *(undefined2 *)(param_1 + 0x5e);
    *(undefined2 *)(iVar1 + 0xd0) = *(undefined2 *)(param_1 + 0x60);
    *(undefined2 *)(iVar1 + 0xd2) = *(undefined2 *)(param_1 + 0x62);
    *(undefined2 *)(iVar1 + 0xd4) = *(undefined2 *)(param_1 + 100);
  }
  return;
}



// --- FUN_006980e0 @ 006980e0 (342 bytes) ---

void FUN_006980e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfe63d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (((short)param_1 == 0) &&
     (ExceptionList = &local_10, iVar1 = FUN_00604210(), *(char *)(iVar1 + 0x159c) != '\0')) {
    ExceptionList = local_10;
    return;
  }
  iVar1 = FUN_00697b80();
  if (((((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) != 0)) &&
       (iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(), iVar2 != 0)) &&
      ((*(int *)(iVar2 + 0x194) != 0 && (*(int *)(iVar1 + 0x70) == 0)))) &&
     ((iVar1 = *(int *)(iVar2 + 400), iVar1 == 3 || ((iVar1 == 2 || (iVar1 == 1)))))) {
    iVar1 = FUN_00401370();
    local_8 = 0;
    if (iVar1 != 0) {
      FUN_00409770(param_5);
      FUN_006a2770(param_1,param_2,param_3,param_4);
    }
    local_8 = 0xffffffff;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    ExceptionList = local_10;
    return;
  }
  FUN_00639ab0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00698240 @ 00698240 (41 bytes) ---

void FUN_00698240(short param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00697b80((int)param_1,param_2,param_3);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) != 0)) {
    *(undefined4 *)(iVar1 + 0x70) = param_4;
  }
  return;
}



// --- FUN_00698270 @ 00698270 (486 bytes) ---

undefined4
FUN_00698270(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 local_10;
  undefined2 *local_c;
  undefined2 *local_8;
  
  if (param_1 == 0) {
    if (param_4 == 0) {
      return 0;
    }
    if ((param_4 == 4) || (param_4 == 9)) goto LAB_00698380;
    iVar1 = FUN_00697b80(0,param_2,param_3);
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x5c) == 0) {
      return 0;
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar1 + 0x5c));
    if (iVar2 == 0) {
      return 0;
    }
    if (*(int *)(iVar2 + 0x194) == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x70) != 0) {
      return 0;
    }
    iVar1 = *(int *)(iVar2 + 400);
    if (((iVar1 != 3) && (iVar1 != 2)) && (iVar1 != 1)) {
      return 0;
    }
    local_c = (undefined2 *)FUN_00401370(6);
    if (local_c == (undefined2 *)0x0) {
      local_c = (undefined2 *)0x0;
    }
    else {
      *local_c = 0;
      local_c[1] = (short)param_2;
      local_c[2] = (short)param_3;
    }
    local_8 = (undefined2 *)FUN_00401370(6);
    if (local_8 != (undefined2 *)0x0) {
      *local_8 = (undefined2)param_4;
      local_8[1] = (undefined2)param_5;
      local_8[2] = (undefined2)param_6;
      goto LAB_00698355;
    }
  }
  else {
LAB_00698380:
    if ((param_4 != 0) || (((param_1 == 0 || (param_1 == 4)) || (param_1 == 9)))) {
      return 0;
    }
    iVar1 = FUN_00697b80(0,param_5,param_6);
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x5c) == 0) {
      return 0;
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar1 + 0x5c));
    if (iVar2 == 0) {
      return 0;
    }
    if (*(int *)(iVar2 + 0x194) == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x70) != 0) {
      return 0;
    }
    iVar1 = *(int *)(iVar2 + 400);
    if (((iVar1 != 3) && (iVar1 != 2)) && (iVar1 != 1)) {
      return 0;
    }
    local_c = (undefined2 *)FUN_00401370(6);
    if (local_c == (undefined2 *)0x0) {
      local_c = (undefined2 *)0x0;
    }
    else {
      *local_c = (short)param_1;
      local_c[1] = (short)param_2;
      local_c[2] = (short)param_3;
    }
    local_8 = (undefined2 *)FUN_00401370(6);
    if (local_8 != (undefined2 *)0x0) {
      *local_8 = 0;
      local_8[1] = (undefined2)param_5;
      local_8[2] = (undefined2)param_6;
      goto LAB_00698355;
    }
  }
  local_8 = (undefined2 *)0x0;
LAB_00698355:
  local_10 = 0x75;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_10);
  return 1;
}



// --- FUN_00698460 @ 00698460 (264 bytes) ---

undefined1
FUN_00698460(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_5;
  
  local_5 = 1;
  iVar1 = FUN_00697b80(param_1,param_2,param_3);
  iVar2 = FUN_00697b80(param_4,param_5,param_6);
  if (((iVar1 != 0) &&
      (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar1 + 0x5c)), iVar3 != 0)) &&
     ((iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar1 + 0x5c)), iVar1 == 0 ||
      (((*(byte *)(iVar1 + 0xb0) & 0x40) != 0 && (param_1 != param_4)))))) {
    if (((param_1 == 4) || (param_1 == 9)) && (param_4 == 0)) {
      local_5 = 1;
    }
    else {
      local_5 = 0;
    }
  }
  if (((iVar2 != 0) &&
      (iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar2 + 0x5c)), iVar1 != 0)) &&
     ((iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar2 + 0x5c)), iVar1 == 0 ||
      (((*(byte *)(iVar1 + 0xb0) & 0x40) != 0 && (param_1 != param_4)))))) {
    if (((param_1 == 4) || (param_1 == 9)) && (param_4 == 0)) {
      return local_5;
    }
    return 0;
  }
  return local_5;
}



// --- FUN_00698570 @ 00698570 (890 bytes) ---

void __thiscall FUN_00698570(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  undefined4 uVar9;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = param_4;
  iVar7 = (int)(short)param_2;
  iVar3 = FUN_00697b80(iVar7,param_3,param_4);
  if (iVar3 == 0) {
    return;
  }
  param_2 = *(uint *)(iVar3 + 0x5c);
  if (param_2 == 0) {
    return;
  }
  FUN_006c3e10();
  uVar8 = (ushort)uVar1;
  switch(iVar7) {
  case 0:
    puVar5 = &param_4;
    param_4 = 0x3ec;
    uVar9 = 4;
    break;
  case 1:
    local_8 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(5,&local_8);
    if (uVar8 == 0xd) {
      FUN_006919c0(param_2);
    }
    FUN_005ef690();
    piVar4 = (int *)FUN_00603a70();
    if (9 < (ushort)(uVar8 - 1)) {
      return;
    }
    if ((uVar8 == 8) || (uVar8 == 7)) {
      FUN_00694f50();
      return;
    }
    if ((short)param_3 == 0) {
      iVar3 = FUN_00694850(1,uVar1);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) != 0)) {
        return;
      }
      (**(code **)(*piVar4 + 0x74))(uVar1);
      return;
    }
    (**(code **)(*piVar4 + 0x74))(uVar1);
    if (uVar8 == 2) {
      FUN_00668bd0();
    }
    iVar3 = FUN_00694d80(0,uVar1);
    if (iVar3 == 0) {
      return;
    }
    FUN_00626b20(*(undefined4 *)(iVar3 + 0x20),(int)(short)uVar8,iVar3,0);
    return;
  default:
    goto switchD_006985b3_caseD_2;
  case 4:
    local_c = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x10,&local_c);
    return;
  case 5:
    if ((short)param_3 != 0) {
      if ((short)param_3 == 4) {
        FUN_00693f60(4,uVar1);
        local_14 = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x10,&local_14);
        return;
      }
      if ((short)param_3 != 9) {
        if ((short)param_3 != 8) {
          return;
        }
        FUN_00693f60(8,uVar1);
        local_1c = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_1c);
        return;
      }
      param_2 = uVar1 & 0xffff;
      FUN_006a22c0(&local_30,&param_2);
      local_34 = *(undefined4 *)(param_1 + 0x4c);
      local_38 = param_1 + 0x48;
      cVar2 = FUN_006237b0(&local_38);
      if (cVar2 != '\0') {
        iVar3 = FUN_0087bd80();
        if (*(int *)(iVar3 + 4) != 0) {
          iVar3 = FUN_0087bd80();
          if (*(int **)(iVar3 + 4) != (int *)0x0) {
            (**(code **)(**(int **)(iVar3 + 4) + 4))(1);
          }
          iVar3 = FUN_0087bd80();
          *(undefined4 *)(iVar3 + 4) = 0;
        }
        FUN_006a3000(&local_38,local_30,local_2c);
      }
      FUN_006a3a00(&param_2);
      local_18 = 0x3ec;
      puVar5 = &local_18;
      goto LAB_006988ce;
    }
    FUN_00693f60(0,uVar1);
    puVar5 = &local_10;
    local_10 = 0x3ec;
    uVar9 = 4;
    break;
  case 6:
    iVar7 = (int)(short)param_3;
    iVar3 = iVar7;
    FUN_005ef690(iVar7);
    FUN_00603a70();
    iVar3 = FUN_00624c70(iVar3);
    if (iVar3 == 0) {
      return;
    }
    if (uVar8 < 2) {
      iVar6 = (int)(short)uVar8;
      iVar3 = iVar7;
      FUN_005ef690(iVar7,iVar6);
      FUN_00603a70();
      FUN_00624c70(iVar3);
      FUN_006a94c0(iVar6);
    }
    else {
      iVar6 = (int)(short)uVar8;
      iVar3 = iVar7;
      FUN_005ef690(iVar7,iVar6);
      FUN_00603a70();
      FUN_00624c70(iVar3);
      FUN_006a7370(iVar6);
    }
    local_20 = 0x3ec;
    iVar3 = *DAT_00d76b9c;
    FUN_005ef690(iVar7,&local_20);
    FUN_00603a70();
    FUN_00624c70(iVar7);
    uVar9 = FUN_006a6bd0();
    (**(code **)(iVar3 + 0x10))(uVar9);
    return;
  case 8:
    local_24 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_24);
    return;
  case 9:
    local_28 = 0x3ec;
    puVar5 = &local_28;
LAB_006988ce:
    uVar9 = 0xc4;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar9,puVar5);
switchD_006985b3_caseD_2:
  return;
}



// --- FUN_00698920 @ 00698920 (1206 bytes) ---

void __thiscall
FUN_00698920(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7)

{
  void **ppvVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  undefined4 uVar6;
  undefined4 ******local_4c [5];
  uint local_38;
  undefined4 ******local_30 [5];
  uint local_1c;
  undefined4 local_18;
  undefined4 ******local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfe677;
  local_10 = ExceptionList;
  sVar5 = (short)param_7;
  local_14 = (undefined4 ******)param_1;
  if (param_2 == param_5) {
    ppvVar1 = &local_10;
    if (((short)param_3 == (short)param_6) && (ppvVar1 = &local_10, (short)param_4 == sVar5)) {
      return;
    }
LAB_00698961:
    ExceptionList = ppvVar1;
    if ((param_5 == 4) && (iVar3 = FUN_006937a0(param_7), iVar3 == 0)) {
      ExceptionList = local_10;
      return;
    }
  }
  else {
    ExceptionList = &local_10;
    if (param_2 == 0) {
      ExceptionList = &local_10;
      if (DAT_00d7574c == 0) {
        ExceptionList = &local_10;
        FUN_005ef300();
      }
      uVar4 = param_4;
      uVar6 = param_3;
      FUN_00603a70(param_4,param_3);
      cVar2 = FUN_00623e10(uVar4,uVar6);
      if (cVar2 != '\0') {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x36ac);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        FUN_00409840(iVar3);
        local_8 = 0;
        local_14 = local_30[0];
        if (local_1c < 0x10) {
          local_14 = local_30;
        }
        local_18 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
        if (local_1c < 0x10) {
          ExceptionList = local_10;
          return;
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30[0]);
      }
    }
    if (param_5 == 0) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      uVar4 = param_7;
      uVar6 = param_6;
      FUN_00603a70(param_7,param_6);
      cVar2 = FUN_00623e10(uVar4,uVar6);
      if (cVar2 == '\0') goto LAB_00698b1f;
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x36ac);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_00409840(iVar3);
      local_8 = 1;
LAB_00698adc:
      if (local_1c < 0x10) {
        local_30[0] = local_30;
      }
      local_18 = 3;
      local_14 = local_30[0];
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
LAB_00698b07:
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
LAB_00698b1f:
    if (param_2 == 0) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      uVar4 = param_4;
      uVar6 = param_3;
      FUN_00603a70(param_4,param_3);
      cVar2 = FUN_00623e50(uVar4,uVar6);
      if (cVar2 != '\0') {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3dac);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        FUN_00409840(iVar3);
        local_8 = 2;
        goto LAB_00698adc;
      }
    }
    if (param_5 == 0) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      uVar4 = param_7;
      uVar6 = param_6;
      FUN_00603a70(param_7,param_6);
      cVar2 = FUN_00623e50(uVar4,uVar6);
      if (cVar2 != '\0') {
        uVar4 = FUN_005f96d0(0x3dac);
        FUN_00409840(uVar4);
        local_8 = 3;
        if (local_1c < 0x10) {
          local_30[0] = local_30;
        }
        local_18 = 3;
        local_14 = local_30[0];
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
        goto LAB_00698b07;
      }
    }
    if (param_2 == 0) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      uVar4 = param_4;
      uVar6 = param_3;
      FUN_00603a70(param_4,param_3);
      cVar2 = FUN_00623e90(uVar4,uVar6);
      if (cVar2 != '\0') {
        uVar4 = FUN_005f96d0(0x40ae);
        FUN_00409840(uVar4);
        local_8 = 4;
        if (local_1c < 0x10) {
          local_30[0] = local_30;
        }
        local_18 = 3;
        local_14 = local_30[0];
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
        goto LAB_00698b07;
      }
    }
    ppvVar1 = (void **)ExceptionList;
    if (param_5 != 0) goto LAB_00698961;
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar4 = param_7;
    uVar6 = param_6;
    FUN_00603a70(param_7,param_6);
    cVar2 = FUN_00623e90(uVar4,uVar6);
    if (cVar2 != '\0') {
      uVar4 = FUN_005f96d0(0x40ae);
      FUN_00409840(uVar4);
      local_8 = 5;
      if (local_38 < 0x10) {
        local_4c[0] = local_4c;
      }
      local_18 = 3;
      local_14 = local_4c[0];
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      goto LAB_00698b07;
    }
  }
  if ((param_2 == 5) && ((short)param_4 == 4)) {
    if (param_5 == 5) {
      iVar3 = FUN_006937a0(param_3);
      if (iVar3 == 0) {
        ExceptionList = local_10;
        return;
      }
      goto LAB_00698d05;
    }
LAB_00698d16:
    if (param_5 == 9) {
      iVar3 = FUN_00693800(param_7);
      goto LAB_00698d24;
    }
  }
  else {
    if (param_5 != 5) goto LAB_00698d16;
LAB_00698d05:
    if (sVar5 == 4) {
      iVar3 = FUN_006937a0(param_6);
LAB_00698d24:
      if (iVar3 == 0) {
        ExceptionList = local_10;
        return;
      }
    }
  }
  if ((param_2 == 5) && ((short)param_4 == 9)) {
    if (param_5 != 5) goto LAB_00698d79;
    iVar3 = FUN_00693800(param_3);
    if (iVar3 == 0) {
      ExceptionList = local_10;
      return;
    }
  }
  else if (param_5 != 5) goto LAB_00698d79;
  if ((sVar5 == 9) && (iVar3 = FUN_00693800(param_6), iVar3 == 0)) {
    ExceptionList = local_10;
    return;
  }
LAB_00698d79:
  if (((*(char *)((int)local_14 + 0x2d0) == '\0') &&
      (cVar2 = FUN_00698270(param_2,param_4,param_3,param_5,param_7,param_6), cVar2 == '\0')) &&
     (cVar2 = FUN_00698460(param_2,param_4,param_3,param_5,param_7,param_6), cVar2 != '\0')) {
    *(undefined1 *)((int)local_14 + 0x2d0) = 1;
    FUN_00639360(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00698df0 @ 00698df0 (168 bytes) ---

void FUN_00698df0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = param_1;
  if (-1 < (short)param_1) {
    local_8 = 0;
    param_1 = 0;
    cVar3 = FUN_00692230(0,uVar1,&local_8,&param_1);
    uVar2 = local_8;
    uVar1 = param_1;
    if (((cVar3 != '\0') && (iVar4 = FUN_00694510(local_8,param_1), iVar4 != 0)) &&
       (*(int *)(iVar4 + 0x5c) != 0)) {
      if (*(short *)(iVar4 + 0x6c) < 1) {
        local_8 = FUN_005f96d0(0x24e3);
        local_c = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
        return;
      }
      FUN_00698920(0,uVar1,uVar2,1,param_3,param_2);
    }
  }
  return;
}



// --- FUN_00698ea0 @ 00698ea0 (596 bytes) ---

void __thiscall FUN_00698ea0(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 local_c;
  int local_8;
  
  local_8 = param_1;
  iVar3 = FUN_006a23f0(param_1 + 0x30,param_2);
  if (iVar3 == 0) {
    return;
  }
  uVar8 = 1;
  while( true ) {
    iVar4 = *(int *)(iVar3 + 8);
    if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 0xc) - iVar4 >> 2) <= uVar8)) goto LAB_00698f70;
    if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 0xc) - iVar4 >> 2) <= uVar8)) {
      FUN_004dd294();
    }
    iVar4 = *(int *)(*(int *)(iVar3 + 8) + uVar8 * 4);
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x5c) == 0)) break;
    uVar8 = uVar8 + 1;
  }
  if ((short)uVar8 != -1) {
    iVar3 = FUN_00694510(param_3,param_4);
    uVar7 = 0;
    if (((iVar3 != 0) &&
        (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c)), iVar3 != 0)) &&
       (*(int *)(iVar3 + 0xa4) == 0x2f)) {
      uVar7 = 8;
    }
    FUN_00698920(0,param_4,param_3,5,uVar8,uVar7);
    return;
  }
LAB_00698f70:
  iVar4 = FUN_006a23f0(param_1,param_3);
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 8);
    if (iVar5 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(int *)(iVar4 + 0xc) - iVar5 >> 2;
    }
    uVar6 = param_4 & 0xffff;
    if (uVar6 < uVar8) {
      if ((iVar5 == 0) || ((uint)(*(int *)(iVar4 + 0xc) - iVar5 >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(*(int *)(iVar4 + 8) + uVar6 * 4);
      if (iVar4 != 0) {
        uVar7 = *(undefined4 *)(iVar4 + 0x5c);
        goto LAB_00698fc4;
      }
    }
  }
  uVar7 = 0;
LAB_00698fc4:
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar7);
  if (iVar4 != 0) {
    bVar1 = *(byte *)(iVar4 + 0x198);
    uVar8 = 1;
    while( true ) {
      iVar4 = *(int *)(iVar3 + 8);
      if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 0xc) - iVar4 >> 2) <= uVar8)) goto LAB_006990ae;
      if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 0xc) - iVar4 >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(*(int *)(iVar3 + 8) + uVar8 * 4);
      iVar5 = FUN_006a23f0(local_8,uVar8);
      if (((iVar5 != 0) && (cVar2 = FUN_006c40d0(), cVar2 != '\0')) ||
         (*(short *)(iVar4 + 0x6c) <= (short)(ushort)bVar1)) break;
      uVar8 = uVar8 + 1;
    }
    if ((short)uVar8 != -1) {
      iVar3 = FUN_00694510(param_3,param_4);
      uVar7 = 0;
      if (((iVar3 != 0) &&
          (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c)), iVar3 != 0))
         && (*(int *)(iVar3 + 0xa4) == 0x2f)) {
        uVar7 = 8;
      }
      FUN_00698920(0,param_4,param_3,5,uVar8,uVar7);
      return;
    }
LAB_006990ae:
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2378);
    if (*(uint *)(local_8 + 0x18) < 0x10) {
      local_8 = local_8 + 4;
    }
    else {
      local_8 = *(int *)(local_8 + 4);
    }
    local_c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
  }
  return;
}



// --- FUN_00699100 @ 00699100 (2667 bytes) ---

void FUN_00699100(uint param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  short sVar6;
  undefined4 uVar7;
  uint *puVar8;
  undefined1 local_40 [28];
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfe6a9;
  local_10 = ExceptionList;
  if (param_5 == 8) {
    ExceptionList = &local_10;
    iVar3 = FUN_006a2540(param_2,param_1);
  }
  else {
    if (param_5 != 0) {
      return;
    }
    ExceptionList = &local_10;
    iVar3 = FUN_006a2450(param_2,param_1);
  }
  if (iVar3 == 0) {
    ExceptionList = local_10;
    return;
  }
  iVar4 = FUN_00697b80(param_5,param_1,param_2);
  if (iVar4 == 0) {
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(iVar4 + 0x5c) == 0) {
    ExceptionList = local_10;
    return;
  }
  if (*(char *)(iVar4 + 0xa4) == '\0') {
    ExceptionList = local_10;
    return;
  }
  piVar5 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x18))(iVar3);
  if (piVar5 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  iVar3 = piVar5[0x29];
  if (iVar3 == 0x15) {
    FUN_00698ea0(0,param_1,param_2);
    ExceptionList = local_10;
    return;
  }
  if (iVar3 == 0x2f) {
    FUN_00698ea0(8,param_1,param_2);
    ExceptionList = local_10;
    return;
  }
  if (iVar3 == 0x1a) {
    cVar2 = FUN_00695210(param_1,param_2,1,param_5);
    if (cVar2 != '\0') {
      ExceptionList = local_10;
      return;
    }
    if (param_5 == 8) {
      local_14 = (undefined1 *)(param_2 & 0xffff);
      local_18 = param_1 & 0xffff;
      local_1c = 0x72;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_1c);
      ExceptionList = local_10;
      return;
    }
    if (param_5 != 0) {
      ExceptionList = local_10;
      return;
    }
    local_14 = (undefined1 *)(param_2 & 0xffff);
    local_18 = param_1 & 0xffff;
    local_1c = 0x72;
LAB_0069926d:
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_1c);
    ExceptionList = local_10;
    return;
  }
  if ((piVar5[0x2b] & 1U) == 0) {
    iVar1 = piVar5[0x2a];
    if (iVar1 == 0) {
      ExceptionList = local_10;
      return;
    }
    if ((((iVar1 == 0xe) || (0xd < iVar1)) && (iVar1 != 0x2a)) && (iVar1 != 0x2b)) {
      ExceptionList = local_10;
      return;
    }
    if (((0x22 < iVar3) && (iVar3 < 0x2b)) ||
       ((iVar3 == 0x32 || ((iVar3 == 0x3a || (param_3 = 0, iVar3 == 0x3e)))))) {
      param_3 = 1;
    }
    if (0 < *(short *)(iVar4 + 0x6c)) {
      if ((iVar1 == 0xd) && (cVar2 = FUN_00695210(param_1,param_2,1,0), cVar2 != '\0')) {
        ExceptionList = local_10;
        return;
      }
      FUN_00698920(0,param_2,param_1,1,0xffffffff,param_3);
      ExceptionList = local_10;
      return;
    }
    local_20 = FUN_005f96d0(0x24e3);
    local_24 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
    ExceptionList = local_10;
    return;
  }
  cVar2 = (**(code **)(*DAT_00d76b9c + 0x38))(1,(short)piVar5[0x3e]);
  if (cVar2 != '\0') {
    local_1c = 2;
    local_18 = 0x234d;
    local_14 = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
    ExceptionList = local_10;
    return;
  }
  cVar2 = FUN_00695210(param_1,param_2,1,param_5);
  if (cVar2 != '\0') {
    ExceptionList = local_10;
    return;
  }
  iVar3 = piVar5[0x2d];
  if (iVar3 == 1) {
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0;
    FUN_006980e0(0,param_1,param_2,0,local_40,0,0,0);
    local_8 = 0xffffffff;
    FUN_006703d0();
  }
  else {
    if (iVar3 == 2) {
      param_3 = FUN_00690e90(*piVar5);
      if ((int)param_3 < 1) {
        if (param_5 == 8) {
          FUN_00409840(&DAT_00c4f132);
          local_8 = 1;
          uVar7 = 8;
        }
        else {
          if (param_5 != 0) goto LAB_006994bd;
          FUN_00409840(&DAT_00c4f132);
          local_8 = 2;
          uVar7 = 0;
        }
        FUN_006980e0(uVar7,param_1,param_2,0,local_40,0,0,0);
        local_8 = 0xffffffff;
        FUN_006703d0();
LAB_006994bd:
        param_3 = 0x87;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_3);
        local_18 = 0x88;
        local_14 = (undefined1 *)0x2;
        (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_18);
        local_18 = 0x88;
        local_14 = (undefined1 *)0x2;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_18);
        ExceptionList = local_10;
        return;
      }
      param_1 = FUN_00691f90(0,param_1,param_2);
      param_1 = param_1 & 0xffff;
      local_18 = param_1;
      if (*piVar5 != 0xa089) {
        if (param_3 == 0x42a8) {
          local_1c = 0x1b4;
          local_14 = (undefined1 *)0x42a8;
          goto LAB_0069926d;
        }
        if ((param_3 == 0x2ccd) || ((0x3753 < (int)param_3 && ((int)param_3 < 0x3757)))) {
          local_14 = (undefined1 *)param_3;
          local_1c = 0x144;
          (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_1c);
          ExceptionList = local_10;
          return;
        }
        local_1c = 0x73;
        local_14 = (undefined1 *)param_3;
LAB_00699a69:
        local_18 = param_1 & 0xffff;
        goto LAB_00699a72;
      }
      iVar3 = FUN_00604210();
      if (*(int *)(iVar3 + 0x1f0) == 0) {
LAB_006993bd:
        local_14 = (undefined1 *)0x29db;
      }
      else {
        iVar3 = FUN_00604210();
        local_14 = (undefined1 *)0x29da;
        if (*(int *)(iVar3 + 500) == 0) goto LAB_006993bd;
      }
      local_1c = 0x76;
LAB_00699a72:
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_1c);
      ExceptionList = local_10;
      return;
    }
    if (iVar3 == 3) {
      FUN_005ec360();
      cVar2 = FUN_005ec040(4);
      if (cVar2 != '\0') {
        param_3 = 0x20;
        (**(code **)(*DAT_00d76b9c + 0x10))(6,&param_3);
        param_3 = 0x71;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_3);
      }
      local_14 = (undefined1 *)(param_2 & 0xffff);
      local_18 = param_1 & 0xffff;
      local_1c = 0x6c;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_1c);
      local_18 = param_1 & 0xffff;
      local_14 = (undefined1 *)(param_2 & 0xffff);
      local_1c = 0x70;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_1c);
      ExceptionList = local_10;
      return;
    }
    if (iVar3 == 5) {
      if (param_5 == 8) {
        local_14 = (undefined1 *)(param_2 & 0xffff);
        local_18 = param_1 & 0xffff;
        local_1c = 0x6b;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_1c);
        uVar7 = 0xc5;
      }
      else {
        if (param_5 != 0) goto LAB_0069966d;
        local_14 = (undefined1 *)(param_2 & 0xffff);
        local_18 = param_1 & 0xffff;
        local_1c = 0x6b;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_1c);
        uVar7 = 4;
      }
      local_18 = param_1 & 0xffff;
      local_14 = (undefined1 *)(param_2 & 0xffff);
      local_1c = 0x70;
      (**(code **)(*DAT_00d76b9c + 0x10))(uVar7,&local_1c);
LAB_0069966d:
      iVar3 = piVar5[0x29];
      if ((((iVar3 != 0x18) && (iVar3 != 0x2c)) && (iVar3 != 0x2e)) &&
         ((iVar3 < 0x2329 || (9999 < iVar3)))) {
        local_14 = (undefined1 *)(param_2 & 0xffff);
        local_18 = param_1 & 0xffff;
        local_1c = 0xea;
        (**(code **)(*DAT_00d76b9c + 0x10))(5,&local_1c);
        ExceptionList = local_10;
        return;
      }
      ExceptionList = local_10;
      return;
    }
    sVar6 = (short)param_3;
    if ((iVar3 == 7) && (-1 < sVar6)) {
      FUN_00409840(&DAT_00c4f132);
      local_8 = 3;
      FUN_006980e0(0,param_1,param_2,0,local_40,0,0,param_3);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    else if ((iVar3 == 6) && (-1 < sVar6)) {
      FUN_00409840(&DAT_00c4f132);
      local_8 = 4;
      FUN_006980e0(0,param_1,param_2,0,local_40,0,0,param_3);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    else {
      if (iVar3 == 8) {
        local_18 = param_1 & 0xffff;
        local_14 = (undefined1 *)(param_2 & 0xffff);
        local_1c = 0x158;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_1c);
        local_14 = (undefined1 *)(param_2 & 0xffff);
        local_18 = param_1 & 0xffff;
        local_1c = 0x70;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_1c);
        ExceptionList = local_10;
        return;
      }
      if (iVar3 == 9) {
        local_18 = param_1 & 0xffff;
        local_14 = (undefined1 *)(param_2 & 0xffff);
        local_1c = 0x159;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_1c);
        local_14 = (undefined1 *)(param_2 & 0xffff);
        local_18 = param_1 & 0xffff;
        local_1c = 0x70;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_1c);
        ExceptionList = local_10;
        return;
      }
      if ((((((iVar3 != 0xb) || (sVar6 < 0)) && ((iVar3 != 0xc || (sVar6 < 0)))) &&
           ((iVar3 != 0xd || (sVar6 < 0)))) &&
          (((iVar3 != 0xe || (sVar6 < 0)) &&
           ((((iVar3 != 0x10 || (sVar6 < 0)) && ((iVar3 != 0xf || (sVar6 < 0)))) &&
            ((iVar3 != 0x12 || (sVar6 < 0)))))))) && ((iVar3 != 0x11 || (sVar6 < 0)))) {
        if (iVar3 == 10) {
          local_18 = param_1 & 0xffff;
          local_14 = (undefined1 *)(param_2 & 0xffff);
          local_1c = 0x15a;
          (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_1c);
          local_14 = (undefined1 *)(param_2 & 0xffff);
          local_18 = param_1 & 0xffff;
          local_1c = 0x70;
          (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_1c);
          ExceptionList = local_10;
          return;
        }
        if (iVar3 == 0x13) {
          local_18 = param_1 & 0xffff;
          local_14 = (undefined1 *)(param_2 & 0xffff);
          local_1c = 0x17e;
          (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_1c);
          local_14 = (undefined1 *)(param_2 & 0xffff);
          local_18 = param_1 & 0xffff;
          local_1c = 0x70;
          (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_1c);
          ExceptionList = local_10;
          return;
        }
        if ((iVar3 != 0x14) && (iVar3 != 0x15)) {
          if (iVar3 != 0x16) {
            ExceptionList = local_10;
            return;
          }
          local_18 = param_1 & 0xffff;
          local_14 = (undefined1 *)(param_2 & 0xffff);
          local_1c = 0x19a;
          (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_1c);
          local_14 = (undefined1 *)(param_2 & 0xffff);
          local_18 = param_1 & 0xffff;
          puVar8 = &local_1c;
          local_1c = 0x70;
          uVar7 = 4;
          goto LAB_006998fa;
        }
        local_18 = param_1 & 0xffff;
        local_14 = (undefined1 *)(param_2 & 0xffff);
        local_1c = 0x183;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_1c);
        local_14 = (undefined1 *)(param_2 & 0xffff);
        local_1c = 0x70;
        goto LAB_00699a69;
      }
      FUN_006980e0(0,param_1,param_2,0,param_4,0,0,param_3);
    }
  }
  param_3 = 0x87;
  (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_3);
  local_18 = 0x88;
  local_14 = (undefined1 *)0x2;
  (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_18);
  puVar8 = &local_18;
  local_18 = 0x88;
  local_14 = (undefined1 *)0x2;
  uVar7 = 0xf4;
LAB_006998fa:
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar7,puVar8);
  ExceptionList = local_10;
  return;
}




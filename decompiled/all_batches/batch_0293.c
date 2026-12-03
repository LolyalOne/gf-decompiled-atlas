// === GrandFantasia.exe FULL DECOMPILE batch_0293.c (funcs 11681..11720 / 52225) ===

// --- FUN_00691f90 @ 00691f90 (346 bytes) ---

int __thiscall FUN_00691f90(int param_1,int param_2,short param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if ((param_3 < 0) || ((short)param_4 < 0)) {
    return 0xffff;
  }
  if (param_2 == 0) {
    iVar3 = 0;
    do {
      iVar1 = FUN_006a23f0(param_1,iVar3);
      if (iVar1 != 0) {
        if (param_3 == iVar3) {
LAB_006920d3:
          return iVar2 + param_4;
        }
        if (*(int *)(iVar1 + 8) == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
        }
        iVar2 = iVar2 + iVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 7);
  }
  else {
    if (param_2 == 4) {
      iVar3 = 0;
      do {
        iVar1 = FUN_006a23f0(param_1 + 0x24,iVar3);
        if (iVar1 != 0) {
          if (param_3 == iVar3) goto LAB_006920d3;
          if (*(int *)(iVar1 + 8) == 0) {
            iVar1 = 0;
          }
          else {
            iVar1 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
          }
          iVar2 = iVar2 + iVar1;
        }
        iVar3 = iVar3 + 1;
        if (6 < iVar3) {
          return 0xffff;
        }
      } while( true );
    }
    if (param_2 == 8) {
      iVar3 = 0;
      do {
        iVar1 = FUN_006a23f0(param_1 + 0xc,iVar3);
        if (iVar1 != 0) {
          if (param_3 == iVar3) goto LAB_006920d3;
          if (*(int *)(iVar1 + 8) == 0) {
            iVar1 = 0;
          }
          else {
            iVar1 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
          }
          iVar2 = iVar2 + iVar1;
        }
        iVar3 = iVar3 + 1;
        if (7 < iVar3) {
          return 0xffff;
        }
      } while( true );
    }
    if (param_2 == 9) {
      iVar3 = 0;
      do {
        iVar1 = FUN_006a23f0(param_1 + 0x48,iVar3);
        if (iVar1 != 0) {
          if (param_3 == iVar3) goto LAB_006920d3;
          iVar1 = FUN_009d2a70();
          iVar2 = iVar2 + iVar1;
        }
        iVar3 = iVar3 + 1;
        if (6 < iVar3) {
          return 0xffff;
        }
      } while( true );
    }
  }
  return 0xffff;
}



// --- FUN_006920f0 @ 006920f0 (104 bytes) ---

uint __thiscall FUN_006920f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  switch(param_2) {
  case 0:
    uVar1 = FUN_006a23f0(param_1,param_3);
    break;
  default:
    goto switchD_00692102_caseD_1;
  case 4:
    uVar1 = FUN_006a23f0(param_1 + 0x24,param_3);
    break;
  case 8:
    uVar1 = FUN_006a23f0(param_1 + 0xc,param_3);
    break;
  case 9:
    uVar1 = FUN_006a23f0(param_1 + 0x48,param_3);
  }
  if (uVar1 != 0) {
    uVar1 = FUN_006c40d0();
    return uVar1;
  }
switchD_00692102_caseD_1:
  return uVar1 & 0xffffff00;
}



// --- FUN_00692180 @ 00692180 (171 bytes) ---

uint __thiscall FUN_00692180(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  
  uVar1 = param_1 + 0x18;
  iVar2 = **(int **)(param_1 + 0x1c);
  while( true ) {
    iVar3 = *(int *)(param_1 + 0x1c);
    uVar5 = uVar1;
    if (uVar1 == 0) {
      uVar5 = FUN_004dd294();
    }
    if (iVar2 == iVar3) break;
    if (uVar1 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(param_1 + 0x1c)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(iVar2 + 0x10);
    sVar6 = 1;
    do {
      if ((*(int *)(iVar3 + 8) == 0) ||
         ((uint)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2) <= (uint)(int)sVar6)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(*(int *)(iVar3 + 8) + sVar6 * 4);
      if (*(int *)(iVar4 + 0x5c) == param_2) {
        return CONCAT31((int3)((uint)iVar4 >> 8),1);
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < 0xd);
    FUN_00b36cd0();
  }
  return uVar5 & 0xffffff00;
}



// --- FUN_00692230 @ 00692230 (891 bytes) ---

undefined4 __thiscall
FUN_00692230(int param_1,int param_2,int param_3,undefined2 *param_4,short *param_5)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 == 0) {
    iVar5 = **(int **)(param_1 + 4);
    while( true ) {
      iVar3 = *(int *)(param_1 + 4);
      if (param_1 == 0) {
        FUN_004dd294();
      }
      if (iVar5 == iVar3) break;
      if (param_1 == 0) {
        FUN_004dd294();
      }
      if (iVar5 == *(int *)(param_1 + 4)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(iVar5 + 0x10);
      iVar4 = *(int *)(iVar3 + 8);
      if (iVar4 == 0) {
        sVar2 = 0;
      }
      else {
        sVar2 = (short)(*(int *)(iVar3 + 0xc) - iVar4 >> 2);
      }
      if ((short)param_3 < sVar2) {
        if (iVar5 == *(int *)(param_1 + 4)) {
          FUN_004dd294();
        }
        *param_4 = *(undefined2 *)(iVar5 + 0xc);
        *param_5 = (short)param_3;
        return 1;
      }
      if (iVar4 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(iVar3 + 0xc) - iVar4 >> 2;
      }
      param_3 = param_3 - iVar3;
      if ((short)param_3 < 0) {
        return 0;
      }
      FUN_00b36cd0();
    }
  }
  else if (param_2 == 4) {
    iVar5 = param_1 + 0x24;
    iVar3 = **(int **)(param_1 + 0x28);
    while( true ) {
      iVar4 = *(int *)(param_1 + 0x28);
      if (iVar5 == 0) {
        FUN_004dd294();
      }
      if (iVar3 == iVar4) break;
      if (iVar5 == 0) {
        FUN_004dd294();
      }
      if (iVar3 == *(int *)(param_1 + 0x28)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(iVar3 + 0x10);
      iVar1 = *(int *)(iVar4 + 8);
      if (iVar1 == 0) {
        sVar2 = 0;
      }
      else {
        sVar2 = (short)(*(int *)(iVar4 + 0xc) - iVar1 >> 2);
      }
      if ((short)param_3 < sVar2) {
LAB_0069238a:
        if (iVar3 == *(int *)(iVar5 + 4)) {
          FUN_004dd294();
        }
        *param_4 = *(undefined2 *)(iVar3 + 0xc);
        *param_5 = (short)param_3;
        return 1;
      }
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(iVar4 + 0xc) - iVar1 >> 2;
      }
      param_3 = param_3 - iVar4;
      if ((short)param_3 < 0) {
        return 0;
      }
      FUN_00b36cd0();
    }
  }
  else if (param_2 == 1) {
    iVar3 = **(int **)(param_1 + 0x1c);
    iVar5 = param_1 + 0x18;
    while( true ) {
      iVar4 = *(int *)(param_1 + 0x1c);
      if (iVar5 == 0) {
        FUN_004dd294();
      }
      if (iVar3 == iVar4) break;
      if (iVar5 == 0) {
        FUN_004dd294();
      }
      if (iVar3 == *(int *)(param_1 + 0x1c)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(iVar3 + 0x10);
      iVar1 = *(int *)(iVar4 + 8);
      if (iVar1 == 0) {
        sVar2 = 0;
      }
      else {
        sVar2 = (short)(*(int *)(iVar4 + 0xc) - iVar1 >> 2);
      }
      if ((short)param_3 < sVar2) {
LAB_0069244a:
        if (iVar3 == *(int *)(iVar5 + 4)) {
          FUN_004dd294();
        }
        *param_4 = *(undefined2 *)(iVar3 + 0xc);
        *param_5 = (short)param_3;
        return 1;
      }
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(iVar4 + 0xc) - iVar1 >> 2;
      }
      param_3 = param_3 - iVar4;
      if ((short)param_3 < 0) {
        return 0;
      }
      FUN_00b36cd0();
    }
  }
  else if (param_2 == 9) {
    iVar5 = param_1 + 0x48;
    iVar3 = **(int **)(param_1 + 0x4c);
    while( true ) {
      iVar4 = *(int *)(param_1 + 0x4c);
      if (iVar5 == 0) {
        FUN_004dd294();
      }
      if (iVar3 == iVar4) break;
      if (iVar5 == 0) {
        FUN_004dd294();
      }
      if (iVar3 == *(int *)(param_1 + 0x4c)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(iVar3 + 0x10);
      iVar1 = *(int *)(iVar4 + 8);
      if (iVar1 == 0) {
        sVar2 = 0;
      }
      else {
        sVar2 = (short)(*(int *)(iVar4 + 0xc) - iVar1 >> 2);
      }
      if ((short)param_3 < sVar2) goto LAB_0069238a;
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(iVar4 + 0xc) - iVar1 >> 2;
      }
      param_3 = param_3 - iVar4;
      if ((short)param_3 < 0) {
        return 0;
      }
      FUN_00b36cd0();
    }
  }
  else if (param_2 == 8) {
    iVar3 = **(int **)(param_1 + 0x10);
    iVar5 = param_1 + 0xc;
    while( true ) {
      iVar4 = *(int *)(param_1 + 0x10);
      if (iVar5 == 0) {
        FUN_004dd294();
      }
      if (iVar3 == iVar4) break;
      if (iVar5 == 0) {
        FUN_004dd294();
      }
      if (iVar3 == *(int *)(param_1 + 0x10)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(iVar3 + 0x10);
      iVar1 = *(int *)(iVar4 + 8);
      if (iVar1 == 0) {
        sVar2 = 0;
      }
      else {
        sVar2 = (short)(*(int *)(iVar4 + 0xc) - iVar1 >> 2);
      }
      if ((short)param_3 < sVar2) goto LAB_0069244a;
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(iVar4 + 0xc) - iVar1 >> 2;
      }
      param_3 = param_3 - iVar4;
      if ((short)param_3 < 0) {
        return 0;
      }
      FUN_00b36cd0();
    }
  }
  return 0;
}



// --- FUN_006925c0 @ 006925c0 (600 bytes) ---

undefined4 __thiscall
FUN_006925c0(int param_1,int param_2,int param_3,short *param_4,undefined2 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  
  sVar4 = 0;
  if (param_2 == 0) {
    iVar1 = **(int **)(param_1 + 4);
    while( true ) {
      iVar2 = *(int *)(param_1 + 4);
      if (param_1 == 0) {
        FUN_004dd294();
      }
      if (iVar1 == iVar2) break;
      if (param_1 == 0) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(param_1 + 4)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(iVar1 + 0x10);
      for (uVar5 = 0;
          (iVar3 = *(int *)(iVar2 + 8), iVar3 != 0 &&
          (uVar5 < (uint)(*(int *)(iVar2 + 0xc) - iVar3 >> 2))); uVar5 = uVar5 + 1) {
        if ((iVar3 == 0) || ((uint)(*(int *)(iVar2 + 0xc) - iVar3 >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(*(int *)(iVar2 + 8) + uVar5 * 4) + 0x5c) == param_3) {
          *param_5 = (short)uVar5;
          if (iVar1 == *(int *)(param_1 + 4)) {
            FUN_004dd294();
          }
          *param_4 = *(short *)(iVar1 + 0xc);
          return 1;
        }
      }
      FUN_00b36cd0();
    }
  }
  else if (param_2 == 1) {
    iVar1 = **(int **)(param_1 + 0x1c);
    while( true ) {
      iVar2 = *(int *)(param_1 + 0x1c);
      if (param_1 == -0x18) {
        FUN_004dd294();
      }
      if (iVar1 == iVar2) break;
      if (param_1 == -0x18) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(param_1 + 0x1c)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(iVar1 + 0x10);
      for (uVar5 = 0;
          (iVar3 = *(int *)(iVar2 + 8), iVar3 != 0 &&
          (uVar5 < (uint)(*(int *)(iVar2 + 0xc) - iVar3 >> 2))); uVar5 = uVar5 + 1) {
        if ((iVar3 == 0) || ((uint)(*(int *)(iVar2 + 0xc) - iVar3 >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(*(int *)(iVar2 + 8) + uVar5 * 4) + 0x5c) == param_3) {
          *param_5 = (short)uVar5;
          *param_4 = sVar4;
          return 1;
        }
      }
      sVar4 = sVar4 + 1;
      FUN_00b36cd0();
    }
  }
  else if (param_2 == 8) {
    iVar1 = **(int **)(param_1 + 0x10);
    while( true ) {
      iVar2 = *(int *)(param_1 + 0x10);
      if (param_1 == -0xc) {
        FUN_004dd294();
      }
      if (iVar1 == iVar2) break;
      if (param_1 == -0xc) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(param_1 + 0x10)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(iVar1 + 0x10);
      for (uVar5 = 0;
          (iVar3 = *(int *)(iVar2 + 8), iVar3 != 0 &&
          (uVar5 < (uint)(*(int *)(iVar2 + 0xc) - iVar3 >> 2))); uVar5 = uVar5 + 1) {
        if ((iVar3 == 0) || ((uint)(*(int *)(iVar2 + 0xc) - iVar3 >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(*(int *)(iVar2 + 8) + uVar5 * 4) + 0x5c) == param_3) {
          *param_5 = (short)uVar5;
          *param_4 = sVar4;
          return 1;
        }
      }
      sVar4 = sVar4 + 1;
      FUN_00b36cd0();
    }
  }
  return 0;
}



// --- FUN_00692820 @ 00692820 (246 bytes) ---

int __fastcall FUN_00692820(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_8;
  
  iVar1 = **(int **)(param_1 + 0x1c);
  local_8 = 0;
  while( true ) {
    iVar4 = *(int *)(param_1 + 0x1c);
    if (param_1 == -0x18) {
      FUN_004dd294();
    }
    if (iVar1 == iVar4) break;
    if (param_1 == -0x18) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0x1c)) {
      FUN_004dd294();
    }
    uVar2 = *(undefined4 *)(iVar1 + 0x10);
    iVar4 = 1;
    do {
      iVar3 = FUN_00690fb0(uVar2,iVar4);
      local_8 = local_8 + iVar3;
      iVar4 = iVar4 + 1;
    } while ((short)iVar4 < 0xd);
    FUN_00b36cd0();
  }
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar4 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar4) break;
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar4 = *(int *)(iVar1 + 0x10);
    for (uVar5 = 0;
        (*(int *)(iVar4 + 8) != 0 &&
        (uVar5 < (uint)(*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) >> 2))); uVar5 = uVar5 + 1) {
      iVar3 = FUN_00690fb0(iVar4,uVar5);
      local_8 = local_8 + iVar3;
    }
    FUN_00b36cd0();
  }
  return local_8;
}



// --- FUN_00692920 @ 00692920 (168 bytes) ---

short __thiscall FUN_00692920(undefined4 param_1,ushort param_2,short param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar1 = FUN_006a23f0(param_1,param_4);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
    }
    if (param_2 < uVar2) {
      piVar3 = (int *)FUN_0060f2f0((uint)param_2);
      iVar1 = *piVar3;
      if (iVar1 == 0) {
        return 0;
      }
      if (param_3 < *(short *)(iVar1 + 0x6e)) {
        local_8 = FUN_006c3f30();
        if (*(uint *)(local_8 + 0x18) < 0x10) {
          local_8 = local_8 + 4;
        }
        else {
          local_8 = *(int *)(local_8 + 4);
        }
        local_10 = 2;
        local_c = 0x25a9;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
      }
      *(short *)(iVar1 + 0x6e) = param_3;
      return param_3;
    }
  }
  return 0;
}



// --- FUN_006929d0 @ 006929d0 (23 bytes) ---

void __thiscall FUN_006929d0(int param_1,undefined4 param_2)

{
  FUN_006a23f0(param_1 + 0x18,param_2);
  return;
}



// --- FUN_006929f0 @ 006929f0 (23 bytes) ---

void __thiscall FUN_006929f0(int param_1,undefined4 param_2)

{
  FUN_006a23f0(param_1 + 0x30,param_2);
  return;
}



// --- FUN_00692a10 @ 00692a10 (74 bytes) ---

undefined4 FUN_00692a10(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 0;
  cVar1 = FUN_00692230(0,param_1,&local_8,&local_c);
  if (cVar1 != '\0') {
    uVar2 = FUN_006a24a0(local_c,local_8);
    return uVar2;
  }
  return 0xffff;
}



// --- FUN_00692a60 @ 00692a60 (75 bytes) ---

undefined4 FUN_00692a60(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 0;
  cVar1 = FUN_00692230(4,param_1,&local_8,&local_c);
  if (cVar1 != '\0') {
    uVar2 = FUN_006a2590(local_c,local_8);
    return uVar2;
  }
  return 0xffff;
}



// --- FUN_00692ab0 @ 00692ab0 (75 bytes) ---

undefined4 FUN_00692ab0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 0;
  cVar1 = FUN_00692230(9,param_1,&local_8,&local_c);
  if (cVar1 != '\0') {
    uVar2 = FUN_006a25e0(local_c,local_8);
    return uVar2;
  }
  return 0xffff;
}



// --- FUN_00692b00 @ 00692b00 (74 bytes) ---

undefined4 FUN_00692b00(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 0;
  cVar1 = FUN_00692230(0,param_1,&local_8,&local_c);
  if (cVar1 != '\0') {
    uVar2 = FUN_006a24f0(local_c,local_8);
    return uVar2;
  }
  return 0xffff;
}



// --- FUN_00692b50 @ 00692b50 (75 bytes) ---

undefined4 FUN_00692b50(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 0;
  cVar1 = FUN_00692230(4,param_1,&local_8,&local_c);
  if (cVar1 != '\0') {
    uVar2 = FUN_006a2630(local_c,local_8);
    return uVar2;
  }
  return 0xffff;
}



// --- FUN_00692ba0 @ 00692ba0 (176 bytes) ---

undefined2 __thiscall
FUN_00692ba0(int param_1,ushort param_2,undefined2 param_3,short param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar1 = FUN_006a23f0(param_1 + 0x18,param_5);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2;
    }
    if (param_2 < uVar2) {
      piVar3 = (int *)FUN_0060f2f0((uint)param_2);
      iVar1 = *piVar3;
      if (iVar1 == 0) {
        return 0;
      }
      if (param_4 < *(short *)(iVar1 + 0x6e)) {
        local_8 = FUN_006c3f30();
        if (*(uint *)(local_8 + 0x18) < 0x10) {
          local_8 = local_8 + 4;
        }
        else {
          local_8 = *(int *)(local_8 + 4);
        }
        local_10 = 2;
        local_c = 0x25a9;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
      }
      *(short *)(iVar1 + 0x6e) = param_4;
      *(undefined2 *)(iVar1 + 0x6c) = param_3;
      return param_3;
    }
  }
  return 0;
}



// --- FUN_00692c50 @ 00692c50 (198 bytes) ---

undefined4 __thiscall FUN_00692c50(int param_1,ushort param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  
  _param_2 = (uint)param_2;
  iVar1 = **(int **)(param_1 + 0x10);
  while( true ) {
    iVar4 = *(int *)(param_1 + 0x10);
    if (param_1 == -0xc) {
      FUN_004dd294();
    }
    if (iVar1 == iVar4) {
      return 0xffff;
    }
    if (param_1 == -0xc) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0x10)) {
      FUN_004dd294();
    }
    iVar4 = *(int *)(iVar1 + 0x10);
    iVar2 = *(int *)(iVar4 + 8);
    if (iVar2 == 0) {
      sVar3 = 0;
    }
    else {
      sVar3 = (short)(*(int *)(iVar4 + 0xc) - iVar2 >> 2);
    }
    if ((short)_param_2 < sVar3) break;
    if (iVar2 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0xc) - iVar2 >> 2;
    }
    _param_2 = _param_2 - iVar4;
    if ((short)_param_2 < 0) {
      return 0xffff;
    }
    FUN_00b36cd0();
  }
  if (iVar1 == *(int *)(param_1 + 0x10)) {
    FUN_004dd294();
  }
  uVar5 = FUN_006a2680(_param_2,*(undefined2 *)(iVar1 + 0xc));
  return uVar5;
}



// --- FUN_00692d20 @ 00692d20 (475 bytes) ---

void __thiscall FUN_00692d20(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 8) != 0) {
    sVar1 = *(short *)(param_2 + 0x12);
    iVar2 = FUN_006a23f0(param_1,*(undefined2 *)(param_2 + 0x48));
    if (iVar2 != 0) {
      if ((*(int *)(iVar2 + 8) == 0) ||
         ((uint)(*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2) <= (uint)(int)sVar1)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(iVar2 + 8) + sVar1 * 4);
      if (iVar2 != 0) {
        *(uint *)(iVar2 + 0x5c) = (uint)*(ushort *)(param_2 + 0x10);
        *(undefined2 *)(iVar2 + 0x6c) = *(undefined2 *)(param_2 + 0x14);
        FUN_004095b0(param_2 + 0x18,0,0xffffffff);
        *(undefined2 *)(iVar2 + 0x90) = *(undefined2 *)(param_2 + 0x34);
        *(undefined2 *)(iVar2 + 0x60) = *(undefined2 *)(param_2 + 0x36);
        *(undefined2 *)(iVar2 + 0x62) = *(undefined2 *)(param_2 + 0x38);
        *(undefined2 *)(iVar2 + 100) = *(undefined2 *)(param_2 + 0x3a);
        *(undefined2 *)(iVar2 + 0x66) = *(undefined2 *)(param_2 + 0x3c);
        *(undefined2 *)(iVar2 + 0x68) = *(undefined2 *)(param_2 + 0x3e);
        *(undefined2 *)(iVar2 + 0x6a) = *(undefined2 *)(param_2 + 0x40);
        *(undefined2 *)(iVar2 + 0xac) = *(undefined2 *)(param_2 + 0x42);
        *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(param_2 + 0x44);
        *(undefined2 *)(iVar2 + 0x96) = *(undefined2 *)(param_2 + 0x4a);
        *(undefined2 *)(iVar2 + 0xa6) = *(undefined2 *)(param_2 + 0x4c);
        *(undefined2 *)(iVar2 + 0x6e) = *(undefined2 *)(param_2 + 0x16);
        *(undefined4 *)(iVar2 + 0xa8) = *(undefined4 *)(param_2 + 0x50);
        *(undefined2 *)(iVar2 + 0x98) = *(undefined2 *)(param_2 + 0x54);
        *(undefined2 *)(iVar2 + 0x9a) = *(undefined2 *)(param_2 + 0x56);
        *(undefined2 *)(iVar2 + 0x9c) = *(undefined2 *)(param_2 + 0x58);
        *(undefined2 *)(iVar2 + 0x9e) = *(undefined2 *)(param_2 + 0x5a);
        *(undefined2 *)(iVar2 + 0xa0) = *(undefined2 *)(param_2 + 0x5c);
        *(undefined2 *)(iVar2 + 0xa2) = *(undefined2 *)(param_2 + 0x5e);
        *(undefined4 *)(iVar2 + 0xb0) = *(undefined4 *)(param_2 + 0x60);
        *(undefined2 *)(iVar2 + 0xb4) = *(undefined2 *)(param_2 + 100);
        *(undefined4 *)(iVar2 + 0xb8) = *(undefined4 *)(param_2 + 0x68);
        *(undefined2 *)(iVar2 + 0xbc) = *(undefined2 *)(param_2 + 0x6c);
        *(undefined2 *)(iVar2 + 0xbe) = *(undefined2 *)(param_2 + 0x6e);
        *(undefined4 *)(iVar2 + 0xc0) = *(undefined4 *)(param_2 + 0x70);
        *(undefined2 *)(iVar2 + 0xc4) = *(undefined2 *)(param_2 + 0x74);
        *(undefined2 *)(iVar2 + 0xc6) = *(undefined2 *)(param_2 + 0x76);
        *(undefined2 *)(iVar2 + 200) = *(undefined2 *)(param_2 + 0x78);
        *(undefined2 *)(iVar2 + 0xca) = *(undefined2 *)(param_2 + 0x7a);
        *(undefined2 *)(iVar2 + 0xcc) = *(undefined2 *)(param_2 + 0x7c);
        *(undefined2 *)(iVar2 + 0xce) = *(undefined2 *)(param_2 + 0x7e);
        *(undefined2 *)(iVar2 + 0xd0) = *(undefined2 *)(param_2 + 0x80);
        *(undefined2 *)(iVar2 + 0xd2) = *(undefined2 *)(param_2 + 0x82);
        *(undefined2 *)(iVar2 + 0xd4) = *(undefined2 *)(param_2 + 0x84);
      }
    }
  }
  return;
}



// --- FUN_00692f00 @ 00692f00 (478 bytes) ---

void __thiscall FUN_00692f00(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    sVar1 = *(short *)(param_2 + 0x12);
    iVar2 = FUN_006a23f0(param_1 + 0xc,*(undefined2 *)(param_2 + 0x48));
    if (iVar2 != 0) {
      if ((*(int *)(iVar2 + 8) == 0) ||
         ((uint)(*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2) <= (uint)(int)sVar1)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(iVar2 + 8) + sVar1 * 4);
      if (iVar2 != 0) {
        *(uint *)(iVar2 + 0x5c) = (uint)*(ushort *)(param_2 + 0x10);
        *(undefined2 *)(iVar2 + 0x6c) = *(undefined2 *)(param_2 + 0x14);
        FUN_004095b0(param_2 + 0x18,0,0xffffffff);
        *(undefined2 *)(iVar2 + 0x90) = *(undefined2 *)(param_2 + 0x34);
        *(undefined2 *)(iVar2 + 0x60) = *(undefined2 *)(param_2 + 0x36);
        *(undefined2 *)(iVar2 + 0x62) = *(undefined2 *)(param_2 + 0x38);
        *(undefined2 *)(iVar2 + 100) = *(undefined2 *)(param_2 + 0x3a);
        *(undefined2 *)(iVar2 + 0x66) = *(undefined2 *)(param_2 + 0x3c);
        *(undefined2 *)(iVar2 + 0x68) = *(undefined2 *)(param_2 + 0x3e);
        *(undefined2 *)(iVar2 + 0x6a) = *(undefined2 *)(param_2 + 0x40);
        *(undefined2 *)(iVar2 + 0xac) = *(undefined2 *)(param_2 + 0x42);
        *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(param_2 + 0x44);
        *(undefined2 *)(iVar2 + 0x96) = *(undefined2 *)(param_2 + 0x4a);
        *(undefined2 *)(iVar2 + 0xa6) = *(undefined2 *)(param_2 + 0x4c);
        *(undefined2 *)(iVar2 + 0x6e) = *(undefined2 *)(param_2 + 0x16);
        *(undefined4 *)(iVar2 + 0xa8) = *(undefined4 *)(param_2 + 0x50);
        *(undefined2 *)(iVar2 + 0x98) = *(undefined2 *)(param_2 + 0x54);
        *(undefined2 *)(iVar2 + 0x9a) = *(undefined2 *)(param_2 + 0x56);
        *(undefined2 *)(iVar2 + 0x9c) = *(undefined2 *)(param_2 + 0x58);
        *(undefined2 *)(iVar2 + 0x9e) = *(undefined2 *)(param_2 + 0x5a);
        *(undefined2 *)(iVar2 + 0xa0) = *(undefined2 *)(param_2 + 0x5c);
        *(undefined2 *)(iVar2 + 0xa2) = *(undefined2 *)(param_2 + 0x5e);
        *(undefined4 *)(iVar2 + 0xb0) = *(undefined4 *)(param_2 + 0x60);
        *(undefined2 *)(iVar2 + 0xb4) = *(undefined2 *)(param_2 + 100);
        *(undefined4 *)(iVar2 + 0xb8) = *(undefined4 *)(param_2 + 0x68);
        *(undefined2 *)(iVar2 + 0xbc) = *(undefined2 *)(param_2 + 0x6c);
        *(undefined2 *)(iVar2 + 0xbe) = *(undefined2 *)(param_2 + 0x6e);
        *(undefined4 *)(iVar2 + 0xc0) = *(undefined4 *)(param_2 + 0x70);
        *(undefined2 *)(iVar2 + 0xc4) = *(undefined2 *)(param_2 + 0x74);
        *(undefined2 *)(iVar2 + 0xc6) = *(undefined2 *)(param_2 + 0x76);
        *(undefined2 *)(iVar2 + 200) = *(undefined2 *)(param_2 + 0x78);
        *(undefined2 *)(iVar2 + 0xca) = *(undefined2 *)(param_2 + 0x7a);
        *(undefined2 *)(iVar2 + 0xcc) = *(undefined2 *)(param_2 + 0x7c);
        *(undefined2 *)(iVar2 + 0xce) = *(undefined2 *)(param_2 + 0x7e);
        *(undefined2 *)(iVar2 + 0xd0) = *(undefined2 *)(param_2 + 0x80);
        *(undefined2 *)(iVar2 + 0xd2) = *(undefined2 *)(param_2 + 0x82);
        *(undefined2 *)(iVar2 + 0xd4) = *(undefined2 *)(param_2 + 0x84);
      }
    }
  }
  return;
}



// --- FUN_006930e0 @ 006930e0 (478 bytes) ---

void __thiscall FUN_006930e0(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    sVar1 = *(short *)(param_2 + 0x12);
    iVar2 = FUN_006a23f0(param_1 + 0x24,*(undefined2 *)(param_2 + 0x48));
    if (iVar2 != 0) {
      if ((*(int *)(iVar2 + 8) == 0) ||
         ((uint)(*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2) <= (uint)(int)sVar1)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(iVar2 + 8) + sVar1 * 4);
      if (iVar2 != 0) {
        *(uint *)(iVar2 + 0x5c) = (uint)*(ushort *)(param_2 + 0x10);
        *(undefined2 *)(iVar2 + 0x6c) = *(undefined2 *)(param_2 + 0x14);
        FUN_004095b0(param_2 + 0x18,0,0xffffffff);
        *(undefined2 *)(iVar2 + 0x90) = *(undefined2 *)(param_2 + 0x34);
        *(undefined2 *)(iVar2 + 0x60) = *(undefined2 *)(param_2 + 0x36);
        *(undefined2 *)(iVar2 + 0x62) = *(undefined2 *)(param_2 + 0x38);
        *(undefined2 *)(iVar2 + 100) = *(undefined2 *)(param_2 + 0x3a);
        *(undefined2 *)(iVar2 + 0x66) = *(undefined2 *)(param_2 + 0x3c);
        *(undefined2 *)(iVar2 + 0x68) = *(undefined2 *)(param_2 + 0x3e);
        *(undefined2 *)(iVar2 + 0x6a) = *(undefined2 *)(param_2 + 0x40);
        *(undefined2 *)(iVar2 + 0xac) = *(undefined2 *)(param_2 + 0x42);
        *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(param_2 + 0x44);
        *(undefined2 *)(iVar2 + 0x96) = *(undefined2 *)(param_2 + 0x4a);
        *(undefined2 *)(iVar2 + 0xa6) = *(undefined2 *)(param_2 + 0x4c);
        *(undefined2 *)(iVar2 + 0x6e) = *(undefined2 *)(param_2 + 0x16);
        *(undefined4 *)(iVar2 + 0xa8) = *(undefined4 *)(param_2 + 0x50);
        *(undefined2 *)(iVar2 + 0x98) = *(undefined2 *)(param_2 + 0x54);
        *(undefined2 *)(iVar2 + 0x9a) = *(undefined2 *)(param_2 + 0x56);
        *(undefined2 *)(iVar2 + 0x9c) = *(undefined2 *)(param_2 + 0x58);
        *(undefined2 *)(iVar2 + 0x9e) = *(undefined2 *)(param_2 + 0x5a);
        *(undefined2 *)(iVar2 + 0xa0) = *(undefined2 *)(param_2 + 0x5c);
        *(undefined2 *)(iVar2 + 0xa2) = *(undefined2 *)(param_2 + 0x5e);
        *(undefined4 *)(iVar2 + 0xb0) = *(undefined4 *)(param_2 + 0x60);
        *(undefined2 *)(iVar2 + 0xb4) = *(undefined2 *)(param_2 + 100);
        *(undefined4 *)(iVar2 + 0xb8) = *(undefined4 *)(param_2 + 0x68);
        *(undefined2 *)(iVar2 + 0xbc) = *(undefined2 *)(param_2 + 0x6c);
        *(undefined2 *)(iVar2 + 0xbe) = *(undefined2 *)(param_2 + 0x6e);
        *(undefined4 *)(iVar2 + 0xc0) = *(undefined4 *)(param_2 + 0x70);
        *(undefined2 *)(iVar2 + 0xc4) = *(undefined2 *)(param_2 + 0x74);
        *(undefined2 *)(iVar2 + 0xc6) = *(undefined2 *)(param_2 + 0x76);
        *(undefined2 *)(iVar2 + 200) = *(undefined2 *)(param_2 + 0x78);
        *(undefined2 *)(iVar2 + 0xca) = *(undefined2 *)(param_2 + 0x7a);
        *(undefined2 *)(iVar2 + 0xcc) = *(undefined2 *)(param_2 + 0x7c);
        *(undefined2 *)(iVar2 + 0xce) = *(undefined2 *)(param_2 + 0x7e);
        *(undefined2 *)(iVar2 + 0xd0) = *(undefined2 *)(param_2 + 0x80);
        *(undefined2 *)(iVar2 + 0xd2) = *(undefined2 *)(param_2 + 0x82);
        *(undefined2 *)(iVar2 + 0xd4) = *(undefined2 *)(param_2 + 0x84);
      }
    }
  }
  return;
}



// --- FUN_006932c0 @ 006932c0 (478 bytes) ---

void __thiscall FUN_006932c0(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    sVar1 = *(short *)(param_2 + 0x12);
    iVar2 = FUN_006a23f0(param_1 + 0x48,*(undefined2 *)(param_2 + 0x48));
    if (iVar2 != 0) {
      if ((*(int *)(iVar2 + 8) == 0) ||
         ((uint)(*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2) <= (uint)(int)sVar1)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(iVar2 + 8) + sVar1 * 4);
      if (iVar2 != 0) {
        *(uint *)(iVar2 + 0x5c) = (uint)*(ushort *)(param_2 + 0x10);
        *(undefined2 *)(iVar2 + 0x6c) = *(undefined2 *)(param_2 + 0x14);
        FUN_004095b0(param_2 + 0x18,0,0xffffffff);
        *(undefined2 *)(iVar2 + 0x90) = *(undefined2 *)(param_2 + 0x34);
        *(undefined2 *)(iVar2 + 0x60) = *(undefined2 *)(param_2 + 0x36);
        *(undefined2 *)(iVar2 + 0x62) = *(undefined2 *)(param_2 + 0x38);
        *(undefined2 *)(iVar2 + 100) = *(undefined2 *)(param_2 + 0x3a);
        *(undefined2 *)(iVar2 + 0x66) = *(undefined2 *)(param_2 + 0x3c);
        *(undefined2 *)(iVar2 + 0x68) = *(undefined2 *)(param_2 + 0x3e);
        *(undefined2 *)(iVar2 + 0x6a) = *(undefined2 *)(param_2 + 0x40);
        *(undefined2 *)(iVar2 + 0xac) = *(undefined2 *)(param_2 + 0x42);
        *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(param_2 + 0x44);
        *(undefined2 *)(iVar2 + 0x96) = *(undefined2 *)(param_2 + 0x4a);
        *(undefined2 *)(iVar2 + 0xa6) = *(undefined2 *)(param_2 + 0x4c);
        *(undefined2 *)(iVar2 + 0x6e) = *(undefined2 *)(param_2 + 0x16);
        *(undefined4 *)(iVar2 + 0xa8) = *(undefined4 *)(param_2 + 0x50);
        *(undefined2 *)(iVar2 + 0x98) = *(undefined2 *)(param_2 + 0x54);
        *(undefined2 *)(iVar2 + 0x9a) = *(undefined2 *)(param_2 + 0x56);
        *(undefined2 *)(iVar2 + 0x9c) = *(undefined2 *)(param_2 + 0x58);
        *(undefined2 *)(iVar2 + 0x9e) = *(undefined2 *)(param_2 + 0x5a);
        *(undefined2 *)(iVar2 + 0xa0) = *(undefined2 *)(param_2 + 0x5c);
        *(undefined2 *)(iVar2 + 0xa2) = *(undefined2 *)(param_2 + 0x5e);
        *(undefined4 *)(iVar2 + 0xb0) = *(undefined4 *)(param_2 + 0x60);
        *(undefined2 *)(iVar2 + 0xb4) = *(undefined2 *)(param_2 + 100);
        *(undefined4 *)(iVar2 + 0xb8) = *(undefined4 *)(param_2 + 0x68);
        *(undefined2 *)(iVar2 + 0xbc) = *(undefined2 *)(param_2 + 0x6c);
        *(undefined2 *)(iVar2 + 0xbe) = *(undefined2 *)(param_2 + 0x6e);
        *(undefined4 *)(iVar2 + 0xc0) = *(undefined4 *)(param_2 + 0x70);
        *(undefined2 *)(iVar2 + 0xc4) = *(undefined2 *)(param_2 + 0x74);
        *(undefined2 *)(iVar2 + 0xc6) = *(undefined2 *)(param_2 + 0x76);
        *(undefined2 *)(iVar2 + 200) = *(undefined2 *)(param_2 + 0x78);
        *(undefined2 *)(iVar2 + 0xca) = *(undefined2 *)(param_2 + 0x7a);
        *(undefined2 *)(iVar2 + 0xcc) = *(undefined2 *)(param_2 + 0x7c);
        *(undefined2 *)(iVar2 + 0xce) = *(undefined2 *)(param_2 + 0x7e);
        *(undefined2 *)(iVar2 + 0xd0) = *(undefined2 *)(param_2 + 0x80);
        *(undefined2 *)(iVar2 + 0xd2) = *(undefined2 *)(param_2 + 0x82);
        *(undefined2 *)(iVar2 + 0xd4) = *(undefined2 *)(param_2 + 0x84);
      }
    }
  }
  return;
}



// --- FUN_006934a0 @ 006934a0 (745 bytes) ---

int FUN_006934a0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_68 [4];
  undefined4 local_64;
  uint local_50;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfe258;
  local_10 = ExceptionList;
  local_14 = 0;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if (param_2 < 1) {
    uVar1 = FUN_006829f0(local_68,local_30,&DAT_00c92560);
    local_8._0_1_ = 1;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2380);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    uVar1 = FUN_006829f0(local_4c,uVar1,iVar2);
    local_8._0_1_ = 2;
  }
  else {
    iVar2 = (param_2 % 10000) / 100;
    local_14 = param_2 % 100;
    if (0 < param_2 / 10000) {
      uVar1 = FUN_004fea80(" %ld ",param_2 / 10000);
      uVar1 = FUN_006829f0(local_68,local_30,uVar1);
      local_8._0_1_ = 3;
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x237e);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      uVar1 = FUN_006829f0(local_4c,uVar1,iVar3);
      local_8._0_1_ = 4;
      FUN_004095b0(uVar1,0,0xffffffff);
      if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_48);
      }
      local_34 = 0xf;
      local_38 = 0;
      local_48 = local_48 & 0xffffff00;
      local_8._0_1_ = 0;
      if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_64);
      }
    }
    local_8._0_1_ = 0;
    if (0 < iVar2) {
      uVar1 = FUN_004fea80(" %ld ",iVar2);
      uVar1 = FUN_006829f0(local_68,local_30,uVar1);
      local_8._0_1_ = 5;
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x237f);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      uVar1 = FUN_006829f0(local_4c,uVar1,iVar2);
      local_8._0_1_ = 6;
      FUN_004095b0(uVar1,0,0xffffffff);
      if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_48);
      }
      local_34 = 0xf;
      local_38 = 0;
      local_48 = local_48 & 0xffffff00;
      local_8._0_1_ = 0;
      if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_64);
      }
    }
    local_8._0_1_ = 0;
    if (local_14 < 1) goto LAB_0069375c;
    uVar1 = FUN_004fea80(" %ld ",local_14);
    uVar1 = FUN_006829f0(local_68,local_30,uVar1);
    local_8._0_1_ = 7;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2380);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    uVar1 = FUN_006829f0(local_4c,uVar1,iVar2);
    local_8._0_1_ = 8;
  }
  FUN_004095b0(uVar1,0,0xffffffff);
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48);
  }
  local_8._0_1_ = 0;
  local_48 = local_48 & 0xffffff00;
  local_38 = 0;
  local_34 = 0xf;
  if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_64);
  }
LAB_0069375c:
  local_8._0_1_ = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(local_30,0,0xffffffff);
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006937a0 @ 006937a0 (90 bytes) ---

int FUN_006937a0(short param_1)

{
  uint uVar1;
  uint *puVar2;
  
  if ((param_1 != 0) && (param_1 != -1)) {
    FUN_00605bf0();
    uVar1 = FUN_00621aa0();
    puVar2 = (uint *)FUN_006c43d0(param_1 + -1);
    if (uVar1 < *puVar2) {
      return *puVar2 - uVar1;
    }
    return 0;
  }
  return 1;
}



// --- FUN_00693800 @ 00693800 (90 bytes) ---

int FUN_00693800(short param_1)

{
  uint uVar1;
  uint *puVar2;
  
  if ((param_1 != 0) && (param_1 != -1)) {
    FUN_00605bf0();
    uVar1 = FUN_00621aa0();
    puVar2 = (uint *)FUN_006c43d0(param_1 + -1);
    if (uVar1 < *puVar2) {
      return *puVar2 - uVar1;
    }
    return 0;
  }
  return 1;
}



// --- FUN_00693860 @ 00693860 (273 bytes) ---

void __thiscall
FUN_00693860(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_104 [244];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfe26d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_006a23f0(param_1,param_3);
  iVar2 = FUN_006a23f0(param_1,param_5);
  if ((((iVar1 != 0) && (iVar2 != 0)) && (*(int *)(iVar1 + 8) != 0)) &&
     (((*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2 != 0 && (*(int *)(iVar2 + 8) != 0)) &&
      (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2 != 0)))) {
    uVar3 = FUN_006a3f80(param_2);
    FUN_006a2810(uVar3);
    local_8 = 0;
    uVar3 = FUN_006a3f80(param_4);
    FUN_006a3f80(param_2);
    FUN_006a2dc0(uVar3);
    puVar4 = local_104;
    FUN_006a3f80(param_4);
    FUN_006a2dc0(puVar4);
    param_4 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_4);
    local_8 = 0xffffffff;
    FUN_006c3820();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00693980 @ 00693980 (277 bytes) ---

void __thiscall
FUN_00693980(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_104 [244];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfe282;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_006a23f0(param_1 + 0xc,param_3);
  iVar2 = FUN_006a23f0(param_1 + 0xc,param_5);
  if ((((iVar1 != 0) && (iVar2 != 0)) && (*(int *)(iVar1 + 8) != 0)) &&
     (((*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2 != 0 && (*(int *)(iVar2 + 8) != 0)) &&
      (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2 != 0)))) {
    uVar3 = FUN_006a3f80(param_2);
    FUN_006a2810(uVar3);
    local_8 = 0;
    uVar3 = FUN_006a3f80(param_4);
    FUN_006a3f80(param_2);
    FUN_006a2dc0(uVar3);
    puVar4 = local_104;
    FUN_006a3f80(param_4);
    FUN_006a2dc0(puVar4);
    param_4 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_4);
    local_8 = 0xffffffff;
    FUN_006c3820();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00693aa0 @ 00693aa0 (436 bytes) ---

void FUN_00693aa0(int param_1,uint param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 local_104 [92];
  undefined4 local_a8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfe297;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
  }
  if ((param_2 & 0xffff) < uVar1) {
    ExceptionList = &local_10;
    puVar4 = (undefined4 *)FUN_006c43d0((int)(short)param_2);
    uVar2 = *puVar4;
  }
  else {
    uVar2 = 0;
    ExceptionList = &local_10;
  }
  FUN_006a2810(uVar2);
  local_8 = 0;
  iVar3 = (**(code **)*param_3)();
  if (iVar3 == 8) {
    puVar4 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(local_a8);
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*puVar4);
    if ((iVar3 == 0) ||
       (((iVar3 = *(int *)(iVar3 + 0xa4), iVar3 < 0x17 || (0x1a < iVar3)) && (1 < iVar3 - 0x20U))))
    goto LAB_00693c2f;
    uVar2 = FUN_006a3f80(param_4);
    FUN_006a3f80(param_2);
    FUN_006a2dc0(uVar2);
    puVar5 = local_104;
    FUN_006a3f80(param_4);
  }
  else {
    if (param_3[2] == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (int)(param_3[3] - param_3[2]) >> 2;
    }
    if ((param_4 & 0xffff) < uVar1) {
      puVar4 = (undefined4 *)FUN_006c43d0((int)(short)param_4);
      uVar2 = *puVar4;
    }
    else {
      uVar2 = 0;
    }
    if (*(int *)(param_1 + 8) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
    }
    if ((param_2 & 0xffff) < uVar1) {
      FUN_006c43d0((int)(short)param_2);
    }
    FUN_006a2dc0(uVar2);
    if (param_3[2] == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (int)(param_3[3] - param_3[2]) >> 2;
    }
    if ((param_4 & 0xffff) < uVar1) {
      FUN_006c43d0((int)(short)param_4);
    }
    puVar5 = local_104;
  }
  FUN_006a2dc0(puVar5);
LAB_00693c2f:
  local_8 = 0xffffffff;
  FUN_006c3820();
  ExceptionList = local_10;
  return;
}



// --- FUN_00693c60 @ 00693c60 (190 bytes) ---

void FUN_00693c60(undefined4 *param_1,undefined4 *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  
  iVar3 = (**(code **)*param_1)();
  if ((iVar3 == 8) || (iVar3 = (**(code **)*param_2)(), iVar3 == 8)) {
    iVar3 = (**(code **)*param_1)();
    iVar4 = (**(code **)*param_2)();
    if (iVar3 != iVar4) {
      return;
    }
  }
  sVar1 = *(short *)((int)param_1 + 0x16);
  sVar2 = *(short *)((int)param_2 + 0x16);
  sVar6 = sVar2;
  if ((sVar1 < sVar2) || (sVar6 = sVar1, sVar2 < sVar1)) {
    FUN_006c41d0(sVar6);
  }
  uVar5 = 0;
  if (0 < *(short *)((int)param_1 + 0x16)) {
    do {
      FUN_00693aa0(param_1,uVar5 & 0xffff,param_2,uVar5 & 0xffff);
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < (int)*(short *)((int)param_1 + 0x16));
  }
  if (*(short *)((int)param_1 + 0x16) <= sVar2) {
    if (sVar1 < *(short *)((int)param_2 + 0x16)) {
      FUN_006c41d0(sVar1);
    }
    return;
  }
  FUN_006c41d0(sVar2);
  return;
}



// --- FUN_00693d20 @ 00693d20 (564 bytes) ---

void __thiscall FUN_00693d20(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined1 local_24 [12];
  undefined2 local_18 [2];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfe2cd;
  local_10 = ExceptionList;
  uVar2 = (undefined2)param_3;
  local_18[0] = uVar2;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_006a23f0(param_1,param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_00401370(0x1c);
      local_8 = 0;
      if (iVar1 == 0) {
        local_14 = 0;
      }
      else {
        local_14 = FUN_006c4c40(param_4);
      }
      local_8 = 0xffffffff;
      if (local_14 == 0) {
        ExceptionList = local_10;
        return;
      }
      *(undefined2 *)(local_14 + 0x14) = uVar2;
      FUN_006a3a70(local_24,local_18);
      ExceptionList = local_10;
      return;
    }
  }
  else if (param_2 == 4) {
    ExceptionList = &local_10;
    iVar1 = FUN_006a23f0(param_1 + 0x24,param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_00401370(0x18);
      local_8 = 1;
      if (iVar1 == 0) {
        local_14 = 0;
      }
      else {
        local_14 = FUN_006c4a20(param_4);
      }
      local_8 = 0xffffffff;
      if (local_14 == 0) {
        ExceptionList = local_10;
        return;
      }
      *(undefined2 *)(local_14 + 0x14) = uVar2;
      FUN_006a3a70(local_24,local_18);
      ExceptionList = local_10;
      return;
    }
  }
  else if (param_2 == 8) {
    ExceptionList = &local_10;
    iVar1 = FUN_006a23f0(param_1 + 0xc,param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_00401370(0x1c);
      local_8 = 2;
      if (iVar1 == 0) {
        local_14 = 0;
      }
      else {
        local_14 = FUN_006c47a0(param_4);
      }
      local_8 = 0xffffffff;
      if (local_14 == 0) {
        ExceptionList = local_10;
        return;
      }
      *(undefined2 *)(local_14 + 0x14) = uVar2;
      FUN_006a3a70(local_24,local_18);
      ExceptionList = local_10;
      return;
    }
  }
  else {
    if (param_2 != 9) {
      return;
    }
    ExceptionList = &local_10;
    iVar1 = FUN_006a23f0(param_1 + 0x48,param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_00401370(0x18);
      local_8 = 3;
      if (iVar1 == 0) {
        local_14 = 0;
      }
      else {
        local_14 = FUN_006c4580(param_4);
      }
      local_8 = 0xffffffff;
      if (local_14 == 0) {
        ExceptionList = local_10;
        return;
      }
      *(undefined2 *)(local_14 + 0x14) = uVar2;
      FUN_006a3a70(local_24,local_18);
      ExceptionList = local_10;
      return;
    }
  }
  FUN_006c41d0(param_4);
  ExceptionList = local_10;
  return;
}



// --- FUN_00693f60 @ 00693f60 (612 bytes) ---

void __thiscall FUN_00693f60(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_2 == 0) {
    FUN_006a22c0(&local_c,&stack0x00000008);
    local_10 = *(int *)(param_1 + 4);
    if ((local_c == 0) || (local_c != param_1)) {
      FUN_004dd294();
    }
    if (local_8 != local_10) {
      if (local_c == 0) {
        FUN_004dd294();
      }
      if (local_8 == *(int *)(local_c + 4)) {
        FUN_004dd294();
      }
      if (*(int *)(local_8 + 0x10) != 0) {
        if (local_8 == *(int *)(local_c + 4)) {
          FUN_004dd294();
        }
        if (*(int **)(local_8 + 0x10) != (int *)0x0) {
          (**(code **)(**(int **)(local_8 + 0x10) + 4))(1);
        }
        if (local_8 == *(int *)(local_c + 4)) {
          FUN_004dd294();
        }
        *(undefined4 *)(local_8 + 0x10) = 0;
      }
      FUN_006a3000(&local_14,local_c,local_8);
    }
    FUN_006a3a00(&stack0x00000008);
    return;
  }
  if (param_2 == 4) {
    FUN_006a22c0(&local_c,&stack0x00000008);
    local_10 = *(int *)(param_1 + 0x28);
    if ((local_c == 0) || (local_c != param_1 + 0x24)) {
      FUN_004dd294();
    }
    if (local_8 != local_10) {
      if (local_c == 0) {
        FUN_004dd294();
      }
      if (local_8 == *(int *)(local_c + 4)) {
        FUN_004dd294();
      }
      if (*(int *)(local_8 + 0x10) != 0) {
        iVar2 = FUN_0087bd80();
        if (*(int **)(iVar2 + 4) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 4) + 4))(1);
        }
        iVar2 = FUN_0087bd80();
        *(undefined4 *)(iVar2 + 4) = 0;
      }
      FUN_006a3000(&local_14,local_c,local_8);
    }
    FUN_006a3a00(&stack0x00000008);
    return;
  }
  if (param_2 == 8) {
    FUN_006a22c0(&local_c,&stack0x00000008);
    iVar2 = *(int *)(param_1 + 0x10);
    if ((local_c == 0) || (local_c != param_1 + 0xc)) {
      FUN_004dd294();
    }
    if (local_8 != iVar2) {
      iVar2 = FUN_0087bd80();
      if (*(int *)(iVar2 + 4) != 0) {
        iVar2 = FUN_0087bd80();
        if (*(int **)(iVar2 + 4) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 4) + 4))(1);
        }
        iVar2 = FUN_0087bd80();
        *(undefined4 *)(iVar2 + 4) = 0;
      }
      FUN_006a3000(&local_14,local_c,local_8);
    }
    FUN_006a3a00(&stack0x00000008);
    return;
  }
  if (param_2 == 9) {
    FUN_006a22c0(&local_c,&stack0x00000008);
    local_10 = *(undefined4 *)(param_1 + 0x4c);
    local_14 = param_1 + 0x48;
    cVar1 = FUN_006237b0(&local_14);
    if (cVar1 != '\0') {
      iVar2 = FUN_0087bd80();
      if (*(int *)(iVar2 + 4) != 0) {
        iVar2 = FUN_0087bd80();
        if (*(int **)(iVar2 + 4) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 4) + 4))(1);
        }
        iVar2 = FUN_0087bd80();
        *(undefined4 *)(iVar2 + 4) = 0;
      }
      FUN_006a3000(&local_14,local_c,local_8);
    }
    FUN_006a3a00(&stack0x00000008);
  }
  return;
}



// --- FUN_006941d0 @ 006941d0 (141 bytes) ---

void __thiscall FUN_006941d0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_24 [12];
  undefined2 local_18 [2];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfe2e2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_006a23f0(param_1 + 0x3c,param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_00401370(0x18);
    local_8 = 0;
    if (iVar1 == 0) {
      local_14 = 0;
    }
    else {
      local_14 = FUN_006c4eb0(5);
    }
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      local_18[0] = (undefined2)param_2;
      *(undefined2 *)(local_14 + 0x14) = local_18[0];
      FUN_006a3a70(local_24,local_18);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00694260 @ 00694260 (158 bytes) ---

void __fastcall FUN_00694260(int param_1)

{
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  
  FUN_006a22c0(&local_c,&stack0x00000004);
  local_10 = *(int *)(param_1 + 0x40);
  if ((local_c == 0) || (local_c != param_1 + 0x3c)) {
    FUN_004dd294();
  }
  if (local_8 != local_10) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(local_8 + 0x10) != 0) {
      if (local_8 == *(int *)(local_c + 4)) {
        FUN_004dd294();
      }
      if (*(int **)(local_8 + 0x10) != (int *)0x0) {
        (**(code **)(**(int **)(local_8 + 0x10) + 4))(1);
      }
      if (local_8 == *(int *)(local_c + 4)) {
        FUN_004dd294();
      }
      *(undefined4 *)(local_8 + 0x10) = 0;
    }
    FUN_006a3000(local_14,local_c,local_8);
  }
  FUN_006a3a00(&stack0x00000004);
  return;
}



// --- FUN_00694300 @ 00694300 (511 bytes) ---

undefined4 FUN_00694300(undefined4 param_1,char param_2,char param_3)

{
  short sVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *****local_3c [4];
  undefined4 local_2c;
  uint local_28;
  int local_24;
  undefined4 *****local_20;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfe2f4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  local_14 = iVar3;
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  if (iVar4 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  sVar1 = 0;
  if (*(int *)(iVar3 + 0x1c) < (int)(uint)*(byte *)(iVar4 + 0xbc)) {
    sVar1 = 0x234a;
  }
  if ((*(byte *)(iVar4 + 0xbd) != 0) &&
     ((int)(uint)*(byte *)(iVar4 + 0xbd) < *(int *)(iVar3 + 0x1c))) {
    sVar1 = 0x2b41;
  }
  if (*(uint *)(iVar4 + 0xc4) != 0) {
    local_18 = *(uint *)(iVar4 + 0xc4) & 0xffff;
    FUN_006823b0(&local_24,&local_18);
    local_18 = *(uint *)(iVar3 + 0x43c);
    if ((local_24 == 0) || (local_24 != iVar3 + 0x438)) {
      FUN_004dd294();
    }
    if (local_20 != (undefined4 *****)local_18) {
      if (local_24 == 0) {
        FUN_004dd294();
      }
      if (local_20 == (undefined4 *****)*(uint *)(local_24 + 4)) {
        FUN_004dd294();
      }
      iVar3 = local_14;
      if (*(uint *)(iVar4 + 200) <= *(uint *)((int)local_20 + 0x14)) goto LAB_006943ea;
    }
    sVar1 = 0x23a9;
    iVar3 = local_14;
  }
LAB_006943ea:
  if (param_3 == '\0') {
    if ((*(int *)(iVar4 + 0xb8) != -1) && (*(int *)(iVar4 + 0xb8) != (int)*(char *)(iVar3 + 0x118)))
    {
      sVar1 = 0x23a8;
    }
    iVar5 = 3;
    piVar7 = (int *)(iVar4 + 0xe4);
    do {
      if (*piVar7 != 0) {
        cVar2 = FUN_006a39c0(*(undefined4 *)(iVar3 + 0xc0));
        if (cVar2 == '\0') {
          sVar1 = 0x23a7;
          goto LAB_0069443e;
        }
        break;
      }
      iVar5 = iVar5 + -1;
      piVar7 = piVar7 + -1;
    } while (-1 < iVar5);
  }
  if (sVar1 == 0) {
    ExceptionList = local_10;
    return 1;
  }
LAB_0069443e:
  if (param_2 != '\0') {
    uVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(sVar1);
    local_28 = 0xf;
    local_2c = 0;
    local_3c[0] = (undefined4 *****)((uint)local_3c[0] & 0xffffff00);
    FUN_004095b0(uVar6,0,0xffffffff);
    local_8 = 0;
    local_20 = local_3c[0];
    if (local_28 < 0x10) {
      local_20 = local_3c;
    }
    local_24 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
    if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c[0]);
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00694510 @ 00694510 (76 bytes) ---

undefined4 __thiscall FUN_00694510(undefined4 param_1,undefined4 param_2,ushort param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_006a23f0(param_1,param_2);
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



// --- FUN_00694560 @ 00694560 (79 bytes) ---

undefined4 __thiscall FUN_00694560(int param_1,undefined4 param_2,ushort param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_006a23f0(param_1 + 0xc,param_2);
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



// --- FUN_006945b0 @ 006945b0 (92 bytes) ---

undefined4 __thiscall FUN_006945b0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 0;
  cVar1 = FUN_00692230(0,param_2,&local_8,&local_c);
  if (cVar1 != '\0') {
    iVar2 = FUN_006a23f0(param_1,local_8);
    if (iVar2 != 0) {
      uVar3 = FUN_006a3f80(local_c);
      return uVar3;
    }
  }
  return 0;
}



// --- FUN_00694610 @ 00694610 (212 bytes) ---

undefined4 __thiscall FUN_00694610(int param_1,ushort param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  _param_2 = (uint)param_2;
  iVar6 = param_1 + 0xc;
  iVar4 = **(int **)(param_1 + 0x10);
  while( true ) {
    iVar3 = *(int *)(param_1 + 0x10);
    if (iVar6 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == iVar3) {
      return 0;
    }
    if (iVar6 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(param_1 + 0x10)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(iVar4 + 0x10);
    iVar1 = *(int *)(iVar3 + 8);
    if (iVar1 == 0) {
      sVar2 = 0;
    }
    else {
      sVar2 = (short)(*(int *)(iVar3 + 0xc) - iVar1 >> 2);
    }
    if ((short)_param_2 < sVar2) break;
    if (iVar1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0xc) - iVar1 >> 2;
    }
    _param_2 = _param_2 - iVar3;
    if ((short)_param_2 < 0) {
      return 0;
    }
    FUN_00b36cd0();
  }
  if (iVar4 == *(int *)(param_1 + 0x10)) {
    FUN_004dd294();
  }
  iVar4 = FUN_006a23f0(iVar6,*(undefined2 *)(iVar4 + 0xc));
  if (iVar4 == 0) {
    return 0;
  }
  uVar5 = FUN_006a3f80(_param_2);
  return uVar5;
}



// --- FUN_006946f0 @ 006946f0 (79 bytes) ---

undefined4 __thiscall FUN_006946f0(int param_1,undefined4 param_2,ushort param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_006a23f0(param_1 + 0x24,param_2);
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



// --- FUN_00694740 @ 00694740 (95 bytes) ---

undefined4 __thiscall FUN_00694740(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 0;
  cVar1 = FUN_00692230(4,param_2,&local_8,&local_c);
  if (cVar1 != '\0') {
    iVar2 = FUN_006a23f0(param_1 + 0x24,local_8);
    if (iVar2 != 0) {
      uVar3 = FUN_006a3f80(local_c);
      return uVar3;
    }
  }
  return 0;
}



// --- FUN_006947a0 @ 006947a0 (79 bytes) ---

undefined4 __thiscall FUN_006947a0(int param_1,undefined4 param_2,ushort param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_006a23f0(param_1 + 0x48,param_2);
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



// --- FUN_006947f0 @ 006947f0 (95 bytes) ---

undefined4 __thiscall FUN_006947f0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 0;
  cVar1 = FUN_00692230(9,param_2,&local_8,&local_c);
  if (cVar1 != '\0') {
    iVar2 = FUN_006a23f0(param_1 + 0x48,local_8);
    if (iVar2 != 0) {
      uVar3 = FUN_006a3f80(local_c);
      return uVar3;
    }
  }
  return 0;
}




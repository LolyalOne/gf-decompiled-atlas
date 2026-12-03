// === GrandFantasia.exe FULL DECOMPILE batch_0144.c (funcs 5721..5760 / 52225) ===

// --- FUN_00554040 @ 00554040 (64 bytes) ---

void FUN_00554040(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  
  puVar3 = DAT_00d7226c;
  piVar1 = DAT_00d7226c + 2;
  if (DAT_00d7226c[2] == 0) {
    piVar2 = DAT_00d7226c + 4;
    FUN_00553f50(DAT_00d7226c[4]);
    *piVar2 = *piVar2 * 2;
  }
  puVar3 = (undefined4 *)*puVar3;
  pcVar4 = (char *)*puVar3;
  *piVar1 = *piVar1 + -1;
  *puVar3 = puVar3[*piVar1];
  if (*pcVar4 == '\0') {
    *pcVar4 = '\x01';
  }
  return;
}



// --- FUN_00554080 @ 00554080 (324 bytes) ---

void FUN_00554080(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = param_1;
  if (*param_1 != '\0') {
    _memset(param_1 + 0xc,0,0x84);
    pcVar1[0x90] = '\0';
    pcVar1[0x91] = '\0';
    pcVar1[0x92] = '\0';
    pcVar1[0x93] = '\0';
    pcVar1[0x94] = '\0';
    pcVar1[0x95] = '\0';
    pcVar1[0x96] = '\0';
    pcVar1[0x97] = '\0';
    pcVar1[0x98] = '\0';
    pcVar1[0x99] = '\0';
    pcVar1[0x9a] = '\0';
    pcVar1[0x9b] = '\0';
    pcVar1[0x9c] = '\0';
    pcVar1[0x9d] = '\0';
    pcVar1[0x9e] = '\0';
    pcVar1[0x9f] = '\0';
    pcVar1[0xa0] = '\0';
    pcVar1[0xa1] = '\0';
    pcVar1[0xa2] = '\0';
    pcVar1[0xa3] = '\0';
    pcVar1[0xa4] = '\0';
    pcVar1[0xa5] = '\0';
    pcVar1[0xa6] = '\0';
    pcVar1[0xa7] = '\0';
    pcVar1[0xa8] = '\0';
    pcVar1[0xa9] = '\0';
    pcVar1[0xaa] = '\0';
    pcVar1[0xab] = '\0';
    pcVar1[0xac] = '\0';
    pcVar1[0xad] = '\0';
    pcVar1[0xae] = '\0';
    pcVar1[0xaf] = '\0';
    pcVar1[0xb0] = '\0';
    _memset(pcVar1 + 0xbc,0,0x84);
    pcVar1[0x140] = '\0';
    pcVar1[0x141] = '\0';
    pcVar1[0x142] = '\0';
    pcVar1[0x143] = '\0';
    pcVar1[0x144] = '\0';
    pcVar1[0x145] = '\0';
    pcVar1[0x146] = '\0';
    pcVar1[0x147] = '\0';
    pcVar1[0x148] = '\0';
    pcVar1[0x149] = '\0';
    pcVar1[0x14a] = '\0';
    pcVar1[0x14b] = '\0';
    pcVar1[0x14c] = '\0';
    pcVar1[0x14d] = '\0';
    pcVar1[0x14e] = '\0';
    pcVar1[0x14f] = '\0';
    pcVar1[0x150] = '\0';
    pcVar1[0x151] = '\0';
    pcVar1[0x152] = '\0';
    pcVar1[0x153] = '\0';
    pcVar1[0x154] = '\0';
    pcVar1[0x155] = '\0';
    pcVar1[0x156] = '\0';
    pcVar1[0x157] = '\0';
    pcVar1[0x158] = '\0';
    pcVar1[0x159] = '\0';
    pcVar1[0x15a] = '\0';
    pcVar1[0x15b] = '\0';
    pcVar1[0x15c] = '\0';
    pcVar1[0x15d] = '\0';
    pcVar1[0x15e] = '\0';
    pcVar1[0x15f] = '\0';
    pcVar1[0x160] = '\0';
    _memset(pcVar1 + 0x16c,0,0x38);
    pcVar1[0x1a4] = '\0';
    pcVar1[0x1a5] = '\0';
    pcVar1[0x1a6] = '\0';
    pcVar1[0x1a7] = '\0';
    pcVar1[0x1a8] = '\0';
    pcVar1[0x1a9] = '\0';
    pcVar1[0x1aa] = '\0';
    pcVar1[0x1ab] = '\0';
    pcVar1[0x1ac] = '\0';
    pcVar1[0x1ad] = '\0';
    pcVar1[0x1ae] = '\0';
    pcVar1[0x1af] = '\0';
    pcVar1[0x1b0] = '\0';
    pcVar1[0x1b1] = '\0';
    _memset(pcVar1 + 0x1bc,0,0x38);
    pcVar1[500] = '\0';
    pcVar1[0x1f5] = '\0';
    pcVar1[0x1f6] = '\0';
    pcVar1[0x1f7] = '\0';
    pcVar1[0x1f8] = '\0';
    pcVar1[0x1f9] = '\0';
    pcVar1[0x1fa] = '\0';
    pcVar1[0x1fb] = '\0';
    pcVar1[0x1fc] = '\0';
    pcVar1[0x1fd] = '\0';
    pcVar1[0x1fe] = '\0';
    pcVar1[0x1ff] = '\0';
    pcVar1[0x200] = '\0';
    pcVar1[0x201] = '\0';
    pcVar1[0x208] = '\0';
    pcVar1[0x209] = '\0';
    pcVar1[0x20a] = '\0';
    pcVar1[0x20b] = '\0';
    pcVar1[0x20c] = '\0';
    pcVar1[0x20d] = '\0';
    pcVar1[0x20e] = '\0';
    pcVar1[0x20f] = '\0';
    pcVar1[0x210] = '\0';
    pcVar1[0x211] = '\0';
    pcVar1[0x212] = '\0';
    pcVar1[0x213] = '\0';
    pcVar1[0x214] = '\0';
    pcVar1[0x215] = '\0';
    pcVar1[0xb4] = '\0';
    pcVar1[0xb5] = '\0';
    pcVar1[0xb6] = '\0';
    pcVar1[0xb7] = '\0';
    pcVar1[4] = '\0';
    pcVar1[5] = '\0';
    pcVar1[6] = '\0';
    pcVar1[7] = '\0';
    pcVar1[0x1b4] = '\0';
    pcVar1[0x1b5] = '\0';
    pcVar1[0x1b6] = '\0';
    pcVar1[0x1b7] = '\0';
    pcVar1[0x164] = '\0';
    pcVar1[0x165] = '\0';
    pcVar1[0x166] = '\0';
    pcVar1[0x167] = '\0';
    pcVar1[0x204] = '\0';
    pcVar1[0x205] = '\0';
    pcVar1[0x206] = '\0';
    pcVar1[0x207] = '\0';
    param_1 = pcVar1;
    FUN_00553590(&param_1);
  }
  return;
}



// --- FUN_005541d0 @ 005541d0 (31 bytes) ---

void FUN_005541d0(void)

{
  int iVar1;
  
  iVar1 = DAT_00d7226c;
  if (DAT_00d7226c != 0) {
    FUN_00553f00();
    FUN_004d9690(iVar1,0x18);
  }
  return;
}



// --- FUN_005541f0 @ 005541f0 (35 bytes) ---

undefined4 __thiscall FUN_005541f0(undefined4 param_1,byte param_2)

{
  FUN_00554430();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xc);
  }
  return param_1;
}



// --- FUN_00554220 @ 00554220 (40 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00554220(int param_1)

{
  _DAT_00d72270 = param_1;
  if (param_1 != 0) {
    DAT_00d72274 = *(undefined4 *)(param_1 + 0x6d0);
    return;
  }
  DAT_00d72274 = 0;
  return;
}



// --- FUN_00554250 @ 00554250 (158 bytes) ---

undefined4 __fastcall FUN_00554250(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = DAT_00d72274;
  for (piVar2 = *(int **)(param_1 + 8); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[2]) {
    iVar3 = *piVar2;
    iVar4 = piVar2[1];
    if (*(int *)(iVar5 + 0x120 + iVar3 * 8) != iVar4) {
      (**(code **)(**(int **)(iVar5 + 0x2238) + 0xe4))(*(int **)(iVar5 + 0x2238),iVar3,iVar4);
      *(int *)(iVar5 + 0x120 + iVar3 * 8) = iVar4;
      iVar5 = DAT_00d72274;
    }
  }
  for (piVar2 = *(int **)(param_1 + 0x10); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[2]) {
    iVar3 = *piVar2;
    iVar4 = piVar2[1];
    piVar1 = (int *)(iVar5 + 0x120 + iVar3 * 8);
    if (*(int *)(iVar5 + 0x120 + iVar3 * 8) != iVar4) {
      (**(code **)(**(int **)(iVar5 + 0x2238) + 0xe4))(*(int **)(iVar5 + 0x2238),iVar3,iVar4);
    }
    piVar1[1] = *piVar1;
    *piVar1 = iVar4;
    iVar5 = DAT_00d72274;
  }
  return 0;
}



// --- FUN_00554300 @ 00554300 (81 bytes) ---

undefined4 __fastcall FUN_00554300(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = DAT_00d72274;
  for (piVar1 = *(int **)(param_1 + 0x10); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[2]) {
    iVar2 = *piVar1;
    iVar3 = *(int *)(iVar4 + 0x124 + iVar2 * 8);
    if (*(int *)(iVar4 + 0x120 + iVar2 * 8) != iVar3) {
      (**(code **)(**(int **)(iVar4 + 0x2238) + 0xe4))(*(int **)(iVar4 + 0x2238),iVar2,iVar3);
      *(int *)(iVar4 + 0x120 + iVar2 * 8) = iVar3;
      iVar4 = DAT_00d72274;
    }
  }
  return 0;
}



// --- FUN_00554360 @ 00554360 (58 bytes) ---

void __thiscall FUN_00554360(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 0xc);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0xc) = iVar2;
  }
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = iVar1;
  }
  if (param_2 == *(int *)(param_1 + 8)) {
    *(int *)(param_1 + 8) = iVar1;
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  return;
}



// --- FUN_005543a0 @ 005543a0 (58 bytes) ---

void __thiscall FUN_005543a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 0xc);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0xc) = iVar2;
  }
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = iVar1;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  return;
}



// --- FUN_005543e0 @ 005543e0 (71 bytes) ---

int * __thiscall FUN_005543e0(int param_1,int param_2,undefined1 *param_3)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(param_1 + 8); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[2]) {
    if (*piVar1 == param_2) {
      *param_3 = 0;
      return piVar1;
    }
  }
  piVar1 = *(int **)(param_1 + 0x10);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*piVar1 == param_2) break;
    piVar1 = (int *)piVar1[2];
  }
  *param_3 = 1;
  return piVar1;
}



// --- FUN_00554430 @ 00554430 (43 bytes) ---

void __fastcall FUN_00554430(undefined4 *param_1)

{
  int iVar1;
  
  FUN_004d96c0(*param_1,0x10);
  iVar1 = param_1[2];
  if (iVar1 != 0) {
    FUN_00554430();
    FUN_004d9690(iVar1,0xc);
  }
  return;
}



// --- FUN_00554460 @ 00554460 (99 bytes) ---

uint * FUN_00554460(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  uVar2 = -(uint)((int)((ulonglong)param_1 * 0x14 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 0x14)
  ;
  puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  if (puVar1 == (uint *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    *puVar1 = param_1;
    puVar1 = puVar1 + 1;
    iVar4 = param_1 - 1;
    puVar3 = puVar1;
    if (-1 < iVar4) {
      do {
        *(undefined1 *)puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3 = puVar3 + 5;
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
      return puVar1;
    }
  }
  return puVar1;
}



// --- FUN_005544d0 @ 005544d0 (80 bytes) ---

int FUN_005544d0(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = FUN_004d9620(-(uint)((int)((ulonglong)param_1 * 0x10 >> 0x20) != 0) |
                       (uint)((ulonglong)param_1 * 0x10));
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar3 = param_1 - 1;
    if (-1 < iVar3) {
      puVar2 = (undefined4 *)(iVar1 + 8);
      do {
        puVar2[-2] = 0;
        puVar2[-1] = 0;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2 = puVar2 + 4;
        iVar3 = iVar3 + -1;
      } while (-1 < iVar3);
      return iVar1;
    }
  }
  return iVar1;
}



// --- FUN_00554520 @ 00554520 (40 bytes) ---

undefined4 FUN_00554520(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_005543e0(param_1,param_3);
  if (iVar2 != 0) {
    uVar1 = *(undefined4 *)(iVar2 + 4);
    *param_2 = uVar1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}



// --- FUN_00554550 @ 00554550 (172 bytes) ---

void __thiscall FUN_00554550(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  int *local_8;
  
  local_8 = (int *)FUN_004d95b0(0xc);
  if (local_8 == (int *)0x0) {
    local_8 = (int *)0x0;
  }
  else {
    local_8[1] = param_2;
    local_8[2] = 0;
    if (param_2 == 0) {
      *local_8 = 0;
    }
    else {
      iVar1 = FUN_00554460(param_2);
      *local_8 = iVar1;
    }
  }
  uVar3 = 0;
  if (param_2 != 0) {
    local_c = 0;
    do {
      if (uVar3 < (uint)local_8[1]) {
        iVar1 = *local_8 + local_c;
      }
      else {
        iVar1 = 0;
      }
      iVar2 = param_1[1];
      if (param_1[2] == iVar2) {
        if (iVar2 == 0) {
          iVar2 = 1;
        }
        else {
          iVar2 = iVar2 * 2;
        }
        FUN_00430840(iVar2);
      }
      local_c = local_c + 0x14;
      *(int *)(*param_1 + param_1[2] * 4) = iVar1;
      param_1[2] = param_1[2] + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  local_8[2] = param_1[3];
  param_1[3] = (int)local_8;
  return;
}



// --- FUN_00554600 @ 00554600 (172 bytes) ---

void __thiscall FUN_00554600(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  int *local_8;
  
  local_8 = (int *)FUN_004d95b0(0xc);
  if (local_8 == (int *)0x0) {
    local_8 = (int *)0x0;
  }
  else {
    local_8[1] = param_2;
    local_8[2] = 0;
    if (param_2 == 0) {
      *local_8 = 0;
    }
    else {
      iVar1 = FUN_005544d0(param_2);
      *local_8 = iVar1;
    }
  }
  uVar3 = 0;
  if (param_2 != 0) {
    local_c = 0;
    do {
      if (uVar3 < (uint)local_8[1]) {
        iVar1 = *local_8 + local_c;
      }
      else {
        iVar1 = 0;
      }
      iVar2 = param_1[1];
      if (param_1[2] == iVar2) {
        if (iVar2 == 0) {
          iVar2 = 1;
        }
        else {
          iVar2 = iVar2 * 2;
        }
        FUN_00430840(iVar2);
      }
      local_c = local_c + 0x10;
      *(int *)(*param_1 + param_1[2] * 4) = iVar1;
      param_1[2] = param_1[2] + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  local_8[2] = param_1[3];
  param_1[3] = (int)local_8;
  return;
}



// --- FUN_005546b0 @ 005546b0 (103 bytes) ---

void FUN_005546b0(void)

{
  DAT_00d72278 = (undefined4 *)FUN_004d95b0(0x18);
  if (DAT_00d72278 == (undefined4 *)0x0) {
    DAT_00d72278 = (undefined4 *)0x0;
  }
  else {
    *DAT_00d72278 = 0;
    DAT_00d72278[1] = 0;
    DAT_00d72278[2] = 0;
    DAT_00d72278[3] = 0;
    DAT_00d72278[4] = 8;
    DAT_00d72278[5] = 8;
  }
  DAT_00d7227c = (undefined4 *)FUN_004d95b0(0x18);
  if (DAT_00d7227c != (undefined4 *)0x0) {
    *DAT_00d7227c = 0;
    DAT_00d7227c[1] = 0;
    DAT_00d7227c[2] = 0;
    DAT_00d7227c[3] = 0;
    DAT_00d7227c[4] = 0x10;
    DAT_00d7227c[5] = 0x10;
    return;
  }
  DAT_00d7227c = (undefined4 *)0x0;
  return;
}



// --- FUN_00554720 @ 00554720 (92 bytes) ---

void __fastcall FUN_00554720(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = *(int *)(param_1 + 8);
  while (local_8 != 0) {
    iVar1 = *(int *)(local_8 + 8);
    FUN_00553590(&local_8);
    local_8 = iVar1;
  }
  local_8 = *(int *)(param_1 + 0x10);
  while (local_8 != 0) {
    iVar1 = *(int *)(local_8 + 8);
    FUN_00553590(&local_8);
    local_8 = iVar1;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// --- FUN_00554780 @ 00554780 (297 bytes) ---

void __thiscall FUN_00554780(int param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  char local_5;
  
  local_5 = '\0';
  iVar5 = FUN_005543e0(param_2,&local_5);
  piVar3 = DAT_00d7227c;
  if (iVar5 == 0) {
    piVar1 = DAT_00d7227c + 2;
    if (DAT_00d7227c[2] == 0) {
      piVar2 = DAT_00d7227c + 4;
      FUN_00554600(DAT_00d7227c[4]);
      *piVar2 = *piVar2 * 2;
    }
    piVar3 = (int *)*piVar3;
    puVar4 = (undefined4 *)*piVar3;
    *piVar1 = *piVar1 + -1;
    *piVar3 = piVar3[*piVar1];
    *puVar4 = param_2;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[1] = param_3;
    if (param_4 != '\0') {
      if (*(int *)(param_1 + 0x10) != 0) {
        *(undefined4 **)(*(int *)(param_1 + 0x10) + 0xc) = puVar4;
        puVar4[2] = *(undefined4 *)(param_1 + 0x10);
      }
      puVar4[3] = 0;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      *(undefined4 **)(param_1 + 0x10) = puVar4;
      return;
    }
    if (*(int *)(param_1 + 8) != 0) {
      *(undefined4 **)(*(int *)(param_1 + 8) + 0xc) = puVar4;
      puVar4[2] = *(undefined4 *)(param_1 + 8);
    }
    puVar4[3] = 0;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    *(undefined4 **)(param_1 + 8) = puVar4;
  }
  else {
    *(undefined4 *)(iVar5 + 4) = param_3;
    if (local_5 != param_4) {
      if (local_5 != '\0') {
        FUN_005543a0(iVar5);
        if (*(int *)(param_1 + 8) != 0) {
          *(int *)(*(int *)(param_1 + 8) + 0xc) = iVar5;
          *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(param_1 + 8);
        }
        *(undefined4 *)(iVar5 + 0xc) = 0;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        *(int *)(param_1 + 8) = iVar5;
        return;
      }
      FUN_00554360(iVar5);
      if (*(int *)(param_1 + 0x10) != 0) {
        *(int *)(*(int *)(param_1 + 0x10) + 0xc) = iVar5;
        *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(param_1 + 0x10);
      }
      *(undefined4 *)(iVar5 + 0xc) = 0;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      *(int *)(param_1 + 0x10) = iVar5;
      return;
    }
  }
  return;
}



// --- FUN_005548b0 @ 005548b0 (80 bytes) ---

void __thiscall FUN_005548b0(uint3 param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  iVar1 = FUN_005543e0(param_2,(int)&uStack_8 + 3);
  if (iVar1 != 0) {
    if (uStack_8._3_1_ == '\0') {
      FUN_00554360(iVar1);
    }
    else {
      FUN_005543a0(iVar1);
    }
    param_2 = iVar1;
    FUN_00553590(&param_2);
  }
  return;
}



// --- FUN_00554900 @ 00554900 (64 bytes) ---

void FUN_00554900(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  
  puVar3 = DAT_00d72278;
  piVar1 = DAT_00d72278 + 2;
  if (DAT_00d72278[2] == 0) {
    piVar2 = DAT_00d72278 + 4;
    FUN_00554550(DAT_00d72278[4]);
    *piVar2 = *piVar2 * 2;
  }
  puVar3 = (undefined4 *)*puVar3;
  pcVar4 = (char *)*puVar3;
  *piVar1 = *piVar1 + -1;
  *puVar3 = puVar3[*piVar1];
  if (*pcVar4 == '\0') {
    *pcVar4 = '\x01';
  }
  return;
}



// --- FUN_00554940 @ 00554940 (149 bytes) ---

void FUN_00554940(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_00d72278;
  if (DAT_00d72278 != (undefined4 *)0x0) {
    iVar1 = DAT_00d72278[3];
    DAT_00d72278[2] = 0;
    if (iVar1 != 0) {
      FUN_00554ac0();
      FUN_004d9690(iVar1,0xc);
    }
    FUN_004d98b0(*puVar3);
    FUN_004d9690(puVar3,0x18);
  }
  puVar3 = DAT_00d7227c;
  if (DAT_00d7227c != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DAT_00d7227c[3];
    DAT_00d7227c[2] = 0;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_004d96c0(*puVar2,0x10);
      if (puVar2[2] != 0) {
        FUN_005541f0(1);
      }
      FUN_004d9690(puVar2,0xc);
    }
    FUN_004d98b0(*puVar3);
    FUN_004d9690(puVar3,0x18);
  }
  return;
}



// --- FUN_005549e0 @ 005549e0 (150 bytes) ---

void FUN_005549e0(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  if (param_1 != (char *)0x0) {
    if (*param_1 != '\0') {
      param_1 = (char *)*(int *)(param_1 + 8);
      while (param_1 != (char *)0x0) {
        iVar1 = *(int *)((int)param_1 + 8);
        FUN_00553590(&param_1);
        param_1 = (char *)iVar1;
      }
      param_1 = *(char **)(pcVar2 + 0x10);
      pcVar2[8] = '\0';
      pcVar2[9] = '\0';
      pcVar2[10] = '\0';
      pcVar2[0xb] = '\0';
      pcVar2[4] = '\0';
      pcVar2[5] = '\0';
      pcVar2[6] = '\0';
      pcVar2[7] = '\0';
      while (param_1 != (char *)0x0) {
        iVar1 = *(int *)((int)param_1 + 8);
        FUN_00553590(&param_1);
        param_1 = (char *)iVar1;
      }
      pcVar2[0x10] = '\0';
      pcVar2[0x11] = '\0';
      pcVar2[0x12] = '\0';
      pcVar2[0x13] = '\0';
      pcVar2[0xc] = '\0';
      pcVar2[0xd] = '\0';
      pcVar2[0xe] = '\0';
      pcVar2[0xf] = '\0';
      param_1 = pcVar2;
      FUN_00553590(&param_1);
      return;
    }
    FUN_00554720();
    FUN_004d9690(pcVar2,0x14);
  }
  return;
}



// --- FUN_00554a80 @ 00554a80 (63 bytes) ---

void FUN_00554a80(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + -4);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      FUN_00554720();
    }
    FUN_004d96c0(param_1 + -4,0x14);
  }
  return;
}



// --- FUN_00554ac0 @ 00554ac0 (41 bytes) ---

void __fastcall FUN_00554ac0(undefined4 *param_1)

{
  int iVar1;
  
  FUN_00554a80(*param_1);
  iVar1 = param_1[2];
  if (iVar1 != 0) {
    FUN_00554ac0();
    FUN_004d9690(iVar1,0xc);
  }
  return;
}



// --- FUN_00554af0 @ 00554af0 (68 bytes) ---

void __fastcall FUN_00554af0(int param_1)

{
  uint uVar1;
  
  *(byte *)(param_1 + 0xcc) = (byte)(*(uint *)(*(int *)(param_1 + 0x18) + 0x140) >> 0xc) & 1;
  uVar1 = *(uint *)(*(int *)(param_1 + 0x18) + 0x140);
  if ((uVar1 & 0x400000) != 0) {
    *(undefined4 *)(param_1 + 0xd0) = 0x17;
    return;
  }
  if ((uVar1 & 0x200000) != 0) {
    *(undefined4 *)(param_1 + 0xd0) = 0x16;
  }
  return;
}



// --- `scalar_deleting_destructor' @ 00554b40 (36 bytes) ---

/* Library Function - Single Match
    public: virtual void * __thiscall std::_Facet_base::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2019 Release */

void * __thiscall std::_Facet_base::_scalar_deleting_destructor_(_Facet_base *this,uint param_1)

{
  *(undefined ***)this = &PTR__scalar_deleting_destructor__00c72c68;
  if ((param_1 & 1) != 0) {
    FUN_004d9690(this,4);
  }
  return this;
}



// --- FUN_00554b70 @ 00554b70 (48 bytes) ---

undefined4 __fastcall FUN_00554b70(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  if (uVar1 == 0) {
    return 0;
  }
  uVar3 = 0;
  if (uVar1 != 0) {
    piVar2 = *(int **)(param_1 + 0x28);
    do {
      if (*piVar2 == 0) {
        return 0;
      }
      if (*(int *)(*piVar2 + 8) == 0) {
        return 0;
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar3 < uVar1);
  }
  return 1;
}



// --- FUN_00554ba0 @ 00554ba0 (34 bytes) ---

void __fastcall FUN_00554ba0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x34);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}



// --- FUN_00554bd0 @ 00554bd0 (262 bytes) ---

void __thiscall FUN_00554bd0(int param_1,uint param_2)

{
  rsize_t rVar1;
  void *_Dst;
  void *_Dst_00;
  uint uVar2;
  
  if (param_2 != *(uint *)(param_1 + 0x20)) {
    rVar1 = param_2 * 4;
    _Dst = (void *)FUN_004d9830(rVar1);
    _Dst_00 = (void *)FUN_004d9830(rVar1);
    if (param_2 < *(uint *)(param_1 + 0x20)) {
      _memcpy_s(_Dst,rVar1,*(void **)(param_1 + 0x28),rVar1);
      _memcpy_s(_Dst_00,rVar1,*(void **)(param_1 + 0x24),rVar1);
      if ((*(int *)(param_1 + 8) != 0) && (uVar2 = param_2, param_2 < *(uint *)(param_1 + 0x20))) {
        do {
          (**(code **)(**(int **)(param_1 + 8) + 0x1c))(param_1,uVar2);
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(uint *)(param_1 + 0x20));
      }
    }
    else {
      rVar1 = *(uint *)(param_1 + 0x20) * 4;
      _memcpy_s(_Dst,rVar1,*(void **)(param_1 + 0x28),rVar1);
      rVar1 = *(int *)(param_1 + 0x20) * 4;
      _memcpy_s(_Dst_00,rVar1,*(void **)(param_1 + 0x24),rVar1);
      _memset((void *)((int)_Dst + *(int *)(param_1 + 0x20) * 4),0,
              (param_2 - *(int *)(param_1 + 0x20)) * 4);
      _memset((void *)((int)_Dst_00 + *(int *)(param_1 + 0x20) * 4),0,
              (param_2 - *(int *)(param_1 + 0x20)) * 4);
    }
    FUN_004d98b0(*(undefined4 *)(param_1 + 0x28));
    FUN_004d98b0(*(undefined4 *)(param_1 + 0x24));
    *(void **)(param_1 + 0x28) = _Dst;
    *(void **)(param_1 + 0x24) = _Dst_00;
    *(uint *)(param_1 + 0x20) = param_2;
  }
  return;
}



// --- FUN_00554ce0 @ 00554ce0 (39 bytes) ---

void __thiscall FUN_00554ce0(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 0xc) = param_2;
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}



// --- FUN_00554d10 @ 00554d10 (57 bytes) ---

void __thiscall FUN_00554d10(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (param_2 != piVar1) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *(int **)(param_1 + 0x10) = param_2;
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))(param_2);
    }
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_00554d50 @ 00554d50 (87 bytes) ---

uint __thiscall FUN_00554d50(int param_1,int param_2)

{
  switch(param_2) {
  case 3:
    return *(uint *)(param_1 + 4) >> 0x17 & 0xffffff01;
  case 4:
    return *(uint *)(param_1 + 4) >> 0x16 & 0xffffff01;
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    return (uint)(param_2 - 5U < (uint)*(byte *)(param_1 + 7));
  case 0xd:
  case 0xe:
    return *(uint *)(param_1 + 4) >> 0x15 & 0xffffff01;
  default:
    return param_2 - 3U & 0xffffff00;
  }
}



// --- FUN_00554dd0 @ 00554dd0 (117 bytes) ---

void __fastcall FUN_00554dd0(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  
  *param_1 = &PTR_FUN_00c72c70;
  if ((param_1[2] != 0) && (uVar2 = 0, param_1[8] != 0)) {
    do {
      (**(code **)(*(int *)param_1[2] + 0x1c))(param_1,uVar2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[8]);
  }
  piVar1 = (int *)param_1[0xd];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0xd] = 0;
  }
  param_1[0xc] = 0;
  FUN_004d98b0(param_1[10]);
  FUN_004d98b0(param_1[9]);
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_1 = &PTR__scalar_deleting_destructor__00c72c68;
  return;
}



// --- FUN_00554e50 @ 00554e50 (35 bytes) ---

undefined4 __thiscall FUN_00554e50(undefined4 param_1,byte param_2)

{
  FUN_00554dd0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x54);
  }
  return param_1;
}



// --- FUN_00554e80 @ 00554e80 (185 bytes) ---

void FUN_00554e80(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  switch(param_1) {
  case 0x46:
    *param_2 = 0x10;
    *param_3 = 0;
    return;
  case 0x47:
    *param_2 = 0x20;
    *param_3 = 0;
    return;
  default:
    *param_2 = 0;
    *param_3 = 0;
    return;
  case 0x49:
    *param_2 = 0xf;
    *param_3 = 1;
    return;
  case 0x4b:
    *param_2 = 0x18;
    *param_3 = 8;
    return;
  case 0x4d:
    *param_2 = 0x18;
    *param_3 = 0;
    return;
  case 0x4f:
    *param_2 = 0x18;
    *param_3 = 4;
    return;
  case 0x50:
    *param_2 = 0x10;
    *param_3 = 0;
    return;
  }
}



// --- FUN_00554f70 @ 00554f70 (538 bytes) ---

char * FUN_00554f70(int param_1)

{
  if (param_1 < 0x3154454e) {
    if (param_1 == 0x3154454d) {
      return "D3DFMT_MULTI2_ARGB8";
    }
    switch(param_1) {
    case 0x14:
      return "D3DFMT_R8G8B8";
    case 0x15:
      return "D3DFMT_A8R8G8B8";
    case 0x16:
      return "D3DFMT_X8R8G8B8";
    case 0x17:
      return "D3DFMT_R5G6B5";
    case 0x18:
      return "D3DFMT_X1R5G5B5";
    case 0x19:
      return "D3DFMT_A1R5G5B5";
    case 0x1a:
      return "D3DFMT_A4R4G4B4";
    case 0x1b:
      return "D3DFMT_R3G3B2";
    case 0x1c:
      return "D3DFMT_A8";
    case 0x1d:
      return "D3DFMT_A8R3G3B2";
    case 0x1e:
      return "D3DFMT_X4R4G4B4";
    case 0x1f:
      return "D3DFMT_A2B10G10R10";
    case 0x20:
      return "D3DFMT_A8B8G8R8";
    case 0x21:
      return "D3DFMT_X8B8G8R8";
    case 0x22:
      return "D3DFMT_G16R16";
    case 0x23:
      return "D3DFMT_A2R10G10B10";
    case 0x24:
      return "D3DFMT_A16B16G16R16";
    case 0x28:
      return "D3DFMT_A8P8";
    case 0x29:
      return "D3DFMT_P8";
    case 0x32:
      return "D3DFMT_L8";
    case 0x33:
      return "D3DFMT_A8L8";
    case 0x34:
      return "D3DFMT_A4L4";
    case 0x3c:
      return "D3DFMT_V8U8";
    case 0x3d:
      return "D3DFMT_L6V5U5";
    case 0x3e:
      return "D3DFMT_X8L8V8U8";
    case 0x3f:
      return "D3DFMT_Q8W8V8U8";
    case 0x40:
      return "D3DFMT_V16U16";
    case 0x43:
      return "D3DFMT_A2W10V10U10";
    case 0x46:
      return "D3DFMT_D16_LOCKABLE";
    case 0x47:
      return "D3DFMT_D32";
    case 0x49:
      return "D3DFMT_D15S1";
    case 0x4b:
      return "D3DFMT_D24S8";
    case 0x4d:
      return "D3DFMT_D24X8";
    case 0x4f:
      return "D3DFMT_D24X4S4";
    case 0x50:
      return "D3DFMT_D16";
    case 0x51:
      return "D3DFMT_L16";
    case 0x52:
      return "D3DFMT_D32F_LOCKABLE";
    case 0x53:
      return "D3DFMT_D24FS8";
    case 100:
      return "D3DFMT_VERTEXDATA";
    case 0x65:
      return "D3DFMT_INDEX16";
    case 0x66:
      return "D3DFMT_INDEX32";
    case 0x6e:
      return "D3DFMT_Q16W16V16U16";
    case 0x6f:
      return "D3DFMT_R16F";
    case 0x70:
      return "D3DFMT_G16R16F";
    case 0x71:
      return "D3DFMT_A16B16G16R16F";
    case 0x72:
      return "D3DFMT_R32F";
    case 0x73:
      return "D3DFMT_G32R32F";
    case 0x74:
      return "D3DFMT_A32B32G32R32F";
    case 0x75:
      return "D3DFMT_CxV8U8";
    }
  }
  else if (param_1 < 0x34545845) {
    if (param_1 == 0x34545844) {
      return "D3DFMT_DXT4";
    }
    if (param_1 < 0x3259555a) {
      if (param_1 == 0x32595559) {
        return "D3DFMT_YUY2";
      }
      if (param_1 == 0x31545844) {
        return "D3DFMT_DXT1";
      }
      if (param_1 == 0x32545844) {
        return "D3DFMT_DXT2";
      }
    }
    else if (param_1 == 0x33545844) {
      return "D3DFMT_DXT3";
    }
  }
  else if (param_1 < 0x47424753) {
    if (param_1 == 0x47424752) {
      return "D3DFMT_R8G8_B8G8";
    }
    if (param_1 == 0x35545844) {
      return "D3DFMT_DXT5";
    }
    if (param_1 == 0x42475247) {
      return "D3DFMT_G8R8_G8B8";
    }
  }
  else if (param_1 == 0x59565955) {
    return "D3DFMT_UYVY";
  }
  return "UNKNOWN";
}



// --- FUN_005552c0 @ 005552c0 (158 bytes) ---

undefined4 FUN_005552c0(int param_1)

{
  bool bVar1;
  
  if (param_1 < 0x3154454e) {
    if (param_1 != 0x3154454d) {
      switch(param_1) {
      case 0:
      case 100:
        break;
      default:
        goto switchD_005552df_caseD_1;
      case 0x14:
        return 0x18;
      case 0x15:
      case 0x16:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x23:
      case 0x3e:
      case 0x3f:
      case 0x40:
      case 0x43:
      case 0x47:
      case 0x4b:
      case 0x4d:
      case 0x4f:
      case 0x52:
      case 0x53:
      case 0x66:
      case 0x70:
      case 0x72:
        return 0x20;
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1d:
      case 0x1e:
      case 0x22:
      case 0x28:
      case 0x33:
      case 0x3c:
      case 0x3d:
      case 0x46:
      case 0x49:
      case 0x50:
      case 0x51:
      case 0x65:
      case 0x6f:
      case 0x75:
        return 0x10;
      case 0x1b:
      case 0x1c:
      case 0x29:
      case 0x32:
      case 0x34:
        return 8;
      case 0x24:
      case 0x6e:
      case 0x71:
      case 0x73:
        return 0x40;
      case 0x74:
        return 0x80;
      }
    }
  }
  else {
    if (param_1 < 0x34545845) {
      if (param_1 == 0x34545844) {
        return 0;
      }
      if (param_1 < 0x3259555a) {
        if (param_1 == 0x32595559) {
          return 0;
        }
        if (param_1 == 0x31545844) {
          return 0;
        }
        bVar1 = param_1 == 0x32545844;
      }
      else {
        bVar1 = param_1 == 0x33545844;
      }
    }
    else if (param_1 < 0x47424753) {
      if (param_1 == 0x47424752) {
        return 0;
      }
      if (param_1 == 0x35545844) {
        return 0;
      }
      bVar1 = param_1 == 0x42475247;
    }
    else {
      bVar1 = param_1 == 0x59565955;
    }
    if (!bVar1) {
switchD_005552df_caseD_1:
      return 0xffffffff;
    }
  }
  return 0;
}



// --- FUN_00555400 @ 00555400 (146 bytes) ---

undefined4 __thiscall FUN_00555400(int param_1,char param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *extraout_ECX;
  undefined4 *puVar2;
  undefined4 *extraout_ECX_00;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  puVar2 = *(undefined4 **)(param_1 + 0x138);
  if (param_2 == '\0') {
    do {
      do {
        if (puVar2 == (undefined4 *)0x0) {
          return 0;
        }
        puVar3 = (undefined4 *)puVar2[2];
        puVar2 = (undefined4 *)*puVar2;
      } while ((puVar3 == (undefined4 *)0x0) || (*(char *)((int)puVar3 + 5) == '\0'));
      uVar4 = FUN_005552c0(*puVar3);
      puVar3 = (undefined4 *)((ulonglong)uVar4 >> 0x20);
      puVar2 = extraout_ECX_00;
    } while ((int)uVar4 != param_3);
LAB_0055544d:
    uVar1 = FUN_00542d40(*puVar3);
    return uVar1;
  }
  if (puVar2 == (undefined4 *)0x0) {
    return 0;
  }
  do {
    puVar3 = (undefined4 *)puVar2[2];
    puVar2 = (undefined4 *)*puVar2;
    if ((puVar3 != (undefined4 *)0x0) && (*(char *)(puVar3 + 1) != '\0')) {
      uVar4 = FUN_005552c0(*puVar3);
      puVar3 = (undefined4 *)((ulonglong)uVar4 >> 0x20);
      puVar2 = extraout_ECX;
      if ((int)uVar4 == param_3) goto LAB_0055544d;
    }
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
  } while( true );
}



// --- FUN_005554a0 @ 005554a0 (90 bytes) ---

int __thiscall FUN_005554a0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar3 = param_2;
  if (param_2 != 0) {
    puVar2 = (undefined4 *)**(undefined4 **)(param_1 + 0x14);
    uVar4 = (*(undefined4 **)(param_1 + 0x14))[2] - param_2;
    uVar5 = (int)uVar4 >> 0x1f;
    param_2 = 0;
    uVar4 = (uVar4 ^ uVar5) - uVar5;
    while (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 2;
      puVar2 = (undefined4 *)*puVar2;
      uVar5 = *piVar1 - iVar3;
      uVar6 = (int)uVar5 >> 0x1f;
      uVar6 = (uVar5 ^ uVar6) - uVar6;
      if (uVar6 < uVar4) {
        uVar4 = uVar6;
        param_2 = *piVar1;
      }
    }
    return param_2;
  }
  return 0;
}




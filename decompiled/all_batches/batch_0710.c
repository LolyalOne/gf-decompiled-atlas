// === GrandFantasia.exe FULL DECOMPILE batch_0710.c (funcs 28361..28400 / 52225) ===

// --- FUN_00b242d0 @ 00b242d0 (11 bytes) ---

int FUN_00b242d0(void)

{
  return DAT_00d7c4e4 + 0xbd4;
}



// --- FUN_00b242e0 @ 00b242e0 (11 bytes) ---

int FUN_00b242e0(void)

{
  return DAT_00d7c4e4 + 0xbf8;
}



// --- FUN_00b24310 @ 00b24310 (11 bytes) ---

int FUN_00b24310(void)

{
  return DAT_00d7c4e4 + 0x9ac;
}



// --- FUN_00b24320 @ 00b24320 (11 bytes) ---

int FUN_00b24320(void)

{
  return DAT_00d7c4e4 + 0xd38;
}



// --- FUN_00b24330 @ 00b24330 (11 bytes) ---

int FUN_00b24330(void)

{
  return DAT_00d7c4e4 + 0x928;
}



// --- FUN_00b24340 @ 00b24340 (11 bytes) ---

int FUN_00b24340(void)

{
  return DAT_00d7c4e4 + 0xf14;
}



// --- FUN_00b24350 @ 00b24350 (11 bytes) ---

int FUN_00b24350(void)

{
  return DAT_00d7c4e4 + 0xd80;
}



// --- FUN_00b24370 @ 00b24370 (11 bytes) ---

int FUN_00b24370(void)

{
  return DAT_00d7c4e4 + 0xda4;
}



// --- FUN_00b24380 @ 00b24380 (11 bytes) ---

int FUN_00b24380(void)

{
  return DAT_00d7c4e4 + 0xdc4;
}



// --- FUN_00b24390 @ 00b24390 (11 bytes) ---

int FUN_00b24390(void)

{
  return DAT_00d7c4e4 + 0xde4;
}



// --- FUN_00b243a0 @ 00b243a0 (11 bytes) ---

int FUN_00b243a0(void)

{
  return DAT_00d7c4e4 + 0xe44;
}



// --- FUN_00b243b0 @ 00b243b0 (11 bytes) ---

int FUN_00b243b0(void)

{
  return DAT_00d7c4e4 + 0xe8c;
}



// --- FUN_00b243c0 @ 00b243c0 (11 bytes) ---

int FUN_00b243c0(void)

{
  return DAT_00d7c4e4 + 0xf74;
}



// --- FUN_00b243d0 @ 00b243d0 (11 bytes) ---

int FUN_00b243d0(void)

{
  return DAT_00d7c4e4 + 0xf98;
}



// --- FUN_00b24460 @ 00b24460 (11 bytes) ---

int FUN_00b24460(void)

{
  return DAT_00d7c4e4 + 0xed4;
}



// --- FUN_00b244c0 @ 00b244c0 (7 bytes) ---

int __fastcall FUN_00b244c0(int param_1)

{
  return param_1 + 0xa54;
}



// --- FUN_00b24540 @ 00b24540 (7 bytes) ---

int __fastcall FUN_00b24540(int param_1)

{
  return param_1 + 0xb74;
}



// --- FUN_00b245e0 @ 00b245e0 (140 bytes) ---

undefined4 __thiscall FUN_00b245e0(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 0x5ac);
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x5ac);
    if (param_1 == -0x5a8) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      return 0;
    }
    if (param_1 == -0x5a8) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0x5ac)) {
      FUN_004dd294();
    }
    if (param_2 == *(short *)(*(int *)(iVar1 + 0x10) + 0xf8)) break;
    FUN_00b36cd0();
  }
  if (iVar1 == *(int *)(param_1 + 0x5ac)) {
    FUN_004dd294();
  }
  return *(undefined4 *)(iVar1 + 0x10);
}



// --- FUN_00b24670 @ 00b24670 (80 bytes) ---

undefined4 __fastcall FUN_00b24670(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x798) == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x794);
  FUN_00a98aa0();
  if (param_1 == -0x790) {
    FUN_004dd294();
  }
  if (iVar1 == *(int *)(param_1 + 0x794)) {
    FUN_004dd294();
  }
  return *(undefined4 *)(iVar1 + 0xc);
}



// --- FUN_00b246c0 @ 00b246c0 (12 bytes) ---

void FUN_00b246c0(void)

{
  FUN_00b28ee0();
  return;
}



// --- FUN_00b246d0 @ 00b246d0 (113 bytes) ---

undefined4 __thiscall FUN_00b246d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;
  int local_8;
  
  FUN_006fb9a0(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0x554);
  if ((local_c == 0) || (local_c != param_1 + 0x550)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    return 0;
  }
  if (local_c == 0) {
    FUN_004dd294();
  }
  if (local_8 == *(int *)(local_c + 4)) {
    FUN_004dd294();
  }
  uVar2 = FUN_00b28ee0(param_3);
  return uVar2;
}



// --- FUN_00b24750 @ 00b24750 (15 bytes) ---

void FUN_00b24750(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b24760 @ 00b24760 (15 bytes) ---

void FUN_00b24760(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b24770 @ 00b24770 (58 bytes) ---

int FUN_00b24770(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_00b28e00(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    FUN_00b48280("..\\GameData.cpp",0x118,"Get CItemData ID: %d fails.",param_1);
  }
  return 0;
}



// --- FUN_00b247b0 @ 00b247b0 (15 bytes) ---

void FUN_00b247b0(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b247c0 @ 00b247c0 (15 bytes) ---

void FUN_00b247c0(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b247d0 @ 00b247d0 (15 bytes) ---

void FUN_00b247d0(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b247e0 @ 00b247e0 (15 bytes) ---

void FUN_00b247e0(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b247f0 @ 00b247f0 (15 bytes) ---

void FUN_00b247f0(void)

{
  FUN_00b28d90();
  return;
}



// --- FUN_00b24800 @ 00b24800 (15 bytes) ---

void FUN_00b24800(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b24810 @ 00b24810 (74 bytes) ---

undefined * FUN_00b24810(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b28e00(param_1);
  if (iVar1 == 0) {
    FUN_00b281b0(&DAT_00d7c4f4,"Null Dialogue:%ul",param_1);
    return &DAT_00d7c4f4;
  }
  if (0xf < *(uint *)(iVar1 + 0x1c)) {
    return *(undefined **)(iVar1 + 8);
  }
  return (undefined *)(iVar1 + 8);
}



// --- FUN_00b24860 @ 00b24860 (15 bytes) ---

void FUN_00b24860(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b24870 @ 00b24870 (15 bytes) ---

void FUN_00b24870(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b24880 @ 00b24880 (15 bytes) ---

void FUN_00b24880(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b24890 @ 00b24890 (15 bytes) ---

void FUN_00b24890(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b248a0 @ 00b248a0 (35 bytes) ---

float10 FUN_00b248a0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b28e00(param_1);
  if (iVar1 == 0) {
    return (float10)0;
  }
  return (float10)*(float *)(iVar1 + 4);
}



// --- FUN_00b248d0 @ 00b248d0 (15 bytes) ---

void FUN_00b248d0(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b248e0 @ 00b248e0 (15 bytes) ---

void FUN_00b248e0(void)

{
  FUN_00b28e00();
  return;
}



// --- FUN_00b248f0 @ 00b248f0 (60 bytes) ---

void FUN_00b248f0(undefined4 param_1)

{
  FUN_004095b0(param_1,0,0xffffffff);
  FUN_00b53c10();
  return;
}



// --- FUN_00b24930 @ 00b24930 (15 bytes) ---

void FUN_00b24930(void)

{
  FUN_00b28e00();
  return;
}




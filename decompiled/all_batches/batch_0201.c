// === GrandFantasia.exe FULL DECOMPILE batch_0201.c (funcs 8001..8040 / 52225) ===

// --- FUN_00600910 @ 00600910 (26 bytes) ---

void __thiscall FUN_00600910(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_00675ce0(param_2);
  }
  return;
}



// --- FUN_00600930 @ 00600930 (20 bytes) ---

void __fastcall FUN_00600930(int param_1)

{
  if (*(int *)(param_1 + 100) != 0) {
    FUN_009f8d50();
    return;
  }
  return;
}



// --- FUN_00600960 @ 00600960 (24 bytes) ---

void __fastcall FUN_00600960(int param_1)

{
  if (*(int *)(param_1 + 0x5c) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00600972. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x44))();
    return;
  }
  return;
}



// --- FUN_00600980 @ 00600980 (19 bytes) ---

void __thiscall FUN_00600980(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  *(undefined4 *)(param_1 + 0x4c) = param_3;
  return;
}



// --- FUN_006009a0 @ 006009a0 (117 bytes) ---

void __thiscall FUN_006009a0(int param_1,int param_2,char param_3)

{
  int iVar1;
  bool bVar2;
  
  if (param_3 == '\0') {
    if (*(int *)(param_1 + 0x48) == param_2) {
      (**(code **)(**(int **)(param_1 + 0x5c) + 0x50))(1);
      return;
    }
    if (*(int *)(param_1 + 0x4c) == param_2) {
      (**(code **)(**(int **)(param_1 + 0x5c) + 0x50))(0);
    }
    return;
  }
  iVar1 = *(int *)(param_1 + 0x48);
  _param_3 = 0;
  if (iVar1 < *(int *)(param_1 + 0x4c)) {
    bVar2 = SBORROW4(param_2,iVar1);
    iVar1 = -iVar1;
LAB_006009cb:
    if ((bVar2 != param_2 + iVar1 < 0) || (*(int *)(param_1 + 0x4c) <= param_2)) goto LAB_006009d5;
  }
  else if ((param_2 < iVar1) || (0x18 < param_2)) {
    bVar2 = SBORROW4(param_2,1);
    iVar1 = -1;
    goto LAB_006009cb;
  }
  _param_3 = 1;
LAB_006009d5:
  (**(code **)(**(int **)(param_1 + 0x5c) + 0x50))(_param_3);
  return;
}



// --- FUN_00600a20 @ 00600a20 (48 bytes) ---

uint __thiscall
FUN_00600a20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x6c))(param_2,param_3,param_4,param_5);
  return uVar1;
}



// --- FUN_00600a50 @ 00600a50 (42 bytes) ---

void __thiscall
FUN_00600a50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  if (*(int *)(param_1 + 0x5c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x70))(param_2,param_3,param_4,param_5);
  }
  return;
}



// --- FUN_00600a80 @ 00600a80 (44 bytes) ---

uint __thiscall FUN_00600a80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x58))(param_2,param_3,param_4);
  return uVar1;
}



// --- FUN_00600ab0 @ 00600ab0 (44 bytes) ---

uint __thiscall FUN_00600ab0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x5c))(param_2,param_3,param_4);
  return uVar1;
}



// --- FUN_00600ae0 @ 00600ae0 (44 bytes) ---

uint __thiscall FUN_00600ae0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x60))(param_2,param_3,param_4);
  return uVar1;
}



// --- FUN_00600b10 @ 00600b10 (44 bytes) ---

uint __thiscall FUN_00600b10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x5c) + 100))(param_2,param_3,param_4);
  return uVar1;
}



// --- FUN_00600b40 @ 00600b40 (44 bytes) ---

uint __thiscall FUN_00600b40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x68))(param_2,param_3,param_4);
  return uVar1;
}



// --- FUN_00600b70 @ 00600b70 (48 bytes) ---

uint __thiscall
FUN_00600b70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x74))(param_2,param_3,param_4,param_5);
  return uVar1;
}



// --- FUN_00600ba0 @ 00600ba0 (26 bytes) ---

uint __fastcall FUN_00600ba0(int param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    return in_EAX & 0xffffff00;
  }
                    /* WARNING: Could not recover jumptable at 0x00600bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x78))();
  return uVar1;
}



// --- FUN_00600bc0 @ 00600bc0 (48 bytes) ---

uint __thiscall
FUN_00600bc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x7c))(param_2,param_3,param_4,param_5);
  return uVar1;
}



// --- FUN_00600bf0 @ 00600bf0 (51 bytes) ---

uint __thiscall
FUN_00600bf0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x80))(param_2,param_3,param_4,param_5);
  return uVar1;
}



// --- FUN_00600c30 @ 00600c30 (51 bytes) ---

uint __thiscall
FUN_00600c30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x84))(param_2,param_3,param_4,param_5);
  return uVar1;
}



// --- FUN_00600c70 @ 00600c70 (51 bytes) ---

uint __thiscall
FUN_00600c70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x90))(param_2,param_3,param_4,param_5);
  return uVar1;
}



// --- FUN_00600cb0 @ 00600cb0 (51 bytes) ---

uint __thiscall
FUN_00600cb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x8c))(param_2,param_3,param_4,param_5);
  return uVar1;
}



// --- FUN_00600cf0 @ 00600cf0 (31 bytes) ---

void FUN_00600cf0(undefined4 param_1,undefined4 param_2)

{
  FUN_009faa20(param_1,param_2);
  return;
}



// --- FUN_00600d10 @ 00600d10 (31 bytes) ---

void FUN_00600d10(undefined4 param_1,undefined4 param_2)

{
  FUN_009faba0(param_1,param_2);
  return;
}



// --- FUN_00600d30 @ 00600d30 (31 bytes) ---

void FUN_00600d30(undefined4 param_1,undefined4 param_2)

{
  FUN_009fb4e0(param_1,param_2);
  return;
}



// --- FUN_00600d50 @ 00600d50 (12 bytes) ---

void FUN_00600d50(void)

{
  FUN_009faf50();
  return;
}



// --- FUN_00600d60 @ 00600d60 (12 bytes) ---

void FUN_00600d60(void)

{
  FUN_009fbe70();
  return;
}



// --- FUN_00600d90 @ 00600d90 (28 bytes) ---

int __fastcall FUN_00600d90(int param_1)

{
  short sVar1;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0xc))();
    sVar1 = FUN_004dcc30();
    return (int)sVar1;
  }
  return 0;
}



// --- FUN_00600db0 @ 00600db0 (28 bytes) ---

int __fastcall FUN_00600db0(int param_1)

{
  short sVar1;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 8))();
    sVar1 = FUN_004dcc30();
    return (int)sVar1;
  }
  return 0;
}



// --- FUN_00600de0 @ 00600de0 (13 bytes) ---

void __thiscall FUN_00600de0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  return;
}



// --- FUN_00600df0 @ 00600df0 (13 bytes) ---

void __thiscall FUN_00600df0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return;
}



// --- FUN_00600e00 @ 00600e00 (13 bytes) ---

void __thiscall FUN_00600e00(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  return;
}



// --- FUN_00600e10 @ 00600e10 (35 bytes) ---

void __thiscall FUN_00600e10(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x60) != 0) {
    FUN_009fc450(param_2,param_3);
  }
  return;
}



// --- FUN_00600e40 @ 00600e40 (35 bytes) ---

void __thiscall FUN_00600e40(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x60) != 0) {
    FUN_009fc570(param_2,param_3);
  }
  return;
}



// --- FUN_00600e70 @ 00600e70 (35 bytes) ---

void __thiscall FUN_00600e70(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x60) != 0) {
    FUN_009fc690(param_2,param_3);
  }
  return;
}



// --- FUN_00600ea0 @ 00600ea0 (35 bytes) ---

void __thiscall FUN_00600ea0(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x60) != 0) {
    FUN_009fc7b0(param_2,param_3);
  }
  return;
}



// --- FUN_00600ed0 @ 00600ed0 (4 bytes) ---

undefined4 __fastcall FUN_00600ed0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x50);
}



// --- FUN_00600ee0 @ 00600ee0 (4 bytes) ---

undefined4 __fastcall FUN_00600ee0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x54);
}



// --- FUN_00600ef0 @ 00600ef0 (4 bytes) ---

undefined4 __fastcall FUN_00600ef0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x58);
}



// --- FUN_00600f00 @ 00600f00 (1969 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00600f00(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float local_18;
  float local_14;
  float local_10;
  int *local_c;
  int *local_8;
  
  FUN_00605bf0();
  iVar6 = (uint)*(byte *)(param_1 + 0x78) * 0xe10;
  FUN_00621760(0,iVar6 + -0x168);
  FUN_00621760(1,iVar6);
  iVar6 = (uint)*(byte *)(param_1 + 0x79) * 0xe10;
  *(undefined1 *)((int)local_8 + 0x45) = 1;
  if (iVar6 == 0) {
    *(undefined1 *)((int)local_8 + 0x45) = 0;
  }
  FUN_00621760(2,iVar6 + -0x168);
  FUN_00621760(3,iVar6);
  iVar6 = (uint)*(byte *)(param_1 + 0x7a) * 0xe10;
  FUN_00621760(4,iVar6 + -0x168);
  FUN_00621760(5,iVar6);
  iVar6 = (uint)*(byte *)(param_1 + 0x7b) * 0xe10;
  *(undefined1 *)((int)local_8 + 0x46) = 1;
  if (iVar6 == 0) {
    *(undefined1 *)((int)local_8 + 0x46) = 0;
  }
  FUN_00621760(6,iVar6 + -0x168);
  FUN_00621760(7,iVar6);
  uVar1 = *(undefined2 *)(param_1 + 0x7c);
  local_8 = DAT_00d7c4e4;
  local_c = DAT_00d7c4e4;
  iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(uVar1);
  uVar2 = *(uint *)(iVar6 + 4);
  iVar6 = (**(code **)(*local_8 + 0x6c))(uVar1);
  local_8 = *(int **)(iVar6 + 4);
  iVar6 = (**(code **)(*local_c + 0x6c))(uVar1);
  local_18 = (float)*(byte *)(iVar6 + 4) * _DAT_00c728fc;
  local_14 = (float)((uint)local_8 >> 8 & 0xff) * _DAT_00c728fc;
  local_10 = _DAT_00c728fc * (float)(uVar2 >> 0x10 & 0xff);
  FUN_006219b0(1,&local_18);
  FUN_006219b0(2,&local_18);
  uVar1 = *(undefined2 *)(param_1 + 0x7e);
  local_c = DAT_00d7c4e4;
  local_8 = DAT_00d7c4e4;
  iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(uVar1);
  uVar2 = *(uint *)(iVar6 + 4);
  iVar6 = (**(code **)(*local_c + 0x6c))(uVar1);
  local_c = *(int **)(iVar6 + 4);
  iVar6 = (**(code **)(*local_8 + 0x6c))(uVar1);
  local_18 = (float)*(byte *)(iVar6 + 4) * _DAT_00c728fc;
  local_14 = (float)((uint)local_c >> 8 & 0xff) * _DAT_00c728fc;
  local_10 = _DAT_00c728fc * (float)(uVar2 >> 0x10 & 0xff);
  FUN_006219b0(3,&local_18);
  FUN_006219b0(4,&local_18);
  fVar5 = local_10;
  fVar4 = local_14;
  fVar3 = local_18;
  uVar1 = *(undefined2 *)(param_1 + 0x80);
  local_c = DAT_00d7c4e4;
  local_8 = DAT_00d7c4e4;
  iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(uVar1);
  uVar2 = *(uint *)(iVar6 + 4);
  iVar6 = (**(code **)(*local_c + 0x6c))(uVar1);
  local_c = *(int **)(iVar6 + 4);
  iVar6 = (**(code **)(*local_8 + 0x6c))(uVar1);
  local_18 = ((float)*(byte *)(iVar6 + 4) * _DAT_00c728fc + fVar3) * _DAT_00c468a4;
  local_14 = ((float)((uint)local_c >> 8 & 0xff) * _DAT_00c728fc + fVar4) * _DAT_00c468a4;
  local_10 = _DAT_00c468a4 * ((float)(uVar2 >> 0x10 & 0xff) * _DAT_00c728fc + fVar5);
  FUN_006219b0(5,&local_18);
  FUN_006219b0(6,&local_18);
  uVar1 = *(undefined2 *)(param_1 + 0x82);
  local_c = DAT_00d7c4e4;
  local_8 = DAT_00d7c4e4;
  iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(uVar1);
  uVar2 = *(uint *)(iVar6 + 4);
  iVar6 = (**(code **)(*local_c + 0x6c))(uVar1);
  local_c = *(int **)(iVar6 + 4);
  iVar6 = (**(code **)(*local_8 + 0x6c))(uVar1);
  local_18 = ((float)*(byte *)(iVar6 + 4) * _DAT_00c728fc * _DAT_00c46898 + fVar3) * _DAT_00c46f4c;
  local_14 = ((float)((uint)local_c >> 8 & 0xff) * _DAT_00c728fc * _DAT_00c46898 + fVar4) *
             _DAT_00c46f4c;
  local_10 = _DAT_00c46f4c * ((float)(uVar2 >> 0x10 & 0xff) * _DAT_00c728fc * _DAT_00c46898 + fVar5)
  ;
  FUN_006219b0(7,&local_18);
  FUN_006219b0(0,&local_18);
  uVar1 = *(undefined2 *)(param_1 + 0x164);
  local_c = DAT_00d7c4e4;
  local_8 = DAT_00d7c4e4;
  iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(uVar1);
  uVar2 = *(uint *)(iVar6 + 4);
  iVar6 = (**(code **)(*local_c + 0x6c))(uVar1);
  local_c = *(int **)(iVar6 + 4);
  iVar6 = (**(code **)(*local_8 + 0x6c))(uVar1);
  local_18 = (float)*(byte *)(iVar6 + 4) * _DAT_00c728fc;
  local_14 = (float)((uint)local_c >> 8 & 0xff) * _DAT_00c728fc;
  local_10 = _DAT_00c728fc * (float)(uVar2 >> 0x10 & 0xff);
  FUN_006219e0(1,&local_18);
  FUN_006219e0(2,&local_18);
  uVar1 = *(undefined2 *)(param_1 + 0x166);
  local_c = DAT_00d7c4e4;
  local_8 = DAT_00d7c4e4;
  iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(uVar1);
  uVar2 = *(uint *)(iVar6 + 4);
  iVar6 = (**(code **)(*local_c + 0x6c))(uVar1);
  local_c = *(int **)(iVar6 + 4);
  iVar6 = (**(code **)(*local_8 + 0x6c))(uVar1);
  local_18 = (float)*(byte *)(iVar6 + 4) * _DAT_00c728fc;
  local_14 = (float)((uint)local_c >> 8 & 0xff) * _DAT_00c728fc;
  local_10 = _DAT_00c728fc * (float)(uVar2 >> 0x10 & 0xff);
  FUN_006219e0(3,&local_18);
  FUN_006219e0(4,&local_18);
  uVar1 = *(undefined2 *)(param_1 + 0x168);
  local_c = DAT_00d7c4e4;
  local_8 = DAT_00d7c4e4;
  iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(uVar1);
  uVar2 = *(uint *)(iVar6 + 4);
  iVar6 = (**(code **)(*local_c + 0x6c))(uVar1);
  local_c = *(int **)(iVar6 + 4);
  iVar6 = (**(code **)(*local_8 + 0x6c))(uVar1);
  local_18 = (float)*(byte *)(iVar6 + 4) * _DAT_00c728fc;
  local_14 = (float)((uint)local_c >> 8 & 0xff) * _DAT_00c728fc;
  local_10 = _DAT_00c728fc * (float)(uVar2 >> 0x10 & 0xff);
  FUN_006219e0(5,&local_18);
  FUN_006219e0(6,&local_18);
  uVar1 = *(undefined2 *)(param_1 + 0x16a);
  local_c = DAT_00d7c4e4;
  local_8 = DAT_00d7c4e4;
  iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(uVar1);
  uVar2 = *(uint *)(iVar6 + 4);
  iVar6 = (**(code **)(*local_c + 0x6c))(uVar1);
  local_c = *(int **)(iVar6 + 4);
  iVar6 = (**(code **)(*local_8 + 0x6c))(uVar1);
  local_18 = (float)*(byte *)(iVar6 + 4) * _DAT_00c728fc;
  local_14 = (float)((uint)local_c >> 8 & 0xff) * _DAT_00c728fc;
  local_10 = _DAT_00c728fc * (float)(uVar2 >> 0x10 & 0xff);
  FUN_006219e0(7,&local_18);
  FUN_006219e0(0,&local_18);
  FUN_00623470(0,param_1 + 0xf4);
  FUN_00623470(1,param_1 + 0xf4);
  FUN_00623470(2,param_1 + 0x110);
  FUN_00623470(3,param_1 + 0x110);
  FUN_00623470(4,param_1 + 300);
  FUN_00623470(5,param_1 + 300);
  FUN_00623470(6,param_1 + 0x148);
  FUN_00623470(7,param_1 + 0x148);
  FUN_00623650();
  FUN_006217e0();
  FUN_00621c50();
  return;
}



// --- FUN_006016c0 @ 006016c0 (41 bytes) ---

void __fastcall FUN_006016c0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_00675e30();
  }
  iVar1 = *(int *)(param_1 + 100);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xb8) = 0;
    *(undefined1 *)(iVar1 + 0xc4) = 1;
  }
  return;
}



// --- FUN_006016f0 @ 006016f0 (251 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006016f0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf87bb;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x5c) != 0) {
    ExceptionList = &local_10;
    if (*(int *)(param_1 + 0x68) == 0) {
      ExceptionList = &local_10;
      iVar4 = FUN_00401370(8);
      local_8 = 0;
      if (iVar4 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00675d40();
      }
      *(undefined4 *)(param_1 + 0x68) = uVar5;
    }
    local_8 = 0xffffffff;
    fVar2 = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x38);
    fVar1 = *(float *)(param_1 + 0x2c);
    fVar3 = _DAT_00c8ba54 - *(float *)(param_1 + 0x38);
    if (fVar3 <= 0.0) {
      fVar3 = 1.0;
    }
    local_14 = (*(float *)(param_1 + 0x3c) / fVar3) * fVar2;
    if (*(float *)(param_1 + 0x2c) < *(float *)(*(int *)(param_1 + 0x40) + 0x14)) {
      local_14 = local_14 + _DAT_00c8baa4;
    }
    iVar4 = FUN_00605bf0();
    *(float *)(iVar4 + 0x140) = fVar2 / fVar1;
    iVar4 = FUN_00605bf0();
    *(float *)(iVar4 + 0x148) = local_14;
    iVar4 = FUN_00605bf0();
    if (*(char *)(iVar4 + 0x118) != '\0') {
      *(undefined2 *)(iVar4 + 0x150) = 0x78;
    }
    *(undefined1 *)(iVar4 + 0x118) = 0;
    FUN_00605bf0();
    FUN_00622690();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006017f0 @ 006017f0 (23 bytes) ---

void __thiscall FUN_006017f0(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 100) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 100) + 0xb4) = param_2;
  }
  return;
}




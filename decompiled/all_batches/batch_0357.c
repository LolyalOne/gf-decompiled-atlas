// === GrandFantasia.exe FULL DECOMPILE batch_0357.c (funcs 14241..14280 / 52225) ===

// --- FUN_00765500 @ 00765500 (136 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00765500(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  if ((*(char *)(param_1 + 0xc4) != '\0') &&
     (iVar1 = FUN_0060aa80(), *(char *)(iVar1 + 0x16e) != '\0')) {
    if (*(float *)(param_1 + 0x130) < _DAT_00d7136c ==
        (NAN(*(float *)(param_1 + 0x130)) || NAN(_DAT_00d7136c))) {
      return;
    }
    local_10 = 2;
    local_c = 0x2554;
    local_8 = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
    *(float *)(param_1 + 0x130) = _DAT_00d7136c + _DAT_00c92eb4;
    return;
  }
  FUN_009bf6e0(param_2,1);
  return;
}



// --- FUN_00765590 @ 00765590 (73 bytes) ---

undefined4 __thiscall FUN_00765590(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 - 40000U < 0x18) {
    iVar1 = *(int *)(param_1 + 0xb4);
    if ((*(int *)(iVar1 + 4) == 0) ||
       ((uint)(*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2) <= param_2 - 40000U)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(*(int *)(iVar1 + 4) + (param_2 - 40000U) * 4);
  }
  return 0;
}



// --- FUN_007655e0 @ 007655e0 (1237 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007655e0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int local_28;
  int local_24;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05985;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xac) != 0) {
    ExceptionList = &local_10;
    cVar2 = FUN_006e3de0((int *)(param_1 + 0xa4),20000,"..\\ShortcutWnd.cpp");
    if (cVar2 != '\0') {
      iVar4 = *(int *)(*(int *)(param_1 + 0xa4) + 8);
      iVar1 = *(int *)(iVar4 + 0xc);
      iVar4 = *(int *)(iVar4 + 0x10);
      local_18 = iVar1 + -5;
      local_14 = iVar4 + -5;
      (**(code **)(**(int **)(param_1 + 0xc0) + 0x10))(&local_18);
      local_18 = 800;
      local_14 = 0x36;
      (**(code **)(**(int **)(param_1 + 0xc0) + 0x14))(&local_18);
      uVar3 = FUN_009d7950(_DAT_00c9a03c,_DAT_00c93cd4,_DAT_00c9a040,_DAT_00c93c24);
      local_8 = 0;
      (**(code **)(**(int **)(param_1 + 0xc0) + 0x34))(uVar3);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      local_18 = iVar1 + -7;
      local_14 = iVar4 + 0xb;
      (**(code **)(**(int **)(param_1 + 200) + 0x10))(&local_18);
      local_18 = 0x192;
      local_14 = 0x24;
      (**(code **)(**(int **)(param_1 + 200) + 0x14))(&local_18);
      uVar3 = FUN_009d7950(0,_DAT_00c9a030,_DAT_00c9a034,_DAT_00c9a038);
      local_8 = 1;
      (**(code **)(**(int **)(param_1 + 200) + 0x34))(uVar3);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      local_18 = iVar1 + 0x18a;
      local_14 = iVar4 + 0xb;
      (**(code **)(**(int **)(param_1 + 0xcc) + 0x10))(&local_18);
      local_18 = 0x191;
      local_14 = 0x24;
      (**(code **)(**(int **)(param_1 + 0xcc) + 0x14))(&local_18);
      uVar3 = FUN_009d7950(_DAT_00c9a034,_DAT_00c9a030,_DAT_00c9a02c,_DAT_00c9a038);
      local_8 = 2;
      (**(code **)(**(int **)(param_1 + 0xcc) + 0x34))(uVar3);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      local_18 = iVar1 + -3;
      iVar4 = iVar4 + 0xd;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0xd0) + 0x10))(&local_18);
      local_18 = iVar1 + 0x1d;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0xd4) + 0x10))(&local_18);
      local_18 = iVar1 + 0x3f;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0xd8) + 0x10))(&local_18);
      local_18 = iVar1 + 0x60;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0xdc) + 0x10))(&local_18);
      local_18 = iVar1 + 0x82;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0xe0) + 0x10))(&local_18);
      local_18 = iVar1 + 0xa3;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0xe4) + 0x10))(&local_18);
      local_18 = iVar1 + 0xc4;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0xe8) + 0x10))(&local_18);
      local_18 = iVar1 + 0xe5;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0xec) + 0x10))(&local_18);
      local_18 = iVar1 + 0x107;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0xf0) + 0x10))(&local_18);
      local_18 = iVar1 + 0x128;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0xf4) + 0x10))(&local_18);
      local_18 = iVar1 + 0x149;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0xf8) + 0x10))(&local_18);
      local_18 = iVar1 + 0x16a;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))(&local_18);
      local_18 = iVar1 + 0x18c;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0x100) + 0x10))(&local_18);
      local_18 = iVar1 + 0x1ad;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0x104) + 0x10))(&local_18);
      local_18 = iVar1 + 0x1ce;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0x108) + 0x10))(&local_18);
      local_18 = iVar1 + 0x1ef;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0x10c) + 0x10))(&local_18);
      local_18 = iVar1 + 0x211;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0x110) + 0x10))(&local_18);
      local_18 = iVar1 + 0x231;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0x114) + 0x10))(&local_18);
      local_18 = iVar1 + 0x253;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0x118) + 0x10))(&local_18);
      local_18 = iVar1 + 0x274;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0x11c) + 0x10))(&local_18);
      local_18 = iVar1 + 0x296;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0x120) + 0x10))(&local_18);
      local_18 = iVar1 + 0x2b7;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0x124) + 0x10))(&local_18);
      local_18 = iVar1 + 0x2d8;
      local_14 = iVar4;
      (**(code **)(**(int **)(param_1 + 0x128) + 0x10))(&local_18);
      local_28 = iVar1 + 0x2f9;
      local_24 = iVar4;
      (**(code **)(**(int **)(param_1 + 300) + 0x10))(&local_28);
      *(undefined4 *)(param_1 + 0xac) = 0;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00765ac0 @ 00765ac0 (1233 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00765ac0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_58;
  int local_54;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c059a7;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xac) != 1) {
    ExceptionList = &local_10;
    cVar2 = FUN_006e3de0((int *)(param_1 + 0xa4),20000,"..\\ShortcutWnd.cpp");
    if (cVar2 != '\0') {
      iVar5 = *(int *)(*(int *)(param_1 + 0xa4) + 8);
      iVar1 = *(int *)(iVar5 + 0xc);
      iVar5 = *(int *)(iVar5 + 0x10);
      local_40 = iVar1 + -5;
      local_3c = iVar5 + -4;
      (**(code **)(**(int **)(param_1 + 0xc0) + 0x10))(&local_40);
      local_40 = 0x191;
      local_3c = 0x53;
      (**(code **)(**(int **)(param_1 + 0xc0) + 0x14))(&local_40);
      uVar3 = FUN_009d7950(_DAT_00c9a044,_DAT_00c9a048,_DAT_00c9a04c,_DAT_00c93ce8);
      local_8 = 0;
      (**(code **)(**(int **)(param_1 + 0xc0) + 0x34))(uVar3);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      local_3c = iVar5 + 0xb;
      local_40 = iVar1 + -7;
      (**(code **)(**(int **)(param_1 + 200) + 0x10))(&local_40);
      local_40 = 0x192;
      local_3c = 0x24;
      (**(code **)(**(int **)(param_1 + 200) + 0x14))(&local_40);
      uVar3 = FUN_009d7950(0,_DAT_00c9a030,_DAT_00c9a034,_DAT_00c9a038);
      local_8 = 1;
      (**(code **)(**(int **)(param_1 + 200) + 0x34))(uVar3);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      local_3c = iVar5 + 0x2c;
      local_40 = iVar1 + -7;
      (**(code **)(**(int **)(param_1 + 0xcc) + 0x10))(&local_40);
      local_40 = 0x192;
      local_3c = 0x24;
      (**(code **)(**(int **)(param_1 + 0xcc) + 0x14))(&local_40);
      uVar3 = FUN_009d7950(0,_DAT_00c9a030,_DAT_00c9a034,_DAT_00c9a038);
      local_8 = 2;
      (**(code **)(**(int **)(param_1 + 0xcc) + 0x34))(uVar3);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      local_40 = iVar1 + -3;
      iVar4 = iVar5 + 0xd;
      local_3c = iVar4;
      local_14 = local_40;
      (**(code **)(**(int **)(param_1 + 0xd0) + 0x10))(&local_40);
      local_40 = iVar1 + 0x1d;
      local_3c = iVar4;
      local_18 = local_40;
      (**(code **)(**(int **)(param_1 + 0xd4) + 0x10))(&local_40);
      local_40 = iVar1 + 0x3f;
      local_3c = iVar4;
      local_1c = local_40;
      (**(code **)(**(int **)(param_1 + 0xd8) + 0x10))(&local_40);
      local_40 = iVar1 + 0x60;
      local_3c = iVar4;
      local_20 = local_40;
      (**(code **)(**(int **)(param_1 + 0xdc) + 0x10))(&local_40);
      local_40 = iVar1 + 0x82;
      local_3c = iVar4;
      local_24 = local_40;
      (**(code **)(**(int **)(param_1 + 0xe0) + 0x10))(&local_40);
      local_40 = iVar1 + 0xa3;
      local_3c = iVar4;
      local_28 = local_40;
      (**(code **)(**(int **)(param_1 + 0xe4) + 0x10))(&local_40);
      local_40 = iVar1 + 0xc4;
      local_3c = iVar4;
      local_2c = local_40;
      (**(code **)(**(int **)(param_1 + 0xe8) + 0x10))(&local_40);
      local_40 = iVar1 + 0xe5;
      local_3c = iVar4;
      local_30 = local_40;
      (**(code **)(**(int **)(param_1 + 0xec) + 0x10))(&local_40);
      local_40 = iVar1 + 0x107;
      local_3c = iVar4;
      local_34 = local_40;
      (**(code **)(**(int **)(param_1 + 0xf0) + 0x10))(&local_40);
      local_40 = iVar1 + 0x128;
      local_3c = iVar4;
      local_38 = local_40;
      (**(code **)(**(int **)(param_1 + 0xf4) + 0x10))(&local_40);
      local_48 = iVar1 + 0x149;
      local_44 = iVar4;
      local_3c = local_48;
      (**(code **)(**(int **)(param_1 + 0xf8) + 0x10))(&local_48);
      local_48 = iVar1 + 0x16a;
      local_44 = iVar4;
      (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))(&local_48);
      local_48 = local_14;
      iVar5 = iVar5 + 0x2e;
      local_44 = iVar5;
      (**(code **)(**(int **)(param_1 + 0x100) + 0x10))(&local_48);
      local_48 = local_18;
      local_44 = iVar5;
      (**(code **)(**(int **)(param_1 + 0x104) + 0x10))(&local_48);
      local_48 = local_1c;
      local_44 = iVar5;
      (**(code **)(**(int **)(param_1 + 0x108) + 0x10))(&local_48);
      local_48 = local_20;
      local_44 = iVar5;
      (**(code **)(**(int **)(param_1 + 0x10c) + 0x10))(&local_48);
      local_48 = local_24;
      local_44 = iVar5;
      (**(code **)(**(int **)(param_1 + 0x110) + 0x10))(&local_48);
      local_48 = local_28;
      local_44 = iVar5;
      (**(code **)(**(int **)(param_1 + 0x114) + 0x10))(&local_48);
      local_48 = local_2c;
      local_44 = iVar5;
      (**(code **)(**(int **)(param_1 + 0x118) + 0x10))(&local_48);
      local_48 = local_30;
      local_44 = iVar5;
      (**(code **)(**(int **)(param_1 + 0x11c) + 0x10))(&local_48);
      local_48 = local_34;
      local_44 = iVar5;
      (**(code **)(**(int **)(param_1 + 0x120) + 0x10))(&local_48);
      local_48 = local_38;
      local_44 = iVar5;
      (**(code **)(**(int **)(param_1 + 0x124) + 0x10))(&local_48);
      local_48 = local_3c;
      local_44 = iVar5;
      (**(code **)(**(int **)(param_1 + 0x128) + 0x10))(&local_48);
      local_58 = iVar1 + 0x16a;
      local_54 = iVar5;
      (**(code **)(**(int **)(param_1 + 300) + 0x10))(&local_58);
      *(undefined4 *)(param_1 + 0xac) = 1;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00765fa0 @ 00765fa0 (1241 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00765fa0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_58;
  int local_54;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c059c9;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xac) != 2) {
    ExceptionList = &local_10;
    cVar2 = FUN_006e3de0((int *)(param_1 + 0xa4),20000,"..\\ShortcutWnd.cpp");
    if (cVar2 != '\0') {
      iVar5 = *(int *)(*(int *)(param_1 + 0xa4) + 8);
      iVar1 = *(int *)(iVar5 + 0x10);
      iVar5 = *(int *)(iVar5 + 0xc);
      local_40 = iVar5 + -0x46;
      local_3c = iVar1 + -4;
      (**(code **)(**(int **)(param_1 + 0xc0) + 0x10))(&local_40);
      local_40 = 0x57;
      local_3c = 0x195;
      (**(code **)(**(int **)(param_1 + 0xc0) + 0x14))(&local_40);
      uVar3 = FUN_009d7950(_DAT_00c9a060,_DAT_00c9a064,_DAT_00c9a068,_DAT_00c9a06c);
      local_8 = 0;
      (**(code **)(**(int **)(param_1 + 0xc0) + 0x34))(uVar3);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      local_40 = iVar5 + -0x44;
      local_3c = iVar1 + -4;
      (**(code **)(**(int **)(param_1 + 200) + 0x10))(&local_40);
      local_40 = 0x23;
      local_3c = 400;
      (**(code **)(**(int **)(param_1 + 200) + 0x14))(&local_40);
      uVar3 = FUN_009d7950(_DAT_00c9a050,_DAT_00c9a054,_DAT_00c9a058,_DAT_00c9a05c);
      local_8 = 1;
      (**(code **)(**(int **)(param_1 + 200) + 0x34))(uVar3);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      local_40 = iVar5 + -0x24;
      local_3c = iVar1 + -4;
      (**(code **)(**(int **)(param_1 + 0xcc) + 0x10))(&local_40);
      local_40 = 0x23;
      local_3c = 400;
      (**(code **)(**(int **)(param_1 + 0xcc) + 0x14))(&local_40);
      uVar3 = FUN_009d7950(_DAT_00c9a050,_DAT_00c9a054,_DAT_00c9a058,_DAT_00c9a05c);
      local_8 = 2;
      (**(code **)(**(int **)(param_1 + 0xcc) + 0x34))(uVar3);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      local_3c = iVar1 + 1;
      iVar4 = iVar5 + -0x42;
      local_40 = iVar4;
      local_14 = local_3c;
      (**(code **)(**(int **)(param_1 + 0xd0) + 0x10))(&local_40);
      local_3c = iVar1 + 0x24;
      local_40 = iVar4;
      local_18 = local_3c;
      (**(code **)(**(int **)(param_1 + 0xd4) + 0x10))(&local_40);
      local_3c = iVar1 + 0x43;
      local_40 = iVar4;
      local_1c = local_3c;
      (**(code **)(**(int **)(param_1 + 0xd8) + 0x10))(&local_40);
      local_3c = iVar1 + 100;
      local_40 = iVar4;
      local_20 = local_3c;
      (**(code **)(**(int **)(param_1 + 0xdc) + 0x10))(&local_40);
      local_3c = iVar1 + 0x85;
      local_40 = iVar4;
      local_24 = local_3c;
      (**(code **)(**(int **)(param_1 + 0xe0) + 0x10))(&local_40);
      local_3c = iVar1 + 0xa6;
      local_40 = iVar4;
      local_28 = local_3c;
      (**(code **)(**(int **)(param_1 + 0xe4) + 0x10))(&local_40);
      local_3c = iVar1 + 199;
      local_40 = iVar4;
      local_2c = local_3c;
      (**(code **)(**(int **)(param_1 + 0xe8) + 0x10))(&local_40);
      local_3c = iVar1 + 0xe8;
      local_40 = iVar4;
      local_30 = local_3c;
      (**(code **)(**(int **)(param_1 + 0xec) + 0x10))(&local_40);
      local_3c = iVar1 + 0x109;
      local_40 = iVar4;
      local_34 = local_3c;
      (**(code **)(**(int **)(param_1 + 0xf0) + 0x10))(&local_40);
      local_3c = iVar1 + 0x12a;
      local_40 = iVar4;
      local_38 = local_3c;
      (**(code **)(**(int **)(param_1 + 0xf4) + 0x10))(&local_40);
      local_44 = iVar1 + 0x14b;
      local_48 = iVar4;
      local_3c = local_44;
      (**(code **)(**(int **)(param_1 + 0xf8) + 0x10))(&local_48);
      local_48 = iVar4;
      local_44 = iVar1 + 0x16c;
      (**(code **)(**(int **)(param_1 + 0xfc) + 0x10))(&local_48);
      local_44 = local_14;
      iVar5 = iVar5 + -0x22;
      local_48 = iVar5;
      (**(code **)(**(int **)(param_1 + 0x100) + 0x10))(&local_48);
      local_44 = local_18;
      local_48 = iVar5;
      (**(code **)(**(int **)(param_1 + 0x104) + 0x10))(&local_48);
      local_44 = local_1c;
      local_48 = iVar5;
      (**(code **)(**(int **)(param_1 + 0x108) + 0x10))(&local_48);
      local_44 = local_20;
      local_48 = iVar5;
      (**(code **)(**(int **)(param_1 + 0x10c) + 0x10))(&local_48);
      local_44 = local_24;
      local_48 = iVar5;
      (**(code **)(**(int **)(param_1 + 0x110) + 0x10))(&local_48);
      local_44 = local_28;
      local_48 = iVar5;
      (**(code **)(**(int **)(param_1 + 0x114) + 0x10))(&local_48);
      local_44 = local_2c;
      local_48 = iVar5;
      (**(code **)(**(int **)(param_1 + 0x118) + 0x10))(&local_48);
      local_44 = local_30;
      local_48 = iVar5;
      (**(code **)(**(int **)(param_1 + 0x11c) + 0x10))(&local_48);
      local_44 = local_34;
      local_48 = iVar5;
      (**(code **)(**(int **)(param_1 + 0x120) + 0x10))(&local_48);
      local_44 = local_38;
      local_48 = iVar5;
      (**(code **)(**(int **)(param_1 + 0x124) + 0x10))(&local_48);
      local_44 = local_3c;
      local_48 = iVar5;
      (**(code **)(**(int **)(param_1 + 0x128) + 0x10))(&local_48);
      local_58 = iVar5;
      local_54 = iVar1 + 0x16c;
      (**(code **)(**(int **)(param_1 + 300) + 0x10))(&local_58);
      *(undefined4 *)(param_1 + 0xac) = 2;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00766480 @ 00766480 (735 bytes) ---

void __thiscall FUN_00766480(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_c;
  
  FUN_00604210();
  local_18 = FUN_00694510(param_2,param_3);
  iVar7 = *(int *)(*(int *)(param_1 + 0xb4) + 4);
  uVar8 = 0;
  if (iVar7 == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(*(int *)(param_1 + 0xb4) + 8) - iVar7 >> 2;
  }
  if (local_c == 0) {
    return;
  }
LAB_007664e0:
  iVar7 = *(int *)(param_1 + 0xb4);
  if ((*(int *)(iVar7 + 4) == 0) ||
     ((uint)(*(int *)(iVar7 + 8) - *(int *)(iVar7 + 4) >> 2) <= uVar8)) {
    FUN_004dd294();
  }
  puVar1 = *(undefined2 **)(*(int *)(iVar7 + 4) + uVar8 * 4);
  if (*(int *)(puVar1 + 4) == 6) {
    local_18 = FUN_00694560(param_2,param_3);
  }
  iVar7 = *(int *)(puVar1 + 4);
  if (((iVar7 == 2) || (iVar7 == 4)) || (iVar7 == 6)) {
    if (((*(int *)(puVar1 + 8) == (int)(short)param_2) &&
        (*(int *)(puVar1 + 6) == (int)(short)param_3)) ||
       ((local_18 != 0 && (*(int *)(puVar1 + 6) == *(int *)(local_18 + 0x5c))))) {
      bVar3 = false;
      bVar4 = false;
      iVar7 = 0;
      do {
        iVar5 = FUN_00691ef0(iVar7);
        if (iVar5 != 0) {
          for (uVar8 = 0;
              (iVar2 = *(int *)(iVar5 + 8), iVar2 != 0 &&
              (uVar8 < (uint)(*(int *)(iVar5 + 0xc) - iVar2 >> 2))); uVar8 = uVar8 + 1) {
            if ((iVar2 == 0) || ((uint)(*(int *)(iVar5 + 0xc) - iVar2 >> 2) <= uVar8)) {
              FUN_004dd294();
            }
            iVar2 = *(int *)(*(int *)(iVar5 + 8) + uVar8 * 4);
            if ((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) == *(int *)(puVar1 + 2))) {
              bVar3 = true;
              local_20 = iVar7;
              local_1c = uVar8;
              goto LAB_007665d7;
            }
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 7);
LAB_007665d7:
      iVar7 = 0;
      do {
        iVar5 = FUN_00691f10(iVar7);
        if (iVar5 != 0) {
          for (uVar8 = 0;
              (iVar2 = *(int *)(iVar5 + 8), iVar2 != 0 &&
              (uVar8 < (uint)(*(int *)(iVar5 + 0xc) - iVar2 >> 2))); uVar8 = uVar8 + 1) {
            if ((iVar2 == 0) || ((uint)(*(int *)(iVar5 + 0xc) - iVar2 >> 2) <= uVar8)) {
              FUN_004dd294();
            }
            iVar2 = *(int *)(*(int *)(iVar5 + 8) + uVar8 * 4);
            if ((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) == *(int *)(puVar1 + 2))) {
              bVar3 = true;
              bVar4 = true;
              local_20 = iVar7;
              local_1c = uVar8;
              goto LAB_0076667c;
            }
          }
          if (!bVar3) goto LAB_0076663d;
          goto LAB_0076667c;
        }
LAB_0076663d:
        iVar7 = iVar7 + 1;
      } while (iVar7 < 8);
      if (!bVar3) {
        *(uint *)(puVar1 + 6) = *(uint *)(puVar1 + 2);
        *(undefined4 *)(puVar1 + 4) = 4;
        *(undefined4 *)(puVar1 + 8) = 0;
        FUN_00634d30(0xffffffff,*puVar1,(*(uint *)(puVar1 + 2) | 0x40000) << 0xc);
      }
LAB_0076667c:
      uVar8 = 0;
      do {
        iVar7 = *(int *)(param_1 + 0xb4);
        if ((*(int *)(iVar7 + 4) == 0) ||
           ((uint)(*(int *)(iVar7 + 8) - *(int *)(iVar7 + 4) >> 2) <= uVar8)) {
          FUN_004dd294();
        }
        puVar1 = *(undefined2 **)(*(int *)(iVar7 + 4) + uVar8 * 4);
        if (((puVar1 != (undefined2 *)0x0) &&
            (((iVar7 = *(int *)(puVar1 + 4), iVar7 == 2 || (iVar7 == 4)) || (iVar7 == 6)))) &&
           (((*(int *)(puVar1 + 8) == (int)(short)param_2 &&
             (*(int *)(puVar1 + 6) == (int)(short)param_3)) ||
            ((local_18 != 0 && (*(int *)(puVar1 + 6) == *(int *)(local_18 + 0x5c))))))) {
          if (bVar3) {
            *(int *)(puVar1 + 8) = local_20;
            if (!bVar4) {
              *(undefined4 *)(puVar1 + 4) = 2;
              uVar6 = local_1c;
              goto LAB_00766731;
            }
            *(undefined4 *)(puVar1 + 4) = 6;
            *(uint *)(puVar1 + 6) = local_1c;
          }
          else {
            uVar6 = *(uint *)(puVar1 + 2);
            *(undefined4 *)(puVar1 + 4) = 4;
            *(undefined4 *)(puVar1 + 8) = 0;
LAB_00766731:
            *(uint *)(puVar1 + 6) = uVar6;
          }
          FUN_00634d30(0xffffffff,*puVar1,
                       (*(int *)(puVar1 + 4) << 0x10 | *(uint *)(puVar1 + 6)) << 0xc |
                       *(uint *)(puVar1 + 8));
        }
        uVar8 = uVar8 + 1;
        if (local_c <= uVar8) {
          return;
        }
      } while( true );
    }
  }
  uVar8 = uVar8 + 1;
  if (local_c <= uVar8) {
    return;
  }
  goto LAB_007664e0;
}



// --- FUN_00766770 @ 00766770 (174 bytes) ---

void __thiscall FUN_00766770(int param_1,short param_2,short param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint local_8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xb4) + 4);
  uVar4 = 0;
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(*(int *)(param_1 + 0xb4) + 8) - iVar1 >> 2;
  }
  if (local_8 != 0) {
    do {
      iVar1 = *(int *)(param_1 + 0xb4);
      if ((*(int *)(iVar1 + 4) == 0) ||
         ((uint)(*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(iVar1 + 4) + uVar4 * 4);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 8) == 2) {
          iVar2 = *(int *)(iVar1 + 0x10);
          if (iVar2 == param_2) {
            *(int *)(iVar1 + 0x10) = (int)param_3;
          }
          else {
LAB_0076680b:
            iVar3 = (int)param_2;
            if (iVar2 == param_3) goto LAB_00766812;
          }
        }
        else if (*(int *)(iVar1 + 8) == 6) {
          iVar2 = *(int *)(iVar1 + 0x10);
          if (iVar2 != param_2) goto LAB_0076680b;
          iVar3 = (int)param_3;
LAB_00766812:
          *(int *)(iVar1 + 0x10) = iVar3;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < local_8);
  }
  return;
}



// --- FUN_00766830 @ 00766830 (292 bytes) ---

void __thiscall FUN_00766830(int param_1,short param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_c;
  
  FUN_00604210();
  piVar4 = (int *)(param_1 + 0xd0);
  local_c = 0x18;
  do {
    if ((*piVar4 != 0) && (iVar3 = *(int *)(*(int *)(*piVar4 + 8) + 4), iVar3 - 40000U < 0x18)) {
      iVar2 = *(int *)(param_1 + 0xb4);
      uVar1 = iVar3 - 40000;
      if ((*(int *)(iVar2 + 4) == 0) ||
         ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 2) <= uVar1)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(*(int *)(iVar2 + 4) + uVar1 * 4);
      if (((iVar3 != 0) && (iVar2 = *(int *)(iVar3 + 8), iVar2 == param_2)) &&
         ((iVar2 != 5 || ((*(int *)(iVar3 + 0xc) < 1 || (4 < *(int *)(iVar3 + 0xc))))))) {
        if (iVar2 == 2) {
          iVar3 = FUN_00694510(*(undefined2 *)(iVar3 + 0x10),*(undefined2 *)(iVar3 + 0xc));
LAB_00766905:
          if ((((iVar3 == 0) || (*(int *)(iVar3 + 0x5c) == 0)) || (*(char *)(iVar3 + 0xa4) == '\0'))
             || ((iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar3 + 0x5c)), iVar3 == 0 ||
                 ((*(byte *)(iVar3 + 0xac) & 1) == 0)))) goto LAB_00766943;
        }
        else if (iVar2 == 6) {
          iVar3 = FUN_00694560(*(undefined2 *)(iVar3 + 0x10),*(undefined2 *)(iVar3 + 0xc));
          goto LAB_00766905;
        }
        FUN_009c2110(3,0);
      }
    }
LAB_00766943:
    piVar4 = piVar4 + 1;
    local_c = local_c + -1;
    if (local_c == 0) {
      return;
    }
  } while( true );
}



// --- FUN_00766960 @ 00766960 (871 bytes) ---

void __thiscall FUN_00766960(int param_1,int param_2)

{
  short sVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint local_14;
  uint local_10;
  
  FUN_00604210();
  sVar1 = *(short *)(param_2 + 0x10);
  uVar9 = 0;
  if (sVar1 != 0) {
    if ((sVar1 != 1) && (sVar1 != 8)) {
      return;
    }
    if (sVar1 != 0) {
      if (sVar1 == 1) {
        iVar7 = FUN_00694850(*(undefined2 *)(param_2 + 0x14),*(undefined2 *)(param_2 + 0x12));
      }
      else {
        if (sVar1 != 8) {
          return;
        }
        iVar7 = FUN_00694560(*(undefined2 *)(param_2 + 0x14),*(undefined2 *)(param_2 + 0x12));
      }
      goto LAB_007669df;
    }
  }
  iVar7 = FUN_00694510(*(undefined2 *)(param_2 + 0x14),*(undefined2 *)(param_2 + 0x12));
LAB_007669df:
  if (((iVar7 != 0) && (*(int *)(iVar7 + 0x5c) != 0)) &&
     (iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar7 + 0x5c)), iVar8 != 0)) {
    iVar8 = *(int *)(*(int *)(param_1 + 0xb4) + 4);
    if (iVar8 == 0) {
      local_10 = 0;
    }
    else {
      local_10 = *(int *)(*(int *)(param_1 + 0xb4) + 8) - iVar8 >> 2;
    }
    if (local_10 != 0) {
      while( true ) {
        iVar8 = *(int *)(param_1 + 0xb4);
        if ((*(int *)(iVar8 + 4) == 0) ||
           ((uint)(*(int *)(iVar8 + 8) - *(int *)(iVar8 + 4) >> 2) <= uVar9)) {
          FUN_004dd294();
        }
        puVar2 = *(undefined2 **)(*(int *)(iVar8 + 4) + uVar9 * 4);
        iVar8 = *(int *)(puVar2 + 4);
        if ((((iVar8 == 4) || (iVar8 == 2)) || ((iVar8 == 3 || (iVar8 == 6)))) &&
           ((*(int *)(puVar2 + 8) == (int)*(short *)(param_2 + 0x14) &&
            (*(int *)(puVar2 + 6) == (int)*(short *)(param_2 + 0x12))))) break;
        uVar9 = uVar9 + 1;
        if (local_10 <= uVar9) {
          return;
        }
      }
      bVar5 = false;
      local_14 = 0;
      do {
        iVar8 = FUN_00691ef0(local_14);
        if (iVar8 != 0) {
          for (uVar9 = 0;
              (iVar3 = *(int *)(iVar8 + 8), iVar3 != 0 &&
              (uVar9 < (uint)(*(int *)(iVar8 + 0xc) - iVar3 >> 2))); uVar9 = uVar9 + 1) {
            if ((iVar3 == 0) || ((uint)(*(int *)(iVar8 + 0xc) - iVar3 >> 2) <= uVar9)) {
              FUN_004dd294();
            }
            iVar3 = *(int *)(*(int *)(iVar8 + 8) + uVar9 * 4);
            if (((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) == *(int *)(iVar7 + 0x5c))) &&
               ((*(uint *)(puVar2 + 8) != local_14 || (*(uint *)(puVar2 + 6) != uVar9)))) {
              *(uint *)(puVar2 + 6) = uVar9;
              *(uint *)(puVar2 + 8) = local_14;
              *(undefined4 *)(puVar2 + 4) = 2;
              FUN_00634d30(0xffffffff,*puVar2,(uVar9 | 0x20000) << 0xc | local_14);
              bVar5 = true;
              goto LAB_00766b3c;
            }
          }
        }
        local_14 = local_14 + 1;
      } while ((int)local_14 < 7);
LAB_00766b3c:
      bVar6 = false;
      local_14 = 0;
      do {
        iVar8 = FUN_00691f10(local_14);
        if (iVar8 != 0) {
          for (uVar9 = 0;
              (iVar3 = *(int *)(iVar8 + 8), iVar3 != 0 &&
              (uVar9 < (uint)(*(int *)(iVar8 + 0xc) - iVar3 >> 2))); uVar9 = uVar9 + 1) {
            if ((iVar3 == 0) || ((uint)(*(int *)(iVar8 + 0xc) - iVar3 >> 2) <= uVar9)) {
              FUN_004dd294();
            }
            iVar3 = *(int *)(*(int *)(iVar8 + 8) + uVar9 * 4);
            if (((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) == *(int *)(iVar7 + 0x5c))) &&
               ((*(uint *)(puVar2 + 8) != local_14 || (*(uint *)(puVar2 + 6) != uVar9)))) {
              *(uint *)(puVar2 + 6) = uVar9;
              *(uint *)(puVar2 + 8) = local_14;
              *(undefined4 *)(puVar2 + 4) = 6;
              FUN_00634d30(0xffffffff,*puVar2,(uVar9 | 0x60000) << 0xc | local_14);
              bVar5 = true;
              bVar6 = true;
              goto LAB_00766bea;
            }
          }
          if (bVar5) break;
        }
        local_14 = local_14 + 1;
      } while ((int)local_14 < 8);
LAB_00766bea:
      uVar9 = 0;
      do {
        iVar7 = *(int *)(param_1 + 0xb4);
        if ((*(int *)(iVar7 + 4) == 0) ||
           ((uint)(*(int *)(iVar7 + 8) - *(int *)(iVar7 + 4) >> 2) <= uVar9)) {
          FUN_004dd294();
        }
        puVar4 = *(undefined2 **)(*(int *)(iVar7 + 4) + uVar9 * 4);
        if (((((*(int *)(puVar4 + 4) == 4) || (*(int *)(puVar4 + 4) == 2)) ||
             (*(int *)(puVar2 + 4) == 3)) || (*(int *)(puVar2 + 4) == 6)) &&
           ((*(int *)(puVar4 + 8) == (int)*(short *)(param_2 + 0x14) &&
            (*(int *)(puVar4 + 6) == (int)*(short *)(param_2 + 0x12))))) {
          if (bVar5) {
            if (bVar6) {
              *(undefined4 *)(puVar4 + 4) = 6;
              *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(puVar2 + 8);
              *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(puVar2 + 6);
            }
            else {
              *(undefined4 *)(puVar4 + 4) = 2;
              *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(puVar2 + 8);
              *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(puVar2 + 6);
            }
          }
          else {
            *(undefined4 *)(puVar4 + 4) = 4;
            *(undefined4 *)(puVar4 + 8) = 0;
            *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(puVar2 + 2);
          }
          FUN_00634d30(0xffffffff,*puVar4,
                       (*(int *)(puVar4 + 4) << 0x10 | *(uint *)(puVar4 + 6)) << 0xc |
                       *(uint *)(puVar4 + 8));
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < local_10);
    }
  }
  return;
}



// --- FUN_00766cd0 @ 00766cd0 (398 bytes) ---

void __thiscall FUN_00766cd0(int param_1,uint param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((param_2 < 40000) && (0x9c57 < param_2)) {
    return;
  }
  if (param_2 - 40000 < 0x18) {
    iVar1 = *(int *)(param_1 + 0xb4);
    if ((*(int *)(iVar1 + 4) == 0) ||
       ((uint)(*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2) <= param_2 - 40000)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(iVar1 + 4) + (param_2 - 40000) * 4);
    if (iVar1 != 0) {
      iVar4 = *(int *)(iVar1 + 8);
      if (iVar4 == 1) {
        local_8 = *(undefined4 *)(iVar1 + 0xc);
        local_c = 0x86;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_c);
        return;
      }
      if (iVar4 == 2) {
        if (DAT_00d76c38 == 0) {
          return;
        }
        iVar4 = FUN_00604210();
        if (*(int *)(iVar4 + 0x208) == 0) {
          return;
        }
        sVar2 = FUN_00691f90(0,*(undefined2 *)(iVar1 + 0x10),*(undefined2 *)(iVar1 + 0xc));
        sVar3 = FUN_006d7620();
        FUN_006e1fb0(sVar2 + sVar3);
        return;
      }
      if (iVar4 == 5) {
        local_8 = *(undefined4 *)(iVar1 + 0xc);
        local_c = 0x86;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x4d,&local_c);
        return;
      }
      if (iVar4 == 3) {
        return;
      }
      if (iVar4 != 6) {
        return;
      }
      if (DAT_00d76e24 == 0) {
        return;
      }
      iVar4 = FUN_00604210();
      if (*(int *)(iVar4 + 0x208) == 0) {
        return;
      }
      sVar2 = FUN_00691f90(8,*(undefined2 *)(iVar1 + 0x10),*(undefined2 *)(iVar1 + 0xc));
      sVar3 = FUN_0072cc40();
      FUN_0072e290(sVar2 + sVar3);
      return;
    }
  }
  FUN_004fe8f0(0,"ERROR : ShortCut Bar Slot - null pointer!","UI.log","..\\ShortcutWnd.cpp",0x9e4);
  return;
}



// --- FUN_00766e60 @ 00766e60 (338 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00766e60(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 10000) {
    if (_DAT_00c468a4 <= _DAT_00d7136c - *(float *)(param_1 + 0xa8)) {
      *(float *)(param_1 + 0xa8) = _DAT_00d7136c;
      goto LAB_00766f3b;
    }
  }
  else if (iVar1 != 20000) goto LAB_00766f3b;
  iVar3 = FUN_0060aa80();
  if (*(char *)(iVar3 + 0x16e) == '\0') {
    iVar3 = *(int *)(param_1 + 0xac);
    if (iVar3 == 0) {
      FUN_00765ac0();
    }
    else if (iVar3 == 1) {
      FUN_00765fa0();
    }
    else if (iVar3 == 2) {
      FUN_007655e0();
    }
  }
  else if (*(float *)(param_1 + 0x130) < _DAT_00d7136c !=
           (NAN(*(float *)(param_1 + 0x130)) || NAN(_DAT_00d7136c))) {
    local_10 = 2;
    local_c = 0x2554;
    local_8 = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
    *(float *)(param_1 + 0x130) = _DAT_00d7136c + _DAT_00c92eb4;
  }
LAB_00766f3b:
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 8) != 0) {
    FUN_005ec360();
    cVar2 = FUN_005ec040(4);
    if ((cVar2 != '\0') && (iVar1 - 40000U < 0x18)) {
      param_2 = 0;
      cVar2 = FUN_006e3e40(&param_2,iVar1,"..\\ShortcutWnd.cpp");
      iVar3 = param_2;
      if ((cVar2 != '\0') &&
         ((*(int *)(param_2 + 0x50) != 3 && (FUN_00766cd0(iVar1), *(int *)(iVar3 + 0x50) != 3)))) {
        FUN_009c2110(3,0);
      }
    }
  }
  return 1;
}



// --- FUN_00766fc0 @ 00766fc0 (133 bytes) ---

undefined4 FUN_00766fc0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 8) != 0) {
    FUN_005ec360();
    cVar2 = FUN_005ec040(4);
    if ((cVar2 == '\0') && (iVar1 - 40000U < 0x18)) {
      param_1 = 0;
      cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\ShortcutWnd.cpp");
      iVar3 = param_1;
      if ((cVar2 != '\0') &&
         ((*(int *)(param_1 + 0x50) != 3 && (FUN_00766cd0(iVar1), *(int *)(iVar3 + 0x50) != 3)))) {
        FUN_009c2110(3,0);
      }
    }
  }
  return 1;
}



// --- FUN_00767050 @ 00767050 (115 bytes) ---

undefined4 FUN_00767050(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 - 40000U < 0x18) {
    iVar1 = FUN_00765590(param_1);
    if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 8), iVar1 != 0)) {
      if ((iVar1 == 2) || (((iVar1 == 3 || (iVar1 == 6)) || (iVar1 == 4)))) {
        *param_2 = 2;
        return 1;
      }
      if (iVar1 == 1) {
        *param_2 = 3;
        return 1;
      }
      if (iVar1 == 5) {
        *param_2 = 1;
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_007670d0 @ 007670d0 (119 bytes) ---

undefined4 FUN_007670d0(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : null drag source!","UI.log","..\\ShortcutWnd.cpp",0x29c);
  }
  else {
    iVar1 = FUN_00604210();
    if (*(int *)(iVar1 + 8) != 0) {
      iVar1 = FUN_0060aa80();
      if ((*(char *)(iVar1 + 0x16e) == '\0') &&
         (iVar1 = *(int *)(*(int *)(param_1 + 8) + 4), iVar1 - 40000U < 0x18)) {
        iVar1 = FUN_00765590(iVar1);
        if ((iVar1 != 0) && (0 < *(int *)(iVar1 + 8))) {
          return 1;
        }
      }
    }
  }
  return 0;
}



// --- FUN_00767150 @ 00767150 (171 bytes) ---

void __thiscall FUN_00767150(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = ___RTDynamicCast(param_2,0,&CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
  if ((*(int *)(iVar2 + 0x50) != 2) && (*(int *)(iVar2 + 0x50) != 5)) {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    if (*(char *)(DAT_00d76c00 + 4) != '\0') {
      FUN_009be8b0();
      if (DAT_00d76c00 == 0) {
        FUN_006cf9f0();
      }
      FUN_009be8c0();
    }
    if ((DAT_00d77aa4 == '\0') || (DAT_00d779e0 == DAT_00d779d4)) {
      FUN_005ec360();
      cVar1 = FUN_005ec040(4);
      if (cVar1 != '\0') {
        (**(code **)(*param_1 + 0x34))();
        return;
      }
      (**(code **)(*param_1 + 0x44))(param_2);
    }
  }
  return;
}



// --- FUN_00767200 @ 00767200 (82 bytes) ---

void __fastcall FUN_00767200(int *param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_007655e0();
  iVar1 = (**(code **)(*param_1 + 0x20))();
  local_c = DAT_00d779c4 / 2 + -0x193;
  local_8 = (*(int *)(iVar1 + 4) - *(int *)(iVar1 + 0xc)) + -0x62 + DAT_00d779c8;
  (**(code **)(*param_1 + 0x1c))(&local_c,1);
  return;
}



// --- FUN_00767260 @ 00767260 (135 bytes) ---

undefined4 FUN_00767260(int param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  
  if ((((param_1 != 0) && (cVar1 = FUN_009bf150(), cVar1 != '\0')) && (param_2 == 0)) &&
     (param_3 != 0)) {
    uVar2 = *(uint *)(param_3 + 0xc);
    if ((uVar2 & 0x100) != 0) {
      uVar2 = uVar2 & 0xfffffeff;
    }
    switch(*(undefined4 *)(param_3 + 8)) {
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x55:
    case 0x56:
      if ((uVar2 == 1) || (uVar2 == 2)) {
        FUN_00767150(param_1);
      }
      if ((uVar2 == 0x40) || (uVar2 == 0x80)) {
        FUN_00767150(param_1);
      }
    }
    return 1;
  }
  return 0;
}



// --- FUN_00767310 @ 00767310 (329 bytes) ---

int FUN_00767310(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  sVar1 = 0;
  iVar5 = FUN_00604210();
  iVar5 = *(int *)(iVar5 + 0x208);
  iVar2 = **(int **)(iVar5 + 4);
  while( true ) {
    iVar3 = *(int *)(iVar5 + 4);
    if (iVar5 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == iVar3) break;
    if (iVar5 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(iVar5 + 4)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(iVar2 + 0x10);
    for (uVar6 = 0;
        (iVar4 = *(int *)(iVar3 + 8), iVar4 != 0 &&
        (uVar6 < (uint)(*(int *)(iVar3 + 0xc) - iVar4 >> 2))); uVar6 = uVar6 + 1) {
      if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 0xc) - iVar4 >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(*(int *)(iVar3 + 8) + uVar6 * 4);
      if (((iVar4 != 0) && (*(int *)(iVar4 + 0x5c) == param_2)) &&
         ((*(byte *)(iVar4 + 0x91) & 0x60) == 0)) {
        sVar1 = sVar1 + *(short *)(iVar4 + 0x6c);
      }
    }
    FUN_00b36cd0();
  }
  iVar5 = FUN_006929d0(0);
  if (iVar5 != 0) {
    for (uVar6 = 1;
        (iVar2 = *(int *)(iVar5 + 8), iVar2 != 0 &&
        (uVar6 < (uint)(*(int *)(iVar5 + 0xc) - iVar2 >> 2))); uVar6 = uVar6 + 1) {
      if (uVar6 != 9) {
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar5 + 0xc) - iVar2 >> 2) <= uVar6)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(*(int *)(iVar5 + 8) + uVar6 * 4);
        if ((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) == param_2)) {
          sVar1 = sVar1 + *(short *)(iVar2 + 0x6c);
        }
      }
    }
    if (param_1 != 0) {
      FUN_009c39f0(sVar1,0xe2ffff,0);
    }
  }
  return (int)sVar1;
}



// --- FUN_00767460 @ 00767460 (213 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00767460(int param_1,int param_2,char param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = param_2;
  iVar2 = param_1;
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  param_1 = _DAT_00c468a0;
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x44))(0,(int)*(short *)(iVar2 + 0xc),&param_1);
  if (cVar1 == '\0') {
    if (*(int *)(iVar4 + 0x50) != 3) {
      FUN_009c35b0(_DAT_00c468a0);
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined4 *)(iVar2 + 0xc));
    if (iVar2 == 0) {
      return;
    }
    uVar3 = FUN_006bc060(0x21,0,&CFrameWnd::RTTI_Type_Descriptor,
                         &CSpellViewWnd::RTTI_Type_Descriptor,0);
    iVar4 = ___RTDynamicCast(uVar3);
    if (iVar4 == 0) {
      return;
    }
    cVar1 = FUN_006efba0(iVar2,0);
    if ((cVar1 == '\0') && (param_3 == '\x01')) {
      FUN_009c2280(1,1);
      return;
    }
  }
  else {
    if (*(int *)(iVar4 + 0x50) == 3) {
      return;
    }
    FUN_009c35b0(param_1);
  }
  FUN_009c2280(0,1);
  return;
}



// --- FUN_00767540 @ 00767540 (244 bytes) ---

void __fastcall FUN_00767540(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 ****ppppuVar4;
  char *pcVar5;
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c059e3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CShortcutWnd::vftable;
  local_8 = 0;
  local_14 = param_1;
  FUN_009bfbd0("SHORTCUT01");
  pcVar3 = (char *)FUN_004fea80(&DAT_00c48228,param_1[0x2b]);
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
  pcVar5 = pcVar3;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar3,(int)pcVar5 - (int)(pcVar3 + 1));
  local_8 = CONCAT31(local_8._1_3_,1);
  ppppuVar4 = (undefined4 ****)local_2c[0];
  if (local_18 < 0x10) {
    ppppuVar4 = local_2c;
  }
  FUN_009bf490("SHORTCUT01",ppppuVar4,local_1c);
  iVar2 = param_1[0x2d];
  if (iVar2 != 0) {
    FUN_00761700();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
  DAT_00d76ec8 = 0;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c[0]);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00767640 @ 00767640 (362 bytes) ---

undefined4 FUN_00767640(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((param_2 - 40000U < 0x18) && (iVar1 = FUN_00765590(param_2), iVar1 != 0)) &&
     (iVar2 = *(int *)(iVar1 + 8), iVar2 != 0)) {
    if (param_3 == 2) {
      if (*(int *)(param_4 + 4) == 2) {
        if (iVar2 == 2) {
          FUN_00604210();
          iVar1 = FUN_00694510(*(undefined2 *)(iVar1 + 0x10),*(undefined2 *)(iVar1 + 0xc));
        }
        else if (iVar2 == 3) {
          FUN_00604210();
          iVar1 = FUN_00694850(*(undefined2 *)(iVar1 + 0x10),*(undefined2 *)(iVar1 + 0xc));
        }
        else {
          if (iVar2 == 4) {
            FUN_006ef260();
            *(undefined4 *)(param_4 + 0x40) = *(undefined4 *)(iVar1 + 0xc);
            return 1;
          }
          if (iVar2 != 6) {
            return 0;
          }
          FUN_00604210();
          iVar1 = FUN_00694560(*(undefined2 *)(iVar1 + 0x10),*(undefined2 *)(iVar1 + 0xc));
        }
        if ((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) != 0)) {
          *(int *)(param_4 + 0x48) = iVar1;
          return 1;
        }
      }
    }
    else {
      if (param_3 == 3) {
        iVar2 = ___RTDynamicCast(param_4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                                 &SDETAIL_TIPS_SPELL::RTTI_Type_Descriptor,0);
        *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar1 + 0xc);
        return 1;
      }
      if (param_3 == 1) {
        uVar3 = FUN_006bc060(0x4d,0,&CFrameWnd::RTTI_Type_Descriptor,
                             &CSpellNormalWnd::RTTI_Type_Descriptor,0);
        iVar2 = ___RTDynamicCast(uVar3);
        if (iVar2 != 0) {
          uVar3 = FUN_007626a0(*(undefined2 *)(iVar1 + 0xc));
          FUN_00500040(uVar3);
          return 1;
        }
      }
    }
  }
  return 0;
}



// --- FUN_007677b0 @ 007677b0 (1865 bytes) ---

void FUN_007677b0(void)

{
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05aad;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c9a134,4);
  local_8 = 0;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a12c,4);
  local_8 = 1;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a124,4);
  local_8 = 2;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a11c,4);
  local_8 = 3;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a114,4);
  local_8 = 4;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a10c,4);
  local_8 = 5;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a104,4);
  local_8 = 6;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a0fc,4);
  local_8 = 7;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a0f4,4);
  local_8 = 8;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a0ec,4);
  local_8 = 9;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a0e4,4);
  local_8 = 10;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a0dc,4);
  local_8 = 0xb;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a0d4,4);
  local_8 = 0xc;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a0cc,4);
  local_8 = 0xd;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a0c4,4);
  local_8 = 0xe;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a0bc,4);
  local_8 = 0xf;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a0b4,4);
  local_8 = 0x10;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a0ac,4);
  local_8 = 0x11;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a0a4,4);
  local_8 = 0x12;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a09c,4);
  local_8 = 0x13;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a094,4);
  local_8 = 0x14;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a08c,4);
  local_8 = 0x15;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a084,4);
  local_8 = 0x16;
  FUN_009c22f0(local_2c,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_30 = 0xf;
  local_34 = 0;
  local_44 = local_44 & 0xffffff00;
  FUN_004096a0(&DAT_00c9a07c,4);
  local_8 = 0x17;
  FUN_009c22f0(local_48,0xffffff);
  if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00767f50 @ 00767f50 (4142 bytes) ---

void __fastcall FUN_00767f50(int param_1)

{
  int *piVar1;
  undefined1 local_50 [28];
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05c37;
  local_10 = ExceptionList;
  local_14 = *(int *)(param_1 + 0xb4);
  ExceptionList = &local_10;
  if (local_14 == 0) {
LAB_00767feb:
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0;
    FUN_009c22f0(local_34,0xffffff);
  }
  else {
    if ((*(int *)(local_14 + 4) == 0) ||
       (ExceptionList = &local_10, *(int *)(local_14 + 8) - *(int *)(local_14 + 4) >> 2 == 0)) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    if (*(int *)(**(int **)(local_14 + 4) + 0xc) == -1) goto LAB_00767feb;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c9a134,4);
    local_8 = 1;
    FUN_009c22f0(local_34,0xffffff);
  }
  if (0xf < local_1c) {
    local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_8 = 0xffffffff;
  local_14 = *(int *)(param_1 + 0xb4);
  if (local_14 == 0) {
LAB_007680ac:
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 2;
    FUN_009c22f0(local_34,0xffffff);
  }
  else {
    if ((*(int *)(local_14 + 4) == 0) ||
       ((uint)(*(int *)(local_14 + 8) - *(int *)(local_14 + 4) >> 2) < 2)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(*(int *)(local_14 + 4) + 4) + 0xc) == -1) goto LAB_007680ac;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c9a12c,4);
    local_8 = 3;
    FUN_009c22f0(local_34,0xffffff);
  }
  if (0xf < local_1c) {
    local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_8 = 0xffffffff;
  local_14 = *(int *)(param_1 + 0xb4);
  if (local_14 == 0) {
LAB_00768171:
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 4;
    FUN_009c22f0(local_34,0xffffff);
  }
  else {
    if ((*(int *)(local_14 + 4) == 0) ||
       ((uint)(*(int *)(local_14 + 8) - *(int *)(local_14 + 4) >> 2) < 3)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(*(int *)(local_14 + 4) + 8) + 0xc) == -1) goto LAB_00768171;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c9a124,4);
    local_8 = 5;
    FUN_009c22f0(local_34,0xffffff);
  }
  if (0xf < local_1c) {
    local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_8 = 0xffffffff;
  local_14 = *(int *)(param_1 + 0xb4);
  if (local_14 == 0) {
LAB_00768236:
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 6;
    FUN_009c22f0(local_34,0xffffff);
  }
  else {
    if ((*(int *)(local_14 + 4) == 0) ||
       ((uint)(*(int *)(local_14 + 8) - *(int *)(local_14 + 4) >> 2) < 4)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(*(int *)(local_14 + 4) + 0xc) + 0xc) == -1) goto LAB_00768236;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c9a11c,4);
    local_8 = 7;
    FUN_009c22f0(local_34,0xffffff);
  }
  if (0xf < local_1c) {
    local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_8 = 0xffffffff;
  local_14 = *(int *)(param_1 + 0xb4);
  if (local_14 == 0) {
LAB_007682fb:
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 8;
    FUN_009c22f0(local_34,0xffffff);
  }
  else {
    if ((*(int *)(local_14 + 4) == 0) ||
       ((uint)(*(int *)(local_14 + 8) - *(int *)(local_14 + 4) >> 2) < 5)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(*(int *)(local_14 + 4) + 0x10) + 0xc) == -1) goto LAB_007682fb;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c9a114,4);
    local_8 = 9;
    FUN_009c22f0(local_34,0xffffff);
  }
  if (0xf < local_1c) {
    local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_8 = 0xffffffff;
  local_14 = *(int *)(param_1 + 0xb4);
  if (local_14 == 0) {
LAB_007683c0:
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 10;
    FUN_009c22f0(local_34,0xffffff);
  }
  else {
    if ((*(int *)(local_14 + 4) == 0) ||
       ((uint)(*(int *)(local_14 + 8) - *(int *)(local_14 + 4) >> 2) < 6)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(*(int *)(local_14 + 4) + 0x14) + 0xc) == -1) goto LAB_007683c0;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c9a10c,4);
    local_8 = 0xb;
    FUN_009c22f0(local_34,0xffffff);
  }
  if (0xf < local_1c) {
    local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_8 = 0xffffffff;
  local_14 = *(int *)(param_1 + 0xb4);
  if (local_14 == 0) {
LAB_00768485:
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0xc;
    FUN_009c22f0(local_34,0xffffff);
  }
  else {
    if ((*(int *)(local_14 + 4) == 0) ||
       ((uint)(*(int *)(local_14 + 8) - *(int *)(local_14 + 4) >> 2) < 7)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(*(int *)(local_14 + 4) + 0x18) + 0xc) == -1) goto LAB_00768485;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c9a104,4);
    local_8 = 0xd;
    FUN_009c22f0(local_34,0xffffff);
  }
  if (0xf < local_1c) {
    local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_8 = 0xffffffff;
  local_14 = *(int *)(param_1 + 0xb4);
  if (local_14 == 0) {
LAB_0076854a:
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0xe;
    FUN_009c22f0(local_34,0xffffff);
  }
  else {
    if ((*(int *)(local_14 + 4) == 0) ||
       ((uint)(*(int *)(local_14 + 8) - *(int *)(local_14 + 4) >> 2) < 8)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(*(int *)(local_14 + 4) + 0x1c) + 0xc) == -1) goto LAB_0076854a;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c9a0fc,4);
    local_8 = 0xf;
    FUN_009c22f0(local_34,0xffffff);
  }
  if (0xf < local_1c) {
    local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_8 = 0xffffffff;
  local_14 = *(int *)(param_1 + 0xb4);
  if (local_14 == 0) {
LAB_0076860f:
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0x10;
    FUN_009c22f0(local_34,0xffffff);
  }
  else {
    if ((*(int *)(local_14 + 4) == 0) ||
       ((uint)(*(int *)(local_14 + 8) - *(int *)(local_14 + 4) >> 2) < 9)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(*(int *)(local_14 + 4) + 0x20) + 0xc) == -1) goto LAB_0076860f;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c9a0f4,4);
    local_8 = 0x11;
    FUN_009c22f0(local_34,0xffffff);
  }
  if (0xf < local_1c) {
    local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_8 = 0xffffffff;
  local_14 = *(int *)(param_1 + 0xb4);
  if (local_14 == 0) {
LAB_007686d4:
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0x12;
    FUN_009c22f0(local_34,0xffffff);
  }
  else {
    if ((*(int *)(local_14 + 4) == 0) ||
       ((uint)(*(int *)(local_14 + 8) - *(int *)(local_14 + 4) >> 2) < 10)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(*(int *)(local_14 + 4) + 0x24) + 0xc) == -1) goto LAB_007686d4;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c9a0ec,4);
    local_8 = 0x13;
    FUN_009c22f0(local_34,0xffffff);
  }
  if (0xf < local_1c) {
    local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_8 = 0xffffffff;
  local_14 = *(int *)(param_1 + 0xb4);
  if (local_14 == 0) {
LAB_00768799:
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0x14;
    FUN_009c22f0(local_34,0xffffff);
  }
  else {
    if ((*(int *)(local_14 + 4) == 0) ||
       ((uint)(*(int *)(local_14 + 8) - *(int *)(local_14 + 4) >> 2) < 0xb)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(*(int *)(local_14 + 4) + 0x28) + 0xc) == -1) goto LAB_00768799;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(&DAT_00c9a0e4,4);
    local_8 = 0x15;
    FUN_009c22f0(local_34,0xffffff);
  }
  if (0xf < local_1c) {
    local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_8 = 0xffffffff;
  local_14 = *(int *)(param_1 + 0xb4);
  if (local_14 == 0) {
LAB_0076884f:
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x16;
    FUN_009c22f0(local_34,0xffffff);
  }
  else {
    if ((*(int *)(local_14 + 4) == 0) ||
       ((uint)(*(int *)(local_14 + 8) - *(int *)(local_14 + 4) >> 2) < 0xc)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(*(int *)(local_14 + 4) + 0x2c) + 0xc) == -1) goto LAB_0076884f;
    FUN_00409840(&DAT_00c9a0dc);
    local_8 = 0x17;
    FUN_009c22f0(local_34,0xffffff);
  }
  if (0xf < local_1c) {
    local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_8 = 0xffffffff;
  local_14 = *(int *)(param_1 + 0xb4);
  if (local_14 == 0) {
LAB_007688f5:
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x18;
    FUN_009c22f0(local_34,0xffffff);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  else {
    if ((*(int *)(local_14 + 4) == 0) ||
       ((uint)(*(int *)(local_14 + 8) - *(int *)(local_14 + 4) >> 2) < 0xd)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(*(int *)(local_14 + 4) + 0x30) + 0xc) == -1) goto LAB_007688f5;
    FUN_00409840(&DAT_00c9a0d4);
    local_8 = 0x19;
    FUN_009c22f0(local_34,0xffffff);
    local_8 = 0xffffffff;
    FUN_006703d0();
  }
  local_14 = *(int *)(param_1 + 0xb4);
  if (local_14 == 0) {
LAB_0076899b:
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x1a;
    FUN_009c22f0(local_34,0xffffff);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  else {
    if ((*(int *)(local_14 + 4) == 0) ||
       ((uint)(*(int *)(local_14 + 8) - *(int *)(local_14 + 4) >> 2) < 0xe)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(*(int *)(local_14 + 4) + 0x34) + 0xc) == -1) goto LAB_0076899b;
    FUN_00409840(&DAT_00c9a0cc);
    local_8 = 0x1b;
    FUN_009c22f0(local_34,0xffffff);
    local_8 = 0xffffffff;
    FUN_006703d0();
  }
  local_14 = *(int *)(param_1 + 0xb4);
  if (local_14 == 0) {
LAB_00768a41:
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x1c;
    FUN_009c22f0(local_34,0xffffff);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  else {
    if ((*(int *)(local_14 + 4) == 0) ||
       ((uint)(*(int *)(local_14 + 8) - *(int *)(local_14 + 4) >> 2) < 0xf)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(*(int *)(local_14 + 4) + 0x38) + 0xc) == -1) goto LAB_00768a41;
    FUN_00409840(&DAT_00c9a0c4);
    local_8 = 0x1d;
    FUN_009c22f0(local_34,0xffffff);
    local_8 = 0xffffffff;
    FUN_006703d0();
  }
  local_14 = *(int *)(param_1 + 0xb4);
  if (local_14 == 0) {
LAB_00768ae7:
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x1e;
    FUN_009c22f0(local_34,0xffffff);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  else {
    if ((*(int *)(local_14 + 4) == 0) ||
       ((uint)(*(int *)(local_14 + 8) - *(int *)(local_14 + 4) >> 2) < 0x10)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(*(int *)(local_14 + 4) + 0x3c) + 0xc) == -1) goto LAB_00768ae7;
    FUN_00409840(&DAT_00c9a0bc);
    local_8 = 0x1f;
    FUN_009c22f0(local_34,0xffffff);
    local_8 = 0xffffffff;
    FUN_006703d0();
  }
  local_14 = *(int *)(param_1 + 0xb4);
  if (local_14 == 0) {
LAB_00768b8d:
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x20;
    FUN_009c22f0(local_34,0xffffff);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  else {
    if ((*(int *)(local_14 + 4) == 0) ||
       ((uint)(*(int *)(local_14 + 8) - *(int *)(local_14 + 4) >> 2) < 0x11)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(*(int *)(local_14 + 4) + 0x40) + 0xc) == -1) goto LAB_00768b8d;
    FUN_00409840(&DAT_00c9a0b4);
    local_8 = 0x21;
    FUN_009c22f0(local_34,0xffffff);
    local_8 = 0xffffffff;
    FUN_006703d0();
  }
  local_14 = *(int *)(param_1 + 0xb4);
  if (local_14 != 0) {
    if ((*(int *)(local_14 + 4) == 0) ||
       ((uint)(*(int *)(local_14 + 8) - *(int *)(local_14 + 4) >> 2) < 0x12)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(*(int *)(local_14 + 4) + 0x44) + 0xc) != -1) {
      FUN_00409840(&DAT_00c9a0ac);
      local_8 = 0x23;
      FUN_009c22f0(local_34,0xffffff);
      local_8 = 0xffffffff;
      FUN_006703d0();
      goto LAB_00768c70;
    }
  }
  FUN_00409840(&DAT_00c4f132);
  local_8 = 0x22;
  FUN_009c22f0(local_34,0xffffff);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
LAB_00768c70:
  if ((*(int *)(param_1 + 0xb4) == 0) ||
     (piVar1 = (int *)FUN_009d5630(0x12), *(int *)(*piVar1 + 0xc) == -1)) {
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x24;
    FUN_009c22f0(local_34,0xffffff);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  else {
    FUN_00409840(&DAT_00c9a0a4);
    local_8 = 0x25;
    FUN_009c22f0(local_34,0xffffff);
    local_8 = 0xffffffff;
    FUN_006703d0();
  }
  if ((*(int *)(param_1 + 0xb4) == 0) ||
     (piVar1 = (int *)FUN_009d5630(0x13), *(int *)(*piVar1 + 0xc) == -1)) {
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x26;
    FUN_009c22f0(local_34,0xffffff);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  else {
    FUN_00409840(&DAT_00c9a09c);
    local_8 = 0x27;
    FUN_009c22f0(local_34,0xffffff);
    local_8 = 0xffffffff;
    FUN_006703d0();
  }
  if ((*(int *)(param_1 + 0xb4) == 0) ||
     (piVar1 = (int *)FUN_009d5630(0x14), *(int *)(*piVar1 + 0xc) == -1)) {
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x28;
    FUN_009c22f0(local_34,0xffffff);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  else {
    FUN_00409840(&DAT_00c9a094);
    local_8 = 0x29;
    FUN_009c22f0(local_34,0xffffff);
    local_8 = 0xffffffff;
    FUN_006703d0();
  }
  if ((*(int *)(param_1 + 0xb4) == 0) ||
     (piVar1 = (int *)FUN_009d5630(0x15), *(int *)(*piVar1 + 0xc) == -1)) {
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x2a;
    FUN_009c22f0(local_34,0xffffff);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  else {
    FUN_00409840(&DAT_00c9a08c);
    local_8 = 0x2b;
    FUN_009c22f0(local_34,0xffffff);
    local_8 = 0xffffffff;
    FUN_006703d0();
  }
  if ((*(int *)(param_1 + 0xb4) == 0) ||
     (piVar1 = (int *)FUN_009d5630(0x16), *(int *)(*piVar1 + 0xc) == -1)) {
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0x2c;
    FUN_009c22f0(local_34,0xffffff);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  else {
    FUN_00409840(&DAT_00c9a084);
    local_8 = 0x2d;
    FUN_009c22f0(local_34,0xffffff);
    local_8 = 0xffffffff;
    FUN_006703d0();
  }
  if ((*(int *)(param_1 + 0xb4) != 0) &&
     (piVar1 = (int *)FUN_009d5630(0x17), *(int *)(*piVar1 + 0xc) != -1)) {
    FUN_00409840(&DAT_00c9a07c);
    local_8 = 0x2f;
    FUN_009c22f0(local_50,0xffffff);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  }
  FUN_00409840(&DAT_00c4f132);
  local_8 = 0x2e;
  FUN_009c22f0(local_34,0xffffff);
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00768fd0 @ 00768fd0 (65 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00768fd0(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = FUN_009bf140();
  *(undefined1 *)(param_1 + 0x2e) = uVar1;
  param_1[0x2f] = _DAT_00d7136c;
  (**(code **)(*param_1 + 0x5c))(1);
  iVar2 = FUN_0060aa80();
  if (*(short *)(iVar2 + 0x170) == 2) {
    FUN_00767f50();
    return;
  }
  FUN_007677b0();
  return;
}



// --- FUN_00769020 @ 00769020 (3156 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_00769020(int *param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  undefined4 local_c;
  char *local_8;
  
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  piVar7 = param_1 + 0x34;
  iVar6 = 40000;
  do {
    if (param_1[1] == 0) {
      return 0;
    }
    uVar14 = 0;
    pTVar13 = &CSlot::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    uVar4 = FUN_009c0700(iVar6);
    iVar5 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
    *piVar7 = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\ShortcutWnd.cpp",iVar6);
    }
    if (*piVar7 == 0) {
      return 0;
    }
    iVar5 = iVar6 + -39999;
    piVar7 = piVar7 + 1;
    iVar6 = iVar6 + 1;
  } while (iVar5 < 0x18);
  if (param_1[1] == 0) {
    bVar8 = false;
  }
  else {
    uVar14 = 0;
    pTVar13 = &CPicture::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    uVar4 = FUN_009c0700(10000);
    iVar6 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
    param_1[0x30] = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\ShortcutWnd.cpp",10000);
    }
    bVar8 = param_1[0x30] != 0;
  }
  if (param_1[1] == 0) {
    bVar9 = false;
  }
  else {
    uVar14 = 0;
    pTVar13 = &CPicture::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    uVar4 = FUN_009c0700(0x2711);
    iVar6 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
    param_1[0x32] = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\ShortcutWnd.cpp",0x2711);
    }
    bVar9 = param_1[0x32] != 0;
  }
  if (param_1[1] == 0) {
    bVar10 = false;
  }
  else {
    uVar14 = 0;
    pTVar13 = &CPicture::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    uVar4 = FUN_009c0700(0x2712);
    iVar6 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
    param_1[0x33] = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\ShortcutWnd.cpp",0x2712);
    }
    bVar10 = param_1[0x33] != 0;
  }
  if (!(bool)(bVar8 & bVar9 & bVar10)) {
    return 0;
  }
  if (DAT_00d779d4 != 0) {
    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
      FUN_009d19a0(0x3b,1,0x3b,1,param_1,param_1[0x34],1,0,0);
    }
    if (DAT_00d779d4 != 0) {
      if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
        FUN_009d19a0(0x3c,1,0x3c,1,param_1,param_1[0x35],1,0,0);
      }
      if (DAT_00d779d4 != 0) {
        if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
          FUN_009d19a0(0x3d,1,0x3d,1,param_1,param_1[0x36],1,0,0);
        }
        if (DAT_00d779d4 != 0) {
          if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
            FUN_009d19a0(0x3e,1,0x3e,1,param_1,param_1[0x37],1,0,0);
          }
          if (DAT_00d779d4 != 0) {
            if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
              FUN_009d19a0(0x3f,1,0x3f,1,param_1,param_1[0x38],1,0,0);
            }
            if (DAT_00d779d4 != 0) {
              if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                FUN_009d19a0(0x40,1,0x40,1,param_1,param_1[0x39],1,0,0);
              }
              if (DAT_00d779d4 != 0) {
                if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                  FUN_009d19a0(0x41,1,0x41,1,param_1,param_1[0x3a],1,0,0);
                }
                if (DAT_00d779d4 != 0) {
                  if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                    FUN_009d19a0(0x42,1,0x42,1,param_1,param_1[0x3b],1,0,0);
                  }
                  if (DAT_00d779d4 != 0) {
                    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                      FUN_009d19a0(0x43,1,0x43,1,param_1,param_1[0x3c],1,0,0);
                    }
                    if (DAT_00d779d4 != 0) {
                      if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                        FUN_009d19a0(0x44,1,0x44,1,param_1,param_1[0x3d],1,0,0);
                      }
                      if (DAT_00d779d4 != 0) {
                        if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                          FUN_009d19a0(0x55,1,0x55,1,param_1,param_1[0x3e],1,0,0);
                        }
                        if (DAT_00d779d4 != 0) {
                          if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                            FUN_009d19a0(0x56,1,0x56,1,param_1,param_1[0x3f],1,0,0);
                          }
                          if (DAT_00d779d4 != 0) {
                            if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                              FUN_009d19a0(0x3b,2,0x3b,2,param_1,param_1[0x34],1,0,0);
                            }
                            if (DAT_00d779d4 != 0) {
                              if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                FUN_009d19a0(0x3c,2,0x3c,2,param_1,param_1[0x35],1,0,0);
                              }
                              if (DAT_00d779d4 != 0) {
                                if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                  FUN_009d19a0(0x3d,2,0x3d,2,param_1,param_1[0x36],1,0,0);
                                }
                                if (DAT_00d779d4 != 0) {
                                  if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                    FUN_009d19a0(0x3e,2,0x3e,2,param_1,param_1[0x37],1,0,0);
                                  }
                                  if (DAT_00d779d4 != 0) {
                                    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                      FUN_009d19a0(0x3f,2,0x3f,2,param_1,param_1[0x38],1,0,0);
                                    }
                                    if (DAT_00d779d4 != 0) {
                                      if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                        FUN_009d19a0(0x40,2,0x40,2,param_1,param_1[0x39],1,0,0);
                                      }
                                      if (DAT_00d779d4 != 0) {
                                        if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                          FUN_009d19a0(0x41,2,0x41,2,param_1,param_1[0x3a],1,0,0);
                                        }
                                        if (DAT_00d779d4 != 0) {
                                          if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                            FUN_009d19a0(0x42,2,0x42,2,param_1,param_1[0x3b],1,0,0);
                                          }
                                          if (DAT_00d779d4 != 0) {
                                            if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                              FUN_009d19a0(0x43,2,0x43,2,param_1,param_1[0x3c],1,0,0
                                                          );
                                            }
                                            if (DAT_00d779d4 != 0) {
                                              if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                FUN_009d19a0(0x44,2,0x44,2,param_1,param_1[0x3d],1,0
                                                             ,0);
                                              }
                                              if (DAT_00d779d4 != 0) {
                                                if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                  FUN_009d19a0(0x55,2,0x55,2,param_1,param_1[0x3e],1
                                                               ,0,0);
                                                }
                                                if (DAT_00d779d4 != 0) {
                                                  if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                    FUN_009d19a0(0x56,2,0x56,2,param_1,param_1[0x3f]
                                                                 ,1,0,0);
                                                  }
                                                  if (DAT_00d779d4 != 0) {
                                                    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                      FUN_009d19a0(0x3b,0x40,0x3b,0x40,param_1,
                                                                   param_1[0x40],1,0,0);
                                                    }
                                                    if (DAT_00d779d4 != 0) {
                                                      if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                        FUN_009d19a0(0x3c,0x40,0x3c,0x40,param_1,
                                                                     param_1[0x41],1,0,0);
                                                      }
                                                      if (DAT_00d779d4 != 0) {
                                                        if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                          FUN_009d19a0(0x3d,0x40,0x3d,0x40,param_1,
                                                                       param_1[0x42],1,0,0);
                                                        }
                                                        if (DAT_00d779d4 != 0) {
                                                          if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                            FUN_009d19a0(0x3e,0x40,0x3e,0x40,param_1
                                                                         ,param_1[0x43],1,0,0);
                                                          }
                                                          if (DAT_00d779d4 != 0) {
                                                            if (*(int *)(DAT_00d779d4 + 0xa4) != 0)
                                                            {
                                                              FUN_009d19a0(0x3f,0x40,0x3f,0x40,
                                                                           param_1,param_1[0x44],1,0
                                                                           ,0);
                                                            }
                                                            if (DAT_00d779d4 != 0) {
                                                              if (*(int *)(DAT_00d779d4 + 0xa4) != 0
                                                                 ) {
                                                                FUN_009d19a0(0x40,0x40,0x40,0x40,
                                                                             param_1,param_1[0x45],1
                                                                             ,0,0);
                                                              }
                                                              if (DAT_00d779d4 != 0) {
                                                                if (*(int *)(DAT_00d779d4 + 0xa4) !=
                                                                    0) {
                                                                  FUN_009d19a0(0x41,0x40,0x41,0x40,
                                                                               param_1,param_1[0x46]
                                                                               ,1,0,0);
                                                                }
                                                                if (DAT_00d779d4 != 0) {
                                                                  if (*(int *)(DAT_00d779d4 + 0xa4)
                                                                      != 0) {
                                                                    FUN_009d19a0(0x42,0x40,0x42,0x40
                                                                                 ,param_1,param_1[
                                                  0x47],1,0,0);
                                                  }
                                                  if (DAT_00d779d4 != 0) {
                                                    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                      FUN_009d19a0(0x43,0x40,0x43,0x40,param_1,
                                                                   param_1[0x48],1,0,0);
                                                    }
                                                    if (DAT_00d779d4 != 0) {
                                                      if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                        FUN_009d19a0(0x44,0x40,0x44,0x40,param_1,
                                                                     param_1[0x49],1,0,0);
                                                      }
                                                      if (DAT_00d779d4 != 0) {
                                                        if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                          FUN_009d19a0(0x55,0x40,0x55,0x40,param_1,
                                                                       param_1[0x4a],1,0,0);
                                                        }
                                                        if (DAT_00d779d4 != 0) {
                                                          if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                            FUN_009d19a0(0x56,0x40,0x56,0x40,param_1
                                                                         ,param_1[0x4b],1,0,0);
                                                          }
                                                          if (DAT_00d779d4 != 0) {
                                                            if (*(int *)(DAT_00d779d4 + 0xa4) != 0)
                                                            {
                                                              FUN_009d19a0(0x3b,0x80,0x3b,0x80,
                                                                           param_1,param_1[0x40],1,0
                                                                           ,0);
                                                            }
                                                            if (DAT_00d779d4 != 0) {
                                                              if (*(int *)(DAT_00d779d4 + 0xa4) != 0
                                                                 ) {
                                                                FUN_009d19a0(0x3c,0x80,0x3c,0x80,
                                                                             param_1,param_1[0x41],1
                                                                             ,0,0);
                                                              }
                                                              if (DAT_00d779d4 != 0) {
                                                                if (*(int *)(DAT_00d779d4 + 0xa4) !=
                                                                    0) {
                                                                  FUN_009d19a0(0x3d,0x80,0x3d,0x80,
                                                                               param_1,param_1[0x42]
                                                                               ,1,0,0);
                                                                }
                                                                if (DAT_00d779d4 != 0) {
                                                                  if (*(int *)(DAT_00d779d4 + 0xa4)
                                                                      != 0) {
                                                                    FUN_009d19a0(0x3e,0x80,0x3e,0x80
                                                                                 ,param_1,param_1[
                                                  0x43],1,0,0);
                                                  }
                                                  if (DAT_00d779d4 != 0) {
                                                    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                      FUN_009d19a0(0x3f,0x80,0x3f,0x80,param_1,
                                                                   param_1[0x44],1,0,0);
                                                    }
                                                    if (DAT_00d779d4 != 0) {
                                                      if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                        FUN_009d19a0(0x40,0x80,0x40,0x80,param_1,
                                                                     param_1[0x45],1,0,0);
                                                      }
                                                      if (DAT_00d779d4 != 0) {
                                                        if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                          FUN_009d19a0(0x41,0x80,0x41,0x80,param_1,
                                                                       param_1[0x46],1,0,0);
                                                        }
                                                        if (DAT_00d779d4 != 0) {
                                                          if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                            FUN_009d19a0(0x42,0x80,0x42,0x80,param_1
                                                                         ,param_1[0x47],1,0,0);
                                                          }
                                                          if (DAT_00d779d4 != 0) {
                                                            if (*(int *)(DAT_00d779d4 + 0xa4) != 0)
                                                            {
                                                              FUN_009d19a0(0x43,0x80,0x43,0x80,
                                                                           param_1,param_1[0x48],1,0
                                                                           ,0);
                                                            }
                                                            if (DAT_00d779d4 != 0) {
                                                              if (*(int *)(DAT_00d779d4 + 0xa4) != 0
                                                                 ) {
                                                                FUN_009d19a0(0x44,0x80,0x44,0x80,
                                                                             param_1,param_1[0x49],1
                                                                             ,0,0);
                                                              }
                                                              if (DAT_00d779d4 != 0) {
                                                                if (*(int *)(DAT_00d779d4 + 0xa4) !=
                                                                    0) {
                                                                  FUN_009d19a0(0x55,0x80,0x55,0x80,
                                                                               param_1,param_1[0x4a]
                                                                               ,1,0,0);
                                                                }
                                                                if ((DAT_00d779d4 != 0) &&
                                                                   (*(int *)(DAT_00d779d4 + 0xa4) !=
                                                                    0)) {
                                                                  FUN_009d19a0(0x56,0x80,0x56,0x80,
                                                                               param_1,param_1[0x4b]
                                                                               ,1,0,0);
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_007677b0();
  FUN_00634d90(0xffffffff);
  local_8 = (char *)0x0;
  cVar2 = FUN_009bf500("SHORTCUT01",&local_8,&local_c);
  if (cVar2 != '\0') {
    param_2 = 0;
    FID_conflict__sscanf(local_8,"%d",&param_2,local_c);
    if (param_2 == 0) {
      FUN_007655e0();
    }
    else if (param_2 == 1) {
      FUN_00765ac0();
    }
    else {
      if (param_2 != 2) {
        param_2 = -1;
        goto LAB_00769bea;
      }
      FUN_00765fa0();
    }
    if ((param_2 != -1) && (cVar2 = FUN_009bfa80("SHORTCUT01",1), cVar2 != '\0')) goto LAB_00769bf1;
  }
LAB_00769bea:
  FUN_00767200();
LAB_00769bf1:
  iVar6 = FUN_0060aa80();
  if (*(short *)(iVar6 + 0x170) == 0) {
    pcVar1 = *(code **)(*param_1 + 0x5c);
    param_1[0x2f] = 0;
    (*pcVar1)(0);
  }
  else {
    uVar3 = FUN_009bf140();
    *(undefined1 *)(param_1 + 0x2e) = uVar3;
    pcVar1 = *(code **)(*param_1 + 0x5c);
    param_1[0x2f] = _DAT_00d7136c;
    (*pcVar1)(1);
    iVar6 = FUN_0060aa80();
    if (*(short *)(iVar6 + 0x170) == 2) {
      FUN_00767f50();
    }
    else {
      FUN_007677b0();
    }
  }
  if (local_8 != (char *)0x0) {
    FUN_00401430(local_8);
  }
  *(undefined1 *)(param_1 + 0x31) = 1;
  return 1;
}



// --- FUN_00769c80 @ 00769c80 (608 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00769c80(int param_1,int param_2)

{
  undefined2 uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  
  FUN_00604210();
  iVar10 = param_1;
  uVar1 = *(undefined2 *)(param_1 + 0x10);
  if (*(int *)(param_1 + 8) == 2) {
    iVar6 = FUN_00694510(uVar1,*(undefined2 *)(param_1 + 0xc));
  }
  else if (*(int *)(param_1 + 8) == 6) {
    iVar6 = FUN_00694560(uVar1,*(undefined2 *)(param_1 + 0xc));
  }
  else {
    iVar6 = FUN_00694850(uVar1,*(undefined2 *)(param_1 + 0xc));
  }
  if (iVar6 == 0) {
    return;
  }
  if (*(int *)(iVar6 + 0x5c) == 0) {
    if (*(int *)(param_2 + 0x50) == 3) {
      FUN_009c2110(0,0);
    }
    FUN_009c35b0(_DAT_00c468a0);
    FUN_009c2280(0,1);
    return;
  }
  iVar8 = *(int *)(iVar10 + 8);
  bVar2 = 1;
  if (iVar8 == 2) {
    uVar7 = FUN_006bc060(4,0,&CFrameWnd::RTTI_Type_Descriptor,&CInventoryUI::RTTI_Type_Descriptor,0)
    ;
    iVar8 = ___RTDynamicCast(uVar7);
    if (iVar8 == 0) {
      return;
    }
    bVar2 = FUN_006d84f0(*(undefined2 *)(iVar10 + 0x10),*(undefined2 *)(iVar10 + 0xc));
  }
  else {
    if ((iVar8 == 3) || (iVar8 != 6)) goto LAB_00769da6;
    uVar7 = FUN_006bc060(0xc5,0,&CFrameWnd::RTTI_Type_Descriptor,
                         &CElfInventoryWnd::RTTI_Type_Descriptor,0);
    iVar8 = ___RTDynamicCast(uVar7);
    if (iVar8 == 0) {
      return;
    }
    bVar2 = FUN_0072d550(*(undefined2 *)(iVar10 + 0x10),*(undefined2 *)(iVar10 + 0xc));
  }
  bVar2 = bVar2 & 1;
LAB_00769da6:
  puVar9 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar6 + 0x5c));
  if (puVar9 != (undefined4 *)0x0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar10 = FUN_00603a70();
    if (((*(uint *)(*(int *)(iVar10 + 0x1c) + 0x40) >> 5 & 1) != 0) &&
       (*(char *)((int)puVar9 + 0x205) == '\0')) {
      FUN_009c2280(1,1);
      return;
    }
    if ((puVar9[0x2a] != 0) && ((int)puVar9[0x2a] < 0xe)) {
      bVar3 = FUN_006d4600(*puVar9);
      bVar2 = bVar2 & bVar3;
    }
    bVar3 = FUN_00694300(*puVar9,0,0);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    cVar4 = FUN_0068ad40();
    param_1 = _DAT_00c468a0;
    cVar5 = (**(code **)(*DAT_00d76b9c + 0x44))(1,*(undefined2 *)(puVar9 + 0x3e),&param_1);
    if (cVar5 == '\0') {
      if (*(int *)(param_2 + 0x50) != 3) {
        FUN_009c35b0(_DAT_00c468a0);
      }
      if ((bVar2 & bVar3 & cVar4 == '\0') == 0) {
        FUN_009c2280(1,1);
        return;
      }
    }
    else {
      if (*(int *)(param_2 + 0x50) == 3) {
        return;
      }
      FUN_009c35b0(param_1);
    }
    FUN_009c2280(0,1);
  }
  return;
}



// --- FUN_00769ee0 @ 00769ee0 (229 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00769ee0(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar3 = *(int *)(param_2 + 8);
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 0x50) == 3) {
        FUN_009c2110(0,0);
      }
LAB_00769fa1:
      FUN_009c35b0(_DAT_00c468a0);
      return;
    }
    if (iVar3 == 1) {
      FUN_00767460(param_2,param_1,param_3);
      return;
    }
    if (((iVar3 == 2) || (iVar3 == 3)) || (iVar3 == 6)) {
      FUN_00769c80(param_2,param_1);
    }
    else if (iVar3 == 5) {
      uVar2 = FUN_006bc060(0x4d,0,&CFrameWnd::RTTI_Type_Descriptor,
                           &CSpellNormalWnd::RTTI_Type_Descriptor,0);
      iVar3 = ___RTDynamicCast(uVar2);
      if (iVar3 != 0) {
        cVar1 = FUN_00763b90(*(undefined4 *)(param_2 + 0xc));
        if (cVar1 != '\0') {
          FUN_009c2280(0,1);
          return;
        }
        FUN_009c2280(1,1);
        return;
      }
    }
    else if (*(int *)(param_1 + 0x50) != 3) goto LAB_00769fa1;
  }
  return;
}



// --- FUN_00769fd0 @ 00769fd0 (1578 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00769fd0(int *param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 local_40 [4];
  undefined4 local_3c;
  uint local_28;
  undefined1 local_24 [20];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05c89;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00604210();
  FUN_006d1940(param_1);
  FUN_009c2280(0,1);
  iVar6 = *(int *)(param_2 + 4);
  if (iVar6 == 0) goto LAB_0076a4fb;
  if (iVar6 == 2) {
    param_3 = FUN_00694510(param_2[8],param_2[6]);
    if (((param_3 == 0) || (iVar6 = *(int *)(param_3 + 0x5c), iVar6 == 0)) ||
       (iVar6 != *(int *)(param_2 + 2))) {
      *(uint *)(param_2 + 6) = *(uint *)(param_2 + 2);
      *(undefined4 *)(param_2 + 4) = 4;
      *(undefined4 *)(param_2 + 8) = 0;
      FUN_00634d30(0xffffffff,*param_2,(*(uint *)(param_2 + 2) | 0x40000) << 0xc);
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 6));
      if (iVar6 == 0) {
        ExceptionList = local_10;
        return;
      }
      uVar5 = FUN_006829f0(local_40,iVar6 + 4,&DAT_00c74dd8);
      local_8 = 1;
      FUN_004095b0(uVar5,0,0xffffffff);
      local_8 = 0xffffffff;
      if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_3c);
      }
      FUN_004095b0(iVar6 + 0x88,0,0xffffffff);
      uVar5 = *(undefined4 *)(param_2 + 6);
LAB_0076a4d2:
      FUN_009c3c50(uVar5,0,0);
      iVar6 = (int)(short)param_2[6];
LAB_0076a4dd:
      param_1[7] = iVar6;
      FUN_009c39f0(0,0xffffff,0);
LAB_0076a4f0:
      uVar5 = 1;
LAB_0076a4f4:
      FUN_009c2280(uVar5,1);
      goto LAB_0076a4fb;
    }
    puVar4 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(iVar6);
    if (puVar4 == (undefined4 *)0x0) {
      ExceptionList = local_10;
      return;
    }
    FUN_00769c80(param_2,param_1);
    uVar5 = FUN_006829f0(local_40,puVar4 + 1,&DAT_00c74dd8);
    local_8 = 0;
LAB_0076a098:
    FUN_00500040(uVar5);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00500040(puVar4 + 0x22);
    FUN_009c3c50(*(undefined4 *)(param_3 + 0x5c),0,0);
    param_1[7] = *(int *)(param_3 + 0x5c);
    if (1 < *(ushort *)((int)puVar4 + 0x19e)) {
      if ((*(byte *)(param_3 + 0x91) & 0x60) == 0) {
        FUN_00767310(param_1,*puVar4);
      }
      else {
        FUN_009c39f0(*(undefined2 *)(param_3 + 0x6c),0xffffff,0);
      }
      goto LAB_0076a4fb;
    }
  }
  else if (iVar6 == 3) {
    param_3 = FUN_00694850(param_2[8],param_2[6]);
    if ((param_3 != 0) && (*(int *)(param_3 + 0x5c) != 0)) {
      puVar4 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(param_3 + 0x5c));
      if (puVar4 == (undefined4 *)0x0) {
        ExceptionList = local_10;
        return;
      }
      FUN_00769c80(param_2,param_1);
      uVar5 = FUN_006829f0(local_40,puVar4 + 1,&DAT_00c74dd8);
      local_8 = 2;
      goto LAB_0076a098;
    }
LAB_0076a271:
    FUN_006ef350();
    FUN_009c1f20();
    param_1[7] = 0;
  }
  else {
    if (iVar6 != 1) {
      if (iVar6 == 4) {
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 6));
        if (iVar6 == 0) {
          ExceptionList = local_10;
          return;
        }
        uVar5 = FUN_006829f0(local_40,iVar6 + 4,&DAT_00c74dd8);
        local_8 = 4;
        FUN_00500040(uVar5);
        local_8 = 0xffffffff;
        FUN_006703d0();
        FUN_00500040(iVar6 + 0x88);
        FUN_009c3c50(*(undefined4 *)(param_2 + 6),0,0);
        iVar6 = *(int *)(param_2 + 6);
        goto LAB_0076a4dd;
      }
      if (iVar6 != 5) {
        if (iVar6 != 6) goto LAB_0076a4fb;
        param_3 = FUN_00694560(param_2[8],param_2[6]);
        if (((param_3 == 0) || (iVar6 = *(int *)(param_3 + 0x5c), iVar6 == 0)) ||
           (iVar6 != *(int *)(param_2 + 2))) {
          *(undefined4 *)(param_2 + 6) = *(undefined4 *)(param_2 + 2);
          *(undefined4 *)(param_2 + 4) = 4;
          *(undefined4 *)(param_2 + 8) = 0;
          FUN_00765440(param_2);
          iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 6));
          if (iVar6 == 0) {
            ExceptionList = local_10;
            return;
          }
          uVar5 = FUN_006829f0(local_40,iVar6 + 4,&DAT_00c74dd8);
          local_8 = 6;
          FUN_00500040(uVar5);
          local_8 = 0xffffffff;
          FUN_006703d0();
          FUN_00500040(iVar6 + 0x88);
          uVar5 = *(undefined4 *)(param_2 + 6);
          goto LAB_0076a4d2;
        }
        puVar4 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(iVar6);
        if (puVar4 == (undefined4 *)0x0) {
          ExceptionList = local_10;
          return;
        }
        FUN_00769c80(param_2,param_1);
        uVar5 = FUN_006829f0(local_40,puVar4 + 1,&DAT_00c74dd8);
        local_8 = 5;
        goto LAB_0076a098;
      }
      uVar5 = FUN_004fea80("normal%02d.dds",*(undefined4 *)(param_2 + 6));
      FUN_005000d0(uVar5);
      FUN_009c39f0(0xffffffff,0xffffff,0);
      uVar5 = FUN_006bc060(0x4d,0,&CFrameWnd::RTTI_Type_Descriptor,
                           &CSpellNormalWnd::RTTI_Type_Descriptor,0);
      iVar6 = ___RTDynamicCast(uVar5);
      if (iVar6 == 0) goto LAB_0076a4fb;
      cVar3 = FUN_00763b90(*(undefined4 *)(param_2 + 6));
      if ((cVar3 == '\0') && ((char)param_3 == '\x01')) goto LAB_0076a4f0;
      uVar5 = 0;
      goto LAB_0076a4f4;
    }
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined4 *)(param_2 + 6));
    if (iVar6 == 0) {
      ExceptionList = local_10;
      return;
    }
    uVar5 = *(undefined4 *)(param_2 + 6);
    FUN_00604210(uVar5);
    cVar3 = FUN_0067f0c0(uVar5);
    if ((cVar3 == '\0') && ((char)param_3 != '\0')) goto LAB_0076a271;
    uVar5 = FUN_006829f0(local_40,iVar6 + 4,&DAT_00c74dd8);
    local_8 = 3;
    FUN_00500040(uVar5);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00500040(iVar6 + 0x74);
    FUN_00767460(param_2,param_1,param_3);
  }
  FUN_009c39f0(0xffffffff,0xffffff,0);
LAB_0076a4fb:
  if ((*(int *)(param_2 + 4) == 1) || (*(int *)(param_2 + 4) == 5)) {
    uVar5 = 0xf;
  }
  else {
    uVar5 = 0xe;
  }
  FUN_009ecf20(uVar5);
  if (*(uint *)(param_2 + 0x16) < 0x10) {
    param_2 = param_2 + 0xc;
  }
  else {
    param_2 = *(undefined2 **)(param_2 + 0xc);
  }
  param_3 = FUN_00455150(param_2);
  local_8 = 7;
  iVar7 = FUN_009bbd10(&param_3,0);
  iVar6 = param_3;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar2 = *(undefined2 *)(param_3 + -2);
    piVar8 = (int *)(param_3 + -8);
    LOCK();
    iVar1 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar6,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (iVar7 != 0) {
    FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8 = 8;
    FUN_009c4920(iVar7);
    (**(code **)(*param_1 + 0x34))(local_24);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  FUN_009ecf70(DAT_00d4499c);
  ExceptionList = local_10;
  return;
}



// --- FUN_0076a600 @ 0076a600 (138 bytes) ---

void FUN_0076a600(int param_1)

{
  undefined2 *puVar1;
  
  if (param_1 != 0) {
    puVar1 = (undefined2 *)FUN_00765590(*(undefined4 *)(*(int *)(param_1 + 8) + 4));
    *(undefined4 *)(puVar1 + 2) = 0;
    *(undefined4 *)(puVar1 + 6) = 0xffffffff;
    *(undefined4 *)(puVar1 + 4) = 0;
    FUN_004096a0("Slot32.dds",10);
    *(undefined4 *)(puVar1 + 8) = 0xffffffff;
    FUN_005fa380();
    FUN_009c39f0(0xffffffff,0xffffff,0);
    FUN_00769fd0(param_1,puVar1,1);
    FUN_00634d30(0xffffffff,*puVar1,
                 (*(int *)(puVar1 + 4) << 0x10 | *(uint *)(puVar1 + 6)) << 0xc |
                 *(uint *)(puVar1 + 8));
  }
  return;
}



// --- FUN_0076a690 @ 0076a690 (111 bytes) ---

void __thiscall FUN_0076a690(int param_1,uint param_2)

{
  int iVar1;
  undefined2 *puVar2;
  
  if ((int)param_2 < 0x18) {
    iVar1 = *(int *)(param_1 + 0xb4);
    if ((*(int *)(iVar1 + 4) == 0) ||
       ((uint)(*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2) <= param_2)) {
      FUN_004dd294();
    }
    puVar2 = *(undefined2 **)(*(int *)(iVar1 + 4) + param_2 * 4);
    if (puVar2 != (undefined2 *)0x0) {
      FUN_00769fd0(*(undefined4 *)(param_1 + 0xd0 + param_2 * 4),puVar2,1);
      FUN_00634d30(0xffffffff,*puVar2,
                   (*(int *)(puVar2 + 4) << 0x10 | *(uint *)(puVar2 + 6)) << 0xc |
                   *(uint *)(puVar2 + 8));
    }
  }
  return;
}



// --- FUN_0076a700 @ 0076a700 (589 bytes) ---

void __fastcall FUN_0076a700(int param_1)

{
  uint *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  uint local_14;
  uint local_10;
  uint local_c;
  
  FUN_00604210();
  iVar4 = *(int *)(*(int *)(param_1 + 0xb4) + 4);
  if (iVar4 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = *(int *)(*(int *)(param_1 + 0xb4) + 8) - iVar4 >> 2;
  }
  local_10 = 0;
  if (local_14 != 0) {
    do {
      iVar4 = *(int *)(param_1 + 0xb4);
      if ((*(int *)(iVar4 + 4) == 0) ||
         ((uint)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 2) <= local_10)) {
        FUN_004dd294();
      }
      puVar1 = *(uint **)(*(int *)(iVar4 + 4) + local_10 * 4);
      if ((puVar1 != (uint *)0x0) && (puVar1[2] == 4)) {
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(puVar1[1]);
        if (iVar4 == 0) {
          return;
        }
        local_c = 0;
        do {
          iVar4 = FUN_00691ef0(local_c);
          if (iVar4 != 0) {
            for (uVar5 = 0;
                (iVar2 = *(int *)(iVar4 + 8), iVar2 != 0 &&
                (uVar5 < (uint)(*(int *)(iVar4 + 0xc) - iVar2 >> 2))); uVar5 = uVar5 + 1) {
              if ((iVar2 == 0) || ((uint)(*(int *)(iVar4 + 0xc) - iVar2 >> 2) <= uVar5)) {
                FUN_004dd294();
              }
              iVar2 = *(int *)(*(int *)(iVar4 + 8) + uVar5 * 4);
              if ((iVar2 != 0) && (*(uint *)(iVar2 + 0x5c) == puVar1[1])) {
                puVar1[2] = 2;
                puVar1[4] = local_c;
                puVar1[3] = uVar5;
                FUN_0076a690(*puVar1);
                FUN_00634d30(0xffffffff,(short)*puVar1,
                             (puVar1[2] << 0x10 | puVar1[3]) << 0xc | puVar1[4]);
                goto LAB_0076a840;
              }
            }
          }
          local_c = local_c + 1;
        } while ((int)local_c < 7);
LAB_0076a840:
        local_c = 0;
        do {
          iVar4 = FUN_00691f10(local_c);
          if (iVar4 != 0) {
            for (uVar5 = 0;
                (iVar2 = *(int *)(iVar4 + 8), iVar2 != 0 &&
                (uVar5 < (uint)(*(int *)(iVar4 + 0xc) - iVar2 >> 2))); uVar5 = uVar5 + 1) {
              if ((iVar2 == 0) || ((uint)(*(int *)(iVar4 + 0xc) - iVar2 >> 2) <= uVar5)) {
                FUN_004dd294();
              }
              iVar2 = *(int *)(*(int *)(iVar4 + 8) + uVar5 * 4);
              if ((iVar2 != 0) && (*(uint *)(iVar2 + 0x5c) == puVar1[1])) {
                puVar1[3] = uVar5;
                uVar5 = *puVar1;
                puVar1[2] = 6;
                puVar1[4] = local_c;
                if ((int)uVar5 < 0x18) {
                  iVar4 = *(int *)(param_1 + 0xb4);
                  if ((*(int *)(iVar4 + 4) == 0) ||
                     ((uint)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 2) <= uVar5)) {
                    FUN_004dd294();
                  }
                  puVar3 = *(undefined2 **)(*(int *)(iVar4 + 4) + uVar5 * 4);
                  if (puVar3 != (undefined2 *)0x0) {
                    FUN_00769fd0(*(undefined4 *)(param_1 + 0xd0 + uVar5 * 4),puVar3,1);
                    FUN_00634d30(0xffffffff,*puVar3,
                                 (*(int *)(puVar3 + 4) << 0x10 | *(uint *)(puVar3 + 6)) << 0xc |
                                 *(uint *)(puVar3 + 8));
                  }
                }
                FUN_00634d30(0xffffffff,(short)*puVar1,
                             (puVar1[2] << 0x10 | puVar1[3]) << 0xc | puVar1[4]);
                goto LAB_0076a93e;
              }
            }
          }
          local_c = local_c + 1;
        } while ((int)local_c < 8);
      }
LAB_0076a93e:
      local_10 = local_10 + 1;
    } while (local_10 < local_14);
  }
  return;
}



// --- FUN_0076a960 @ 0076a960 (117 bytes) ---

void __fastcall FUN_0076a960(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  puVar3 = (undefined4 *)(param_1 + 0xd0);
  do {
    if (uVar4 < 0x18) {
      iVar1 = *(int *)(param_1 + 0xb4);
      if ((*(int *)(iVar1 + 4) == 0) ||
         ((uint)(*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      uVar2 = *(undefined4 *)((int)puVar3 + *(int *)(iVar1 + 4) + (-0xd0 - param_1));
    }
    else {
      uVar2 = 0;
    }
    FUN_00769fd0(*puVar3,uVar2,1);
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 0x18);
  return;
}



// --- FUN_0076a9e0 @ 0076a9e0 (65 bytes) ---

void FUN_0076a9e0(undefined4 param_1,undefined4 param_2,short param_3)

{
  FUN_00604210();
  if (param_3 == 0) {
    FUN_00694510(param_1,param_2);
    return;
  }
  if (param_3 == 8) {
    FUN_00694560(param_1,param_2);
  }
  return;
}



// --- FUN_0076aa30 @ 0076aa30 (200 bytes) ---

void __thiscall FUN_0076aa30(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint local_8;
  
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x30))(param_2);
  uVar4 = 0;
  if (iVar3 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xb4) + 4);
    if (iVar1 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = *(int *)(*(int *)(param_1 + 0xb4) + 8) - iVar1 >> 2;
    }
    if (local_8 != 0) {
      do {
        iVar1 = *(int *)(param_1 + 0xb4);
        if ((*(int *)(iVar1 + 4) == 0) ||
           ((uint)(*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2) <= uVar4)) {
          FUN_004dd294();
        }
        puVar2 = *(undefined4 **)(*(int *)(iVar1 + 4) + uVar4 * 4);
        if (((puVar2 != (undefined4 *)0x0) && (puVar2[2] == 1)) &&
           (puVar2[3] == *(int *)(iVar3 + 0x13c))) {
          puVar2[3] = param_2;
          FUN_0076a690(*puVar2);
          FUN_00634d30(0xffffffff,*(undefined2 *)puVar2,
                       (puVar2[2] << 0x10 | puVar2[3]) << 0xc | puVar2[4]);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_8);
    }
  }
  return;
}



// --- FUN_0076ab00 @ 0076ab00 (124 bytes) ---

uint __thiscall FUN_0076ab00(int param_1,char param_2)

{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  
  if (param_2 == '\0') {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    in_EAX = ___RTDynamicCast(*(undefined4 *)(DAT_00d76c00 + 8),0,&CWnd::RTTI_Type_Descriptor,
                              &CSlot::RTTI_Type_Descriptor,0);
    if (((in_EAX != 0) && (DAT_00d779dc != 0)) && (DAT_00d779dc != param_1)) {
      FUN_0076a600(in_EAX);
      iVar1 = FUN_0060aa80();
      if (*(short *)(iVar1 + 0x170) == 2) {
        uVar2 = FUN_00767f50();
        return uVar2 & 0xffffff00;
      }
      in_EAX = FUN_007677b0();
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_0076ab80 @ 0076ab80 (138 bytes) ---

void __fastcall FUN_0076ab80(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_c;
  int *local_8;
  
  FUN_00604210();
  local_8 = (int *)(param_1 + 0xd0);
  local_c = 0x18;
  do {
    iVar2 = *local_8;
    if (iVar2 != 0) {
      iVar3 = *(int *)(*(int *)(iVar2 + 8) + 4);
      if (iVar3 - 40000U < 0x18) {
        iVar4 = *(int *)(param_1 + 0xb4);
        uVar1 = iVar3 - 40000;
        if ((*(int *)(iVar4 + 4) == 0) ||
           ((uint)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 2) <= uVar1)) {
          FUN_004dd294();
        }
        uVar5 = *(undefined4 *)(*(int *)(iVar4 + 4) + uVar1 * 4);
      }
      else {
        uVar5 = 0;
      }
      FUN_00769ee0(iVar2,uVar5,1);
    }
    local_8 = local_8 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  return;
}



// --- FUN_0076ac10 @ 0076ac10 (507 bytes) ---

void __thiscall FUN_0076ac10(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05c9e;
  local_10 = ExceptionList;
  iVar3 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar3 - 40000U < 0x18) {
    iVar5 = *(int *)(param_1 + 0xb4);
    uVar1 = iVar3 - 40000;
    if ((*(int *)(iVar5 + 4) == 0) ||
       (ExceptionList = &local_10, (uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= uVar1))
    {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    iVar3 = *(int *)(*(int *)(iVar5 + 4) + uVar1 * 4);
  }
  else {
    iVar3 = 0;
    ExceptionList = &local_10;
  }
  iVar5 = *(int *)(*(int *)(param_3 + 8) + 4);
  if (iVar5 - 40000U < 0x18) {
    iVar4 = *(int *)(param_1 + 0xb4);
    uVar1 = iVar5 - 40000;
    if ((*(int *)(iVar4 + 4) == 0) ||
       ((uint)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 2) <= uVar1)) {
      FUN_004dd294();
    }
    iVar5 = *(int *)(*(int *)(iVar4 + 4) + uVar1 * 4);
  }
  else {
    iVar5 = 0;
  }
  iVar4 = 0;
  if ((iVar3 != 0) && (iVar5 != 0)) {
    iVar2 = FUN_00401370(0x4c);
    local_8 = 0;
    if (iVar2 != 0) {
      iVar4 = FUN_006ef390();
    }
    local_8 = 0xffffffff;
    if (iVar4 != 0) {
      FUN_004095b0(iVar5 + 0x30,0,0xffffffff);
      *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar5 + 8);
      *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar5 + 4);
      FUN_004095b0(iVar5 + 0x14,0,0xffffffff);
      FUN_004095b0(iVar3 + 0x30,0,0xffffffff);
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar3 + 0x10);
      *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar3 + 8);
      *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar3 + 4);
      FUN_004095b0(iVar3 + 0x14,0,0xffffffff);
      FUN_004095b0(iVar4 + 0x30,0,0xffffffff);
      *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar4 + 8);
      *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar4 + 4);
      FUN_004095b0(iVar4 + 0x14,0,0xffffffff);
      FUN_006ef2f0(1);
      iVar4 = ___RTDynamicCast(param_2,0,&CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0)
      ;
      if (iVar4 != 0) {
        FUN_00769fd0(iVar4,iVar3,1);
        FUN_00765440(iVar3);
        FUN_00769fd0(param_3,iVar5,1);
        FUN_00765440(iVar5);
        FUN_0076ab80();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0076ae10 @ 0076ae10 (459 bytes) ---

void FUN_0076ae10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05cb3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_006bc060(6);
  if (iVar1 != 0) {
    iVar1 = FUN_006e5860(*(undefined4 *)(*(int *)(param_1 + 8) + 4));
    iVar2 = FUN_00765590(*(undefined4 *)(*(int *)(param_2 + 8) + 4));
    if ((iVar1 != 0) && (iVar2 != 0)) {
      iVar3 = FUN_00401370(0x4c);
      iVar4 = 0;
      local_8 = 0;
      if (iVar3 != 0) {
        iVar4 = FUN_006ef390();
      }
      local_8 = 0xffffffff;
      if (iVar4 != 0) {
        FUN_004095b0(iVar2 + 0x30,0,0xffffffff);
        *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
        *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar2 + 8);
        *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar2 + 4);
        FUN_004095b0(iVar2 + 0x14,0,0xffffffff);
        FUN_004095b0(iVar1 + 0x30,0,0xffffffff);
        *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
        *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar1 + 8);
        *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar1 + 4);
        FUN_004095b0(iVar1 + 0x14,0,0xffffffff);
        FUN_004095b0(iVar4 + 0x30,0,0xffffffff);
        *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
        *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar4 + 8);
        *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar4 + 4);
        FUN_004095b0(iVar4 + 0x14,0,0xffffffff);
        FUN_006ef2f0(1);
        iVar3 = ___RTDynamicCast(param_1,0,&CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,
                                 0);
        if (iVar3 != 0) {
          FUN_006eb100(iVar3,iVar1,1);
          FUN_006e5e20(iVar1);
          FUN_00769fd0(param_2,iVar2,1);
          FUN_00765440(iVar2);
          FUN_0076ab80();
          FUN_006ed100();
        }
      }
    }
    FUN_006eb8f0(0);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0076b020 @ 0076b020 (2109 bytes) ---

void __thiscall FUN_0076b020(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  uint local_20;
  uint local_18;
  
  if (*(char *)(param_2 + 0x1c) != '\0') {
    sVar1 = *(short *)(param_2 + 0x10);
    sVar2 = *(short *)(param_2 + 0x14);
    sVar3 = *(short *)(param_2 + 0x12);
    sVar4 = *(short *)(param_2 + 0x18);
    sVar5 = *(short *)(param_2 + 0x16);
    sVar6 = *(short *)(param_2 + 0x1a);
    iVar7 = *(int *)(*(int *)(param_1 + 0xb4) + 4);
    if (iVar7 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = *(int *)(*(int *)(param_1 + 0xb4) + 8) - iVar7 >> 2;
    }
    if (sVar5 == 1) {
      if (sVar4 == 8) {
        FUN_00604210();
        iVar7 = FUN_00694510(sVar2,sVar3);
        if ((((iVar7 != 0) && (*(int *)(iVar7 + 0x5c) != 0)) &&
            (iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar7 + 0x5c)), iVar7 != 0)) &&
           ((*(int *)(iVar7 + 0xa8) == 9 && (uVar12 = 0, local_18 != 0)))) {
          do {
            piVar8 = (int *)FUN_009d5630(uVar12);
            iVar7 = *piVar8;
            if (((iVar7 != 0) && ((*(int *)(iVar7 + 8) != 0 && (*(int *)(iVar7 + 8) == 3)))) &&
               ((*(int *)(iVar7 + 0xc) == 7 && (*(int *)(iVar7 + 0x10) == (int)sVar6)))) {
              *(undefined4 *)(iVar7 + 0xc) = 8;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < local_18);
        }
      }
      else if (sVar4 == 7) {
        FUN_00604210();
        iVar7 = FUN_00694510(sVar2,sVar3);
        if ((((iVar7 != 0) && (*(int *)(iVar7 + 0x5c) != 0)) &&
            (iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar7 + 0x5c)), iVar7 != 0)) &&
           ((*(int *)(iVar7 + 0xa8) == 8 && (uVar12 = 0, local_18 != 0)))) {
          do {
            piVar8 = (int *)FUN_009d5630(uVar12);
            iVar7 = *piVar8;
            if ((((iVar7 != 0) && ((*(int *)(iVar7 + 8) != 0 && (*(int *)(iVar7 + 8) == 3)))) &&
                (*(int *)(iVar7 + 0xc) == 8)) && (*(int *)(iVar7 + 0x10) == (int)sVar6)) {
              *(undefined4 *)(iVar7 + 0xc) = 7;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < local_18);
        }
      }
    }
    local_20 = 0;
    if (local_18 != 0) {
      do {
        iVar7 = *(int *)(param_1 + 0xb4);
        if ((*(int *)(iVar7 + 4) == 0) ||
           ((uint)(*(int *)(iVar7 + 8) - *(int *)(iVar7 + 4) >> 2) <= local_20)) {
          FUN_004dd294();
        }
        iVar7 = *(int *)(*(int *)(iVar7 + 4) + local_20 * 4);
        if ((((iVar7 == 0) || (iVar9 = *(int *)(iVar7 + 8), iVar9 == 0)) || (iVar9 == 1)) ||
           (iVar9 == 5)) goto LAB_0076b7e6;
        if (sVar1 != sVar5) {
          if (iVar9 == 2) {
            if ((sVar1 == 0) && (sVar5 == 1)) {
              if ((*(int *)(iVar7 + 0x10) == (int)sVar2) && (*(int *)(iVar7 + 0xc) == (int)sVar3)) {
                FUN_00604210();
                iVar9 = FUN_00694850(sVar6,sVar4);
                if (*(int *)(iVar9 + 0x5c) == 0) {
                  FUN_006ef350();
                }
                else {
                  *(undefined4 *)(iVar7 + 8) = 3;
LAB_0076b7cd:
                  iVar11 = (int)sVar4;
                  iVar10 = (int)sVar6;
LAB_0076b7d1:
                  *(int *)(iVar7 + 0x10) = iVar10;
                  *(int *)(iVar7 + 0xc) = iVar11;
                  *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar9 + 0x5c);
                }
                goto LAB_0076b7dd;
              }
            }
            else if (sVar5 == 0) {
              if (sVar1 == 1) {
                if ((*(int *)(iVar7 + 0x10) == (int)sVar6) && (*(int *)(iVar7 + 0xc) == (int)sVar4))
                {
                  FUN_00604210();
                  iVar9 = FUN_00694850(sVar2,sVar3);
                  if (*(int *)(iVar9 + 0x5c) != 0) {
                    *(undefined4 *)(iVar7 + 8) = 3;
                    iVar10 = (int)sVar2;
                    iVar11 = (int)sVar3;
                    goto LAB_0076b7d1;
                  }
                  FUN_006ef350();
                  goto LAB_0076b7dd;
                }
              }
              else if (sVar1 == 4) {
                if ((*(int *)(iVar7 + 0x10) == (int)sVar6) && (*(int *)(iVar7 + 0xc) == (int)sVar4))
                {
                  FUN_00604210();
                  iVar9 = FUN_00694510(sVar6,sVar4);
                  if ((*(int *)(iVar9 + 0x5c) == 0) ||
                     (*(int *)(iVar9 + 0x5c) == *(int *)(iVar7 + 4))) {
                    FUN_00766480(sVar6,sVar4);
                  }
                }
              }
              else if (((sVar1 == 8) && (*(int *)(iVar7 + 0x10) == (int)sVar6)) &&
                      (*(int *)(iVar7 + 0xc) == (int)sVar4)) {
                FUN_00604210();
                iVar9 = FUN_00694510(sVar6,sVar4);
                if ((*(int *)(iVar9 + 0x5c) == 0) || (*(int *)(iVar9 + 0x5c) == *(int *)(iVar7 + 4))
                   ) goto LAB_0076b52b;
              }
            }
            else if (sVar5 == 4) {
              if ((sVar1 == 0) && (*(int *)(iVar7 + 0x10) == (int)sVar2)) {
                bVar13 = *(int *)(iVar7 + 0xc) == (int)sVar3;
LAB_0076b4bb:
                if (bVar13) {
                  FUN_00604210();
                  iVar9 = FUN_00694510(sVar2,sVar3);
                  goto LAB_0076b695;
                }
              }
            }
            else if (((sVar5 == 8) && (sVar1 == 0)) && (*(int *)(iVar7 + 0x10) == (int)sVar2)) {
              bVar13 = *(int *)(iVar7 + 0xc) == (int)sVar3;
              goto LAB_0076b4bb;
            }
          }
          else if (iVar9 == 6) {
            if (sVar5 == 8) {
              if (sVar1 == 4) {
                if ((*(int *)(iVar7 + 0x10) == (int)sVar6) && (*(int *)(iVar7 + 0xc) == (int)sVar4))
                {
                  FUN_00604210();
                  iVar9 = FUN_00694560(sVar6,sVar4);
                  if (*(int *)(iVar9 + 0x5c) == 0) {
LAB_0076b52b:
                    FUN_00766480(sVar6,sVar4);
                  }
                  else if (*(int *)(iVar9 + 0x5c) == *(int *)(iVar7 + 4)) {
                    FUN_00766480(sVar6,sVar4);
                  }
                }
              }
              else if (((sVar1 == 0) && (*(int *)(iVar7 + 0x10) == (int)sVar6)) &&
                      (*(int *)(iVar7 + 0xc) == (int)sVar4)) {
                FUN_00604210();
                iVar9 = FUN_00694560(sVar6,sVar4);
                if (*(int *)(iVar9 + 0x5c) == 0) goto LAB_0076b52b;
                if (*(int *)(iVar9 + 0x5c) == *(int *)(iVar7 + 4)) {
                  FUN_00766480(sVar6,sVar4);
                }
              }
            }
            else if (((sVar5 == 4) || (sVar5 == 0)) &&
                    ((sVar1 == 8 &&
                     ((*(int *)(iVar7 + 0x10) == (int)sVar2 && (*(int *)(iVar7 + 0xc) == (int)sVar3)
                      ))))) {
              FUN_00604210();
              iVar9 = FUN_00694560(sVar2,sVar3);
LAB_0076b695:
              if ((*(int *)(iVar9 + 0x5c) == 0) || (*(int *)(iVar9 + 0x5c) == *(int *)(iVar7 + 4)))
              {
                FUN_00766480(sVar2,sVar3);
              }
            }
          }
          else if (iVar9 == 3) {
            if ((sVar1 == 1) && (sVar5 == 0)) {
              if ((*(int *)(iVar7 + 0x10) == (int)sVar2) && (*(int *)(iVar7 + 0xc) == (int)sVar3)) {
                FUN_00604210();
                iVar9 = FUN_00694510(sVar6,sVar4);
                if (*(int *)(iVar9 + 0x5c) != 0) {
LAB_0076b7c6:
                  *(undefined4 *)(iVar7 + 8) = 2;
                  goto LAB_0076b7cd;
                }
                FUN_006ef350();
                goto LAB_0076b7dd;
              }
            }
            else if ((sVar5 == 1) &&
                    (((sVar1 == 0 && (*(int *)(iVar7 + 0x10) == (int)sVar6)) &&
                     (*(int *)(iVar7 + 0xc) == (int)sVar4)))) {
              FUN_00604210();
              iVar9 = FUN_00694510(sVar2,sVar3);
              if (*(int *)(iVar9 + 0x5c) != 0) {
                *(undefined4 *)(iVar7 + 8) = 2;
                iVar10 = (int)sVar2;
                iVar11 = (int)sVar3;
                goto LAB_0076b7d1;
              }
              FUN_006ef350();
              goto LAB_0076b7dd;
            }
          }
          else if (iVar9 == 4) {
            if (sVar5 == 0) {
              if ((sVar1 == 4) || (sVar1 == 8)) {
                FUN_00604210();
                iVar9 = FUN_00694510(sVar6,sVar4);
                if ((*(int *)(iVar9 + 0x5c) != 0) &&
                   (*(int *)(iVar9 + 0x5c) == *(int *)(iVar7 + 0xc))) goto LAB_0076b7c6;
              }
            }
            else if (((sVar5 == 4) || (sVar5 == 8)) && (sVar1 == 0)) {
              FUN_00604210();
              iVar9 = FUN_00694510(sVar2,sVar3);
              if ((*(int *)(iVar9 + 0x5c) != 0) && (*(int *)(iVar9 + 0x5c) == *(int *)(iVar7 + 0xc))
                 ) {
                *(undefined4 *)(iVar7 + 8) = 2;
                *(int *)(iVar7 + 0x10) = (int)sVar2;
                *(int *)(iVar7 + 0xc) = (int)sVar3;
                *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar9 + 0x5c);
                goto LAB_0076b7dd;
              }
            }
          }
          goto LAB_0076b7e6;
        }
        if (iVar9 == 2) {
          if (((sVar1 == 0) && (*(int *)(iVar7 + 0x10) == (int)sVar2)) &&
             (*(int *)(iVar7 + 0xc) == (int)sVar3)) {
            *(int *)(iVar7 + 0x10) = (int)sVar6;
            *(int *)(iVar7 + 0xc) = (int)sVar4;
          }
          else {
            if (((sVar5 != 0) || (*(int *)(iVar7 + 0x10) != (int)sVar6)) ||
               (*(int *)(iVar7 + 0xc) != (int)sVar4)) goto LAB_0076b295;
            *(int *)(iVar7 + 0x10) = (int)sVar2;
            *(int *)(iVar7 + 0xc) = (int)sVar3;
          }
LAB_0076b7dd:
          FUN_00765440(iVar7);
        }
        else {
LAB_0076b295:
          if (iVar9 == 3) {
            if (((sVar1 == 1) && (*(int *)(iVar7 + 0x10) == (int)sVar2)) &&
               (*(int *)(iVar7 + 0xc) == (int)sVar3)) {
              *(int *)(iVar7 + 0x10) = (int)sVar6;
              *(int *)(iVar7 + 0xc) = (int)sVar4;
            }
            else {
              if (((sVar5 != 1) || (*(int *)(iVar7 + 0x10) != (int)sVar6)) ||
                 (*(int *)(iVar7 + 0xc) != (int)sVar4)) goto LAB_0076b2f4;
              *(int *)(iVar7 + 0x10) = (int)sVar2;
              *(int *)(iVar7 + 0xc) = (int)sVar3;
            }
            goto LAB_0076b7dd;
          }
LAB_0076b2f4:
          if (iVar9 == 6) {
            if (((sVar1 == 8) && (*(int *)(iVar7 + 0x10) == (int)sVar2)) &&
               (*(int *)(iVar7 + 0xc) == (int)sVar3)) {
              *(int *)(iVar7 + 0x10) = (int)sVar6;
              *(int *)(iVar7 + 0xc) = (int)sVar4;
            }
            else {
              if (((sVar5 != 8) || (*(int *)(iVar7 + 0x10) != (int)sVar6)) ||
                 (*(int *)(iVar7 + 0xc) != (int)sVar4)) goto LAB_0076b7e6;
              *(int *)(iVar7 + 0x10) = (int)sVar2;
              *(int *)(iVar7 + 0xc) = (int)sVar3;
            }
            goto LAB_0076b7dd;
          }
        }
LAB_0076b7e6:
        local_20 = local_20 + 1;
      } while (local_20 < local_18);
    }
    FUN_0076a960();
  }
  return;
}



// --- FUN_0076b860 @ 0076b860 (1249 bytes) ---

undefined4 __fastcall FUN_0076b860(int param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d779dc == DAT_00d779d4) {
    return 0;
  }
  local_8 = param_1;
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  if (*(char *)(DAT_00d76c00 + 0x11) != '\0') {
    return 1;
  }
  iVar5 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                           &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
  if (iVar5 == 0) {
    return 0;
  }
  iVar7 = *(int *)(*(int *)(iVar5 + 8) + 4);
  if (iVar7 - 40000U < 0x18) {
    iVar6 = FUN_006cfb00();
    iVar6 = *(int *)(iVar6 + 8);
    if (iVar6 == 0) {
      FUN_004fe8f0(0,"ERROR : CShortcutWnd::DropItem () null drag source!","UI.log",
                   "..\\ShortcutWnd.cpp",0x205);
      return 0;
    }
    iVar7 = FUN_00765590(iVar7);
    if (iVar7 == 0) {
      FUN_004fe8f0(0,"ERROR: Create SFuncLink* pkLink false","UI.log","..\\ShortcutWnd.cpp",0x20b);
      return 0;
    }
    iVar8 = ___RTDynamicCast(iVar6,0,&CWnd::RTTI_Type_Descriptor,
                             &CContainerWnd::RTTI_Type_Descriptor,0);
    puVar1 = *(undefined1 **)(*(int *)(iVar8 + 0x24) + 0x10);
    if (puVar1 == (undefined1 *)0x21) {
      uVar9 = FUN_006bc060(0x21,0,&CFrameWnd::RTTI_Type_Descriptor,
                           &CSpellViewWnd::RTTI_Type_Descriptor,0);
      iVar8 = ___RTDynamicCast(uVar9);
      if (iVar8 == 0) {
        return 0;
      }
      iVar8 = FUN_006ef700(*(undefined4 *)(*(int *)(iVar6 + 8) + 4));
    }
    else {
      if (puVar1 == &DAT_00000004) {
        uVar9 = FUN_006bc060(4,0,&CFrameWnd::RTTI_Type_Descriptor,
                             &CInventoryUI::RTTI_Type_Descriptor,0);
        iVar8 = ___RTDynamicCast(uVar9);
        if (iVar8 == 0) {
          return 0;
        }
        cVar3 = FUN_006d7640(*(undefined4 *)(*(int *)(iVar6 + 8) + 4));
        if (cVar3 == '\0') {
          return 0;
        }
        FUN_00604210();
        local_c = 0xffffffff;
        local_10 = 0xffffffff;
        puVar10 = &local_10;
        puVar11 = &local_c;
        uVar9 = FUN_006d7760(*(undefined4 *)(*(int *)(iVar6 + 8) + 4));
        FUN_00692230(0,uVar9,puVar11,puVar10);
        iVar8 = *DAT_00d7c4e4;
        uVar9 = FUN_006a2450(local_10,local_c);
        puVar10 = (undefined4 *)(**(code **)(iVar8 + 0x18))(uVar9);
        if (puVar10 == (undefined4 *)0x0) {
          return 0;
        }
        if (puVar10[0x29] == 0x15) {
          return 0;
        }
        if (puVar10[0x29] == 0x2f) {
          return 0;
        }
        *(undefined4 *)(iVar7 + 8) = 2;
        *(int *)(iVar7 + 0x10) = (int)(short)local_c;
        *(int *)(iVar7 + 0xc) = (int)(short)local_10;
        *(undefined4 *)(iVar7 + 4) = *puVar10;
        goto LAB_0076bcf8;
      }
      if (puVar1 == (undefined1 *)0x5) {
        uVar9 = FUN_006bc060(5,0,&CFrameWnd::RTTI_Type_Descriptor,
                             &CEquipmentUI::RTTI_Type_Descriptor,0);
        iVar8 = ___RTDynamicCast(uVar9);
        if (iVar8 == 0) {
          return 0;
        }
        *(undefined4 *)(iVar7 + 8) = 3;
        *(int *)(iVar7 + 0x10) = (int)*(short *)(iVar8 + 0xb6);
        sVar4 = FUN_00718830(*(undefined4 *)(*(int *)(iVar6 + 8) + 4));
        *(int *)(iVar7 + 0xc) = (int)sVar4;
        goto LAB_0076bcf8;
      }
      if (puVar1 == (undefined1 *)0xf4) {
        uVar2 = *(uint *)(*(int *)(iVar6 + 8) + 4);
        if (uVar2 < 40000) {
          return 0;
        }
        if (0x9c57 < uVar2) {
          return 0;
        }
        if (iVar6 == iVar5) {
          return 0;
        }
        *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar6 + 0x1c);
        FUN_0076ac10(iVar6,iVar5);
        goto LAB_0076bcf8;
      }
      if (puVar1 == (undefined1 *)0x4d) {
        uVar9 = FUN_006bc060(0x4d,0,&CFrameWnd::RTTI_Type_Descriptor,
                             &CSpellNormalWnd::RTTI_Type_Descriptor,0);
        iVar8 = ___RTDynamicCast(uVar9);
        if (iVar8 == 0) {
          return 0;
        }
        sVar4 = FUN_00762a20(*(undefined4 *)(*(int *)(iVar6 + 8) + 4));
        if (sVar4 == 0) {
          return 0;
        }
        *(undefined4 *)(iVar7 + 8) = 5;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(int *)(iVar7 + 0xc) = (int)sVar4;
        goto LAB_0076bcf8;
      }
      if (puVar1 != (undefined1 *)0x73) {
        if (puVar1 == (undefined1 *)0xc5) {
          uVar9 = FUN_006bc060(0xc5,0,&CFrameWnd::RTTI_Type_Descriptor,
                               &CElfInventoryWnd::RTTI_Type_Descriptor,0);
          iVar8 = ___RTDynamicCast(uVar9);
          if (iVar8 == 0) {
            return 0;
          }
          cVar3 = FUN_0072cbc0(*(undefined4 *)(*(int *)(iVar6 + 8) + 4));
          if (cVar3 == '\0') {
            return 0;
          }
          FUN_00604210();
          local_10 = 0xffffffff;
          local_c = 0xffffffff;
          puVar10 = &local_c;
          puVar11 = &local_10;
          uVar9 = FUN_0072d310(*(undefined4 *)(*(int *)(iVar6 + 8) + 4));
          FUN_00692230(8,uVar9,puVar11,puVar10);
          iVar8 = *DAT_00d7c4e4;
          uVar9 = FUN_006a2540(local_c,local_10);
          puVar10 = (undefined4 *)(**(code **)(iVar8 + 0x18))(uVar9);
          if (puVar10 == (undefined4 *)0x0) {
            return 0;
          }
          if (puVar10[0x29] == 0x15) {
            return 0;
          }
          if (puVar10[0x29] == 0x2f) {
            return 0;
          }
          *(undefined4 *)(iVar7 + 8) = 6;
          *(int *)(iVar7 + 0x10) = (int)(short)local_10;
          *(int *)(iVar7 + 0xc) = (int)(short)local_c;
          *(undefined4 *)(iVar7 + 4) = *puVar10;
        }
        else {
          if (puVar1 != &DAT_00000006) {
            return 0;
          }
          uVar2 = *(uint *)(*(int *)(iVar6 + 8) + 4);
          if (uVar2 < 0x7d1) {
            return 0;
          }
          if (0x7f4 < uVar2) {
            return 0;
          }
          *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar6 + 0x1c);
          FUN_0076ae10(iVar6,iVar5);
        }
        goto LAB_0076bcf8;
      }
      uVar9 = FUN_006bc060(0x73,0,&CFrameWnd::RTTI_Type_Descriptor,&CLoverWnd::RTTI_Type_Descriptor,
                           0);
      iVar8 = ___RTDynamicCast(uVar9);
      if (iVar8 == 0) {
        return 0;
      }
      iVar8 = FUN_0076cd90(*(undefined4 *)(*(int *)(iVar6 + 8) + 4));
    }
    if (iVar8 != 0) {
      *(undefined4 *)(iVar7 + 8) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(int *)(iVar7 + 0xc) = iVar8;
LAB_0076bcf8:
      *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(iVar6 + 0x1c);
      FUN_00769fd0(iVar5,iVar7,1);
      FUN_00765440(iVar7);
      iVar5 = FUN_0060aa80();
      if (*(short *)(iVar5 + 0x170) != 2) {
        FUN_007677b0();
        return 1;
      }
      FUN_00767f50();
      return 1;
    }
  }
  return 0;
}




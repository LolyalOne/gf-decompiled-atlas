// === GrandFantasia.exe FULL DECOMPILE batch_0185.c (funcs 7361..7400 / 52225) ===

// --- FUN_005e32b0 @ 005e32b0 (308 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005e32b0(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bf6998;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  if (*(int *)(param_1 + 0x410) != 0) {
    FUN_00401430(*(int *)(param_1 + 0x410));
    *(undefined4 *)(param_1 + 0x410) = 0;
  }
  _DAT_00d7527c = 0;
  _DAT_00d75280 = 0;
  _DAT_00d75284 = 0;
  _DAT_00d75288 = 0;
  _DAT_00d7528c = 0;
  _DAT_00d75290 = 0;
  iVar1 = *(int *)(param_1 + 0x41c);
  local_8._1_3_ = 0;
  if (iVar1 != 0) {
    local_8 = 0xb;
    FUN_005e70b0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_8._0_1_ = 7;
  FUN_005e2bd0();
  FUN_005e27f0();
  local_8._0_1_ = 5;
  FUN_005e2760();
  local_8._0_1_ = 4;
  FUN_005e2ab0();
  local_8._0_1_ = 3;
  FUN_005e2ab0();
  local_8._0_1_ = 2;
  FUN_005e2ab0();
  local_8._0_1_ = 1;
  FUN_005e2ab0();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_005e3210();
  local_8 = 0xffffffff;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x234),0x10,0x14,thunk_FUN_004fbb70);
  ExceptionList = local_10;
  return;
}



// --- Catch_All@005e33f4 @ 005e33f4 (13 bytes) ---

undefined * Catch_All_005e33f4(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 8;
  return &DAT_005e3401;
}



// --- FUN_005e3410 @ 005e3410 (234 bytes) ---

int __thiscall FUN_005e3410(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf794b;
  local_c = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  if ((int)*(uint *)(param_1 + 0x10) < 1) {
    iVar3 = 0;
  }
  else {
    uVar4 = 0x811c9dc5;
    cVar1 = *param_2;
    pcVar6 = param_2;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      uVar4 = uVar4 * 0x1000193 ^ (int)cVar1;
      cVar1 = *pcVar6;
    }
    *(uint *)(param_1 + 4) = uVar4;
    uVar4 = uVar4 % *(uint *)(param_1 + 0x10);
    if (*(int *)(*(int *)(param_1 + 0xc) + uVar4 * 4) == 0) {
      puVar5 = (undefined4 *)FUN_00401370(0x18,uVar2);
      local_4 = 0;
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        *puVar5 = TinyMap<void*>::defTable::vftable;
        puVar5[2] = List<struct_TinyMap<void*>::defNode*>::vftable;
        puVar5[3] = 0;
        puVar5[4] = 0;
        puVar5[5] = 0;
        FUN_005e2820(0);
      }
      *(undefined4 **)(*(int *)(param_1 + 0xc) + uVar4 * 4) = puVar5;
    }
    local_4 = 0xffffffff;
    iVar3 = FUN_004fbc80(param_2,*(undefined4 *)(param_1 + 4));
    if (iVar3 == 0) {
      iVar3 = FUN_005e2f90(param_2,*(undefined4 *)(param_1 + 4));
    }
  }
  ExceptionList = local_c;
  return iVar3;
}



// --- FUN_005e3510 @ 005e3510 (152 bytes) ---

int __thiscall FUN_005e3510(int param_1,undefined4 param_2,undefined1 *param_3)

{
  uint uVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00bf69c8;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_c;
  iVar2 = *(int *)(param_1 + 0xc);
  local_4 = 0;
  if (*(int *)(param_1 + 8) == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 0x10;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_005e30a0(iVar2);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_3 == (undefined1 *)0x0) {
    param_3 = &DAT_00c4f132;
  }
  FUN_004fbfe0(param_3);
  iVar2 = *(int *)(param_1 + 8);
  local_4 = 0xffffffff;
  FUN_004fbb70(uVar1);
  ExceptionList = local_c;
  return iVar2 + -1;
}



// --- FUN_005e35b0 @ 005e35b0 (136 bytes) ---

void __thiscall FUN_005e35b0(int param_1,int param_2)

{
  void *pvVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf69f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    pvVar1 = *(void **)(param_1 + 4);
    if (pvVar1 != (void *)0x0) {
      local_8 = 0;
      _eh_vector_destructor_iterator_(pvVar1,0x10,*(int *)((int)pvVar1 + -4),thunk_FUN_004fbb70);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0((int *)((int)pvVar1 + -4));
    }
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else if (*(int *)(param_1 + 0xc) < param_2) {
    FUN_005e30a0(param_2);
  }
  *(int *)(param_1 + 8) = param_2;
  ExceptionList = local_10;
  return;
}



// --- Catch_All@005e3620 @ 005e3620 (6 bytes) ---

undefined * Catch_All_005e3620(void)

{
  return &DAT_005e3626;
}



// --- FUN_005e3670 @ 005e3670 (1691 bytes) ---

void __fastcall FUN_005e3670(int param_1)

{
  undefined4 local_44;
  undefined4 *puVar1;
  char *pcVar2;
  undefined1 *local_24;
  int local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  uint local_4;
  
  local_4 = DAT_00d39fcc ^ (uint)&local_24;
  FUN_005e2a00();
  FUN_005e29b0();
  if (0 < *(int *)(param_1 + 0x434)) {
    local_44 = 0x5e36ba;
    _memset(*(void **)(param_1 + 0x430),0,*(int *)(param_1 + 0x434) * 4);
  }
  local_20 = *(undefined4 *)(param_1 + 0x44c);
  FUN_005e2a00();
  FUN_005e29b0();
  if (0 < *(int *)(param_1 + 0x44c)) {
    local_44 = 0x5e36fb;
    _memset(*(void **)(param_1 + 0x448),0,*(int *)(param_1 + 0x44c) * 4);
  }
  local_1c = *(undefined4 *)(param_1 + 0x464);
  local_24 = (undefined1 *)(param_1 + 0x454);
  local_20 = param_1 + 0x45c;
  FUN_005e2a00();
  FUN_005e29b0();
  if (0 < *(int *)(local_20 + 8)) {
    local_44 = 0x5e3746;
    _memset(*(void **)(local_20 + 4),0,*(int *)(local_20 + 8) * 4);
  }
  local_20 = param_1 + 0x484;
  FUN_005e35b0();
  local_1c = *(undefined4 *)(param_1 + 0x47c);
  FUN_005e2a00();
  FUN_005e29b0();
  if (0 < *(int *)(param_1 + 0x47c)) {
    local_44 = 0x5e3797;
    _memset(*(void **)(param_1 + 0x478),0,*(int *)(param_1 + 0x47c) * 4);
  }
  local_1c = 0x79736165;
  local_18 = 0x66;
  local_17 = 0x75;
  local_16 = 0x6e;
  local_15 = 0x20;
  local_14 = 0x65;
  local_13 = 0x6e;
  local_12 = 0x74;
  local_11 = 0x65;
  local_10 = 0x72;
  local_f = 0x74;
  local_e = 0x61;
  local_d = 0x69;
  local_c = 0x6d;
  local_b = 0x6d;
  local_a = 0x65;
  local_9 = 0x6e;
  local_8 = 0x74;
  local_7 = 0;
  FUN_005e3410();
  local_1c = 0x7263696d;
  local_18 = 0x6f;
  local_17 = 0x73;
  local_16 = 0x6f;
  local_15 = 0x66;
  local_14 = 0x74;
  local_13 = 0x20;
  local_12 = 99;
  local_11 = 0x6f;
  local_10 = 0x72;
  local_f = 0x70;
  local_e = 0x6f;
  local_d = 0x72;
  local_c = 0x61;
  local_b = 0x74;
  local_a = 0x69;
  local_9 = 0x6f;
  local_8 = 0x6e;
  local_7 = 0;
  FUN_005e3410();
  local_1c = 0x65736957;
  local_18 = 0x6c;
  local_17 = 0x6f;
  local_16 = 0x67;
  local_15 = 0x69;
  local_14 = 99;
  local_13 = 0x20;
  local_12 = 0x43;
  local_11 = 0x6f;
  local_10 = 0x2e;
  local_f = 0x2c;
  local_e = 0x20;
  local_d = 0x4c;
  local_c = 0x74;
  local_b = 100;
  local_a = 0x2e;
  local_9 = 0;
  FUN_005e3410();
  local_1c = 0x6165724f;
  local_18 = 0x6e;
  local_17 = 0x73;
  local_16 = 0x20;
  local_15 = 0x54;
  local_14 = 0x65;
  local_13 = 99;
  local_12 = 0x68;
  local_11 = 0x6e;
  local_10 = 0x6f;
  local_f = 0x6c;
  local_e = 0x6f;
  local_d = 0x67;
  local_c = 0x69;
  local_b = 0x65;
  local_a = 0x73;
  local_9 = 0;
  FUN_005e3410();
  local_1c = 0x69726541;
  local_18 = 0x61;
  local_17 = 0x20;
  local_16 = 0x49;
  local_15 = 0x6e;
  local_14 = 99;
  local_13 = 0x2e;
  local_12 = 0;
  FUN_005e3410();
  FUN_005e3410();
  FUN_005e3410();
  FUN_005e3410();
  FUN_005e3410();
  FUN_005e3410();
  FUN_005e3410();
  FUN_005e3410();
  FUN_005e3410();
  FUN_005e3410();
  local_1c = 0x5f6f6a64;
  local_18 = 0x74;
  local_17 = 0x77;
  local_16 = 0;
  FUN_005e3410();
  local_1c = 0x61726573;
  local_18 = 0x70;
  local_17 = 0x68;
  local_16 = 0x2e;
  local_15 = 0x65;
  local_14 = 0x78;
  local_13 = 0x65;
  local_12 = 0;
  FUN_005e3410();
  FUN_005e3410();
  FUN_005e3410();
  FUN_005e3410();
  FUN_005e3410();
  FUN_005e3410();
  FUN_005e3410();
  FUN_005e3410();
  FUN_005e3410();
  FUN_005e3410();
  FUN_005e3410();
  FUN_005e3410();
  FUN_005e3410();
  FUN_005e3410();
  local_24 = (undefined1 *)&local_44;
  local_44 = 0;
  puVar1 = (undefined4 *)0x0;
  FUN_004fbb70();
  local_44 = 7;
  FUN_004fb5c0(8,1);
  *puVar1 = DAT_00c899f0;
  *(undefined2 *)(puVar1 + 1) = DAT_00c899f4;
  *(undefined1 *)((int)puVar1 + 6) = DAT_00c899f6;
  *(undefined1 *)((int)puVar1 + 7) = 0;
  FUN_005e3510();
  local_44 = 0;
  pcVar2 = (char *)0x0;
  local_24 = (undefined1 *)&local_44;
  FUN_004fbb70();
  local_44 = 0xc;
  FUN_004fb5c0(0xd,1);
  *(undefined4 *)pcVar2 = s_launcher_exe_00c899e0._0_4_;
  *(undefined4 *)(pcVar2 + 4) = s_launcher_exe_00c899e0._4_4_;
  *(undefined4 *)(pcVar2 + 8) = s_launcher_exe_00c899e0._8_4_;
  pcVar2[0xc] = '\0';
  FUN_005e3510();
  local_44 = 0;
  pcVar2 = (char *)0x0;
  local_24 = (undefined1 *)&local_44;
  FUN_004fbb70();
  local_44 = 0xd;
  FUN_004fb5c0(0xe,1);
  *(undefined4 *)pcVar2 = s__launcher_exe_00c899d0._0_4_;
  *(undefined4 *)(pcVar2 + 4) = s__launcher_exe_00c899d0._4_4_;
  *(undefined4 *)(pcVar2 + 8) = s__launcher_exe_00c899d0._8_4_;
  pcVar2[0xc] = s__launcher_exe_00c899d0[0xc];
  pcVar2[0xd] = '\0';
  FUN_005e3510();
  local_44 = 0;
  pcVar2 = (char *)0x0;
  local_24 = (undefined1 *)&local_44;
  FUN_004fbb70();
  local_44 = 0xd;
  FUN_004fb5c0(0xe,1);
  *(undefined4 *)pcVar2 = s_launcherd_exe_00c899c0._0_4_;
  *(undefined4 *)(pcVar2 + 4) = s_launcherd_exe_00c899c0._4_4_;
  *(undefined4 *)(pcVar2 + 8) = s_launcherd_exe_00c899c0._8_4_;
  pcVar2[0xc] = s_launcherd_exe_00c899c0[0xc];
  pcVar2[0xd] = '\0';
  FUN_005e3510();
  local_44 = 0;
  pcVar2 = (char *)0x0;
  local_24 = (undefined1 *)&local_44;
  FUN_004fbb70();
  local_44 = 0xd;
  FUN_004fb5c0(0xe,1);
  *(undefined4 *)pcVar2 = s_runclient_exe_00c899b0._0_4_;
  *(undefined4 *)(pcVar2 + 4) = s_runclient_exe_00c899b0._4_4_;
  *(undefined4 *)(pcVar2 + 8) = s_runclient_exe_00c899b0._8_4_;
  pcVar2[0xc] = s_runclient_exe_00c899b0[0xc];
  pcVar2[0xd] = '\0';
  FUN_005e3510();
  __security_check_cookie(local_4 ^ (uint)&local_24);
  return;
}



// --- FUN_005e3d10 @ 005e3d10 (424 bytes) ---

undefined1 * __fastcall FUN_005e3d10(undefined1 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf6a98;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffe8;
  ExceptionList = &local_c;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 0x234,0x10,0x14,(_func_void_void_ptr *)&LAB_004fc220,thunk_FUN_004fbb70);
  local_4 = 0;
  *(undefined4 *)(param_1 + 0x374) = 0;
  *(undefined4 *)(param_1 + 0x378) = 0;
  *(undefined4 *)(param_1 + 0x37c) = 0;
  *(undefined4 *)(param_1 + 0x380) = 0;
  param_1[900] = 0;
  param_1[0x385] = 1;
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 0;
  FUN_005e8760(uVar1);
  local_4._0_1_ = 1;
  param_1[0x40c] = 0;
  *(undefined4 *)(param_1 + 0x410) = 0;
  *(undefined4 *)(param_1 + 0x414) = 0;
  *(undefined4 *)(param_1 + 0x418) = 0;
  *(undefined4 *)(param_1 + 0x41c) = 0;
  param_1[0x420] = 0;
  FUN_005e2df0(0x11);
  local_4._0_1_ = 2;
  FUN_005e2df0(0x11);
  local_4._0_1_ = 3;
  FUN_005e2df0(0x11);
  local_4._0_1_ = 4;
  FUN_005e2df0(0x11);
  local_4._0_1_ = 5;
  *(undefined ***)(param_1 + 0x484) = List<class_Tinystr>::vftable;
  *(undefined4 *)(param_1 + 0x488) = 0;
  *(undefined4 *)(param_1 + 0x48c) = 0;
  *(undefined4 *)(param_1 + 0x490) = 0;
  FUN_005e30a0(0);
  local_4._0_1_ = 6;
  *(undefined ***)(param_1 + 0x494) = List<unsigned_long>::vftable;
  *(undefined4 *)(param_1 + 0x498) = 0;
  *(undefined4 *)(param_1 + 0x49c) = 0;
  *(undefined4 *)(param_1 + 0x4a0) = 0;
  FUN_005e2820(0);
  local_4._0_1_ = 7;
  FUN_005e2e90(0x11);
  local_4 = CONCAT31(local_4._1_3_,8);
  _memset(param_1 + 0x10,0,0x224);
  if (*(int *)(param_1 + 0x41c) == 0) {
    puVar2 = (undefined4 *)FUN_00401370(4);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 0;
    }
    *(undefined4 **)(param_1 + 0x41c) = puVar2;
  }
  FUN_005e3670();
  ExceptionList = local_c;
  return param_1;
}



// --- FUN_005e3ec0 @ 005e3ec0 (695 bytes) ---

void __thiscall
FUN_005e3ec0(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 *local_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf6b50;
  local_c = ExceptionList;
  local_10 = DAT_00d39fcc ^ (uint)&local_34;
  uVar3 = DAT_00d39fcc ^ (uint)&stack0xffffffc0;
  ExceptionList = &local_c;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_24 = param_1;
  _eh_vector_constructor_iterator_
            (param_1 + 0x234,0x10,0x14,(_func_void_void_ptr *)&LAB_004fc220,thunk_FUN_004fbb70);
  local_4 = 0;
  *(undefined4 *)(param_1 + 0x374) = 0;
  *(undefined4 *)(param_1 + 0x378) = 0;
  *(undefined4 *)(param_1 + 0x37c) = 0;
  *(undefined4 *)(param_1 + 0x380) = 0;
  param_1[900] = 0;
  param_1[0x385] = 1;
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 0;
  FUN_005e8760(uVar3);
  local_4._0_1_ = 1;
  param_1[0x40c] = 0;
  *(undefined4 *)(param_1 + 0x410) = 0;
  *(undefined4 *)(param_1 + 0x414) = 0;
  *(undefined4 *)(param_1 + 0x418) = 0;
  *(undefined4 *)(param_1 + 0x41c) = 0;
  param_1[0x420] = 1;
  param_1[0x421] = 0;
  FUN_005e2df0(0x11);
  local_4._0_1_ = 2;
  FUN_005e2df0(0x11);
  local_4._0_1_ = 3;
  FUN_005e2df0(0x11);
  local_4._0_1_ = 4;
  FUN_005e2df0(0x11);
  local_4._0_1_ = 5;
  *(undefined ***)(param_1 + 0x484) = List<class_Tinystr>::vftable;
  *(undefined4 *)(param_1 + 0x488) = 0;
  *(undefined4 *)(param_1 + 0x48c) = 0;
  *(undefined4 *)(param_1 + 0x490) = 0;
  FUN_005e30a0(0);
  local_4._0_1_ = 6;
  *(undefined ***)(param_1 + 0x494) = List<unsigned_long>::vftable;
  *(undefined4 *)(param_1 + 0x498) = 0;
  *(undefined4 *)(param_1 + 0x49c) = 0;
  *(undefined4 *)(param_1 + 0x4a0) = 0;
  FUN_005e2820(0);
  local_4._0_1_ = 7;
  FUN_005e2e90(0x11);
  local_4._0_1_ = 8;
  *(undefined4 *)(param_1 + 0x388) = param_2;
  param_1[0x385] = param_4;
  *(undefined4 *)(param_1 + 0x374) = param_3;
  if (*(int *)(param_1 + 0x41c) == 0) {
    puVar4 = (undefined4 *)FUN_00401370(4);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = 0;
    }
    *(undefined4 **)(param_1 + 0x41c) = puVar4;
  }
  _memset(param_1 + 0x10,0,0x224);
  FUN_005e3670();
  FUN_005e7d00();
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_4 = CONCAT31(local_4._1_3_,9);
  iVar5 = FUN_005e7f40();
  FUN_004fc2b0(&local_34,"%s-%dbit",&DAT_00d752b8,(-(iVar5 != 0) & 0x20U) + 0x20);
  local_1c = 0x30;
  local_1b = 0x30;
  local_1f = 0x69;
  local_15 = 0x69;
  local_20 = 0x57;
  local_1e = 0x6e;
  local_1d = 0x32;
  local_1a = 0x33;
  local_19 = 0x2d;
  local_18 = 0x36;
  local_17 = 0x34;
  local_16 = 0x62;
  local_14 = 0x74;
  local_13 = 0;
  cVar1 = FUN_004fc350(&local_20);
  if (cVar1 != '\0') {
    param_1[1] = 1;
    param_1[0x421] = 1;
    FUN_005e8340(0);
    uVar2 = FUN_005e8340(2);
    param_1[8] = uVar2;
    FUN_004fdaf0();
  }
  local_4 = CONCAT31(local_4._1_3_,8);
  FUN_004fbb70();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_34);
  return;
}



// --- FUN_005e4180 @ 005e4180 (64 bytes) ---

undefined4 __thiscall FUN_005e4180(int param_1,char param_2)

{
  if (*(HANDLE *)(param_1 + 4) != (HANDLE)0x0) {
    GetExitCodeThread(*(HANDLE *)(param_1 + 4),(LPDWORD)(param_1 + 0x14));
    if ((*(LPDWORD)(param_1 + 0x14) == 0x103) && (param_2 != '\0')) {
      TerminateThread(*(HANDLE *)(param_1 + 4),0xffffffff);
    }
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return *(undefined4 *)(param_1 + 0x14);
}



// --- FUN_005e41c0 @ 005e41c0 (26 bytes) ---

undefined4 __fastcall FUN_005e41c0(int param_1)

{
  if (*(HANDLE *)(param_1 + 4) != (HANDLE)0x0) {
    GetExitCodeThread(*(HANDLE *)(param_1 + 4),(LPDWORD)(param_1 + 0x14));
  }
  return *(undefined4 *)(param_1 + 0x14);
}



// --- FUN_005e41e0 @ 005e41e0 (6 bytes) ---

undefined4 __fastcall FUN_005e41e0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// --- FUN_005e41f0 @ 005e41f0 (58 bytes) ---

void __fastcall FUN_005e41f0(undefined4 *param_1)

{
  *param_1 = CThread::vftable;
  if ((HANDLE)param_1[1] != (HANDLE)0x0) {
    GetExitCodeThread((HANDLE)param_1[1],param_1 + 5);
    if (param_1[5] == 0x103) {
      TerminateThread((HANDLE)param_1[1],0xffffffff);
    }
    param_1[1] = 0;
  }
  return;
}



// --- FUN_005e4230 @ 005e4230 (141 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * __fastcall FUN_005e4230(void *param_1)

{
  *(undefined4 *)((int)param_1 + 0x120) = 0;
  _memset(param_1,0,0x104);
  *(undefined4 *)((int)param_1 + 0x104) = 0;
  *(undefined4 *)((int)param_1 + 0x108) = 0;
  *(undefined4 *)((int)param_1 + 0x10c) = 0;
  *(undefined4 *)((int)param_1 + 0x110) = 0;
  *(undefined4 *)((int)param_1 + 0x114) = 0;
  *(undefined4 *)((int)param_1 + 0x118) = 0;
  *(undefined4 *)((int)param_1 + 0x104) = s_PackVer01_00c89b34._0_4_;
  *(undefined4 *)((int)param_1 + 0x108) = s_PackVer01_00c89b34._4_4_;
  *(undefined4 *)((int)param_1 + 0x10c) = ram0x00c89b3c;
  *(undefined4 *)((int)param_1 + 0x110) = DAT_00c89b40;
  *(undefined4 *)((int)param_1 + 0x114) = DAT_00c89b44;
  *(undefined4 *)((int)param_1 + 0x118) = DAT_00c89b48;
  return param_1;
}



// --- FUN_005e42c0 @ 005e42c0 (144 bytes) ---

void __fastcall FUN_005e42c0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf6b8b;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  DAT_00d752a8 = param_1;
  iVar2 = FUN_00401370(0x1c8,uVar1);
  local_4 = 0;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005ea590();
  }
  local_4 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  iVar2 = FUN_00401370(0x124,uVar1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005e4230();
  }
  *(undefined4 *)(param_1 + 0x114) = uVar3;
  ExceptionList = local_c;
  return;
}



// --- FUN_005e4350 @ 005e4350 (94 bytes) ---

void FUN_005e4350(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf6bb0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d752a8 != (undefined4 *)0x0) {
    local_8 = 0;
    (**(code **)*DAT_00d752a8)(1);
    DAT_00d752a8 = (undefined4 *)0x0;
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@005e43ae @ 005e43ae (6 bytes) ---

undefined4 Catch_All_005e43ae(void)

{
  return 0x5e4392;
}



// --- FUN_005e43c0 @ 005e43c0 (142 bytes) ---

void __fastcall FUN_005e43c0(int param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf6bd0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0x14) != 0) {
    local_8 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x14));
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    local_8 = 2;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x18));
  }
  if (*(FILE **)(param_1 + 0x1c) != (FILE *)0x0) {
    _fclose(*(FILE **)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(FILE **)(param_1 + 0x20) != (FILE *)0x0) {
    _fclose(*(FILE **)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@005e440e @ 005e440e (13 bytes) ---

undefined * Catch_All_005e440e(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_005e441b;
}



// --- Catch_All@005e443c @ 005e443c (6 bytes) ---

undefined * Catch_All_005e443c(void)

{
  return &DAT_005e4442;
}



// --- FUN_005e4490 @ 005e4490 (238 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005e4490(int param_1,int param_2,int param_3)

{
  double dVar1;
  undefined4 uVar2;
  int local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf6bf0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0x14) != 0) {
    local_8 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x14));
  }
  uVar2 = FUN_00401370(param_2);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  if (param_3 == 0) {
    dVar1 = (double)param_2;
    if (param_2 < 0) {
      dVar1 = dVar1 + _DAT_00c45500;
    }
    local_20 = (int)(longlong)ROUND(dVar1 * _DAT_00c89b48 + _DAT_00c89b40);
    param_3 = local_20;
  }
  if (*(int *)(param_1 + 4) == param_3) {
    if (*(int *)(param_1 + 0x18) != 0) goto LAB_005e459a;
  }
  else {
    *(int *)(param_1 + 4) = param_3;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    local_8 = 2;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x18));
  }
  uVar2 = FUN_00401370(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0x18) = uVar2;
LAB_005e459a:
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    _memset(*(void **)(param_1 + 0x18),0,*(size_t *)(param_1 + 4));
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@005e44e0 @ 005e44e0 (13 bytes) ---

undefined * Catch_All_005e44e0(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_005e44ed;
}



// --- Catch_All@005e4574 @ 005e4574 (13 bytes) ---

undefined * Catch_All_005e4574(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_005e4581;
}



// --- FUN_005e45d0 @ 005e45d0 (198 bytes) ---

void FUN_005e45d0(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((param_1 != (char *)0x0) && (cVar1 = *param_1, cVar1 != '\0')) {
    iVar2 = 0;
    iVar3 = 0;
    *param_2 = cVar1;
    if (cVar1 != '\0') {
      iVar4 = 0;
      do {
        param_1 = param_1 + 1;
        if ((((*param_2 != '.') && (cVar1 = param_2[iVar2], cVar1 != '\r')) && (cVar1 != '\t')) &&
           (cVar1 != '\n')) {
          if ((cVar1 == '\\') || (cVar1 == '/')) {
            if (iVar2 == 0) goto LAB_005e467e;
            if (2 < iVar2) {
              if (param_2[iVar2 + -1] == '.') {
                if (param_2[iVar2 + -2] == '.') {
                  iVar2 = iVar2 - (iVar3 + iVar4);
                }
                else if ((cVar1 == '/') || (cVar1 == '\\')) {
                  iVar2 = iVar2 + -2;
                }
              }
              param_2[iVar2] = '\\';
            }
            iVar5 = 0;
            iVar3 = iVar4;
          }
          else {
            iVar5 = iVar4;
            if (('@' < cVar1) && (cVar1 < '[')) {
              param_2[iVar2] = cVar1 + ' ';
            }
          }
          if (param_2[iVar2] == '/') {
            param_2[iVar2] = '\\';
          }
          iVar2 = iVar2 + 1;
          iVar4 = iVar5 + 1;
        }
LAB_005e467e:
        cVar1 = *param_1;
        param_2[iVar2] = cVar1;
      } while (cVar1 != '\0');
    }
    param_2[iVar2] = '\0';
  }
  return;
}



// --- FUN_005e46a0 @ 005e46a0 (92 bytes) ---

void __fastcall FUN_005e46a0(undefined4 *param_1)

{
  void *pvVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &LAB_00bf6c10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = List<class_TinyMap<class_Tinystr>::defTable*>::vftable;
  if (param_1[1] != 0) {
    local_8 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[1]);
  }
  ExceptionList = pvVar1;
  return;
}



// --- Catch_All@005e46ef @ 005e46ef (6 bytes) ---

undefined * Catch_All_005e46ef(void)

{
  return &DAT_005e46f5;
}



// --- FUN_005e4720 @ 005e4720 (92 bytes) ---

void __fastcall FUN_005e4720(undefined4 *param_1)

{
  void *pvVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &LAB_00bf6c30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = List<class_PkgFileInfo*>::vftable;
  if (param_1[1] != 0) {
    local_8 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[1]);
  }
  ExceptionList = pvVar1;
  return;
}



// --- Catch_All@005e476f @ 005e476f (6 bytes) ---

undefined * Catch_All_005e476f(void)

{
  return &DAT_005e4775;
}



// --- FUN_005e47a0 @ 005e47a0 (92 bytes) ---

void __fastcall FUN_005e47a0(undefined4 *param_1)

{
  void *pvVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &LAB_00bf6c50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = List<class_TinyMap<class_PkgFileInfo*>::defTable*>::vftable;
  if (param_1[1] != 0) {
    local_8 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[1]);
  }
  ExceptionList = pvVar1;
  return;
}



// --- Catch_All@005e47ef @ 005e47ef (6 bytes) ---

undefined * Catch_All_005e47ef(void)

{
  return &DAT_005e47f5;
}



// --- FUN_005e4820 @ 005e4820 (92 bytes) ---

void __fastcall FUN_005e4820(undefined4 *param_1)

{
  void *pvVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &LAB_00bf6c70;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = List<class_TinyMap<char*>::defTable*>::vftable;
  if (param_1[1] != 0) {
    local_8 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[1]);
  }
  ExceptionList = pvVar1;
  return;
}



// --- Catch_All@005e486f @ 005e486f (6 bytes) ---

undefined * Catch_All_005e486f(void)

{
  return &DAT_005e4875;
}



// --- FUN_005e48a0 @ 005e48a0 (92 bytes) ---

void __fastcall FUN_005e48a0(undefined4 *param_1)

{
  void *pvVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &LAB_00bf6c90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = List<class_PkgSplitInfo*>::vftable;
  if (param_1[1] != 0) {
    local_8 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[1]);
  }
  ExceptionList = pvVar1;
  return;
}



// --- Catch_All@005e48ef @ 005e48ef (6 bytes) ---

undefined * Catch_All_005e48ef(void)

{
  return &DAT_005e48f5;
}



// --- FUN_005e4920 @ 005e4920 (92 bytes) ---

void __fastcall FUN_005e4920(undefined4 *param_1)

{
  void *pvVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &LAB_00bf6cb0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = List<struct_PackCtrl::PkgPtrTmp*>::vftable;
  if (param_1[1] != 0) {
    local_8 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[1]);
  }
  ExceptionList = pvVar1;
  return;
}



// --- Catch_All@005e496f @ 005e496f (6 bytes) ---

undefined * Catch_All_005e496f(void)

{
  return &DAT_005e4975;
}



// --- FUN_005e49a0 @ 005e49a0 (92 bytes) ---

void __fastcall FUN_005e49a0(undefined4 *param_1)

{
  void *pvVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &LAB_00bf6cd0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = List<struct_TinyMap<class_PkgFileInfo*>::defNode*>::vftable;
  if (param_1[1] != 0) {
    local_8 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[1]);
  }
  ExceptionList = pvVar1;
  return;
}



// --- Catch_All@005e49ef @ 005e49ef (6 bytes) ---

undefined * Catch_All_005e49ef(void)

{
  return &DAT_005e49f5;
}



// --- FUN_005e4a20 @ 005e4a20 (27 bytes) ---

undefined4 __thiscall FUN_005e4a20(undefined4 param_1,byte param_2)

{
  FUN_005e46a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_005e4a40 @ 005e4a40 (27 bytes) ---

undefined4 __thiscall FUN_005e4a40(undefined4 param_1,byte param_2)

{
  FUN_005e4720();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}




// === GrandFantasia.exe FULL DECOMPILE batch_0212.c (funcs 8441..8480 / 52225) ===

// --- FUN_006156b0 @ 006156b0 (53 bytes) ---

void __fastcall FUN_006156b0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      FUN_00615370(0);
      return;
    }
  } while (*(int *)(*(int *)(param_1 + 4) + iVar1 * 4) == 0);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 4));
}



// --- FUN_00615700 @ 00615700 (272 bytes) ---

void FUN_00615700(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  size_t _Size;
  undefined1 *puVar3;
  undefined1 local_3ec [259];
  char local_2e9 [713];
  size_t local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9423;
  local_10 = ExceptionList;
  puVar3 = (undefined1 *)0x0;
  local_20 = 0;
  local_1c = (undefined1 *)0x0;
  local_18 = 0;
  local_14 = 0;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  _Size = (int)pcVar2 - (int)(param_1 + 1);
  ExceptionList = &local_10;
  if (_Size != 0) {
    ExceptionList = &local_10;
    FUN_004fbb70();
    local_20 = _Size;
    FUN_004fb5c0(_Size + 1,1);
    puVar3 = local_1c;
    _memcpy(local_1c,param_1,_Size);
    puVar3[_Size] = 0;
  }
  local_8 = 0;
  _strcpy_s((char *)(param_2 + 0x120),0x104,param_1);
  FUN_005ea590();
  local_8._0_1_ = 1;
  if (puVar3 == (undefined1 *)0x0) {
    puVar3 = &DAT_00c4f132;
  }
  FUN_005e9920(puVar3,local_3ec,&DAT_00c56a08);
  _strcpy_s((char *)(param_2 + 0x20),0x100,local_2e9);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_005ea7f0();
  local_8 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_10;
  return;
}



// --- FUN_00615810 @ 00615810 (278 bytes) ---

void __thiscall FUN_00615810(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00c8d85c;
    param_1[0x45] = (int)&DAT_00cb66f4;
    param_1[0x42] = (int)lapis::INetCommand::vftable;
    param_1[0x44] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x45] + 4) + 0x114 + (int)param_1) = &PTR_LAB_00c8d7cc;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x45] + 4) + 0x110) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8d844;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c8d840;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x108;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x110;
  param_1[6] = 0;
  param_1[7] = 0xf;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[0x15] = 0xf;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[0x1c] = 0xf;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x23] = 0xf;
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  param_1[0x2a] = 0xf;
  param_1[0x29] = 0;
  *(undefined1 *)(param_1 + 0x25) = 0;
  param_1[0x31] = 0xf;
  param_1[0x30] = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  param_1[0x38] = 0xf;
  param_1[0x37] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  param_1[0x3f] = 0xf;
  param_1[0x3e] = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  return;
}



// --- FUN_00615930 @ 00615930 (142 bytes) ---

void __fastcall FUN_00615930(int param_1)

{
  FUN_00a25834(param_1 + -0x10c);
  FUN_00a25834(param_1 + -0xf0);
  FUN_00a25834(param_1 + -0xd4);
  FUN_00a25834(param_1 + -0xb8);
  FUN_00a25834(param_1 + -0x9c);
  FUN_00a25834(param_1 + -0x80);
  FUN_00a25834(param_1 + -100);
  FUN_00a25834(param_1 + -0x48);
  FUN_00a25834(param_1 + -0x2c);
  FUN_00a2569c(*(undefined2 *)(param_1 + -0x10));
  return;
}



// --- FUN_00615a40 @ 00615a40 (409 bytes) ---

void __fastcall FUN_00615a40(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x108) + 4) + -0x108 + param_1) = &PTR_LAB_00c8d844;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x108) + 8) + -0x108 + param_1) = &PTR_LAB_00c8d840;
  iVar1 = *(int *)(*(int *)(param_1 + -0x108) + 4);
  *(int *)(iVar1 + -0x10c + param_1) = iVar1 + -0x108;
  iVar1 = *(int *)(*(int *)(param_1 + -0x108) + 8);
  *(int *)(iVar1 + -0x10c + param_1) = iVar1 + -0x110;
  if (0xf < *(uint *)(param_1 + -0xc)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x20));
  }
  *(undefined4 *)(param_1 + -0xc) = 0xf;
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined1 *)(param_1 + -0x20) = 0;
  if (0xf < *(uint *)(param_1 + -0x28)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x3c));
  }
  *(undefined4 *)(param_1 + -0x28) = 0xf;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  *(undefined1 *)(param_1 + -0x3c) = 0;
  if (0xf < *(uint *)(param_1 + -0x44)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x58));
  }
  *(undefined4 *)(param_1 + -0x44) = 0xf;
  *(undefined4 *)(param_1 + -0x48) = 0;
  *(undefined1 *)(param_1 + -0x58) = 0;
  if (0xf < *(uint *)(param_1 + -0x60)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x74));
  }
  *(undefined4 *)(param_1 + -0x60) = 0xf;
  *(undefined4 *)(param_1 + -100) = 0;
  *(undefined1 *)(param_1 + -0x74) = 0;
  if (0xf < *(uint *)(param_1 + -0x7c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x90));
  }
  *(undefined4 *)(param_1 + -0x7c) = 0xf;
  *(undefined4 *)(param_1 + -0x80) = 0;
  *(undefined1 *)(param_1 + -0x90) = 0;
  if (0xf < *(uint *)(param_1 + -0x98)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0xac));
  }
  *(undefined4 *)(param_1 + -0x98) = 0xf;
  *(undefined4 *)(param_1 + -0x9c) = 0;
  *(undefined1 *)(param_1 + -0xac) = 0;
  if (0xf < *(uint *)(param_1 + -0xb4)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -200));
  }
  *(undefined4 *)(param_1 + -0xb4) = 0xf;
  *(undefined4 *)(param_1 + -0xb8) = 0;
  *(undefined1 *)(param_1 + -200) = 0;
  if (0xf < *(uint *)(param_1 + -0xd0)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0xe4));
  }
  *(undefined4 *)(param_1 + -0xd0) = 0xf;
  *(undefined4 *)(param_1 + -0xd4) = 0;
  *(undefined1 *)(param_1 + -0xe4) = 0;
  if (0xf < *(uint *)(param_1 + -0xec)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + -0x100));
  }
  *(undefined4 *)(param_1 + -0xf0) = 0;
  *(undefined4 *)(param_1 + -0xec) = 0xf;
  *(undefined1 *)(param_1 + -0x100) = 0;
  return;
}



// --- FUN_00615c00 @ 00615c00 (137 bytes) ---

undefined4 * __thiscall FUN_00615c00(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf943b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c8d83c;
  param_1[2] = &PTR_FUN_00c8d7e4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_00615080(0);
  local_8 = 0;
  FUN_006152c0();
  FUN_00615370(param_2);
  if (0 < (int)param_1[4]) {
    _memset((void *)param_1[3],0,param_1[4] * 4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00615c90 @ 00615c90 (94 bytes) ---

undefined4 * __thiscall FUN_00615c90(undefined4 *param_1,byte param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf943b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c8d838;
  local_8 = 0;
  FUN_006156b0();
  FUN_00615050();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00615d00 @ 00615d00 (157 bytes) ---

int FUN_00615d00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  CHAR local_20 [28];
  
  builtin_memcpy(local_20,"GetProcessImageFileNameA",0x19);
  hModule = (HMODULE)FUN_004fc5e0(0);
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,local_20);
    if (pFVar1 != (FARPROC)0x0) {
      iVar2 = (*pFVar1)(param_1,param_2,param_3);
      return iVar2;
    }
  }
  return 0;
}



// --- FUN_00615da0 @ 00615da0 (180 bytes) ---

undefined4 FUN_00615da0(size_t *param_1,DWORD param_2)

{
  char cVar1;
  HANDLE pvVar2;
  char *pcVar3;
  size_t _Size;
  char local_104 [256];
  
  pvVar2 = OpenProcess(0x410,0,param_2);
  if ((pvVar2 != (HANDLE)0x0) && (pvVar2 != (HANDLE)0xffffffff)) {
    local_104[0] = '\0';
    _memset(local_104 + 1,0,0xff);
    FUN_00615d00(pvVar2,local_104,0xff);
    pcVar3 = local_104;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    _Size = (int)pcVar3 - (int)(local_104 + 1);
    if (_Size != 0) {
      FUN_004fbb70();
      *param_1 = _Size;
      FUN_004fb5c0(_Size + 1,1);
      _memcpy((void *)param_1[1],local_104,_Size);
      *(undefined1 *)(_Size + param_1[1]) = 0;
    }
  }
  return 1;
}



// --- FUN_00615e60 @ 00615e60 (472 bytes) ---

void FUN_00615e60(char *param_1,size_t *param_2)

{
  void *pvVar1;
  char cVar2;
  char *pcVar3;
  size_t sVar4;
  DWORD DVar5;
  char *pcVar6;
  undefined1 local_428;
  undefined1 local_427 [511];
  CHAR local_228 [512];
  size_t local_28;
  void *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  char local_18 [7];
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9458;
  local_10 = ExceptionList;
  local_11 = 'A';
  ExceptionList = &local_10;
  do {
    local_18[0] = local_11;
    local_18[1] = 0x3a;
    local_18[2] = 0;
    local_228[0] = '\0';
    _memset(local_228 + 1,0,0x1ff);
    local_28 = 0;
    local_24 = (void *)0x0;
    local_20 = 0;
    local_1c = 0;
    pcVar3 = param_1;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    sVar4 = (int)pcVar3 - (int)(param_1 + 1);
    if (sVar4 != 0) {
      FUN_004fbb70();
      local_28 = sVar4;
      FUN_004fb5c0(sVar4 + 1,1);
      pvVar1 = local_24;
      _memcpy(local_24,param_1,sVar4);
      *(undefined1 *)(sVar4 + (int)pvVar1) = 0;
    }
    local_8 = 0;
    DVar5 = QueryDosDeviceA(local_18,local_228,0x1ff);
    if (DVar5 != 0) {
      cVar2 = FUN_004fc350(local_228);
      if (cVar2 != '\0') {
        pcVar3 = local_228;
        do {
          cVar2 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar2 != '\0');
        pcVar6 = param_1;
        do {
          cVar2 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        local_428 = 0;
        _memset(local_427,0,0x1ff);
        _memcpy(&local_428,param_1 + ((int)pcVar3 - (int)(local_228 + 1)),
                (size_t)(pcVar6 + (-((int)pcVar3 - (int)(local_228 + 1)) - (int)(param_1 + 1))));
        pcVar3 = local_18;
        do {
          cVar2 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar2 != '\0');
        sVar4 = (int)pcVar3 - (int)(local_18 + 1);
        if (sVar4 != 0) {
          FUN_004fbb70();
          *param_2 = sVar4;
          FUN_004fb5c0(sVar4 + 1,1);
          _memcpy((void *)param_2[1],local_18,sVar4);
          *(undefined1 *)(sVar4 + param_2[1]) = 0;
        }
        FUN_005e4b50(&local_428);
        local_8 = 0xffffffff;
        FUN_004fbb70();
        ExceptionList = local_10;
        return;
      }
    }
    local_11 = local_11 + '\x01';
    local_8 = 0xffffffff;
    FUN_004fbb70();
  } while (local_11 < '[');
  ExceptionList = local_10;
  return;
}



// --- FUN_00616040 @ 00616040 (99 bytes) ---

undefined4 * __thiscall FUN_00616040(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x42;
  FUN_00615a40();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x114 + (int)puVar1) = &PTR_LAB_00c8d7cc;
  *(int *)(*(int *)(param_1[3] + 4) + 0x110 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_006160b0 @ 006160b0 (375 bytes) ---

undefined4 __thiscall FUN_006160b0(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  byte *local_24;
  undefined4 local_20;
  byte local_1c [11];
  bool local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9478;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b1d340();
  puVar2 = *(undefined1 **)(param_2 + 4);
  local_8 = 0;
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = &DAT_00c4f132;
  }
  FUN_00b1d380(puVar2);
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = (byte *)0x0;
  local_20 = 0;
  iVar3 = FUN_00b1d4d0(&local_34);
  local_11 = iVar3 == 2;
  bVar7 = false;
  if ((local_24 != (byte *)0x0) && (*local_24 != 0)) {
    local_1c[0] = 0x6c;
    local_1c[1] = 0x73;
    local_1c[2] = 0x74;
    local_1c[3] = 0x72;
    local_1c[4] = 99;
    local_1c[5] = 0x70;
    local_1c[6] = 0x79;
    local_1c[7] = 0;
    pbVar6 = local_1c;
    pbVar4 = local_24;
    do {
      bVar1 = *pbVar4;
      bVar7 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_00616170:
        iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_00616175;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar7 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_00616170;
      pbVar4 = pbVar4 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_00616175:
    bVar7 = iVar5 == 0;
  }
  if ((iVar3 != 2) && (!bVar7)) {
    local_8 = 0xffffffff;
    FUN_00b1d360();
    ExceptionList = local_10;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x418) = param_3;
  local_274 = 0;
  _memset(&local_270,0,0x220);
  puVar2 = *(undefined1 **)(param_2 + 4);
  local_270 = param_3;
  local_26c = param_3;
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = &DAT_00c4f132;
  }
  FUN_00615700(puVar2,&local_274);
  FUN_004fd5d0(&local_274);
  local_8 = 0xffffffff;
  FUN_00b1d360();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00616230 @ 00616230 (782 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00616230(int param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  char *_Src;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  char *pcVar7;
  size_t _Size;
  uint uVar8;
  int iVar9;
  uint local_44;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  char *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf94a8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_005e3670();
  uVar1 = *(undefined4 *)(param_1 + 0x4b0);
  FUN_005e2a00();
  FUN_005e29b0(uVar1);
  if (0 < *(int *)(param_1 + 0x4b0)) {
    _memset(*(void **)(param_1 + 0x4ac),0,*(int *)(param_1 + 0x4b0) * 4);
  }
  FUN_00615180(0);
  local_24 = 0x2e;
  local_23 = 0x65;
  local_22 = 0x78;
  local_21 = 0x65;
  local_20 = 0;
  uVar8 = 0;
  iVar9 = param_1;
  do {
    local_44 = 0;
    local_40 = (undefined1 *)0x0;
    local_3c = 0;
    local_38 = 0;
    local_8 = 0;
    FUN_00615da0(&local_44,uVar8);
    if (((local_44 != 0) && (cVar3 = FUN_004fc350(&local_24), cVar3 != '\0')) &&
       ((*(int *)(iVar9 + 0x4b0) < 1 ||
        (((iVar5 = *(int *)(*(int *)(iVar9 + 0x4ac) + (uVar8 % *(uint *)(iVar9 + 0x4b0)) * 4),
          iVar9 = local_14, iVar5 == 0 ||
          (iVar4 = FUN_006151d0(uVar8,&local_18), iVar9 = local_14, iVar4 < 0)) ||
         (puVar2 = *(uint **)(*(int *)(iVar5 + 0xc) + local_18 * 4),
         ((*puVar2 != uVar8) - 1 & (uint)puVar2) == 0)))))) {
      FUN_00615450(uVar8);
      iVar5 = *(int *)(param_1 + 0x4a0);
      if (*(int *)(param_1 + 0x49c) == iVar5) {
        if (iVar5 == 0) {
          iVar5 = 0x10;
        }
        else {
          iVar5 = iVar5 * 2;
        }
        FUN_005e2820(iVar5);
      }
      *(uint *)(*(int *)(param_1 + 0x498) + *(int *)(param_1 + 0x49c) * 4) = uVar8;
      *(int *)(param_1 + 0x49c) = *(int *)(param_1 + 0x49c) + 1;
    }
    local_8 = 0xffffffff;
    FUN_004fbb70();
    uVar8 = uVar8 + 4;
  } while ((int)uVar8 < 0xfffd);
  local_14 = 0;
  if (0 < *(int *)(iVar9 + 0x49c)) {
    do {
      local_18 = *(int *)(*(int *)(iVar9 + 0x498) + local_14 * 4);
      local_44 = 0;
      local_40 = (undefined1 *)0x0;
      local_3c = 0;
      local_38 = 0;
      local_8 = 1;
      FUN_00615da0(&local_44,local_18);
      if (local_44 < 0x201) {
        local_34 = 0;
        local_30 = (char *)0x0;
        local_2c = 0;
        local_28 = 0;
        local_8._0_1_ = 2;
        puVar6 = local_40;
        if (local_40 == (undefined1 *)0x0) {
          puVar6 = &DAT_00c4f132;
        }
        FUN_00615e60(puVar6,&local_34);
        _Src = local_30;
        if (((local_30 == (char *)0x0) || (*local_30 == '\0')) || (local_34 < 6)) {
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_004fbb70();
          goto LAB_00616507;
        }
        pcVar7 = local_30;
        do {
          cVar3 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar3 != '\0');
        _Size = (int)pcVar7 - (int)(local_30 + 1);
        if (_Size != 0) {
          FUN_004fbb70();
          _DAT_00d75298 = _Size;
          FUN_004fb5c0(_Size + 1,1);
          _memcpy(DAT_00d7529c,_Src,_Size);
          *(undefined1 *)(_Size + (int)DAT_00d7529c) = 0;
        }
        cVar3 = FUN_004fccf0(_Src);
        if ((cVar3 != '\0') && (cVar3 = FUN_006160b0(&local_34,local_18), cVar3 != '\0')) {
          *(undefined1 *)(iVar9 + 2) = 1;
          *(undefined1 *)(iVar9 + 900) = 1;
          _strcpy_s((char *)(iVar9 + 0x130),0x104,_Src);
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_004fbb70();
          local_8 = 0xffffffff;
          FUN_004fbb70();
          ExceptionList = local_10;
          return 1;
        }
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_004fbb70();
        local_8 = 0xffffffff;
        FUN_004fbb70();
      }
      else {
LAB_00616507:
        local_8 = 0xffffffff;
        FUN_004fbb70();
      }
      local_14 = local_14 + 1;
    } while (local_14 < *(int *)(iVar9 + 0x49c));
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00616550 @ 00616550 (71 bytes) ---

void FUN_00616550(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_006173b0(param_1,1);
    if (piVar2 != (int *)0x0) {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
      goto LAB_0061657d;
    }
  }
  iVar1 = 0;
LAB_0061657d:
  FUN_00a33460(iVar1);
  FUN_005f3560(1);
  return;
}



// --- FUN_006165a0 @ 006165a0 (71 bytes) ---

void FUN_006165a0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00617570(param_1,1);
    if (piVar2 != (int *)0x0) {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
      goto LAB_006165cd;
    }
  }
  iVar1 = 0;
LAB_006165cd:
  FUN_00a33460(iVar1);
  FUN_005f3560(1);
  return;
}



// --- FUN_00616620 @ 00616620 (143 bytes) ---

void __thiscall FUN_00616620(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  int local_8;
  
  *(short *)(param_1 + 8) = (short)param_2;
  iVar1 = FUN_00401370(0x1c);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00617680(param_2,1);
    if (piVar2 != (int *)0x0) {
      iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
      goto LAB_00616655;
    }
  }
  iVar1 = 0;
LAB_00616655:
  FUN_00a33460(iVar1);
  local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24dc);
  if (*(uint *)(local_8 + 0x18) < 0x10) {
    local_8 = local_8 + 4;
  }
  else {
    local_8 = *(int *)(local_8 + 4);
  }
  local_c = 0xa8;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_c);
  FUN_005f3560(1);
  return;
}



// --- FUN_006166b0 @ 006166b0 (351 bytes) ---

void FUN_006166b0(char *param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf967d;
  local_10 = ExceptionList;
  bVar3 = false;
  bVar2 = false;
  local_14 = 0;
  ExceptionList = &local_10;
  local_18 = FUN_00401370(0x54);
  local_8 = 0;
  if (local_18 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    local_3c = 0;
    local_38 = 0xf;
    local_4c = local_4c & 0xffffff00;
    pcVar4 = param_2;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(param_2,(int)pcVar4 - (int)(param_2 + 1));
    local_8 = CONCAT31(local_8._1_3_,1);
    local_14 = 1;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    pcVar4 = param_1;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(param_1,(int)pcVar4 - (int)(param_1 + 1));
    bVar3 = true;
    bVar2 = true;
    local_8 = 2;
    local_14 = 3;
    piVar5 = (int *)FUN_00618220(local_34,local_50,param_3,1);
  }
  local_8 = 4;
  if (piVar5 == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(*piVar5 + 4) + (int)piVar5;
  }
  FUN_00a33460(iVar6);
  if (bVar2) {
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
  }
  local_8 = 0xffffffff;
  if (bVar3) {
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c);
    }
    local_38 = 0xf;
    local_3c = 0;
    local_4c = local_4c & 0xffffff00;
  }
  FUN_005f3560(1);
  ExceptionList = local_10;
  return;
}



// --- FUN_00616820 @ 00616820 (163 bytes) ---

void FUN_00616820(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9692;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0060e3e0(param_1);
  iVar1 = FUN_005e7f40();
  iVar1 = (-(uint)(iVar1 != 0) & 0x20) + 0x20;
  iVar2 = FUN_00401370(0x3c);
  piVar3 = (int *)0x0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar4 = 1;
    iVar2 = FUN_0060e3b0(iVar1,1);
    piVar3 = (int *)FUN_00617fd0(param_1,iVar2 + 200,iVar1,uVar4);
  }
  local_8 = 0xffffffff;
  if (piVar3 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*piVar3 + 4) + (int)piVar3;
  }
  FUN_00a33460(iVar1);
  FUN_005f3560(1);
  ExceptionList = local_10;
  return;
}



// --- FUN_006168d0 @ 006168d0 (1014 bytes) ---

void FUN_006168d0(int param_1,int param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *******pppppppuVar5;
  int *piVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 local_a4 [32];
  undefined4 ******local_84 [4];
  undefined4 local_74;
  uint local_70;
  undefined1 local_6c [4];
  uint local_68;
  undefined4 local_58;
  uint local_54;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 local_30;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9783;
  local_10 = ExceptionList;
  uVar7 = 0;
  local_14 = 0;
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (param_3 == 0) {
    return;
  }
  ExceptionList = &local_10;
  FUN_00409840(param_2);
  local_8 = 0;
  FUN_00409840(param_1);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  FUN_005f3420(local_50,local_34);
  if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c);
  }
  local_38 = 0xf;
  local_3c = 0;
  local_4c = local_4c & 0xffffff00;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_54 = 0xf;
  local_58 = 0;
  local_68 = local_68 & 0xffffff00;
  local_8 = 2;
  FUN_00409840(param_1);
  local_8._0_1_ = 3;
  FUN_005ec360();
  cVar2 = FUN_005ec040(8);
  if (cVar2 == '\0') {
    cVar2 = FUN_0060e4b0();
    if (cVar2 == '\0') {
      FUN_00409840(param_2);
      local_8._0_1_ = 0xb;
      uVar4 = FUN_00a403c0(local_a4,local_34);
      local_8._0_1_ = 0xc;
LAB_00616bd1:
      FUN_004095b0(uVar4,0,0xffffffff);
      FUN_006703d0();
      local_8._0_1_ = 3;
      FUN_006703d0();
      goto LAB_00616afd;
    }
  }
  else {
    puVar8 = local_a4;
    FUN_005ebe00(puVar8);
    iVar3 = FUN_00617a90(puVar8);
    uVar7 = 1;
    local_8 = CONCAT31(local_8._1_3_,4);
    local_14 = 1;
    if (*(int *)(iVar3 + 0x14) == 0) {
LAB_00616a4f:
      bVar1 = false;
    }
    else {
      puVar8 = local_50;
      FUN_005ebe00(puVar8);
      uVar4 = FUN_00617a90(puVar8);
      uVar7 = 3;
      local_8 = 5;
      local_14 = 3;
      cVar2 = FUN_00617a50(uVar4,"Offical");
      if (cVar2 == '\0') goto LAB_00616a4f;
      puVar8 = local_34;
      FUN_005ebe00(puVar8);
      uVar4 = FUN_00617a90(puVar8);
      uVar7 = 7;
      local_8 = 6;
      local_14 = 7;
      cVar2 = FUN_00617a50(uVar4,"17173");
      bVar1 = true;
      if (cVar2 == '\0') goto LAB_00616a4f;
    }
    if ((uVar7 & 4) != 0) {
      uVar7 = uVar7 & 0xfffffffb;
      local_14 = uVar7;
      FUN_006703d0();
    }
    if ((uVar7 & 2) != 0) {
      uVar7 = uVar7 & 0xfffffffd;
      local_14 = uVar7;
      FUN_006703d0();
    }
    local_8._0_1_ = 3;
    local_8._1_3_ = 0;
    if ((uVar7 & 1) != 0) {
      uVar7 = uVar7 & 0xfffffffe;
      local_14 = uVar7;
      FUN_006703d0();
    }
    if (bVar1) {
      puVar8 = local_34;
      FUN_005ebe00(puVar8);
      uVar4 = FUN_00617a90(puVar8);
      local_8._0_1_ = 7;
      uVar4 = FUN_006184a0(local_a4,&DAT_00c8a5ec,uVar4);
      local_8._0_1_ = 8;
      FUN_00404100(uVar4,0,0xffffffff);
      FUN_006703d0();
      local_8._0_1_ = 3;
      FUN_006703d0();
    }
    else {
      cVar2 = FUN_0060e4b0();
      if (cVar2 == '\0') {
        FUN_00409840(param_2);
        local_8._0_1_ = 9;
        uVar4 = FUN_00a403c0(local_a4,local_34);
        local_8._0_1_ = 10;
        goto LAB_00616bd1;
      }
    }
  }
  FUN_005000d0(param_2);
LAB_00616afd:
  iVar3 = FUN_00401370(0x6c);
  local_8._0_1_ = 0xd;
  if (iVar3 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    FUN_00409840(param_3);
    local_14 = uVar7 | 8;
    local_8 = CONCAT31(local_8._1_3_,0xe);
    pppppppuVar5 = (undefined4 *******)local_84[0];
    if (local_70 < 0x10) {
      pppppppuVar5 = local_84;
    }
    FUN_00409840(pppppppuVar5);
    uVar7 = uVar7 | 0x18;
    local_8 = 0xf;
    local_14 = uVar7;
    piVar6 = (int *)FUN_00617ad0(local_34,local_6c,local_50,1);
  }
  local_8 = 0x11;
  if (piVar6 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(*piVar6 + 4) + (int)piVar6;
  }
  FUN_00a334b0(iVar3);
  if ((uVar7 & 0x10) != 0) {
    uVar7 = uVar7 & 0xffffffef;
    FUN_006703d0();
  }
  local_8 = 3;
  if ((uVar7 & 8) != 0) {
    FUN_006703d0();
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24d9);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    local_14 = iVar3 + 4;
  }
  else {
    local_14 = *(int *)(iVar3 + 4);
  }
  local_18 = 0xa8;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_18);
  FUN_005f3560(1);
  if (local_70 < 0x10) {
    local_70 = 0xf;
    local_74 = 0;
    local_84[0] = (undefined4 ******)((uint)local_84[0] & 0xffffff00);
    if (local_54 < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_68);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_84[0]);
}



// --- FUN_00616ce0 @ 00616ce0 (753 bytes) ---

void __thiscall FUN_00616ce0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 ****ppppuVar5;
  int *piVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 local_a4 [28];
  undefined1 local_88 [28];
  undefined1 local_6c [4];
  undefined4 local_68;
  uint local_54;
  undefined4 ***local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9830;
  local_10 = ExceptionList;
  uVar7 = 0;
  local_14 = 0;
  if (param_3 == 0) {
    return;
  }
  if (param_4 == 0) {
    return;
  }
  ExceptionList = &local_10;
  *(short *)(param_1 + 8) = (short)param_2;
  FUN_00409840(param_4);
  local_8 = 0;
  FUN_00a403c0(local_6c,local_34);
  local_8._0_1_ = 2;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  FUN_00409840(param_3);
  local_8._0_1_ = 3;
  FUN_005ec360();
  cVar2 = FUN_005ec040(8);
  if (cVar2 == '\0') goto LAB_00616ec0;
  puVar8 = local_a4;
  FUN_005ebe00(puVar8);
  iVar3 = FUN_00617a90(puVar8);
  uVar7 = 1;
  local_8 = CONCAT31(local_8._1_3_,4);
  local_14 = 1;
  if (*(int *)(iVar3 + 0x14) == 0) {
LAB_00616e19:
    bVar1 = false;
  }
  else {
    puVar8 = local_88;
    FUN_005ebe00(puVar8);
    uVar4 = FUN_00617a90(puVar8);
    uVar7 = 3;
    local_8 = 5;
    local_14 = 3;
    cVar2 = FUN_00617a50(uVar4,"Offical");
    if (cVar2 == '\0') goto LAB_00616e19;
    puVar8 = local_34;
    FUN_005ebe00(puVar8);
    uVar4 = FUN_00617a90(puVar8);
    uVar7 = 7;
    local_8 = 6;
    local_14 = 7;
    cVar2 = FUN_00617a50(uVar4,"17173");
    bVar1 = true;
    if (cVar2 == '\0') goto LAB_00616e19;
  }
  if ((uVar7 & 4) != 0) {
    uVar7 = uVar7 & 0xfffffffb;
    local_14 = uVar7;
    FUN_006703d0();
  }
  if ((uVar7 & 2) != 0) {
    uVar7 = uVar7 & 0xfffffffd;
    local_14 = uVar7;
    FUN_006703d0();
  }
  local_8._0_1_ = 3;
  local_8._1_3_ = 0;
  if ((uVar7 & 1) != 0) {
    uVar7 = uVar7 & 0xfffffffe;
    local_14 = uVar7;
    FUN_006703d0();
  }
  if (bVar1) {
    puVar8 = local_88;
    FUN_005ebe00(puVar8);
    uVar4 = FUN_00617a90(puVar8);
    local_8._0_1_ = 7;
    uVar4 = FUN_006184a0(local_a4,&DAT_00c8a5ec,uVar4);
    local_8._0_1_ = 8;
    FUN_00404100(uVar4,0,0xffffffff);
    FUN_006703d0();
    local_8._0_1_ = 3;
    FUN_006703d0();
  }
LAB_00616ec0:
  iVar3 = FUN_00401370(0x54);
  local_8._0_1_ = 9;
  if (iVar3 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    ppppuVar5 = (undefined4 ****)local_4c[0];
    if (local_38 < 0x10) {
      ppppuVar5 = local_4c;
    }
    FUN_00409840(ppppuVar5);
    uVar7 = uVar7 | 8;
    local_8 = CONCAT31(local_8._1_3_,10);
    local_14 = uVar7;
    piVar6 = (int *)FUN_00617da0(param_2,local_34,local_6c,1);
  }
  local_8 = 0xb;
  if (piVar6 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(*piVar6 + 4) + (int)piVar6;
  }
  FUN_00a334b0(iVar3);
  local_8 = 3;
  if (((uVar7 & 8) != 0) && (0xf < local_1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24dc);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    local_14 = iVar3 + 4;
  }
  else {
    local_14 = *(int *)(iVar3 + 4);
  }
  local_18 = 0xa8;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_18);
  FUN_005f3560(1);
  if (local_38 < 0x10) {
    local_38 = 0xf;
    local_3c = 0;
    local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
    if (local_54 < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_68);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_4c[0]);
}



// --- FUN_00616fe0 @ 00616fe0 (35 bytes) ---

void __fastcall FUN_00616fe0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00c8d9d4;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00617010 @ 00617010 (42 bytes) ---

void __thiscall FUN_00617010(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d76138);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00617040 @ 00617040 (7 bytes) ---

undefined2 FUN_00617040(void)

{
  return DAT_00d76138;
}



// --- FUN_00617050 @ 00617050 (35 bytes) ---

void __fastcall FUN_00617050(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00c8d9ec;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00617080 @ 00617080 (42 bytes) ---

void __thiscall FUN_00617080(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7613c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_006170b0 @ 006170b0 (7 bytes) ---

undefined2 FUN_006170b0(void)

{
  return DAT_00d7613c;
}



// --- FUN_006170c0 @ 006170c0 (35 bytes) ---

void __fastcall FUN_006170c0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00c8da04;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_006170f0 @ 006170f0 (42 bytes) ---

void __thiscall FUN_006170f0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d76140);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00617120 @ 00617120 (7 bytes) ---

undefined2 FUN_00617120(void)

{
  return DAT_00d76140;
}



// --- FUN_00617130 @ 00617130 (35 bytes) ---

void __fastcall FUN_00617130(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00c8da1c;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00617160 @ 00617160 (42 bytes) ---

void __thiscall FUN_00617160(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d76144);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00617190 @ 00617190 (7 bytes) ---

undefined2 FUN_00617190(void)

{
  return DAT_00d76144;
}



// --- FUN_006171a0 @ 006171a0 (42 bytes) ---

void __thiscall FUN_006171a0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d76148);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_006171d0 @ 006171d0 (7 bytes) ---

undefined2 FUN_006171d0(void)

{
  return DAT_00d76148;
}



// --- FUN_006171e0 @ 006171e0 (42 bytes) ---

void __thiscall FUN_006171e0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7614c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00617210 @ 00617210 (7 bytes) ---

undefined2 FUN_00617210(void)

{
  return DAT_00d7614c;
}



// --- FUN_00617220 @ 00617220 (42 bytes) ---

void __thiscall FUN_00617220(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d76150);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_006173b0 @ 006173b0 (127 bytes) ---

void __thiscall FUN_006173b0(int *param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    *param_1 = (int)&DAT_00c903a8;
    param_1[6] = (int)&DAT_00cb66f4;
    param_1[3] = (int)lapis::INetCommand::vftable;
    param_1[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8da34;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00c8da80;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00c8da7c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[1] = param_2;
  return;
}



// --- FUN_00617430 @ 00617430 (149 bytes) ---

void __fastcall FUN_00617430(int param_1)

{
  FUN_00a2569c(**(undefined2 **)(param_1 + -0x10));
  FUN_00a2569c(*(undefined2 *)(*(int *)(param_1 + -0x10) + 2));
  FUN_00a25bd1(*(int *)(param_1 + -0x10) + 8,5);
  FUN_00a25712(*(undefined4 *)(*(int *)(param_1 + -0x10) + 4));
  FUN_00a256d7(*(undefined2 *)(*(int *)(param_1 + -0x10) + 0x10));
  FUN_00a25834(*(int *)(param_1 + -0x10) + 0x14);
  FUN_00a256d7(*(undefined2 *)(*(int *)(param_1 + -0x10) + 0x32));
  FUN_00a256d7(*(undefined2 *)(*(int *)(param_1 + -0x10) + 0x34));
  FUN_00a256d7(*(undefined2 *)(*(int *)(param_1 + -0x10) + 0x36));
  return;
}



// --- FUN_00617510 @ 00617510 (90 bytes) ---

void __fastcall FUN_00617510(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00c8da80;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00c8da7c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0xc;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x14;
  param_1[5] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[6] + 4) + 0x18 + (int)param_1) = &PTR_LAB_00c8da34;
  *(int *)(*(int *)(param_1[6] + 4) + 0x14 + (int)param_1) = *(int *)(param_1[6] + 4) + -8;
  param_1[3] = (int)lapis::INetCommand::vftable;
  return;
}




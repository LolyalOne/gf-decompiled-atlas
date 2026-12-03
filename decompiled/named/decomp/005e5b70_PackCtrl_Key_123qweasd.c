// Address:   0x005e5b70
// Name:      FUN_005e5b70
// Size:      926 bytes
// Signature: undefined FUN_005e5b70()
// Callers:   0x005ecdb0 (FUN_005ecdb0)


void FUN_005e5b70(undefined4 *param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  size_t _Size;
  undefined1 *puVar7;
  errno_t eVar8;
  int in_ECX;
  undefined1 *puVar9;
  char *pcVar10;
  char *pcVar11;
  int *piVar12;
  undefined4 *puVar13;
  __time64_t _Var14;
  undefined4 local_160;
  int local_15c;
  char *local_158;
  undefined4 local_154;
  undefined4 local_150;
  int local_14c;
  undefined4 local_148;
  char *local_144;
  undefined4 local_140;
  undefined4 local_13c;
  int local_138;
  undefined4 local_134;
  char *local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 *local_124;
  char local_114;
  undefined1 local_113 [259];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf6fdc;
  local_c = ExceptionList;
  local_10 = DAT_00d39fcc ^ (uint)&local_160;
  ExceptionList = &local_c;
  local_124 = param_1;
  local_138 = in_ECX;
  FUN_005eb960(DAT_00d39fcc ^ (uint)(local_113 + -0x5d));
  local_4 = 0;
  local_114 = '\0';
  _memset(local_113,0,0x103);
  _Var14 = __time64((__time64_t *)0x0);
  FUN_004dfaaa((uint)_Var14 ^ 0xbb40e64e);
  iVar3 = _rand();
  ((FILE *)(in_ECX + 0xe8))->_ptr = (char *)(iVar3 % 10000);
  uVar4 = _rand();
  uVar4 = uVar4 & 0x80000007;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
  }
  *(uint *)(in_ECX + 0xec) = uVar4;
  iVar3 = 9;
  piVar12 = (int *)(in_ECX + 0xf0);
  do {
    iVar5 = _rand();
    iVar3 = iVar3 + -1;
    *piVar12 = iVar5 % 1000 + 1;
    piVar12 = piVar12 + 1;
  } while (iVar3 != 0);
  iVar3 = 0;
  local_15c = 0;
  local_154 = 0;
  local_150 = 0;
  local_148 = 0;
  local_144 = (char *)0x0;
  local_140 = 0;
  local_13c = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  local_14c = 0;
  pcVar11 = (char *)0x0;
  local_160 = (FILE *)(in_ECX + 0xe8);
  local_158 = pcVar11;
  do {
    FUN_004fc2b0(&local_148,&DAT_00c89c54,local_160->_ptr);
    pcVar10 = local_144;
    if (local_144 == (char *)0x0) {
      pcVar10 = "";
    }
    pcVar6 = pcVar10;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    _Size = (int)pcVar6 - (int)(pcVar10 + 1);
    iVar5 = iVar3;
    if (_Size != 0) {
      iVar5 = iVar3 + _Size;
      FUN_004fb5c0(iVar5 + 1,0);
      pcVar11 = local_158;
      _memmove(local_158 + local_15c,pcVar10,_Size);
      pcVar11[iVar5] = '\0';
      local_15c = iVar5;
    }
    iVar2 = local_14c;
    iVar3 = iVar5;
    if (local_14c != 10) {
      iVar3 = iVar5 + 1;
      FUN_004fb5c0(iVar5 + 2,0);
      pcVar11 = local_158;
      _memmove(local_158 + local_15c,&DAT_00c53e38,1);
      pcVar11[iVar3] = '\0';
      local_15c = iVar3;
    }
    local_160 = (FILE *)&local_160->_cnt;
    local_14c = iVar2 + 1;
  } while (local_14c < 0xb);
  if (pcVar11 == (char *)0x0) {
    pcVar11 = "";
  }
  _strcpy_s(&local_114,0x104,pcVar11);
  FUN_005ebcb0(&local_114,0x104,0,"123qweasd1qa2ws3ed");
  if (local_124 == (undefined4 *)0x0) {
    if (param_2 != '\0') {
      _memset(&local_114,0,0x104);
    }
    pcVar11 = &local_114;
    puVar13 = *(undefined4 **)(local_138 + 0x114);
    for (iVar3 = 0x41; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      puVar13 = puVar13 + 1;
    }
    local_134 = 0;
    local_130 = (char *)0x0;
    local_12c = 0;
    local_128 = 0;
    puVar7 = *(undefined1 **)(local_138 + 0x50);
    local_4._0_1_ = 3;
    if (puVar7 == (undefined1 *)0x0) {
      puVar7 = &DAT_00c4f132;
    }
    puVar9 = *(undefined1 **)(local_138 + 0x30);
    if (puVar9 == (undefined1 *)0x0) {
      puVar9 = &DAT_00c4f132;
    }
    FUN_004fc2b0(&local_134,"%s\\%s.idx",puVar9,puVar7);
    pcVar11 = local_130;
    local_160 = (FILE *)0x0;
    pcVar10 = local_130;
    if (local_130 == (char *)0x0) {
      pcVar10 = "";
    }
    eVar8 = _fopen_s((FILE **)&local_160,pcVar10,"rb+");
    if (eVar8 == 0) {
      _fseek(local_160,0,0);
      _fwrite(*(void **)(local_138 + 0x114),0x124,1,local_160);
      if (local_160 != (FILE *)0x0) {
        _fclose(local_160);
        local_4._1_3_ = 0;
        local_160 = (FILE *)0x0;
      }
      local_4 = CONCAT31(local_4._1_3_,2);
      FUN_004fbb70();
    }
    else {
      if (pcVar11 == (char *)0x0) {
        pcVar11 = "";
      }
      FUN_005e5470(pcVar11);
      local_4 = CONCAT31(local_4._1_3_,2);
      FUN_004fbb70();
    }
  }
  else {
    pcVar11 = &local_114;
    puVar13 = local_124;
    for (iVar3 = 0x41; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      puVar13 = puVar13 + 1;
    }
  }
  local_4._0_1_ = 1;
  FUN_004fbb70();
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_004fbb70();
  local_4 = 0xffffffff;
  FUN_005eb9e0();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_160);
  return;
}


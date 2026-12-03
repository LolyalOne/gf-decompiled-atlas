// === GrandFantasia.exe FULL DECOMPILE batch_0320.c (funcs 12761..12800 / 52225) ===

// --- FUN_006cfec0 @ 006cfec0 (103 bytes) ---

undefined4 FUN_006cfec0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar2 = FUN_00604210();
  uVar3 = *(undefined4 *)(iVar2 + 0x388);
  uVar1 = *(undefined4 *)(iVar2 + 0x38c);
  if (param_1 == 0) {
    uVar3 = __alldiv(uVar3,uVar1,10000,0);
    return uVar3;
  }
  if (param_1 != 1) {
    if (param_1 == 2) {
      uVar3 = __allrem(uVar3,uVar1,100,0);
      return uVar3;
    }
    return 0;
  }
  uVar4 = __allrem(uVar3,uVar1,10000,0);
  uVar3 = __alldiv(uVar4,100,0);
  return uVar3;
}



// --- FUN_006cff30 @ 006cff30 (57 bytes) ---

void FUN_006cff30(uint param_1,int *param_2)

{
  if (0x1517f < param_1) {
    *param_2 = 0xffffff;
    return;
  }
  *param_2 = (-(uint)(0x1436f < param_1 - 0xe10) & 0xffff0100) + 0xffff;
  return;
}



// --- FUN_006cff70 @ 006cff70 (4894 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006cff70(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c00673;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_009d7950(0,0,0,0);
  local_8 = 0;
  switch(param_2) {
  case 0:
    uVar1 = FUN_009d7950(_DAT_00c93da8,_DAT_00c93dac,_DAT_00c93db0,_DAT_00c93db4);
    local_8 = 1;
    FUN_009d79b0(uVar1);
    break;
  case 1:
    uVar1 = FUN_009d7950(_DAT_00c93da0,_DAT_00c93dac,_DAT_00c93da4,_DAT_00c93db4);
    local_8 = 2;
    FUN_009d79b0(uVar1);
    break;
  case 2:
    uVar1 = FUN_009d7950(_DAT_00c93d98,_DAT_00c93dac,_DAT_00c93d9c,_DAT_00c93db4);
    local_8 = 3;
    FUN_009d79b0(uVar1);
    break;
  case 3:
    uVar1 = FUN_009d7950(_DAT_00c93da0,_DAT_00c93d90,_DAT_00c93da4,_DAT_00c93d94);
    local_8 = 4;
    FUN_009d79b0(uVar1);
    break;
  case 4:
    uVar1 = FUN_009d7950(_DAT_00c93d88,_DAT_00c93d90,_DAT_00c93d8c,_DAT_00c93d94);
    local_8 = 5;
    FUN_009d79b0(uVar1);
    break;
  case 5:
    uVar1 = FUN_009d7950(_DAT_00c93d88,_DAT_00c93dac,_DAT_00c93d8c,_DAT_00c93db4);
    local_8 = 6;
    FUN_009d79b0(uVar1);
    break;
  case 6:
    uVar1 = FUN_009d7950(_DAT_00c93d80,_DAT_00c93dac,_DAT_00c93d84,_DAT_00c93db4);
    local_8 = 7;
    FUN_009d79b0(uVar1);
    break;
  case 7:
    uVar1 = FUN_009d7950(_DAT_00c93d78,_DAT_00c93d90,_DAT_00c93d7c,_DAT_00c93d94);
    local_8 = 8;
    FUN_009d79b0(uVar1);
    break;
  case 8:
    uVar1 = FUN_009d7950(_DAT_00c93d70,_DAT_00c93d90,_DAT_00c93d74,_DAT_00c93d94);
    local_8 = 9;
    FUN_009d79b0(uVar1);
    break;
  case 9:
    uVar1 = FUN_009d7950(_DAT_00c93d78,_DAT_00c93dac,_DAT_00c93d7c,_DAT_00c93db4);
    local_8 = 10;
    FUN_009d79b0(uVar1);
    break;
  case 10:
    uVar1 = FUN_009d7950(_DAT_00c93d68,_DAT_00c93dac,_DAT_00c93d6c,_DAT_00c93db4);
    local_8 = 0xb;
    FUN_009d79b0(uVar1);
    break;
  case 0xb:
    uVar1 = FUN_009d7950(_DAT_00c93d98,_DAT_00c93d90,_DAT_00c93d9c,_DAT_00c93d94);
    local_8 = 0xc;
    FUN_009d79b0(uVar1);
    break;
  case 0xc:
    uVar1 = FUN_009d7950(_DAT_00c93d80,_DAT_00c93d90,_DAT_00c93d84,_DAT_00c93d94);
    local_8 = 0xd;
    FUN_009d79b0(uVar1);
    break;
  case 0xd:
    uVar1 = FUN_009d7950(_DAT_00c93d70,_DAT_00c93dac,_DAT_00c93d74,_DAT_00c93db4);
    local_8 = 0xe;
    FUN_009d79b0(uVar1);
    break;
  case 0xe:
    uVar1 = FUN_009d7950(_DAT_00c93d60,_DAT_00c93dac,_DAT_00c93d64,_DAT_00c93db4);
    local_8 = 0xf;
    FUN_009d79b0(uVar1);
    break;
  case 0xf:
    uVar1 = FUN_009d7950(_DAT_00c93d68,_DAT_00c93d90,_DAT_00c93d6c,_DAT_00c93d94);
    local_8 = 0x10;
    FUN_009d79b0(uVar1);
    break;
  case 0x10:
    uVar1 = FUN_009d7950(_DAT_00c93d60,_DAT_00c93d90,_DAT_00c93d64,_DAT_00c93d94);
    local_8 = 0x11;
    FUN_009d79b0(uVar1);
    break;
  case 0x11:
    uVar1 = FUN_009d7950(_DAT_00c93d50,_DAT_00c93d54,_DAT_00c93d58,_DAT_00c93d5c);
    local_8 = 0x12;
    FUN_009d79b0(uVar1);
    break;
  case 0x12:
    uVar1 = FUN_009d7950(_DAT_00c93d48,_DAT_00c93d54,_DAT_00c93d4c,_DAT_00c93d5c);
    local_8 = 0x13;
    FUN_009d79b0(uVar1);
    break;
  case 0x13:
    uVar1 = FUN_009d7950(_DAT_00c93d50,_DAT_00c93d40,_DAT_00c93d58,_DAT_00c93d44);
    local_8 = 0x14;
    FUN_009d79b0(uVar1);
    break;
  case 0x14:
    uVar1 = FUN_009d7950(_DAT_00c93d48,_DAT_00c93d40,_DAT_00c93d4c,_DAT_00c93d44);
    local_8 = 0x15;
    FUN_009d79b0(uVar1);
    break;
  case 0x15:
    uVar1 = FUN_009d7950(_DAT_00c93d50,_DAT_00c93d38,_DAT_00c93d58,_DAT_00c93d3c);
    local_8 = 0x16;
    FUN_009d79b0(uVar1);
    break;
  case 0x16:
    uVar1 = FUN_009d7950(_DAT_00c93d48,_DAT_00c93d38,_DAT_00c93d4c,_DAT_00c93d3c);
    local_8 = 0x17;
    FUN_009d79b0(uVar1);
    break;
  case 0x17:
    uVar1 = FUN_009d7950(_DAT_00c93d50,_DAT_00c93d30,_DAT_00c93d58,_DAT_00c93d34);
    local_8 = 0x18;
    FUN_009d79b0(uVar1);
    break;
  case 0x18:
    uVar1 = FUN_009d7950(_DAT_00c93d48,_DAT_00c93d30,_DAT_00c93d4c,_DAT_00c93d34);
    local_8 = 0x19;
    FUN_009d79b0(uVar1);
    break;
  case 0x19:
    uVar1 = FUN_009d7950(_DAT_00c8b788,_DAT_00c93c98,_DAT_00c93c9c,_DAT_00c93ca0);
    local_8 = 0x2a;
    FUN_009d79b0(uVar1);
    break;
  case 0x1a:
    uVar1 = FUN_009d7950(_DAT_00c93c94,_DAT_00c93c98,_DAT_00c8d298,_DAT_00c93ca0);
    local_8 = 0x2b;
    FUN_009d79b0(uVar1);
    break;
  case 0x1b:
    uVar1 = FUN_009d7950(_DAT_00c93c90,_DAT_00c93c98,_DAT_00c8cc70,_DAT_00c93ca0);
    local_8 = 0x2c;
    FUN_009d79b0(uVar1);
    break;
  case 0x1c:
    uVar1 = FUN_009d7950(_DAT_00c93c88,_DAT_00c93c98,_DAT_00c93c8c,_DAT_00c93ca0);
    local_8 = 0x2d;
    FUN_009d79b0(uVar1);
    break;
  case 0x1d:
    uVar1 = FUN_009d7950(_DAT_00c93c78,_DAT_00c93c7c,_DAT_00c93c80,_DAT_00c93c84);
    local_8 = 0x2e;
    FUN_009d79b0(uVar1);
    break;
  case 0x1e:
    uVar1 = FUN_009d7950(_DAT_00c93c70,_DAT_00c93c98,_DAT_00c93c74,_DAT_00c93ca0);
    local_8 = 0x2f;
    FUN_009d79b0(uVar1);
    break;
  default:
    goto switchD_006cffcc_caseD_1f;
  case 0x20:
    uVar1 = FUN_009d7950(_DAT_00c93d20,_DAT_00c93d24,_DAT_00c93d28,_DAT_00c93d2c);
    local_8 = 0x1a;
    FUN_009d79b0(uVar1);
    break;
  case 0x21:
    uVar1 = FUN_009d7950(_DAT_00c93d18,_DAT_00c93d24,_DAT_00c93d1c,_DAT_00c93d2c);
    local_8 = 0x1b;
    FUN_009d79b0(uVar1);
    break;
  case 0x22:
    uVar1 = FUN_009d7950(_DAT_00c93d10,_DAT_00c93d24,_DAT_00c93d14,_DAT_00c93d2c);
    local_8 = 0x1c;
    FUN_009d79b0(uVar1);
    break;
  case 0x23:
    uVar1 = FUN_009d7950(_DAT_00c93d08,_DAT_00c93d24,_DAT_00c93d0c,_DAT_00c93d2c);
    local_8 = 0x1d;
    FUN_009d79b0(uVar1);
    break;
  case 0x24:
    uVar1 = FUN_009d7950(_DAT_00c93d00,_DAT_00c93d24,_DAT_00c93d04,_DAT_00c93d2c);
    local_8 = 0x1e;
    FUN_009d79b0(uVar1);
    break;
  case 0x25:
    uVar1 = FUN_009d7950(_DAT_00c93d04,_DAT_00c93d24,_DAT_00c93cfc,_DAT_00c93d2c);
    local_8 = 0x1f;
    FUN_009d79b0(uVar1);
    break;
  case 0x26:
    uVar1 = FUN_009d7950(_DAT_00c93cf4,_DAT_00c93d24,_DAT_00c93cf8,_DAT_00c93d2c);
    local_8 = 0x20;
    FUN_009d79b0(uVar1);
    break;
  case 0x27:
    uVar1 = FUN_009d7950(_DAT_00c93cec,_DAT_00c93d24,_DAT_00c93cf0,_DAT_00c93d2c);
    local_8 = 0x21;
    FUN_009d79b0(uVar1);
    break;
  case 0x28:
    uVar1 = FUN_009d7950(_DAT_00c93cdc,_DAT_00c93ce0,_DAT_00c93ce4,_DAT_00c93ce8);
    local_8 = 0x22;
    FUN_009d79b0(uVar1);
    break;
  case 0x29:
    uVar1 = FUN_009d7950(_DAT_00c93cdc,_DAT_00c93cd4,_DAT_00c93ce4,_DAT_00c93cd8);
    local_8 = 0x23;
    FUN_009d79b0(uVar1);
    break;
  case 0x2a:
    uVar1 = FUN_009d7950(_DAT_00c93cdc,_DAT_00c93ccc,_DAT_00c93ce4,_DAT_00c93cd0);
    local_8 = 0x24;
    FUN_009d79b0(uVar1);
    break;
  case 0x2b:
    uVar1 = FUN_009d7950(_DAT_00c93cc4,_DAT_00c93dac,_DAT_00c93cc8,_DAT_00c93db4);
    local_8 = 0x25;
    FUN_009d79b0(uVar1);
    break;
  case 0x2c:
    uVar1 = FUN_009d7950(_DAT_00c93cbc,_DAT_00c93ccc,_DAT_00c93cc0,_DAT_00c93cd0);
    local_8 = 0x26;
    FUN_009d79b0(uVar1);
    break;
  case 0x2d:
    uVar1 = FUN_009d7950(_DAT_00c93cb4,_DAT_00c93ccc,_DAT_00c93cb8,_DAT_00c93cd0);
    local_8 = 0x27;
    FUN_009d79b0(uVar1);
    break;
  case 0x2e:
    uVar1 = FUN_009d7950(_DAT_00c93cac,_DAT_00c93ccc,_DAT_00c93cb0,_DAT_00c93cd0);
    local_8 = 0x28;
    FUN_009d79b0(uVar1);
    break;
  case 0x2f:
    uVar1 = FUN_009d7950(_DAT_00c93ca4,_DAT_00c93ccc,_DAT_00c93ca8,_DAT_00c93cd0);
    local_8 = 0x29;
    FUN_009d79b0(uVar1);
    break;
  case 0x30:
    uVar1 = FUN_009d7950(_DAT_00c93c68,_DAT_00c93c98,_DAT_00c93c6c,_DAT_00c93ca0);
    local_8 = 0x30;
    FUN_009d79b0(uVar1);
    break;
  case 0x31:
    uVar1 = FUN_009d7950(_DAT_00c93c60,_DAT_00c93c7c,_DAT_00c93c64,_DAT_00c93c84);
    local_8 = 0x31;
    FUN_009d79b0(uVar1);
    break;
  case 0x32:
    uVar1 = FUN_009d7950(_DAT_00c93c58,_DAT_00c93c7c,_DAT_00c93c5c,_DAT_00c93c84);
    local_8 = 0x32;
    FUN_009d79b0(uVar1);
    break;
  case 0x33:
    uVar1 = FUN_009d7950(_DAT_00c93c48,_DAT_00c93c4c,_DAT_00c93c50,_DAT_00c93c54);
    local_8 = 0x33;
    FUN_009d79b0(uVar1);
    break;
  case 0x34:
    uVar1 = FUN_009d7950(_DAT_00c93c40,_DAT_00c93c7c,_DAT_00c93c44,_DAT_00c93c84);
    local_8 = 0x34;
    FUN_009d79b0(uVar1);
    break;
  case 0x35:
    uVar1 = FUN_009d7950(_DAT_00c93c38,_DAT_00c93c7c,_DAT_00c93c3c,_DAT_00c93c84);
    local_8 = 0x35;
    FUN_009d79b0(uVar1);
    break;
  case 0x36:
    uVar1 = FUN_009d7950(_DAT_00c93c30,_DAT_00c93c7c,_DAT_00c93c34,_DAT_00c93c84);
    local_8 = 0x36;
    FUN_009d79b0(uVar1);
    break;
  case 0x37:
    uVar1 = FUN_009d7950(_DAT_00c93c28,_DAT_00c93c7c,_DAT_00c93c2c,_DAT_00c93c84);
    local_8 = 0x37;
    FUN_009d79b0(uVar1);
    break;
  case 0x38:
    uVar1 = FUN_009d7950(_DAT_00c93c20,_DAT_00c93c7c,_DAT_00c93c24,_DAT_00c93c84);
    local_8 = 0x38;
    FUN_009d79b0(uVar1);
    break;
  case 0x39:
    uVar1 = FUN_009d7950(_DAT_00c93c18,_DAT_00c93c7c,_DAT_00c93c1c,_DAT_00c93c84);
    local_8 = 0x39;
    FUN_009d79b0(uVar1);
    break;
  case 0x3a:
    uVar1 = FUN_009d7950(_DAT_00c93c10,_DAT_00c93c7c,_DAT_00c93c14,_DAT_00c93c84);
    local_8 = 0x3a;
    FUN_009d79b0(uVar1);
    break;
  case 0x3b:
    uVar1 = FUN_009d7950(_DAT_00c93c08,_DAT_00c93c7c,_DAT_00c93c0c,_DAT_00c93c84);
    local_8 = 0x3b;
    FUN_009d79b0(uVar1);
    break;
  case 0x3c:
    uVar1 = FUN_009d7950(_DAT_00c93c00,_DAT_00c93c7c,_DAT_00c93c04,_DAT_00c93c84);
    local_8 = 0x3c;
    FUN_009d79b0(uVar1);
    break;
  case 0x3d:
    uVar1 = FUN_009d7950(_DAT_00c93ce8,_DAT_00c93c7c,_DAT_00c93bfc,_DAT_00c93c84);
    local_8 = 0x3d;
    FUN_009d79b0(uVar1);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_009d79a0();
switchD_006cffcc_caseD_1f:
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006d1390 @ 006d1390 (635 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006d1390(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c006ce;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_009d7950(0,0,0,0);
  local_8 = 0;
  switch(param_2) {
  case 1:
    uVar1 = FUN_009d7950(_DAT_00c93de8,_DAT_00c93dec,_DAT_00c93df0,_DAT_00c93c20);
    local_8 = 1;
    FUN_009d79b0(uVar1);
    break;
  case 2:
    uVar1 = FUN_009d7950(_DAT_00c93de0,_DAT_00c93dec,_DAT_00c93de4,_DAT_00c93c20);
    local_8 = 2;
    FUN_009d79b0(uVar1);
    break;
  default:
    goto switchD_006d13f3_caseD_3;
  case 4:
    uVar1 = FUN_009d7950(_DAT_00c93dd8,_DAT_00c93dec,_DAT_00c93ddc,_DAT_00c93c20);
    local_8 = 3;
    FUN_009d79b0(uVar1);
    break;
  case 8:
    uVar1 = FUN_009d7950(_DAT_00c93dd0,_DAT_00c93dec,_DAT_00c93dd4,_DAT_00c93c20);
    local_8 = 4;
    FUN_009d79b0(uVar1);
    break;
  case 0x10:
    uVar1 = FUN_009d7950(_DAT_00c93dc8,_DAT_00c93dec,_DAT_00c93dcc,_DAT_00c93c20);
    local_8 = 5;
    FUN_009d79b0(uVar1);
    break;
  case 0x20:
    uVar1 = FUN_009d7950(_DAT_00c93dc0,_DAT_00c93dec,_DAT_00c93dc4,_DAT_00c93c20);
    local_8 = 6;
    FUN_009d79b0(uVar1);
    break;
  case 0x40:
    uVar1 = FUN_009d7950(_DAT_00c93db8,_DAT_00c93dec,_DAT_00c93dbc,_DAT_00c93c20);
    local_8 = 7;
    FUN_009d79b0(uVar1);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_009d79a0();
switchD_006d13f3_caseD_3:
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006d1670 @ 006d1670 (40 bytes) ---

undefined4 FUN_006d1670(undefined4 param_1,int param_2)

{
  int local_c;
  int local_8;
  
  local_8 = param_2 >> 0x1f;
  local_c = param_2;
  FUN_00a2e2e8(param_1,&local_c);
  return param_1;
}



// --- FUN_006d16a0 @ 006d16a0 (52 bytes) ---

undefined4 FUN_006d16a0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_009c0700(param_3);
    *param_2 = iVar1;
    if (iVar1 != 0) {
      return 1;
    }
  }
  FUN_009bfc70(param_4,param_3);
  return 0;
}



// --- FUN_006d16e0 @ 006d16e0 (94 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_006d16e0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  float10 extraout_ST0;
  
  if ((param_2 * 5 + 0x32) - param_3 < 1) {
    return param_4;
  }
  iVar1 = FUN_004dcc30();
  if (extraout_ST0 * (float10)_DAT_00c93df4 < (float10)iVar1) {
    iVar1 = FUN_004dcc30();
    return iVar1;
  }
  return iVar1;
}



// --- FUN_006d1740 @ 006d1740 (59 bytes) ---

void FUN_006d1740(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((0x1a < iVar1) && (iVar1 < 0x4b)) {
    if (iVar1 < 0x27) {
      *param_1 = 0x17;
      return;
    }
    if (iVar1 < 0x33) {
      *param_1 = 0x18;
      return;
    }
    *param_1 = (0x3e < iVar1) + 0x19;
  }
  return;
}



// --- FUN_006d1780 @ 006d1780 (117 bytes) ---

undefined4 FUN_006d1780(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_2[0x2b] & 0x80000000U) != 0) {
    if (param_2[0x2a] == 7) {
      iVar1 = FUN_00694850(0,7);
      uVar3 = 8;
    }
    else {
      if (param_2[0x2a] != 0xb) {
        return 1;
      }
      iVar1 = FUN_00694850(0,0xb);
      uVar3 = 0xc;
    }
    iVar2 = FUN_00694850(0,uVar3);
    if (((iVar1 != 0) && (*(int *)(iVar1 + 0x5c) == *param_2)) ||
       ((iVar2 != 0 && (*(int *)(iVar2 + 0x5c) == *param_2)))) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_006d1800 @ 006d1800 (53 bytes) ---

undefined4 FUN_006d1800(char param_1)

{
  int iVar1;
  
  iVar1 = (int)param_1;
  if (((iVar1 != 0xda) && ((iVar1 < 0xed || (0xef < iVar1)))) && ((iVar1 < 0xfa || (0xfb < iVar1))))
  {
    return 0;
  }
  return 1;
}



// --- FUN_006d1840 @ 006d1840 (243 bytes) ---

undefined4 FUN_006d1840(byte param_1)

{
  if ((byte)(param_1 - 0x30) < 10) {
    return 2;
  }
  if (((0x40 < param_1) && (param_1 < 0x5b)) || ((byte)(param_1 + 0x9f) < 0x1a)) {
    return 1;
  }
  if ((byte)(param_1 + 0x5f) < 0x2e) {
    return 4;
  }
  if ((byte)(param_1 + 0x10) < 10) {
    return 0x20;
  }
  if ((byte)(param_1 + 0x20) < 5) {
    return 0x10;
  }
  if ((byte)(param_1 + 0x28) < 2) {
    return 0x100;
  }
  if ((byte)(param_1 + 0x18) < 4) {
    return 0x400;
  }
  if ((param_1 != 0xcf) && (param_1 != 0xdf)) {
    if ((param_1 == 0xd1) || ((0xd3 < param_1 && (param_1 < 0xd8)))) {
      return 0x80;
    }
    if ((param_1 == 0xe7) || (param_1 == 0xec)) {
      return 0x200;
    }
    if (((param_1 != 0xd0) && ((param_1 < 0xd2 || (0xd3 < param_1)))) &&
       ((param_1 < 0xe5 || (0xe6 < param_1)))) {
      if (((param_1 != 0xda) && ((param_1 < 0xed || (0xef < param_1)))) &&
         ((param_1 < 0xfa || (0xfb < param_1)))) {
        return 0x8000;
      }
      return 0x800;
    }
    return 0x40;
  }
  return 8;
}



// --- FUN_006d1940 @ 006d1940 (325 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006d1940(int *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_24 [16];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar3 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c006e8;
  local_10 = ExceptionList;
  if (param_1 != (int *)0x0) {
    ExceptionList = &local_10;
    FUN_009ecf20(0xd);
    param_1 = (int *)FUN_00455150("Slot32.dds");
    local_8 = 0;
    iVar4 = FUN_009bbd10(&param_1,1);
    local_8 = 0xffffffff;
    local_14 = (int)param_1;
    if (param_1 != (int *)0x0) {
      piVar5 = (int *)((int)param_1 + -8);
      uVar2 = *(undefined2 *)((int)param_1 + -2);
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(local_14,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    FUN_009d7950(_DAT_00c8b61c,_DAT_00c8b61c,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8 = 1;
    FUN_009c1f20();
    if (iVar4 != 0) {
      FUN_009c4920(iVar4);
      (**(code **)(*piVar3 + 0x34))(local_24);
    }
    piVar3[7] = 0;
    FUN_009c1920();
    (**(code **)(*piVar3 + 0x24))(0xffffff);
    FUN_009c1f60(0xffffff);
    FUN_009c39f0(0xffffffff,0xffffff,0);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006d1a90 @ 006d1a90 (257 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006d1a90(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_24 [16];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00702;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(param_3);
  local_14 = FUN_00455150(param_2);
  local_8 = 0;
  iVar4 = FUN_009bbd10(&local_14,1);
  iVar3 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar2 = *(undefined2 *)(local_14 + -2);
    piVar5 = (int *)(local_14 + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  if (iVar4 != 0) {
    FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8 = 1;
    FUN_009c4920(iVar4);
    (**(code **)(*param_1 + 0x34))(local_24);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006d1ba0 @ 006d1ba0 (271 bytes) ---

void FUN_006d1ba0(int *param_1,short param_2)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_20 [16];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00724;
  local_10 = ExceptionList;
  if (param_1 != (int *)0x0) {
    ExceptionList = &local_10;
    FUN_009ecf20(0xd);
    sVar2 = param_2;
    if (param_2 < 0) {
      param_1 = (int *)FUN_00455150("Slot32.dds");
      local_8 = 0;
      iVar3 = FUN_009bbd10(&param_1,1);
      local_8 = 0xffffffff;
      FUN_00401710();
      if (iVar3 != 0) {
        FUN_009c4920(iVar3);
      }
    }
    else {
      param_1 = (int *)FUN_00455150("main.dds");
      local_8 = 1;
      iVar3 = FUN_009bbd10(&param_1,1);
      local_8 = 0xffffffff;
      FUN_00401710();
      if (iVar3 != 0) {
        FUN_009c4920(iVar3);
        uVar4 = FUN_006cff70(local_20,(int)sVar2);
        local_8 = 2;
        (**(code **)(*piVar1 + 0x34))(uVar4);
        local_8 = 0xffffffff;
        FUN_009d79a0();
        piVar1[7] = (int)sVar2;
      }
    }
    FUN_009ecf70(DAT_00d4499c);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006d1cb0 @ 006d1cb0 (250 bytes) ---

void FUN_006d1cb0(int *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 local_24 [16];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar3 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0073e;
  local_10 = ExceptionList;
  if (param_1 != (int *)0x0) {
    ExceptionList = &local_10;
    FUN_009ecf20(0xd);
    param_1 = (int *)FUN_00455150("main.dds");
    local_8 = 0;
    iVar4 = FUN_009bbd10(&param_1,1);
    local_8 = 0xffffffff;
    local_14 = (int)param_1;
    if (param_1 != (int *)0x0) {
      piVar5 = (int *)((int)param_1 + -8);
      uVar2 = *(undefined2 *)((int)param_1 + -2);
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(local_14,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    if (iVar4 != 0) {
      FUN_009c4920(iVar4);
      iVar4 = param_2;
      uVar6 = FUN_006d1390(local_24,param_2);
      local_8 = 1;
      (**(code **)(*piVar3 + 0x34))(uVar6);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      piVar3[7] = iVar4;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006d1db0 @ 006d1db0 (213 bytes) ---

void FUN_006d1db0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1[1];
  iVar1 = *(int *)(iVar2 + 8);
  iVar3 = DAT_00d77b5c - (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) / 2;
  iVar4 = DAT_00d77b60 - (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) / 2;
  if (DAT_00d779c4 < (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) / 2 + DAT_00d77b5c) {
    iVar2 = *(int *)(iVar2 + 8);
    iVar3 = (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 0x14)) + DAT_00d779c4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 8);
    if (DAT_00d77b5c - (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) / 2 < 0) {
      iVar3 = 0;
    }
  }
  if (DAT_00d779c8 < (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) / 2 + DAT_00d77b60) {
    iVar4 = (*(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0x18)) + DAT_00d779c8;
  }
  else if (DAT_00d77b60 - (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) / 2 < 0) {
    iVar4 = 0;
  }
  (**(code **)(*param_1 + 0x18))(iVar3,iVar4,0);
  (**(code **)(*param_1 + 0x28))();
  return;
}



// --- FUN_006d1e90 @ 006d1e90 (66 bytes) ---

undefined4 FUN_006d1e90(undefined4 param_1,undefined4 param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  pTVar5 = &CButton::RTTI_Type_Descriptor;
  pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_009c0700(param_2);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  if (iVar2 != 0) {
    FUN_009c0f00(param_3 != '\0');
    return 1;
  }
  return 0;
}



// --- FUN_006d1ee0 @ 006d1ee0 (59 bytes) ---

bool FUN_006d1ee0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  pTVar5 = &CButton::RTTI_Type_Descriptor;
  pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_009c0700(param_2);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  if (iVar2 != 0) {
    return *(int *)(iVar2 + 0x3c) == 1;
  }
  return false;
}



// --- FUN_006d1f20 @ 006d1f20 (44 bytes) ---

void FUN_006d1f20(void)

{
  byte bVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00611900();
  if (piVar2 != (int *)0x0) {
    bVar1 = (**(code **)(*piVar2 + 4))();
    if ((bVar1 & 0x33) == 0x33) {
      FUN_00683810();
      return;
    }
  }
  return;
}



// --- FUN_006d1f50 @ 006d1f50 (759 bytes) ---

int * FUN_006d1f50(undefined2 param_1)

{
  int *piVar1;
  
  switch(param_1) {
  case 1:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x7e);
    return piVar1;
  case 2:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x7f);
    return piVar1;
  case 3:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x80);
    return piVar1;
  case 4:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(599);
    return piVar1;
  case 5:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(600);
    return piVar1;
  case 6:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b12);
    return piVar1;
  case 7:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2c42);
    return piVar1;
  default:
    return DAT_00d7c4e4 + 1;
  case 0xb:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x259);
    return piVar1;
  case 0xc:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x25a);
    return piVar1;
  case 0xd:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x25b);
    return piVar1;
  case 0xe:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x25c);
    return piVar1;
  case 0xf:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x25d);
    return piVar1;
  case 0x10:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x269);
    return piVar1;
  case 0x11:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x26a);
    return piVar1;
  case 0x12:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2859);
    return piVar1;
  case 0x13:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x285a);
    return piVar1;
  case 0x14:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2aa7);
    return piVar1;
  case 0x15:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x25e);
    return piVar1;
  case 0x16:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x25f);
    return piVar1;
  case 0x17:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x260);
    return piVar1;
  case 0x18:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x261);
    return piVar1;
  case 0x19:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x262);
    return piVar1;
  case 0x1a:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x263);
    return piVar1;
  case 0x1b:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x264);
    return piVar1;
  case 0x1c:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x265);
    return piVar1;
  case 0x1d:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x266);
    return piVar1;
  case 0x1e:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x267);
    return piVar1;
  case 0x1f:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x268);
    return piVar1;
  case 0x20:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x285b);
    return piVar1;
  case 0x21:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x33dc);
    return piVar1;
  case 100:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f88);
    return piVar1;
  case 200:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x31cf);
    return piVar1;
  case 0xc9:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x31d0);
    return piVar1;
  case 0xca:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x31d1);
    return piVar1;
  case 0xcb:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x179a);
    return piVar1;
  case 0xcc:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x179c);
    return piVar1;
  }
}



// --- FUN_006d23b0 @ 006d23b0 (254 bytes) ---

void __thiscall
FUN_006d23b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00753;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x46,param_1);
  if (cVar1 != '\0') {
    (**(code **)(*DAT_00d76b9c + 0xc))(0x46,1);
  }
  iVar2 = FUN_00401370(0x108);
  local_8 = 0;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_006ffbe0(param_3,param_4,param_2,param_5,param_6,param_7,param_8);
  }
  local_8 = 0xffffffff;
  if (piVar3 != (int *)0x0) {
    if ((piVar3[0x3f] == 0) ||
       (iVar4 = piVar3[0x40] - piVar3[0x3f], iVar2 = iVar4 >> 0x1f, iVar4 / 0x1c + iVar2 == iVar2))
    {
      (**(code **)(*piVar3 + 0x98))(1);
      ExceptionList = local_10;
      return;
    }
    (**(code **)(*piVar3 + 0xac))(DAT_00d77b5c,DAT_00d77b60,piVar3 + 0x3e,0);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006d24b0 @ 006d24b0 (221 bytes) ---

uint FUN_006d24b0(int param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_004f9494();
  }
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    puVar1 = (undefined1 *)(param_1 + 4);
  }
  else {
    puVar1 = *(undefined1 **)(param_1 + 4);
  }
  uVar2 = FUN_006d1840(*puVar1);
  if ((uVar2 & 0x3f) == 0) {
    return uVar2 & 0xffffff00;
  }
  uVar2 = uVar2 & 0xffff;
  uVar3 = *(uint *)(param_1 + 0x14);
  uVar5 = 1;
  if (1 < uVar3) {
    if (uVar3 < 2) {
      FUN_004f9494();
    }
    do {
      if (*(uint *)(param_1 + 0x18) < 0x10) {
        iVar4 = param_1 + 4;
      }
      else {
        iVar4 = *(int *)(param_1 + 4);
      }
      uVar3 = FUN_006d1840(*(undefined1 *)(iVar4 + uVar5));
      if (uVar3 == 0x800) goto LAB_006d2586;
      iVar4 = (int)(short)uVar2;
      if (iVar4 < 0x81) {
        if (iVar4 == 0x80) {
          if (uVar3 != 0x400) goto switchD_006d253d_caseD_8;
        }
        else {
          switch(iVar4) {
          case 8:
          case 0x20:
          case 0x40:
switchD_006d253d_caseD_8:
            bVar8 = SBORROW4(uVar3,0x20);
            bVar7 = (int)(uVar3 - 0x20) < 0;
            bVar6 = uVar3 == 0x20;
            break;
          default:
            goto switchD_006d253d_caseD_9;
          case 0x10:
            bVar8 = SBORROW4(uVar3,4);
            bVar7 = (int)(uVar3 - 4) < 0;
            bVar6 = uVar3 == 4;
          }
LAB_006d2553:
          if (!bVar6 && bVar8 == bVar7) {
LAB_006d2586:
            return uVar3 & 0xffffff00;
          }
        }
      }
      else {
        if ((iVar4 == 0x100) || (iVar4 == 0x200)) goto switchD_006d253d_caseD_8;
        if (iVar4 == 0x400) {
          bVar8 = SBORROW4(uVar3,0x40);
          bVar7 = (int)(uVar3 - 0x40) < 0;
          bVar6 = uVar3 == 0x40;
          goto LAB_006d2553;
        }
      }
switchD_006d253d_caseD_9:
      uVar2 = uVar3 & 0xffff;
      uVar3 = *(uint *)(param_1 + 0x14);
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}



// --- FUN_006d25e0 @ 006d25e0 (113 bytes) ---

undefined1 * FUN_006d25e0(uint param_1)

{
  int iVar1;
  
  if (param_1 - 0x1b < 0x30) {
    if ((int)param_1 < 0x27) {
      param_1 = 0x17;
    }
    else if ((int)param_1 < 0x33) {
      param_1 = 0x18;
    }
    else {
      param_1 = (0x3e < (int)param_1) + 0x19;
    }
  }
  else if (param_1 == 0x4b) {
    param_1 = 0x1b;
  }
  else if (0x1b < param_1) {
    return &DAT_00c4f132;
  }
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(*(undefined2 *)(&DAT_00d3e218 + param_1 * 2));
  if (0xf < *(uint *)(iVar1 + 0x18)) {
    return *(undefined1 **)(iVar1 + 4);
  }
  return (undefined1 *)(iVar1 + 4);
}



// --- FUN_006d2660 @ 006d2660 (608 bytes) ---

int FUN_006d2660(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0x2699;
  switch(param_1) {
  case 0:
    uVar1 = 0x116;
    break;
  case 1:
    uVar1 = 0x117;
    break;
  case 2:
    uVar1 = 0x118;
    break;
  case 3:
    uVar1 = 0x119;
    break;
  case 4:
    uVar1 = 0x11a;
    break;
  case 5:
    uVar1 = 0x11b;
    break;
  case 6:
    uVar1 = 0x11c;
    break;
  case 7:
    uVar1 = 0x11d;
    break;
  case 8:
    uVar1 = 0x11e;
    break;
  case 9:
    uVar1 = 0x11f;
    break;
  case 10:
    uVar1 = 0x120;
    break;
  case 0xb:
    uVar1 = 0x121;
    break;
  case 0xc:
    uVar1 = 0x122;
    break;
  case 0xd:
    uVar1 = 0x123;
    break;
  case 0xe:
    uVar1 = 0x124;
    break;
  case 0xf:
    uVar1 = 0x125;
    break;
  case 0x10:
    uVar1 = 0x126;
    break;
  case 0x11:
    uVar1 = 0x2864;
    break;
  case 0x12:
    uVar1 = 0x2865;
    break;
  case 0x13:
    uVar1 = 0x2866;
    break;
  case 0x14:
    uVar1 = 0x2867;
    break;
  case 0x15:
    uVar1 = 0x2868;
    break;
  case 0x16:
    uVar1 = 0x2869;
    break;
  case 0x17:
    uVar1 = 0x286a;
    break;
  case 0x18:
    uVar1 = 0x286b;
    break;
  case 0x19:
    uVar1 = 0x362f;
    break;
  case 0x1a:
    uVar1 = 0x3630;
    break;
  case 0x1b:
    uVar1 = 0x3631;
    break;
  case 0x1c:
    uVar1 = 0x3632;
    break;
  case 0x1d:
    uVar1 = 0x3633;
    break;
  case 0x1e:
    uVar1 = 0x3634;
    break;
  case 0x20:
    uVar1 = 0x2e9b;
    break;
  case 0x21:
    uVar1 = 0x2e9c;
    break;
  case 0x22:
    uVar1 = 0x2e9d;
    break;
  case 0x23:
    uVar1 = 0x2e9e;
    break;
  case 0x24:
    uVar1 = 0x2ea1;
    break;
  case 0x25:
    uVar1 = 0x2ea2;
    break;
  case 0x26:
    uVar1 = 0x2e9f;
    break;
  case 0x27:
    uVar1 = 0x2ea0;
    break;
  case 0x28:
    uVar1 = 0x3336;
    break;
  case 0x29:
    uVar1 = 0x3337;
    break;
  case 0x2a:
    uVar1 = 0x3338;
    break;
  case 0x2b:
    uVar1 = 0x3339;
    break;
  case 0x2c:
    uVar1 = 0x333a;
    break;
  case 0x2d:
    uVar1 = 0x333b;
    break;
  case 0x2e:
    uVar1 = 0x333c;
    break;
  case 0x2f:
    uVar1 = 0x333d;
    break;
  case 0x30:
    uVar1 = 0x3635;
    break;
  case 0x31:
    uVar1 = 0x3636;
    break;
  case 0x32:
    uVar1 = 0x3637;
    break;
  case 0x33:
    uVar1 = 0x3638;
    break;
  case 0x34:
    uVar1 = 0x3c81;
    break;
  case 0x35:
    uVar1 = 0x3c82;
    break;
  case 0x36:
    uVar1 = 0x3c83;
    break;
  case 0x37:
    uVar1 = 0x3c84;
    break;
  case 0x38:
    uVar1 = 0x3c85;
    break;
  case 0x39:
    uVar1 = 0x3c86;
    break;
  case 0x3a:
    uVar1 = 0x3c87;
    break;
  case 0x3b:
    uVar1 = 0x3c88;
    break;
  case 0x3c:
    uVar1 = 0x3c89;
    break;
  case 0x3d:
    uVar1 = 0x3c8a;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar1);
  if (0xf < *(uint *)(iVar2 + 0x18)) {
    return *(int *)(iVar2 + 4);
  }
  return iVar2 + 4;
}



// --- FUN_006d29c0 @ 006d29c0 (316 bytes) ---

undefined4 FUN_006d29c0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0xffffffff;
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"21-30",5);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"31-Max",6);
  if (iVar2 == 0) {
    return 1;
  }
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"31-40",5);
  if (iVar2 == 0) {
    return 2;
  }
  cVar1 = FUN_005ebf40(param_1,"41-50");
  if (cVar1 != '\0') {
    return 3;
  }
  cVar1 = FUN_005ebf40(param_1,"51-60");
  if (cVar1 != '\0') {
    return 4;
  }
  cVar1 = FUN_005ebf40(param_1,"61-70");
  if (cVar1 != '\0') {
    return 5;
  }
  cVar1 = FUN_005ebf40(param_1,"71-80");
  if (cVar1 != '\0') {
    return 6;
  }
  cVar1 = FUN_005ebf40(param_1,"81-90");
  if (cVar1 != '\0') {
    return 7;
  }
  cVar1 = FUN_005ebf40(param_1,"91-100");
  if (cVar1 != '\0') {
    return 8;
  }
  cVar1 = FUN_005ebf40(param_1,"81-100");
  if (cVar1 != '\0') {
    uVar3 = 9;
  }
  return uVar3;
}



// --- FUN_006d2b00 @ 006d2b00 (686 bytes) ---

undefined4 FUN_006d2b00(undefined4 param_1)

{
  int iVar1;
  undefined4 *******pppppppuVar2;
  int iVar3;
  undefined4 *******pppppppuVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 local_3c [4];
  undefined4 ******local_38 [4];
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00765;
  local_10 = ExceptionList;
  uVar8 = 0;
  local_24 = 0xf;
  local_28 = 0;
  local_38[0] = (undefined4 ******)((uint)local_38[0] & 0xffffff00);
  ExceptionList = &local_10;
  FUN_004095b0(param_1,0,0xffffffff);
  local_8 = 0;
  local_14 = DAT_00d44060;
  if (local_28 != 0) {
    do {
      pppppppuVar4 = (undefined4 *******)local_38[0];
      if (local_24 < 0x10) {
        pppppppuVar4 = local_38;
      }
      iVar1 = FUN_004fe6a0(local_14,(int)pppppppuVar4 + uVar8);
      if (iVar1 == 1) {
        if (local_28 <= uVar8) {
          FUN_004f9494();
        }
        pppppppuVar4 = (undefined4 *******)local_38[0];
        if (local_24 < 0x10) {
          pppppppuVar4 = local_38;
        }
        if ('@' < *(char *)((int)pppppppuVar4 + uVar8)) {
          if (local_28 <= uVar8) {
            FUN_004f9494();
          }
          pppppppuVar4 = (undefined4 *******)local_38[0];
          if (local_24 < 0x10) {
            pppppppuVar4 = local_38;
          }
          if (*(char *)((int)pppppppuVar4 + uVar8) < '[') {
            if (local_28 < uVar8) {
              FUN_004dd294();
            }
            pppppppuVar4 = (undefined4 *******)local_38[0];
            if (local_24 < 0x10) {
              pppppppuVar4 = local_38;
            }
            if (local_28 < uVar8) {
              FUN_004dd294();
            }
            pppppppuVar2 = (undefined4 *******)local_38[0];
            if (local_24 < 0x10) {
              pppppppuVar2 = local_38;
            }
            *(char *)((int)pppppppuVar2 + uVar8) = *(char *)((int)pppppppuVar4 + uVar8) + ' ';
          }
        }
      }
      uVar8 = uVar8 + iVar1;
    } while (uVar8 < local_28);
  }
  local_20 = FUN_00b24220();
  local_1c = **(int **)(local_20 + 4);
  local_18 = local_20;
  while( true ) {
    iVar6 = local_1c;
    iVar3 = local_20;
    iVar1 = *(int *)(local_18 + 4);
    if ((local_20 == 0) || (local_20 != local_18)) {
      FUN_004dd294();
    }
    if (iVar6 == iVar1) break;
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (iVar6 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(iVar6 + 0x10);
    uVar8 = *(uint *)(iVar1 + 0x18);
    if (uVar8 <= local_28) {
      if (local_28 == uVar8) {
        if (*(uint *)(iVar1 + 0x1c) < 0x10) {
          iVar3 = iVar1 + 8;
        }
        else {
          iVar3 = *(int *)(iVar1 + 8);
        }
        iVar3 = FUN_00535f10(0,local_28,iVar3,uVar8);
        if (iVar3 == 0) {
          if (local_24 < 0x10) {
            ExceptionList = local_10;
            return 0;
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_38[0]);
        }
      }
      if ((*(char *)(iVar1 + 0x22) == '\0') || (uVar8 != 2)) {
        if (*(uint *)(iVar1 + 0x1c) < 0x10) {
          iVar3 = iVar1 + 8;
        }
        else {
          iVar3 = *(int *)(iVar1 + 8);
        }
        iVar1 = FUN_004ff830(iVar3,0,*(undefined4 *)(iVar1 + 0x18));
        if (iVar1 != -1) {
          if (local_24 < 0x10) {
            ExceptionList = local_10;
            return 0;
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_38[0]);
        }
      }
      else {
        uVar8 = 0;
        if (local_28 != 0) {
          do {
            pppppppuVar4 = (undefined4 *******)local_38[0];
            if (local_24 < 0x10) {
              pppppppuVar4 = local_38;
            }
            iVar3 = FUN_004fe6a0(local_14,(int)pppppppuVar4 + uVar8);
            if (iVar3 != 1) {
              iVar6 = -1;
              if (*(int *)(iVar1 + 0x18) != -1) {
                iVar6 = *(int *)(iVar1 + 0x18);
              }
              if (*(uint *)(iVar1 + 0x1c) < 0x10) {
                iVar5 = iVar1 + 8;
              }
              else {
                iVar5 = *(int *)(iVar1 + 8);
              }
              iVar6 = FUN_00535f10(uVar8,2,iVar5,iVar6);
              if (iVar6 == 0) {
                if (local_24 < 0x10) {
                  ExceptionList = local_10;
                  return 0;
                }
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_38[0]);
              }
            }
            uVar8 = uVar8 + iVar3;
          } while (uVar8 < local_28);
        }
      }
    }
    FUN_00b36cd0();
  }
  if (local_14 != 0x36a) {
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38[0]);
    }
    ExceptionList = local_10;
    return 1;
  }
  uVar7 = FUN_006d24b0(local_3c);
  if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_38[0]);
  }
  ExceptionList = local_10;
  return uVar7;
}



// --- FUN_006d2df0 @ 006d2df0 (535 bytes) ---

int FUN_006d2df0(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c00788;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  if (0x1517f < param_2) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x20d);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar2 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar2 + 4);
    }
    pcVar3 = pcVar6;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar3 - (int)(pcVar6 + 1));
    uVar5 = param_2 / 0x15180;
    if (param_2 != uVar5 * 0x15180) {
      uVar5 = uVar5 + 1;
    }
    FUN_004ff500(param_1,&DAT_00c89c54,uVar5);
    ExceptionList = local_10;
    return param_1;
  }
  if (param_2 - 0xe10 < 0x14370) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x20e);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar2 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar2 + 4);
    }
    pcVar3 = pcVar6;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar3 - (int)(pcVar6 + 1));
    FUN_004ff500(param_1,&DAT_00c89c54,param_2 / 0xe10);
    ExceptionList = local_10;
    return param_1;
  }
  if (param_2 - 0x3c < 0xdd4) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x20f);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_005000d0(iVar2);
    FUN_004ff500(param_1,&DAT_00c89c54,param_2 / 0x3c);
    ExceptionList = local_10;
    return param_1;
  }
  if (param_2 - 1 < 0x3b) {
    uVar4 = FUN_005f96d0(0x210);
    FUN_005000d0(uVar4);
    ExceptionList = local_10;
    return param_1;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24e5);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar6 = (char *)(iVar2 + 4);
  }
  else {
    pcVar6 = *(char **)(iVar2 + 4);
  }
  pcVar3 = pcVar6;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar3 - (int)(pcVar6 + 1));
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006d3010 @ 006d3010 (441 bytes) ---

int FUN_006d3010(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c007ab;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x262e);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  local_8 = 0;
  if (0x1517f < param_2) {
    uVar5 = param_2 / 0x15180;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x289);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    if (param_2 != uVar5 * 0x15180) {
      uVar5 = uVar5 + 1;
    }
    FUN_004ff500(param_1,"%ld %s",uVar5,iVar2);
    ExceptionList = local_10;
    return param_1;
  }
  if (param_2 - 0xe10 < 0x14370) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x288);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_004ff500(param_1,"%ld %s",param_2 / 0xe10,iVar2);
    ExceptionList = local_10;
    return param_1;
  }
  if (param_2 - 0x3c < 0xdd4) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x287);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_004ff500(param_1,"%ld %s",param_2 / 0x3c,iVar2);
    ExceptionList = local_10;
    return param_1;
  }
  FUN_004096a0(&DAT_00c4f132,0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006d31d0 @ 006d31d0 (719 bytes) ---

int FUN_006d31d0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  
  switch(param_2) {
  case 0:
    uVar3 = 0x116;
    break;
  case 1:
    uVar3 = 0x117;
    break;
  case 2:
    uVar3 = 0x118;
    break;
  case 3:
    uVar3 = 0x119;
    break;
  case 4:
    uVar3 = 0x11a;
    break;
  case 5:
    uVar3 = 0x11b;
    break;
  case 6:
    uVar3 = 0x11c;
    break;
  case 7:
    uVar3 = 0x11d;
    break;
  case 8:
    uVar3 = 0x11e;
    break;
  case 9:
    uVar3 = 0x11f;
    break;
  case 10:
    uVar3 = 0x120;
    break;
  case 0xb:
    uVar3 = 0x121;
    break;
  case 0xc:
    uVar3 = 0x122;
    break;
  case 0xd:
    uVar3 = 0x123;
    break;
  case 0xe:
    uVar3 = 0x124;
    break;
  case 0xf:
    uVar3 = 0x125;
    break;
  case 0x10:
    uVar3 = 0x126;
    break;
  case 0x11:
    uVar3 = 0x2864;
    break;
  case 0x12:
    uVar3 = 0x2865;
    break;
  case 0x13:
    uVar3 = 0x2866;
    break;
  case 0x14:
    uVar3 = 0x2867;
    break;
  case 0x15:
    uVar3 = 0x2868;
    break;
  case 0x16:
    uVar3 = 0x2869;
    break;
  case 0x17:
    uVar3 = 0x286a;
    break;
  case 0x18:
    uVar3 = 0x286b;
    break;
  case 0x19:
    uVar3 = 0x362f;
    break;
  case 0x1a:
    uVar3 = 0x3630;
    break;
  case 0x1b:
    uVar3 = 0x3631;
    break;
  case 0x1c:
    uVar3 = 0x3632;
    break;
  case 0x1d:
    uVar3 = 0x3633;
    break;
  case 0x1e:
    uVar3 = 0x3634;
    break;
  default:
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_004096a0(&DAT_00c4f132,0);
    return param_1;
  case 0x20:
    uVar3 = 0x2e9b;
    break;
  case 0x21:
    uVar3 = 0x2e9c;
    break;
  case 0x22:
    uVar3 = 0x2e9d;
    break;
  case 0x23:
    uVar3 = 0x2e9e;
    break;
  case 0x24:
    uVar3 = 0x2ea1;
    break;
  case 0x25:
    uVar3 = 0x2ea2;
    break;
  case 0x26:
    uVar3 = 0x2e9f;
    break;
  case 0x27:
    uVar3 = 0x2ea0;
    break;
  case 0x28:
    uVar3 = 0x3336;
    break;
  case 0x29:
    uVar3 = 0x3337;
    break;
  case 0x2a:
    uVar3 = 0x3338;
    break;
  case 0x2b:
    uVar3 = 0x3339;
    break;
  case 0x2c:
    uVar3 = 0x333a;
    break;
  case 0x2d:
    uVar3 = 0x333b;
    break;
  case 0x2e:
    uVar3 = 0x333c;
    break;
  case 0x2f:
    uVar3 = 0x333d;
    break;
  case 0x30:
    uVar3 = 0x3635;
    break;
  case 0x31:
    uVar3 = 0x3636;
    break;
  case 0x32:
    uVar3 = 0x3637;
    break;
  case 0x33:
    uVar3 = 0x3638;
    break;
  case 0x34:
    uVar3 = 0x3c81;
    break;
  case 0x35:
    uVar3 = 0x3c82;
    break;
  case 0x36:
    uVar3 = 0x3c83;
    break;
  case 0x37:
    uVar3 = 0x3c84;
    break;
  case 0x38:
    uVar3 = 0x3c85;
    break;
  case 0x39:
    uVar3 = 0x3c86;
    break;
  case 0x3a:
    uVar3 = 0x3c87;
    break;
  case 0x3b:
    uVar3 = 0x3c88;
    break;
  case 0x3c:
    uVar3 = 0x3c89;
    break;
  case 0x3d:
    uVar3 = 0x3c8a;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar3);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar2 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar2 + 4);
  }
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  pcVar4 = pcVar5;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
  return param_1;
}



// --- FUN_006d35a0 @ 006d35a0 (205 bytes) ---

int FUN_006d35a0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  
  switch(param_2) {
  case 1:
    uVar3 = 0xda;
    break;
  case 2:
    uVar3 = 0xdb;
    break;
  default:
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_004096a0(&DAT_00c4f132,0);
    return param_1;
  case 4:
    uVar3 = 0xdc;
    break;
  case 8:
    uVar3 = 0xdd;
    break;
  case 0x10:
    uVar3 = 0xde;
    break;
  case 0x20:
    uVar3 = 0xdf;
    break;
  case 0x40:
    uVar3 = 0xe0;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar3);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar2 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar2 + 4);
  }
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  pcVar4 = pcVar5;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
  return param_1;
}



// --- FUN_006d36d0 @ 006d36d0 (401 bytes) ---

undefined4 FUN_006d36d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  undefined4 ****ppppuVar5;
  char *pcVar6;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined4 ***local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c007c5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar2 = (int *)FUN_009c0700(param_2);
  if (piVar2 == (int *)0x0) {
LAB_006d3792:
    FUN_009bfc70(param_4,param_2);
    ExceptionList = local_10;
    return 0;
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(param_3);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar6 = (char *)(iVar3 + 4);
  }
  else {
    pcVar6 = *(char **)(iVar3 + 4);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 ***)((uint)local_28[0] & 0xffffff00);
  pcVar4 = pcVar6;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
  iVar3 = *(int *)(piVar2[2] + 0x54);
  local_8 = 0;
  if (iVar3 == 1) {
    ppppuVar5 = (undefined4 ****)local_28[0];
    if (local_14 < 0x10) {
      ppppuVar5 = local_28;
    }
    FUN_009c15e0(ppppuVar5);
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28[0]);
    }
  }
  else {
    if (iVar3 == 2) {
      ppppuVar5 = (undefined4 ****)local_28[0];
      if (local_14 < 0x10) {
        ppppuVar5 = local_28;
      }
      FUN_00409840(ppppuVar5);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_009c98d0(local_48);
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44);
      }
      local_30 = 0xf;
      local_34 = 0;
      local_44 = local_44 & 0xffffff00;
    }
    else {
      if (iVar3 != 5) {
        local_8 = 0xffffffff;
        if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_28[0]);
        }
        local_14 = 0xf;
        local_18 = 0;
        local_28[0] = (undefined4 ***)((uint)local_28[0] & 0xffffff00);
        goto LAB_006d3792;
      }
      ppppuVar5 = (undefined4 ****)local_28[0];
      if (local_14 < 0x10) {
        ppppuVar5 = local_28;
      }
      (**(code **)(*piVar2 + 0x48))(ppppuVar5,DAT_00d44290,1);
    }
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28[0]);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006d3880 @ 006d3880 (907 bytes) ---

int FUN_006d3880(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 ****ppppuVar6;
  char *pcVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 local_64;
  uint local_50;
  undefined1 local_4c [4];
  uint local_48;
  int local_38;
  uint local_34;
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c007e7;
  local_10 = ExceptionList;
  bVar8 = -1 < param_2;
  local_14 = 0;
  if (!bVar8) {
    param_2 = -param_2;
  }
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x34))(param_2);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_004096a0(&DAT_00c4f132,0);
    ExceptionList = local_10;
    return param_1;
  }
  local_34 = 0xf;
  local_38 = 0;
  local_48 = local_48 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  if (bVar8) {
    iVar2 = *(int *)(iVar2 + 0x7c);
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x9c);
  }
  if (iVar2 != 0) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28a);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar3 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar3 + 4);
    }
    pcVar4 = pcVar7;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar4 - (int)(pcVar7 + 1));
    FUN_004ff500(local_4c,&DAT_00c89c54,iVar2 / 10);
  }
  if (param_3 < 1) goto LAB_006d3bcc;
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (param_3 < 0x15180) {
    if (param_3 < 0xe10) {
      if (param_3 < 0x3c) {
        uVar5 = FUN_005f96d0(0x286);
        uVar5 = FUN_004fea80("%ld%s",param_3,uVar5);
        FUN_005000d0(uVar5);
        goto LAB_006d3b37;
      }
      iVar2 = param_3 / 0x3c;
      uVar5 = FUN_005f96d0(0x286);
      param_3 = param_3 % 0x3c;
      uVar9 = 0x287;
    }
    else {
      iVar2 = param_3 / 0xe10;
      uVar5 = FUN_005f96d0(0x287);
      param_3 = (param_3 % 0xe10) / 0x3c;
      uVar9 = 0x288;
    }
    uVar9 = FUN_005f96d0(uVar9);
    uVar5 = FUN_004fea80("%ld%s%ld%s",iVar2,uVar9,param_3,uVar5);
    FUN_005000d0(uVar5);
  }
  else {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x288);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x289);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    pcVar4 = (char *)FUN_004fea80("%ld%s%ld%s",param_3 / 0x15180,iVar3,(param_3 % 0x15180) / 0xe10,
                                  iVar2);
    pcVar7 = pcVar4;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar7 - (int)(pcVar4 + 1));
  }
LAB_006d3b37:
  if (local_38 != 0) {
    FUN_00404210(&DAT_00c93e68,2);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28b);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  uVar5 = FUN_00409840(iVar2);
  local_8._0_1_ = 2;
  FUN_00404100(uVar5,0,0xffffffff);
  local_8._0_1_ = 1;
  if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_64);
  }
  ppppuVar6 = (undefined4 ****)local_2c[0];
  if (local_18 < 0x10) {
    ppppuVar6 = local_2c;
  }
  FUN_004ff500(local_4c,&DAT_00c4f13c,ppppuVar6);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c[0]);
  }
LAB_006d3bcc:
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(local_4c,0,0xffffffff);
  if (local_34 < 0x10) {
    ExceptionList = local_10;
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_48);
}



// --- FUN_006d3c20 @ 006d3c20 (205 bytes) ---

int FUN_006d3c20(int param_1,ushort param_2)

{
  uint uVar1;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c007f9;
  local_10 = ExceptionList;
  local_14 = 0;
  if ((short)param_2 < 0) {
    ExceptionList = &local_10;
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_004096a0(&DAT_00c4f132,0);
    ExceptionList = local_10;
    return param_1;
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  ExceptionList = &local_10;
  if (0 < (short)param_2) {
    uVar1 = (uint)param_2;
    ExceptionList = &local_10;
    do {
      _rand();
      FUN_0065b4a0(1,DAT_00d3e250);
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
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



// --- FUN_006d3cf0 @ 006d3cf0 (666 bytes) ---

void FUN_006d3cf0(int param_1)

{
  int iVar1;
  undefined4 ****ppppuVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_5c [4];
  undefined4 local_58;
  uint local_44;
  undefined4 ***local_3c [4];
  uint local_2c;
  uint local_28;
  int local_24;
  int local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00813;
  local_10 = ExceptionList;
  if (1 < *(uint *)(param_1 + 0x14)) {
    uVar6 = 0;
    local_28 = 0xf;
    local_2c = 0;
    local_3c[0] = (undefined4 ***)((uint)local_3c[0] & 0xffffff00);
    ExceptionList = &local_10;
    FUN_004095b0(param_1,0,0xffffffff);
    local_8 = 0;
    local_18 = DAT_00d44060;
    if (local_2c != 0) {
      do {
        ppppuVar3 = (undefined4 ****)local_3c[0];
        if (local_28 < 0x10) {
          ppppuVar3 = local_3c;
        }
        iVar1 = FUN_004fe6a0(local_18,(int)ppppuVar3 + uVar6);
        if (iVar1 == 1) {
          if (local_2c <= uVar6) {
            FUN_004f9494();
          }
          ppppuVar3 = (undefined4 ****)local_3c[0];
          if (local_28 < 0x10) {
            ppppuVar3 = local_3c;
          }
          if ('@' < *(char *)((int)ppppuVar3 + uVar6)) {
            if (local_2c <= uVar6) {
              FUN_004f9494();
            }
            ppppuVar3 = (undefined4 ****)local_3c[0];
            if (local_28 < 0x10) {
              ppppuVar3 = local_3c;
            }
            if (*(char *)((int)ppppuVar3 + uVar6) < '[') {
              if (local_2c < uVar6) {
                FUN_004dd294();
              }
              ppppuVar3 = (undefined4 ****)local_3c[0];
              if (local_28 < 0x10) {
                ppppuVar3 = local_3c;
              }
              if (local_2c < uVar6) {
                FUN_004dd294();
              }
              ppppuVar2 = (undefined4 ****)local_3c[0];
              if (local_28 < 0x10) {
                ppppuVar2 = local_3c;
              }
              *(char *)((int)ppppuVar2 + uVar6) = *(char *)((int)ppppuVar3 + uVar6) + ' ';
            }
          }
        }
        uVar6 = uVar6 + iVar1;
      } while (uVar6 < local_2c);
    }
    local_14 = FUN_00b24220();
    uVar6 = 0;
    if (local_2c != 1) {
LAB_006d3e16:
      local_1c = local_2c - uVar6;
      local_20 = **(int **)(local_14 + 4);
      uVar7 = 0;
      local_24 = local_14;
      do {
        iVar1 = *(int *)(local_14 + 4);
        if ((local_24 == 0) || (local_24 != local_14)) {
          FUN_004dd294();
        }
        if (local_20 == iVar1) goto LAB_006d3f22;
        if (local_24 == 0) {
          FUN_004dd294();
        }
        if (local_20 == *(int *)(local_24 + 4)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(local_20 + 0x10);
        if ((*(short *)(iVar1 + 0x20) != 1) && (uVar7 = *(uint *)(iVar1 + 0x18), uVar7 <= local_1c))
        {
          ppppuVar3 = (undefined4 ****)local_3c[0];
          if (local_28 < 0x10) {
            ppppuVar3 = local_3c;
          }
          iVar4 = FUN_004fe6a0(local_18,(int)ppppuVar3 + uVar6);
          if (iVar4 == 1) {
            if (*(char *)(iVar1 + 0x22) == '\0') goto LAB_006d3eae;
          }
          else if (*(char *)(iVar1 + 0x22) != '\0') {
LAB_006d3eae:
            iVar4 = -1;
            if (*(int *)(iVar1 + 0x18) != -1) {
              iVar4 = *(int *)(iVar1 + 0x18);
            }
            if (*(uint *)(iVar1 + 0x1c) < 0x10) {
              iVar1 = iVar1 + 8;
            }
            else {
              iVar1 = *(int *)(iVar1 + 8);
            }
            iVar1 = FUN_00535f10(uVar6,uVar7,iVar1,iVar4);
            if (iVar1 == 0) goto LAB_006d3ee9;
          }
        }
        FUN_00b36cd0();
      } while( true );
    }
LAB_006d3f6e:
    if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c[0]);
    }
  }
  ExceptionList = local_10;
  return;
LAB_006d3ee9:
  uVar5 = FUN_006d3c20(local_5c,uVar7);
  local_8._0_1_ = 1;
  FUN_004ffb00(uVar6,uVar7,uVar5,0,0xffffffff);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_58);
  }
LAB_006d3f22:
  iVar1 = *(int *)(local_14 + 4);
  if ((local_24 == 0) || (local_24 != local_14)) {
    FUN_004dd294();
  }
  if (local_20 == iVar1) {
    ppppuVar3 = (undefined4 ****)local_3c[0];
    if (local_28 < 0x10) {
      ppppuVar3 = local_3c;
    }
    uVar7 = FUN_004fe6a0(local_18,(int)ppppuVar3 + uVar6);
  }
  uVar6 = uVar6 + uVar7;
  if (local_2c - 1 <= uVar6) goto LAB_006d3f6e;
  goto LAB_006d3e16;
}



// --- FUN_006d3f90 @ 006d3f90 (294 bytes) ---

int FUN_006d3f90(int param_1,int param_2)

{
  char *pcVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c00836;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  if (param_2 == 0) {
    FUN_004096a0("21-30",5);
    ExceptionList = local_10;
    return param_1;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      FUN_004096a0("31-40",5);
      ExceptionList = local_10;
      return param_1;
    }
    if (param_2 == 3) {
      pcVar1 = "41-50";
    }
    else if (param_2 == 4) {
      pcVar1 = "51-60";
    }
    else if (param_2 == 5) {
      pcVar1 = "61-70";
    }
    else if (param_2 == 6) {
      pcVar1 = "71-80";
    }
    else if (param_2 == 7) {
      pcVar1 = "81-90";
    }
    else if (param_2 == 8) {
      pcVar1 = "91-100";
    }
    else {
      if (param_2 != 9) {
        ExceptionList = local_10;
        return param_1;
      }
      pcVar1 = "81-100";
    }
    FUN_005000d0(pcVar1);
    ExceptionList = local_10;
    return param_1;
  }
  FUN_004096a0("31-Max",6);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006d40c0 @ 006d40c0 (433 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006d40c0(int *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 ****ppppuVar5;
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined1 local_2c [12];
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00860;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar3 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x18))(param_2);
  local_3c = 0xf;
  local_40 = 0;
  local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if (piVar3 == (int *)0x0) {
    FUN_009c3c50(0,0,0);
    param_1[7] = param_2;
    FUN_004096a0("I99999.dds",10);
  }
  else {
    FUN_009c3c50(*piVar3,0,0);
    param_1[7] = *piVar3;
    uVar4 = FUN_006829f0(local_38,piVar3 + 1,&DAT_00c74dd8);
    local_8._0_1_ = 1;
    FUN_004095b0(uVar4,0,0xffffffff);
    local_8._0_1_ = 0;
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34);
    }
  }
  FUN_009ecf20(0xe);
  ppppuVar5 = (undefined4 ****)local_50[0];
  if (local_3c < 0x10) {
    ppppuVar5 = local_50;
  }
  local_14 = FUN_00455150(ppppuVar5);
  local_8._0_1_ = 2;
  local_1c = FUN_009bbd10(&local_14,1);
  local_8._0_1_ = 0;
  local_18 = local_14;
  if (local_14 != 0) {
    uVar2 = *(undefined2 *)(local_14 + -2);
    piVar3 = (int *)(local_14 + -8);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(local_18,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  iVar1 = local_1c;
  if (local_1c != 0) {
    FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8._0_1_ = 3;
    FUN_009c4920(iVar1);
    (**(code **)(*param_1 + 0x34))(local_2c);
    local_8._0_1_ = 0;
    FUN_009d79a0();
  }
  if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50[0]);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006d4280 @ 006d4280 (424 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006d4280(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 ****ppppuVar5;
  int *piVar6;
  undefined4 ***local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined1 local_28 [12];
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0088a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x34))(param_2);
  local_38 = 0xf;
  local_3c = 0;
  local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  if (iVar3 == 0) {
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c[0]);
    }
    ExceptionList = local_10;
    return 0;
  }
  uVar4 = FUN_006829f0(local_34,iVar3 + 4,&DAT_00c74dd8);
  local_8._0_1_ = 1;
  FUN_004095b0(uVar4,0,0xffffffff);
  local_8._0_1_ = 0;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  FUN_009ecf20(0xf);
  ppppuVar5 = (undefined4 ****)local_4c[0];
  if (local_38 < 0x10) {
    ppppuVar5 = local_4c;
  }
  local_14 = FUN_00455150(ppppuVar5);
  local_8._0_1_ = 2;
  iVar3 = FUN_009bbd10(&local_14,1);
  local_8._0_1_ = 0;
  local_18 = local_14;
  if (local_14 != 0) {
    uVar2 = *(undefined2 *)(local_14 + -2);
    piVar6 = (int *)(local_14 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(local_18,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  if (iVar3 != 0) {
    FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8._0_1_ = 3;
    FUN_009c4920(iVar3);
    (**(code **)(*param_1 + 0x34))(local_28);
    local_8._0_1_ = 0;
    FUN_009d79a0();
  }
  if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c[0]);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006d4440 @ 006d4440 (428 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006d4440(int *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 ****ppppuVar5;
  int *piVar6;
  undefined4 ***local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined1 local_28 [12];
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c008b4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x30))(param_2);
  local_38 = 0xf;
  local_3c = 0;
  local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  if (iVar3 == 0) {
    if (local_38 < 0x10) {
      ExceptionList = local_10;
      return 0;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c[0]);
  }
  uVar4 = FUN_006829f0(local_34,iVar3 + 4,&DAT_00c74dd8);
  local_8._0_1_ = 1;
  FUN_004095b0(uVar4,0,0xffffffff);
  local_8._0_1_ = 0;
  if (local_1c < 0x10) {
    param_1[7] = param_2;
    FUN_009ecf20(0xf);
    ppppuVar5 = (undefined4 ****)local_4c[0];
    if (local_38 < 0x10) {
      ppppuVar5 = local_4c;
    }
    local_14 = FUN_00455150(ppppuVar5);
    local_8._0_1_ = 2;
    iVar3 = FUN_009bbd10(&local_14,1);
    local_8._0_1_ = 0;
    local_18 = local_14;
    if (local_14 != 0) {
      uVar2 = *(undefined2 *)(local_14 + -2);
      piVar6 = (int *)(local_14 + -8);
      LOCK();
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(local_18,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    if (iVar3 != 0) {
      FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
      local_8._0_1_ = 3;
      FUN_009c4920(iVar3);
      (**(code **)(*param_1 + 0x34))(local_28);
      local_8._0_1_ = 0;
      FUN_009d79a0();
    }
    if (local_38 < 0x10) {
      ExceptionList = local_10;
      return 1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c[0]);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30);
}



// --- FUN_006d4600 @ 006d4600 (275 bytes) ---

uint FUN_006d4600(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined1 local_14 [8];
  int local_c;
  uint local_8;
  
  iVar2 = FUN_00604210();
  uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  uVar5 = uVar3;
  if (uVar3 != 0) {
    iVar4 = 3;
    piVar6 = (int *)(uVar3 + 0xe4);
    do {
      if (*piVar6 != 0) {
        uVar1 = *(uint *)(iVar2 + 0xc0);
        if (0x7f < uVar1) {
          uVar5 = FUN_006a32c0();
          return uVar5;
        }
        uVar5 = uVar1 >> 5;
        if ((*(uint *)(uVar3 + 0xd8 + uVar5 * 4) & 1 << ((byte)uVar1 & 0x1f)) == 0)
        goto LAB_006d470b;
        break;
      }
      iVar4 = iVar4 + -1;
      piVar6 = piVar6 + -1;
    } while (-1 < iVar4);
    uVar5 = *(uint *)(uVar3 + 0xb8);
    if ((((uVar5 == 0xffffffff) || (uVar5 == (int)*(char *)(iVar2 + 0x118))) &&
        ((int)(uint)*(byte *)(uVar3 + 0xbc) <= *(int *)(iVar2 + 0x1c))) &&
       ((*(byte *)(uVar3 + 0xbd) == 0 ||
        (uVar5 = (uint)*(byte *)(uVar3 + 0xbd), *(int *)(iVar2 + 0x1c) <= (int)uVar5)))) {
      uVar5 = *(uint *)(uVar3 + 0xc4);
      if (uVar5 == 0) {
LAB_006d4703:
        return CONCAT31((int3)(uVar5 >> 8),1);
      }
      local_8 = uVar5 & 0xffff;
      FUN_006823b0(local_14,&local_8);
      local_8 = *(uint *)(iVar2 + 0x43c);
      local_c = iVar2 + 0x438;
      uVar5 = FUN_00629240(&local_c);
      if ((char)uVar5 == '\0') {
        iVar2 = FUN_0087bd80();
        uVar5 = *(uint *)(iVar2 + 8);
        if ((int)(uint)*(byte *)(uVar3 + 0xbc) <= (int)uVar5) goto LAB_006d4703;
      }
    }
  }
LAB_006d470b:
  return uVar5 & 0xffffff00;
}



// --- FUN_006d4720 @ 006d4720 (628 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006d48f8) */

char * FUN_006d4720(void)

{
  long *plVar1;
  int *piVar2;
  long *plVar3;
  int iVar4;
  char *****pppppcVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  char ****local_60 [4];
  undefined4 local_50;
  uint local_4c;
  undefined1 local_48 [4];
  undefined4 local_44;
  int local_34;
  uint local_30;
  undefined1 local_2c [4];
  long *local_28;
  long *local_24;
  int local_20;
  undefined1 local_1c [8];
  long *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c008de;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004ff1c0(local_48,"FileVersion");
  local_28 = (long *)0x0;
  local_24 = (long *)0x0;
  local_20 = 0;
  local_8 = 1;
  iVar8 = 0;
  iVar4 = FUN_006d52b0(&DAT_00c53e38,0,1);
  while ((iVar4 != -1 && (iVar4 != local_34))) {
    local_4c = 0xf;
    local_50 = 0;
    local_60[0] = (char ****)((uint)local_60[0] & 0xffffff00);
    FUN_004095b0(local_48,iVar8,iVar4);
    local_8 = CONCAT31(local_8._1_3_,2);
    pppppcVar5 = (char *****)local_60[0];
    if (local_4c < 0x10) {
      pppppcVar5 = local_60;
    }
    local_14 = (long *)_atol((char *)pppppcVar5);
    plVar1 = local_24;
    if ((local_28 == (long *)0x0) ||
       ((uint)(local_20 - (int)local_28 >> 2) <= (uint)((int)local_24 - (int)local_28 >> 2))) {
      if (local_24 < local_28) {
        FUN_004dd294();
      }
      FUN_006c7090(local_1c,local_2c,plVar1,&local_14);
    }
    else {
      *local_24 = (long)local_14;
      local_24 = local_24 + 1;
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_60[0]);
    }
    iVar8 = iVar4 + 1;
    iVar4 = FUN_006d52b0(&DAT_00c53e38,iVar8,1);
  }
  local_4c = 0xf;
  local_50 = 0;
  local_60[0] = (char ****)((uint)local_60[0] & 0xffffff00);
  FUN_004095b0(local_48,iVar8,0xffffffff);
  local_8._0_1_ = 3;
  pppppcVar5 = (char *****)local_60[0];
  if (local_4c < 0x10) {
    pppppcVar5 = local_60;
  }
  local_14 = (long *)_atol((char *)pppppcVar5);
  FUN_00ba9d20(&local_14);
  piVar2 = DAT_00d7c4e4;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_60[0]);
  }
  if (local_28 == (long *)0x0) {
    local_28 = (long *)0x0;
    local_24 = (long *)0x0;
    local_20 = 0;
    if (local_30 < 0x10) {
      ExceptionList = local_10;
      return "Error";
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  if ((int)local_24 - (int)local_28 >> 2 == 4) {
    local_14 = local_28 + 3;
    if ((local_28 == (long *)0x0) || ((uint)((int)local_24 - (int)local_28 >> 2) < 3)) {
      FUN_004dd294();
    }
    plVar1 = local_28 + 2;
    if ((local_28 == (long *)0x0) || ((int)local_24 - (int)local_28 >> 2 == 0)) {
      FUN_004dd294();
    }
    plVar3 = local_28;
    uVar6 = (**(code **)(*piVar2 + 0x8c))(1,*plVar1,*local_14);
    pcVar7 = (char *)FUN_004fea80("%03d.%s.%02d.%02d",*plVar3,uVar6);
    if (local_28 == (long *)0x0) {
      local_28 = (long *)0x0;
      local_24 = (long *)0x0;
      local_20 = 0;
      if (local_30 < 0x10) {
        ExceptionList = local_10;
        return pcVar7;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28);
}




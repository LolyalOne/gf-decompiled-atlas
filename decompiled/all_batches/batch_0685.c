// === GrandFantasia.exe FULL DECOMPILE batch_0685.c (funcs 27361..27400 / 52225) ===

// --- FUN_00ae8da0 @ 00ae8da0 (174 bytes) ---

undefined4 * __thiscall
FUN_00ae8da0(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a973;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar1 = param_1 + 6;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cbf514;
  local_14 = param_1;
  iVar3 = FUN_00b28680(uVar2);
  param_1[7] = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(undefined4 *)(param_1[7] + 4) = param_1[7];
  *(undefined4 *)param_1[7] = param_1[7];
  *(undefined4 *)(param_1[7] + 8) = param_1[7];
  param_1[8] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined2 *)(param_1 + 4) = param_2;
  param_1[5] = param_3;
  if (puVar1 != param_4) {
    FUN_006a33a0(local_1c,puVar1,*(undefined4 *)param_1[7],puVar1,(undefined4 *)param_1[7]);
    FUN_005fa180(param_4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae8e50 @ 00ae8e50 (89 bytes) ---

void __fastcall FUN_00ae8e50(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a998;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cbf514;
  local_8 = 0;
  local_14 = param_1;
  FUN_006a33a0(local_1c,param_1 + 6,*(undefined4 *)param_1[7],param_1 + 6,(undefined4 *)param_1[7]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[7],uVar1);
}



// --- FUN_00ae8ee0 @ 00ae8ee0 (30 bytes) ---

undefined4 __thiscall FUN_00ae8ee0(undefined4 param_1,byte param_2)

{
  FUN_00ae8e50();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae8f10 @ 00ae8f10 (168 bytes) ---

undefined4 * __thiscall FUN_00ae8f10(undefined4 *param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a9d3;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar1 = param_1 + 5;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cbf538;
  local_14 = param_1;
  iVar3 = FUN_00b28680(uVar2);
  param_1[6] = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined2 *)(param_1 + 4) = param_2;
  if (puVar1 != param_3) {
    FUN_006a33a0(local_1c,puVar1,*(undefined4 *)param_1[6],puVar1,(undefined4 *)param_1[6]);
    FUN_005fa180(param_3);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae8fc0 @ 00ae8fc0 (89 bytes) ---

void __fastcall FUN_00ae8fc0(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a998;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cbf538;
  local_8 = 0;
  local_14 = param_1;
  FUN_006a33a0(local_1c,param_1 + 5,*(undefined4 *)param_1[6],param_1 + 5,(undefined4 *)param_1[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[6],uVar1);
}



// --- FUN_00ae9050 @ 00ae9050 (30 bytes) ---

undefined4 __thiscall FUN_00ae9050(undefined4 param_1,byte param_2)

{
  FUN_00ae8fc0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae9080 @ 00ae9080 (160 bytes) ---

undefined4 * __thiscall FUN_00ae9080(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2aa03;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar1 = param_1 + 4;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cbf55c;
  local_14 = param_1;
  iVar3 = FUN_00b28680(uVar2);
  param_1[5] = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  *(undefined4 *)param_1[5] = param_1[5];
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (puVar1 != param_2) {
    FUN_00a3f3c0(local_1c,puVar1,*(undefined4 *)param_1[5],puVar1,(undefined4 *)param_1[5]);
    FUN_00adb7b0(param_2);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae9120 @ 00ae9120 (89 bytes) ---

void __fastcall FUN_00ae9120(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a998;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cbf55c;
  local_8 = 0;
  local_14 = param_1;
  FUN_00a3f3c0(local_1c,param_1 + 4,*(undefined4 *)param_1[5],param_1 + 4,(undefined4 *)param_1[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[5],uVar1);
}



// --- FUN_00ae91b0 @ 00ae91b0 (30 bytes) ---

undefined4 __thiscall FUN_00ae91b0(undefined4 param_1,byte param_2)

{
  FUN_00ae9120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae91e0 @ 00ae91e0 (220 bytes) ---

undefined4 * __thiscall
FUN_00ae91e0(undefined4 *param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined2 param_6,undefined4 param_7,undefined4 *param_8,
            undefined2 param_9,undefined2 param_10)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2aa33;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar1 = param_1 + 9;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cbf580;
  local_14 = param_1;
  iVar3 = FUN_006ced20(uVar2);
  param_1[10] = iVar3;
  *(undefined1 *)(iVar3 + 0x11) = 1;
  *(undefined4 *)(param_1[10] + 4) = param_1[10];
  *(undefined4 *)param_1[10] = param_1[10];
  *(undefined4 *)(param_1[10] + 8) = param_1[10];
  param_1[0xb] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined1 *)(param_1 + 4) = param_2;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  *(undefined2 *)(param_1 + 5) = param_4;
  *(undefined2 *)((int)param_1 + 0x16) = param_5;
  param_1[8] = param_7;
  *(undefined2 *)(param_1 + 7) = param_6;
  if (puVar1 != param_8) {
    FUN_0062b4d0(local_1c,puVar1,*(undefined4 *)param_1[10],puVar1,(undefined4 *)param_1[10]);
    FUN_006bbfd0(param_8);
  }
  *(undefined2 *)(param_1 + 6) = param_9;
  *(undefined2 *)((int)param_1 + 0x1a) = param_10;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae92c0 @ 00ae92c0 (89 bytes) ---

void __fastcall FUN_00ae92c0(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a998;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cbf580;
  local_8 = 0;
  local_14 = param_1;
  FUN_0062b4d0(local_1c,param_1 + 9,*(undefined4 *)param_1[10],param_1 + 9,(undefined4 *)param_1[10]
              );
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[10],uVar1);
}



// --- FUN_00ae9350 @ 00ae9350 (30 bytes) ---

undefined4 __thiscall FUN_00ae9350(undefined4 param_1,byte param_2)

{
  FUN_00ae92c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae9380 @ 00ae9380 (108 bytes) ---

undefined4 * __thiscall
FUN_00ae9380(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a4b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = 0;
  param_1[4] = param_2;
  param_1[5] = param_3;
  *param_1 = &PTR_FUN_00cbf5a4;
  param_1[6] = param_4;
  FUN_00660de0(param_5);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae93f0 @ 00ae93f0 (71 bytes) ---

undefined4 * __thiscall FUN_00ae93f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbf5a4;
  if (param_1[8] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[8]);
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae9440 @ 00ae9440 (219 bytes) ---

undefined4 * __thiscall
FUN_00ae9440(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined1 param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c2aa6e;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf5c8;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  puVar1 = param_1 + 10;
  local_8 = 1;
  uStack_7 = 0;
  local_14 = param_1;
  iVar3 = FUN_006ced20(uVar2);
  param_1[0xb] = iVar3;
  *(undefined1 *)(iVar3 + 0x11) = 1;
  *(undefined4 *)(param_1[0xb] + 4) = param_1[0xb];
  *(undefined4 *)param_1[0xb] = param_1[0xb];
  *(undefined4 *)(param_1[0xb] + 8) = param_1[0xb];
  param_1[0xc] = 0;
  param_1[5] = param_3;
  _local_8 = CONCAT31(uStack_7,2);
  *(undefined2 *)(param_1 + 4) = param_2;
  FUN_006706d0(param_4);
  if (puVar1 == param_5) {
    *(undefined1 *)(param_1 + 0xd) = param_6;
  }
  else {
    FUN_0062b4d0(local_1c,puVar1,*(undefined4 *)param_1[0xb],puVar1,(undefined4 *)param_1[0xb]);
    FUN_006bbfd0(param_5);
    *(undefined1 *)(param_1 + 0xd) = param_6;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae9520 @ 00ae9520 (90 bytes) ---

void __fastcall FUN_00ae9520(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2aaa3;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cbf5c8;
  local_8 = 1;
  local_14 = param_1;
  FUN_0062b4d0(local_1c,param_1 + 10,*(undefined4 *)param_1[0xb],param_1 + 10,
               (undefined4 *)param_1[0xb]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0xb],uVar1);
}



// --- FUN_00ae95c0 @ 00ae95c0 (30 bytes) ---

undefined4 __thiscall FUN_00ae95c0(undefined4 param_1,byte param_2)

{
  FUN_00ae9520();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae95f0 @ 00ae95f0 (174 bytes) ---

undefined4 * __thiscall
FUN_00ae95f0(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2aad3;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar1 = param_1 + 6;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cbf5ec;
  local_14 = param_1;
  iVar3 = FUN_007f1f80(uVar2);
  param_1[7] = iVar3;
  *(undefined1 *)(iVar3 + 0xf) = 1;
  *(undefined4 *)(param_1[7] + 4) = param_1[7];
  *(undefined4 *)param_1[7] = param_1[7];
  *(undefined4 *)(param_1[7] + 8) = param_1[7];
  param_1[8] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined2 *)(param_1 + 4) = param_2;
  param_1[5] = param_3;
  if (puVar1 != param_4) {
    FUN_0062b400(local_1c,puVar1,*(undefined4 *)param_1[7],puVar1,(undefined4 *)param_1[7]);
    FUN_0062a260(param_4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae96a0 @ 00ae96a0 (89 bytes) ---

void __fastcall FUN_00ae96a0(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2a998;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cbf5ec;
  local_8 = 0;
  local_14 = param_1;
  FUN_0062b400(local_1c,param_1 + 6,*(undefined4 *)param_1[7],param_1 + 6,(undefined4 *)param_1[7]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[7],uVar1);
}



// --- FUN_00ae9730 @ 00ae9730 (30 bytes) ---

undefined4 __thiscall FUN_00ae9730(undefined4 param_1,byte param_2)

{
  FUN_00ae96a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae9760 @ 00ae9760 (289 bytes) ---

int __thiscall FUN_00ae9760(int param_1,int param_2)

{
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined1 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 *local_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  uint uStack_2c;
  undefined1 local_1c [12];
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 != param_2) {
    if (*(uint *)(param_2 + 0x10) == 0) {
      uStack_2c = 0xae9784;
      FUN_005f3210();
      return param_1;
    }
    uStack_2c = *(uint *)(param_1 + 0x10);
    if (*(uint *)(param_2 + 0x10) <= uStack_2c) {
      local_38 = (undefined1 *)&puStack_34;
      local_3c = 0xae97a1;
      FUN_00adabb0();
      local_44 = (undefined1 *)&local_40;
      uStack_48 = 0xae97ac;
      FUN_00745a50();
      FUN_00adabb0(auStack_4c);
      FUN_00adc1a0(local_10);
      local_38 = (undefined1 *)&puStack_34;
      local_3c = 0xae97cb;
      FUN_00745a50();
      local_3c = local_c;
      local_40 = 0;
      local_38 = (undefined1 *)local_8;
      local_44 = local_10;
      uStack_48 = 0xae97ed;
      FUN_00adbc00();
      return param_1;
    }
    puStack_30 = local_10;
    puStack_34 = local_1c;
    local_38 = (undefined1 *)0xae9808;
    FUN_00adabb0();
    puStack_34 = (undefined1 *)0xae980f;
    FUN_00adabf0();
    local_38 = (undefined1 *)&puStack_34;
    local_3c = 0xae981a;
    FUN_00adabb0();
    local_38 = (undefined1 *)local_8;
    local_40 = 0;
    local_3c = local_c;
    FUN_00adabb0(auStack_4c);
    FUN_00adc1a0(local_1c);
    local_38 = (undefined1 *)&puStack_34;
    local_3c = 0xae9850;
    FUN_00745a50();
    local_38 = (undefined1 *)local_8;
    local_40 = 0;
    local_3c = local_c;
    FUN_00745a50(auStack_4c);
    FUN_00ae7ee0();
  }
  return param_1;
}



// --- FUN_00ae9890 @ 00ae9890 (289 bytes) ---

int __thiscall FUN_00ae9890(int param_1,int param_2)

{
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined1 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 *local_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  uint uStack_2c;
  undefined1 local_1c [12];
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 != param_2) {
    if (*(uint *)(param_2 + 0x10) == 0) {
      uStack_2c = 0xae98b4;
      FUN_005f3210();
      return param_1;
    }
    uStack_2c = *(uint *)(param_1 + 0x10);
    if (*(uint *)(param_2 + 0x10) <= uStack_2c) {
      local_38 = (undefined1 *)&puStack_34;
      local_3c = 0xae98d1;
      FUN_00adabb0();
      local_44 = (undefined1 *)&local_40;
      uStack_48 = 0xae98dc;
      FUN_00745a50();
      FUN_00adabb0(auStack_4c);
      FUN_00adc210(local_10);
      local_38 = (undefined1 *)&puStack_34;
      local_3c = 0xae98fb;
      FUN_00745a50();
      local_3c = local_c;
      local_40 = 0;
      local_38 = (undefined1 *)local_8;
      local_44 = local_10;
      uStack_48 = 0xae991d;
      FUN_00adbde0();
      return param_1;
    }
    puStack_30 = local_10;
    puStack_34 = local_1c;
    local_38 = (undefined1 *)0xae9938;
    FUN_00adabb0();
    puStack_34 = (undefined1 *)0xae993f;
    FUN_00adabf0();
    local_38 = (undefined1 *)&puStack_34;
    local_3c = 0xae994a;
    FUN_00adabb0();
    local_38 = (undefined1 *)local_8;
    local_40 = 0;
    local_3c = local_c;
    FUN_00adabb0(auStack_4c);
    FUN_00adc210(local_1c);
    local_38 = (undefined1 *)&puStack_34;
    local_3c = 0xae9980;
    FUN_00745a50();
    local_38 = (undefined1 *)local_8;
    local_40 = 0;
    local_3c = local_c;
    FUN_00745a50(auStack_4c);
    FUN_00ae7f40();
  }
  return param_1;
}



// --- FUN_00ae99c0 @ 00ae99c0 (289 bytes) ---

int __thiscall FUN_00ae99c0(int param_1,int param_2)

{
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined1 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 *local_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  uint uStack_2c;
  undefined1 local_1c [12];
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 != param_2) {
    if (*(uint *)(param_2 + 0x10) == 0) {
      uStack_2c = 0xae99e4;
      FUN_005f3210();
      return param_1;
    }
    uStack_2c = *(uint *)(param_1 + 0x10);
    if (*(uint *)(param_2 + 0x10) <= uStack_2c) {
      local_38 = (undefined1 *)&puStack_34;
      local_3c = 0xae9a01;
      FUN_00adabb0();
      local_44 = (undefined1 *)&local_40;
      uStack_48 = 0xae9a0c;
      FUN_00745a50();
      FUN_00adabb0(auStack_4c);
      FUN_00adb920(local_10);
      local_38 = (undefined1 *)&puStack_34;
      local_3c = 0xae9a2b;
      FUN_00745a50();
      local_3c = local_c;
      local_40 = 0;
      local_38 = (undefined1 *)local_8;
      local_44 = local_10;
      uStack_48 = 0xae9a4d;
      FUN_00adbfc0();
      return param_1;
    }
    puStack_30 = local_10;
    puStack_34 = local_1c;
    local_38 = (undefined1 *)0xae9a68;
    FUN_00adabb0();
    puStack_34 = (undefined1 *)0xae9a6f;
    FUN_00adabf0();
    local_38 = (undefined1 *)&puStack_34;
    local_3c = 0xae9a7a;
    FUN_00adabb0();
    local_38 = (undefined1 *)local_8;
    local_40 = 0;
    local_3c = local_c;
    FUN_00adabb0(auStack_4c);
    FUN_00adb920(local_1c);
    local_38 = (undefined1 *)&puStack_34;
    local_3c = 0xae9ab0;
    FUN_00745a50();
    local_38 = (undefined1 *)local_8;
    local_40 = 0;
    local_3c = local_c;
    FUN_00745a50(auStack_4c);
    FUN_00ae7e80();
  }
  return param_1;
}



// --- FUN_00ae9af0 @ 00ae9af0 (44 bytes) ---

void FUN_00ae9af0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00ae7fa0(param_1,param_2,param_3,param_2,param_2,0);
  return;
}



// --- FUN_00ae9b20 @ 00ae9b20 (210 bytes) ---

undefined4 * __thiscall
FUN_00ae9b20(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2ab24;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf610;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *(undefined2 *)((int)param_1 + 0x12) = param_3;
  *(undefined2 *)(param_1 + 4) = param_2;
  local_8 = 4;
  *(undefined2 *)(param_1 + 5) = param_4;
  FUN_00ae99c0(param_5);
  FUN_00ae9760(param_6);
  FUN_00ae9890(param_7);
  FUN_00ae99c0(param_8);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae9c00 @ 00ae9c00 (69 bytes) ---

undefined4 * __thiscall FUN_00ae9c00(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cbf610;
  FUN_005f3210();
  FUN_005f3210();
  FUN_005f3210();
  FUN_005f3210();
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae9c50 @ 00ae9c50 (103 bytes) ---

void __thiscall
FUN_00ae9c50(int param_1,int *param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_6;
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    param_6 = param_6 & 0xffffff00;
    uVar2 = FUN_00ae7fa0(uVar1,*(undefined4 *)(param_1 + 8),param_4,param_2,param_2,param_6);
    FUN_00801fd0(uVar2,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00ae9cc0 @ 00ae9cc0 (103 bytes) ---

void __thiscall
FUN_00ae9cc0(int param_1,int *param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_6;
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    param_6 = param_6 & 0xffffff00;
    uVar2 = FUN_00a38d70(uVar1,*(undefined4 *)(param_1 + 8),param_4,param_2,param_2,param_6);
    FUN_00801fd0(uVar2,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00ae9d30 @ 00ae9d30 (43 bytes) ---

void __thiscall FUN_00ae9d30(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00ae7fe0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00ae9d60 @ 00ae9d60 (147 bytes) ---

undefined4 * __thiscall
FUN_00ae9d60(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2ab53;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cb67b0;
  uVar2 = FUN_00a593e0(uVar1);
  param_1[6] = uVar2;
  param_1[7] = 0;
  param_1[4] = param_2;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (param_1 + 5 != param_3) {
    FUN_00a402c0(param_3,*(undefined4 *)param_3[1],param_3,(undefined4 *)param_3[1],param_4);
  }
  *(undefined1 *)(param_1 + 8) = (undefined1)param_4;
  param_1[9] = param_5;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae9e00 @ 00ae9e00 (179 bytes) ---

undefined4 * __thiscall
FUN_00ae9e00(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7,undefined4 param_8)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2ab99;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf634;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  local_8 = 3;
  param_1[4] = *param_2;
  FUN_006706d0(param_3);
  FUN_005fe5e0(param_4);
  FUN_005fcbb0(param_5);
  *(undefined1 *)(param_1 + 0x11) = param_6;
  param_1[0x12] = param_7;
  param_1[0x13] = param_8;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00ae9ec0 @ 00ae9ec0 (117 bytes) ---

void __fastcall FUN_00ae9ec0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf634;
  if (param_1[0xe] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (param_1[10] != 0) {
    FUN_004fd590(param_1[10],param_1[0xb],param_1 + 9,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[10]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00ae9f40 @ 00ae9f40 (30 bytes) ---

undefined4 __thiscall FUN_00ae9f40(undefined4 param_1,byte param_2)

{
  FUN_00ae9ec0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00ae9f70 @ 00ae9f70 (702 bytes) ---

undefined4 * __thiscall FUN_00ae9f70(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int in_stack_00000018;
  int in_stack_00000028;
  int in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  int in_stack_00000048;
  int in_stack_00000058;
  int in_stack_00000068;
  int in_stack_00000078;
  int in_stack_00000088;
  int in_stack_00000098;
  int in_stack_000000a8;
  int in_stack_000000b8;
  int in_stack_000000c8;
  int in_stack_000000d8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2acf9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf658;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  local_8 = 0x1c;
  FUN_005fcbb0(&param_2);
  FUN_005fcbb0(&stack0x00000014);
  FUN_006706d0(&stack0x00000024);
  FUN_005fe5e0(&stack0x00000034);
  FUN_006706d0(&stack0x00000044);
  FUN_006706d0(&stack0x00000054);
  FUN_006706d0(&stack0x00000064);
  FUN_006706d0(&stack0x00000074);
  FUN_005fcbb0(&stack0x00000084);
  FUN_005fcbb0(&stack0x00000094);
  FUN_005fcbb0(&stack0x000000a4);
  FUN_006706d0(&stack0x000000b4);
  FUN_005fcbb0(&stack0x000000c4);
  FUN_005fcbb0(&stack0x000000d4);
  iVar1 = in_stack_00000038;
  if (param_3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3);
  }
  if (in_stack_00000018 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000018);
  }
  if (in_stack_00000028 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000028);
  }
  if (in_stack_00000038 != 0) {
    FUN_004fd590(in_stack_00000038,in_stack_0000003c,&stack0x00000034,in_stack_00000040);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  if (in_stack_00000048 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000048);
  }
  if (in_stack_00000058 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000058);
  }
  if (in_stack_00000068 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000068);
  }
  if (in_stack_00000078 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000078);
  }
  if (in_stack_00000088 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000088);
  }
  if (in_stack_00000098 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000098);
  }
  if (in_stack_000000a8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_000000a8);
  }
  if (in_stack_000000b8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_000000b8);
  }
  if (in_stack_000000c8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_000000c8);
  }
  if (in_stack_000000d8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_000000d8);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00aea260 @ 00aea260 (443 bytes) ---

void __fastcall FUN_00aea260(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf658;
  if (param_1[0x39] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x39]);
  }
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  if (param_1[0x35] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x35]);
  }
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  if (param_1[0x31] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x31]);
  }
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  if (param_1[0x2d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2d]);
  }
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  if (param_1[0x29] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x29]);
  }
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  if (param_1[0x25] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x25]);
  }
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  if (param_1[0x21] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x21]);
  }
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  if (param_1[0x1d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1d]);
  }
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  if (param_1[0x19] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x19]);
  }
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  if (param_1[0x15] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x15]);
  }
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if (param_1[0x11] != 0) {
    FUN_004fd590(param_1[0x11],param_1[0x12],param_1 + 0x10,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x11]);
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  if (param_1[0xd] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd]);
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if (param_1[9] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[9]);
  }
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (param_1[5] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00aea450 @ 00aea450 (30 bytes) ---

undefined4 __thiscall FUN_00aea450(undefined4 param_1,byte param_2)

{
  FUN_00aea260();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00aea480 @ 00aea480 (603 bytes) ---

undefined4 * __thiscall
FUN_00aea480(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
            undefined4 param_18,undefined4 param_19,undefined4 param_20,undefined4 param_21,
            undefined4 param_22)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2ae0c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf67c;
  param_1[0xb] = 0xf;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  local_8 = 0x12;
  param_1[4] = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  FUN_005fcbb0(&param_5);
  FUN_005fcbb0(param_4);
  FUN_005fcbb0(param_9);
  FUN_006706d0(param_10);
  FUN_005fb9e0(param_11);
  FUN_005fcbb0(param_12);
  FUN_005fcbb0(param_13);
  FUN_005fe5e0(param_14);
  FUN_00ae07e0(param_15);
  FUN_005fcbb0(param_16);
  FUN_005fcbb0(param_17);
  FUN_005fcbb0(param_18);
  FUN_005fcbb0(param_19);
  FUN_005fcbb0(param_20);
  FUN_005fcbb0(param_21);
  FUN_006706d0(param_22);
  if (param_6 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_6);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00aea6e0 @ 00aea6e0 (554 bytes) ---

void __fastcall FUN_00aea6e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cbf67c;
  if (param_1[0x49] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x49]);
  }
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  if (param_1[0x45] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x45]);
  }
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  if (param_1[0x41] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x41]);
  }
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  if (param_1[0x3d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3d]);
  }
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  if (param_1[0x39] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x39]);
  }
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  if (param_1[0x35] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x35]);
  }
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  if (param_1[0x31] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x31]);
  }
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  if (param_1[0x2d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2d]);
  }
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  if (param_1[0x29] != 0) {
    FUN_004fd590(param_1[0x29],param_1[0x2a],param_1 + 0x28,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x29]);
  }
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  if (param_1[0x25] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x25]);
  }
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  if (param_1[0x21] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x21]);
  }
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  if (param_1[0x1d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1d]);
  }
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  if (param_1[0x19] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x19]);
  }
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  if (param_1[0x15] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x15]);
  }
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  if (param_1[0x11] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x11]);
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  if (param_1[0xd] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd]);
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if (0xf < (uint)param_1[0xb]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[6]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0xf;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_00aea940 @ 00aea940 (30 bytes) ---

undefined4 __thiscall FUN_00aea940(undefined4 param_1,byte param_2)

{
  FUN_00aea6e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00aea970 @ 00aea970 (1560 bytes) ---

undefined4 * __thiscall
FUN_00aea970(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
            undefined4 param_21,undefined4 param_22,undefined4 param_23,undefined4 param_24,
            undefined4 param_25,undefined4 param_26,undefined4 param_27,undefined4 param_28,
            undefined4 param_29,undefined4 param_30,undefined4 param_31,undefined4 param_32,
            undefined4 param_33,undefined4 param_34,undefined4 param_35,undefined4 param_36,
            undefined4 param_37,undefined4 param_38,undefined4 param_39,undefined4 param_40,
            undefined4 param_41,undefined4 param_42,undefined4 param_43,undefined4 param_44,
            undefined4 param_45,undefined1 param_46,undefined4 param_47,undefined4 param_48)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c2b099;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbf6a0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  local_8 = 0x2d;
  FUN_006706d0(param_2);
  FUN_005fe5e0(param_3);
  FUN_006706d0(param_4);
  FUN_005fe5e0(param_5);
  FUN_005fcbb0(param_6);
  FUN_005fcbb0(param_7);
  FUN_005fcbb0(param_8);
  FUN_005fcbb0(param_9);
  FUN_005fcbb0(param_10);
  FUN_005fcce0(param_11);
  FUN_005fcbb0(param_12);
  FUN_005fcbb0(param_13);
  FUN_005fcbb0(param_14);
  FUN_005fcbb0(param_15);
  FUN_005fcbb0(param_16);
  FUN_005fcbb0(param_17);
  FUN_005fcbb0(param_18);
  FUN_00a95190(param_19);
  FUN_006706d0(param_20);
  FUN_005fcbb0(param_21);
  FUN_005fcbb0(param_22);
  FUN_005fcbb0(param_23);
  FUN_005fcbb0(param_24);
  FUN_005fcbb0(param_25);
  FUN_005fcbb0(param_26);
  FUN_005fcbb0(param_27);
  FUN_005fcbb0(param_28);
  FUN_005fcbb0(param_29);
  FUN_005fcce0(param_30);
  FUN_00778960(param_31);
  FUN_005fcbb0(param_32);
  FUN_006706d0(param_33);
  FUN_005fcbb0(param_34);
  FUN_005fcbb0(param_35);
  FUN_006706d0(param_36);
  FUN_005fcbb0(param_37);
  FUN_005fcbb0(param_38);
  FUN_005fcbb0(param_39);
  FUN_005fcbb0(param_40);
  FUN_005fcbb0(param_41);
  FUN_005fcbb0(param_42);
  FUN_005fcbb0(param_43);
  FUN_005fcbb0(param_44);
  FUN_005fcbb0(param_45);
  *(undefined1 *)(param_1 + 0xb4) = param_46;
  FUN_005fcce0(param_47);
  param_1[0xb5] = param_48;
  ExceptionList = local_10;
  return param_1;
}




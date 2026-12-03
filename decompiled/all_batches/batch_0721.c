// === GrandFantasia.exe FULL DECOMPILE batch_0721.c (funcs 28801..28840 / 52225) ===

// --- FUN_00b33670 @ 00b33670 (30 bytes) ---

undefined4 __thiscall FUN_00b33670(undefined4 param_1,byte param_2)

{
  FUN_00b2f3a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b336a0 @ 00b336a0 (30 bytes) ---

undefined4 __thiscall FUN_00b336a0(undefined4 param_1,byte param_2)

{
  FUN_00b2fd90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b336d0 @ 00b336d0 (300 bytes) ---

void __fastcall FUN_00b336d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1958;
  local_1c = *(int *)param_1[2];
  local_8 = 1;
  local_20 = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar1 = local_1c;
    puVar2 = local_20;
    local_24 = param_1[2];
    if ((local_20 == (undefined4 *)0x0) || (local_20 != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_14;
    if (iVar1 == local_24) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar1 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      local_18 = *(int *)(iVar1 + 0x10);
      if (local_18 != 0) {
        FUN_00b2a9c0();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_18);
      }
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar1 = local_14[4];
  if (iVar1 != 0) {
    FUN_00b2a9c0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_18 = *(int *)(local_14[6] + 4);
  if (*(char *)(local_18 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  *(undefined4 *)(local_14[6] + 4) = local_14[6];
  local_14[7] = 0;
  *(undefined4 *)local_14[6] = local_14[6];
  *(undefined4 *)(local_14[6] + 8) = local_14[6];
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_28,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
               (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar3[6]);
}



// --- FUN_00b33860 @ 00b33860 (300 bytes) ---

void __fastcall FUN_00b33860(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1998;
  local_1c = *(int *)param_1[2];
  local_8 = 1;
  local_20 = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar1 = local_1c;
    puVar2 = local_20;
    local_24 = param_1[2];
    if ((local_20 == (undefined4 *)0x0) || (local_20 != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_14;
    if (iVar1 == local_24) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar1 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      local_18 = *(int *)(iVar1 + 0x10);
      if (local_18 != 0) {
        FUN_00b2aa80();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_18);
      }
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar1 = local_14[4];
  if (iVar1 != 0) {
    FUN_00b2aa80();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_18 = *(int *)(local_14[6] + 4);
  if (*(char *)(local_18 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  *(undefined4 *)(local_14[6] + 4) = local_14[6];
  local_14[7] = 0;
  *(undefined4 *)local_14[6] = local_14[6];
  *(undefined4 *)(local_14[6] + 8) = local_14[6];
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_28,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
               (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar3[6]);
}



// --- FUN_00b339f0 @ 00b339f0 (300 bytes) ---

void __fastcall FUN_00b339f0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc19b0;
  local_1c = *(int *)param_1[2];
  local_8 = 1;
  local_20 = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar1 = local_1c;
    puVar2 = local_20;
    local_24 = param_1[2];
    if ((local_20 == (undefined4 *)0x0) || (local_20 != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_14;
    if (iVar1 == local_24) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar1 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      local_18 = *(int *)(iVar1 + 0x10);
      if (local_18 != 0) {
        FUN_00b2acc0();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_18);
      }
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar1 = local_14[4];
  if (iVar1 != 0) {
    FUN_00b2acc0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_18 = *(int *)(local_14[6] + 4);
  if (*(char *)(local_18 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  *(undefined4 *)(local_14[6] + 4) = local_14[6];
  local_14[7] = 0;
  *(undefined4 *)local_14[6] = local_14[6];
  *(undefined4 *)(local_14[6] + 8) = local_14[6];
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_28,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
               (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar3[6]);
}



// --- FUN_00b33b80 @ 00b33b80 (300 bytes) ---

void __fastcall FUN_00b33b80(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1a00;
  local_1c = *(int *)param_1[2];
  local_8 = 1;
  local_20 = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar1 = local_1c;
    puVar2 = local_20;
    local_24 = param_1[2];
    if ((local_20 == (undefined4 *)0x0) || (local_20 != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_14;
    if (iVar1 == local_24) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar1 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      local_18 = *(int *)(iVar1 + 0x10);
      if (local_18 != 0) {
        FUN_00b2ad50();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_18);
      }
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar1 = local_14[4];
  if (iVar1 != 0) {
    FUN_00b2ad50();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_18 = *(int *)(local_14[6] + 4);
  if (*(char *)(local_18 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  *(undefined4 *)(local_14[6] + 4) = local_14[6];
  local_14[7] = 0;
  *(undefined4 *)local_14[6] = local_14[6];
  *(undefined4 *)(local_14[6] + 8) = local_14[6];
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_28,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
               (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar3[6]);
}



// --- FUN_00b33d10 @ 00b33d10 (300 bytes) ---

void __fastcall FUN_00b33d10(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1a40;
  local_1c = *(int *)param_1[2];
  local_8 = 1;
  local_20 = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar1 = local_1c;
    puVar2 = local_20;
    local_24 = param_1[2];
    if ((local_20 == (undefined4 *)0x0) || (local_20 != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_14;
    if (iVar1 == local_24) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar1 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      local_18 = *(int *)(iVar1 + 0x10);
      if (local_18 != 0) {
        FUN_00b2ae50();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_18);
      }
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar1 = local_14[4];
  if (iVar1 != 0) {
    FUN_00b2ae50();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_18 = *(int *)(local_14[6] + 4);
  if (*(char *)(local_18 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  *(undefined4 *)(local_14[6] + 4) = local_14[6];
  local_14[7] = 0;
  *(undefined4 *)local_14[6] = local_14[6];
  *(undefined4 *)(local_14[6] + 8) = local_14[6];
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_28,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
               (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar3[6]);
}



// --- FUN_00b33ea0 @ 00b33ea0 (300 bytes) ---

void __fastcall FUN_00b33ea0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1aa8;
  local_1c = *(int *)param_1[2];
  local_8 = 1;
  local_20 = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar1 = local_1c;
    puVar2 = local_20;
    local_24 = param_1[2];
    if ((local_20 == (undefined4 *)0x0) || (local_20 != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_14;
    if (iVar1 == local_24) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar1 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      local_18 = *(int *)(iVar1 + 0x10);
      if (local_18 != 0) {
        FUN_008bdae0();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_18);
      }
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar1 = local_14[4];
  if (iVar1 != 0) {
    FUN_008bdae0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_18 = *(int *)(local_14[6] + 4);
  if (*(char *)(local_18 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  *(undefined4 *)(local_14[6] + 4) = local_14[6];
  local_14[7] = 0;
  *(undefined4 *)local_14[6] = local_14[6];
  *(undefined4 *)(local_14[6] + 8) = local_14[6];
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_28,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
               (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar3[6]);
}



// --- FUN_00b34030 @ 00b34030 (30 bytes) ---

undefined4 __thiscall FUN_00b34030(undefined4 param_1,byte param_2)

{
  FUN_00b336d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b34060 @ 00b34060 (30 bytes) ---

undefined4 __thiscall FUN_00b34060(undefined4 param_1,byte param_2)

{
  FUN_00b33860();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b34090 @ 00b34090 (30 bytes) ---

undefined4 __thiscall FUN_00b34090(undefined4 param_1,byte param_2)

{
  FUN_00b339f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b340c0 @ 00b340c0 (30 bytes) ---

undefined4 __thiscall FUN_00b340c0(undefined4 param_1,byte param_2)

{
  FUN_00b33b80();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b340f0 @ 00b340f0 (30 bytes) ---

undefined4 __thiscall FUN_00b340f0(undefined4 param_1,byte param_2)

{
  FUN_00b33d10();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b34120 @ 00b34120 (30 bytes) ---

undefined4 __thiscall FUN_00b34120(undefined4 param_1,byte param_2)

{
  FUN_00b33ea0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b34150 @ 00b34150 (11 bytes) ---

void __fastcall FUN_00b34150(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1cb0;
  FUN_00b336d0();
  return;
}



// --- FUN_00b34160 @ 00b34160 (36 bytes) ---

undefined4 * __thiscall FUN_00b34160(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1cb0;
  FUN_00b336d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b34190 @ 00b34190 (11 bytes) ---

void __fastcall FUN_00b34190(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1cb8;
  FUN_00b33860();
  return;
}



// --- FUN_00b341a0 @ 00b341a0 (36 bytes) ---

undefined4 * __thiscall FUN_00b341a0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1cb8;
  FUN_00b33860();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b341d0 @ 00b341d0 (11 bytes) ---

void __fastcall FUN_00b341d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1cc0;
  FUN_00b339f0();
  return;
}



// --- FUN_00b341e0 @ 00b341e0 (36 bytes) ---

undefined4 * __thiscall FUN_00b341e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1cc0;
  FUN_00b339f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b34210 @ 00b34210 (11 bytes) ---

void __fastcall FUN_00b34210(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1cc8;
  FUN_00b33b80();
  return;
}



// --- FUN_00b34220 @ 00b34220 (36 bytes) ---

undefined4 * __thiscall FUN_00b34220(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1cc8;
  FUN_00b33b80();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b34250 @ 00b34250 (11 bytes) ---

void __fastcall FUN_00b34250(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1cd0;
  FUN_00b33d10();
  return;
}



// --- FUN_00b34260 @ 00b34260 (36 bytes) ---

undefined4 * __thiscall FUN_00b34260(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1cd0;
  FUN_00b33d10();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b34290 @ 00b34290 (11 bytes) ---

void __fastcall FUN_00b34290(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1cd8;
  FUN_00b33ea0();
  return;
}



// --- FUN_00b342a0 @ 00b342a0 (36 bytes) ---

undefined4 * __thiscall FUN_00b342a0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1cd8;
  FUN_00b33ea0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b342d0 @ 00b342d0 (300 bytes) ---

void __fastcall FUN_00b342d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc1968;
  local_1c = *(int *)param_1[2];
  local_8 = 1;
  local_20 = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar1 = local_1c;
    puVar2 = local_20;
    local_24 = param_1[2];
    if ((local_20 == (undefined4 *)0x0) || (local_20 != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_14;
    if (iVar1 == local_24) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar1 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      local_18 = *(int *)(iVar1 + 0x10);
      if (local_18 != 0) {
        FUN_00b323b0();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_18);
      }
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar1 = local_14[4];
  if (iVar1 != 0) {
    FUN_00b323b0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_18 = *(int *)(local_14[6] + 4);
  if (*(char *)(local_18 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  *(undefined4 *)(local_14[6] + 4) = local_14[6];
  local_14[7] = 0;
  *(undefined4 *)local_14[6] = local_14[6];
  *(undefined4 *)(local_14[6] + 8) = local_14[6];
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_28,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
               (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar3[6]);
}



// --- FUN_00b34460 @ 00b34460 (30 bytes) ---

undefined4 __thiscall FUN_00b34460(undefined4 param_1,byte param_2)

{
  FUN_00b342d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b34490 @ 00b34490 (74 bytes) ---

void __fastcall FUN_00b34490(int param_1)

{
  undefined1 local_1c [8];
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c32961;
  pvStack_10 = ExceptionList;
  local_8 = 2;
  ExceptionList = &pvStack_10;
  local_14 = param_1;
  FUN_005fe350(local_1c,param_1 + 0x78,**(undefined4 **)(param_1 + 0x7c),param_1 + 0x78,
               *(undefined4 **)(param_1 + 0x7c));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x7c));
}



// --- FUN_00b34570 @ 00b34570 (104 bytes) ---

void __fastcall FUN_00b34570(int param_1)

{
  undefined1 local_1c [8];
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c355a6;
  pvStack_10 = ExceptionList;
  local_8 = 1;
  local_14 = param_1;
  if (0xf < *(uint *)(param_1 + 0x78)) {
    ExceptionList = &pvStack_10;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 100));
  }
  ExceptionList = &pvStack_10;
  *(undefined4 *)(param_1 + 0x78) = 0xf;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined1 *)(param_1 + 100) = 0;
  FUN_005fe350(local_1c,param_1 + 0x54,**(undefined4 **)(param_1 + 0x58),param_1 + 0x54,
               *(undefined4 **)(param_1 + 0x58));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x58));
}



// --- FUN_00b34650 @ 00b34650 (125 bytes) ---

void __fastcall FUN_00b34650(int param_1)

{
  undefined1 local_1c [8];
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c3297b;
  pvStack_10 = ExceptionList;
  local_8 = 0;
  local_14 = param_1;
  if (0xf < *(uint *)(param_1 + 0x70)) {
    ExceptionList = &pvStack_10;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x5c));
  }
  ExceptionList = &pvStack_10;
  *(undefined4 *)(param_1 + 0x70) = 0xf;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  if (0xf < *(uint *)(param_1 + 0x54)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x40));
  }
  *(undefined4 *)(param_1 + 0x54) = 0xf;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  FUN_005fe350(local_1c,param_1 + 0x30,**(undefined4 **)(param_1 + 0x34),param_1 + 0x30,
               *(undefined4 **)(param_1 + 0x34));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x34));
}



// --- FUN_00b34720 @ 00b34720 (134 bytes) ---

void __fastcall FUN_00b34720(int param_1)

{
  undefined1 local_1c [8];
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c3548b;
  pvStack_10 = ExceptionList;
  local_8 = 0;
  local_14 = param_1;
  if (0xf < *(uint *)(param_1 + 0x84)) {
    ExceptionList = &pvStack_10;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x70));
  }
  ExceptionList = &pvStack_10;
  *(undefined4 *)(param_1 + 0x84) = 0xf;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  if (0xf < *(uint *)(param_1 + 0x68)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x54));
  }
  *(undefined4 *)(param_1 + 0x68) = 0xf;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  FUN_005fe350(local_1c,param_1 + 0x44,**(undefined4 **)(param_1 + 0x48),param_1 + 0x44,
               *(undefined4 **)(param_1 + 0x48));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x48));
}



// --- FUN_00b347f0 @ 00b347f0 (103 bytes) ---

void FUN_00b347f0(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != param_2) {
    piVar1 = (int *)(param_1 + 0x24);
    do {
      if (*piVar1 != 0) {
        FUN_004fd590(*piVar1,piVar1[1],piVar1 + -1,param_2);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*piVar1);
      }
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      if (0xf < (uint)piVar1[-3]) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(piVar1[-8]);
      }
      piVar1[-3] = 0xf;
      piVar1[-4] = 0;
      *(undefined1 *)(piVar1 + -8) = 0;
      param_1 = param_1 + 0x30;
      piVar1 = piVar1 + 0xc;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00b34860 @ 00b34860 (11 bytes) ---

void __fastcall FUN_00b34860(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc1ce0;
  FUN_00b342d0();
  return;
}



// --- FUN_00b34870 @ 00b34870 (36 bytes) ---

undefined4 * __thiscall FUN_00b34870(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc1ce0;
  FUN_00b342d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b348a0 @ 00b348a0 (300 bytes) ---

void __fastcall FUN_00b348a0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc19b8;
  local_1c = *(int *)param_1[2];
  local_8 = 1;
  local_20 = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar1 = local_1c;
    puVar2 = local_20;
    local_24 = param_1[2];
    if ((local_20 == (undefined4 *)0x0) || (local_20 != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_14;
    if (iVar1 == local_24) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar1 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      local_18 = *(int *)(iVar1 + 0x10);
      if (local_18 != 0) {
        FUN_00b34490();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_18);
      }
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar1 = local_14[4];
  if (iVar1 != 0) {
    FUN_00b34490();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_18 = *(int *)(local_14[6] + 4);
  if (*(char *)(local_18 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  *(undefined4 *)(local_14[6] + 4) = local_14[6];
  local_14[7] = 0;
  *(undefined4 *)local_14[6] = local_14[6];
  *(undefined4 *)(local_14[6] + 8) = local_14[6];
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_28,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
               (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar3[6]);
}



// --- FUN_00b34a30 @ 00b34a30 (300 bytes) ---

void __fastcall FUN_00b34a30(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc19c0;
  local_1c = *(int *)param_1[2];
  local_8 = 1;
  local_20 = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar1 = local_1c;
    puVar2 = local_20;
    local_24 = param_1[2];
    if ((local_20 == (undefined4 *)0x0) || (local_20 != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_14;
    if (iVar1 == local_24) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar1 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      local_18 = *(int *)(iVar1 + 0x10);
      if (local_18 != 0) {
        FUN_00b34570();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_18);
      }
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar1 = local_14[4];
  if (iVar1 != 0) {
    FUN_00b34570();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_18 = *(int *)(local_14[6] + 4);
  if (*(char *)(local_18 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  *(undefined4 *)(local_14[6] + 4) = local_14[6];
  local_14[7] = 0;
  *(undefined4 *)local_14[6] = local_14[6];
  *(undefined4 *)(local_14[6] + 8) = local_14[6];
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_28,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
               (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar3[6]);
}



// --- FUN_00b34bc0 @ 00b34bc0 (300 bytes) ---

void __fastcall FUN_00b34bc0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc19c8;
  local_1c = *(int *)param_1[2];
  local_8 = 1;
  local_20 = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar1 = local_1c;
    puVar2 = local_20;
    local_24 = param_1[2];
    if ((local_20 == (undefined4 *)0x0) || (local_20 != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_14;
    if (iVar1 == local_24) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar1 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      local_18 = *(int *)(iVar1 + 0x10);
      if (local_18 != 0) {
        FUN_00b34650();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_18);
      }
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar1 = local_14[4];
  if (iVar1 != 0) {
    FUN_00b34650();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_18 = *(int *)(local_14[6] + 4);
  if (*(char *)(local_18 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  *(undefined4 *)(local_14[6] + 4) = local_14[6];
  local_14[7] = 0;
  *(undefined4 *)local_14[6] = local_14[6];
  *(undefined4 *)(local_14[6] + 8) = local_14[6];
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_28,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
               (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar3[6]);
}



// --- FUN_00b34d50 @ 00b34d50 (300 bytes) ---

void __fastcall FUN_00b34d50(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c328d6;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00cc19d0;
  local_1c = *(int *)param_1[2];
  local_8 = 1;
  local_20 = param_1 + 1;
  local_14 = param_1;
  while( true ) {
    iVar1 = local_1c;
    puVar2 = local_20;
    local_24 = param_1[2];
    if ((local_20 == (undefined4 *)0x0) || (local_20 != param_1 + 1)) {
      FUN_004dd294();
    }
    puVar3 = local_14;
    if (iVar1 == local_24) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar1 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      local_18 = *(int *)(iVar1 + 0x10);
      if (local_18 != 0) {
        FUN_00b34720();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_18);
      }
      if (iVar1 == puVar2[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar1 = local_14[4];
  if (iVar1 != 0) {
    FUN_00b34720();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_18 = *(int *)(local_14[6] + 4);
  if (*(char *)(local_18 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(local_18 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  *(undefined4 *)(local_14[6] + 4) = local_14[6];
  local_14[7] = 0;
  *(undefined4 *)local_14[6] = local_14[6];
  *(undefined4 *)(local_14[6] + 8) = local_14[6];
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_28,local_14 + 5,*(undefined4 *)local_14[6],local_14 + 5,
               (undefined4 *)local_14[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puVar3[6]);
}



// --- FUN_00b34ee0 @ 00b34ee0 (30 bytes) ---

undefined4 __thiscall FUN_00b34ee0(undefined4 param_1,byte param_2)

{
  FUN_00b348a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}




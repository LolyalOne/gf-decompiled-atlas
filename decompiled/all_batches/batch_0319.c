// === GrandFantasia.exe FULL DECOMPILE batch_0319.c (funcs 12721..12760 / 52225) ===

// --- FUN_006cea00 @ 006cea00 (184 bytes) ---

undefined4 __thiscall FUN_006cea00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined4 *)(param_1 + 0x1c));
  if ((iVar1 != 0) && (iVar2 = FUN_00604250(param_2), iVar2 != 0)) {
    if ((*(uint *)(iVar1 + 0x98) & 0x10000) == 0) {
      if ((*(byte *)(*(int *)(iVar2 + 0x1c) + 0x40) & 1) != 0) {
        FUN_006c9c50(0xf);
        return 1;
      }
    }
    else if ((*(byte *)(*(int *)(iVar2 + 0x1c) + 0x40) & 1) == 0) goto LAB_006cea73;
    if (((*(uint *)(iVar1 + 0x98) & 0x400000) != 0) &&
       (iVar1 = FUN_00604210(), param_2 != *(int *)(iVar1 + 0x4c8))) {
LAB_006cea73:
      FUN_006c9c50(0xf);
      return 1;
    }
    FUN_006c9c50(0xe);
  }
  return 1;
}



// --- FUN_006ceac0 @ 006ceac0 (404 bytes) ---

undefined4 __thiscall FUN_006ceac0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined4 *)(param_1 + 0x1c));
  if (iVar1 != 0) {
    if (((*(uint *)(iVar1 + 0x98) & 0x400000) != 0) &&
       (iVar2 = FUN_00604210(), param_2 != *(int *)(iVar2 + 0x4c8))) {
      if (*(uint *)(iVar1 + 0x8c) < 0x10) {
        local_8 = iVar1 + 0x78;
      }
      else {
        local_8 = *(int *)(iVar1 + 0x78);
      }
      local_10 = 2;
      local_c = 0x280d;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
      return 1;
    }
    iVar2 = FUN_00604250(param_2);
    if (iVar2 != 0) {
      if ((*(uint *)(iVar1 + 0x98) & 0x10000) == 0) {
        if ((*(byte *)(*(int *)(iVar2 + 0x1c) + 0x40) & 1) != 0) {
          return 1;
        }
        iVar2 = FUN_006b6ca0(iVar2);
        if (((iVar2 != 0) && ((*(uint *)(iVar1 + 0x98) & 0x20) != 0)) &&
           ((iVar2 = *(int *)(iVar2 + 0x44), iVar2 == 3 || ((iVar2 == 6 || (iVar2 == 10)))))) {
          if (*(uint *)(iVar1 + 0x8c) < 0x10) {
            local_8 = iVar1 + 0x78;
          }
          else {
            local_8 = *(int *)(iVar1 + 0x78);
          }
          local_10 = 2;
          local_c = 0x2441;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
          return 1;
        }
        uVar3 = *(undefined4 *)(param_1 + 0x1c);
      }
      else {
        if ((*(byte *)(*(int *)(iVar2 + 0x1c) + 0x40) & 1) == 0) {
          return 1;
        }
        uVar3 = *(undefined4 *)(param_1 + 0x1c);
      }
      FUN_006ca1f0(uVar3,param_2,0,0);
      local_c = 0x68;
      local_8 = 0;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_c);
      *(undefined1 *)(param_1 + 4) = 0;
    }
  }
  return 1;
}



// --- FUN_006cec60 @ 006cec60 (184 bytes) ---

undefined4 * __thiscall FUN_006cec60(undefined4 *param_1,ushort param_2,ushort param_3)

{
  int iVar1;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c00371;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 2;
  param_1[3] = 1;
  local_8 = 0;
  *param_1 = CCursorUseItemToSpellAA::vftable;
  local_14 = param_1;
  iVar1 = FUN_006ced20();
  param_1[5] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  *(undefined4 *)param_1[5] = param_1[5];
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  *(ushort *)((int)param_1 + 0x1e) = param_3;
  *(ushort *)(param_1 + 7) = param_2;
  local_18 = (uint)param_3;
  local_1c = (uint)param_2;
  local_20 = 0x19a;
  local_8 = CONCAT31(local_8._1_3_,1);
  (**(code **)(*DAT_00d76b9c + 0x10))(0x5d,&local_20);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006ced20 @ 006ced20 (55 bytes) ---

void FUN_006ced20(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 4) = 1;
  *(undefined1 *)((int)puVar1 + 0x11) = 0;
  return;
}



// --- FUN_006ced60 @ 006ced60 (110 bytes) ---

void __thiscall FUN_006ced60(int param_1,int *param_2,ushort *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0xf) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if (*(ushort *)(puVar2 + 3) < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0xf) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < *(ushort *)(local_8 + 3))) {
    local_14 = param_1;
    local_10 = *(undefined4 **)(param_1 + 4);
    piVar4 = &local_14;
  }
  else {
    piVar4 = &local_c;
  }
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  return;
}



// --- FUN_006cedd0 @ 006cedd0 (107 bytes) ---

void __thiscall FUN_006cedd0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x11) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if ((int)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x11) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < (int)local_8[3])) {
    local_14 = param_1;
    local_10 = *(undefined4 **)(param_1 + 4);
    piVar4 = &local_14;
  }
  else {
    piVar4 = &local_c;
  }
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  return;
}



// --- FUN_006cee40 @ 006cee40 (43 bytes) ---

int __fastcall FUN_006cee40(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_006ced20();
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  return param_1;
}



// --- FUN_006cee70 @ 006cee70 (79 bytes) ---

void __fastcall FUN_006cee70(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c01538;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CCursorUseItemToSpellAA::vftable;
  local_8 = 0;
  local_14 = param_1;
  FUN_0092c360(local_1c,param_1 + 4,*(undefined4 *)param_1[5],param_1 + 4,(undefined4 *)param_1[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[5]);
}



// --- FUN_006ceef0 @ 006ceef0 (30 bytes) ---

undefined4 __thiscall FUN_006ceef0(undefined4 param_1,byte param_2)

{
  FUN_006cee70();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006cef20 @ 006cef20 (7 bytes) ---

void __fastcall FUN_006cef20(undefined4 *param_1)

{
  *param_1 = IICursorMgr::vftable;
  return;
}



// --- FUN_006cef30 @ 006cef30 (31 bytes) ---

undefined4 * __thiscall FUN_006cef30(undefined4 *param_1,byte param_2)

{
  *param_1 = IICursorMgr::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006cef60 @ 006cef60 (30 bytes) ---

void FUN_006cef60(void)

{
  if (DAT_00d76bfc != (int *)0x0) {
    (**(code **)(*DAT_00d76bfc + 0x38))(1);
    DAT_00d76bfc = (int *)0x0;
  }
  return;
}



// --- FUN_006cef80 @ 006cef80 (22 bytes) ---

undefined4 __fastcall FUN_006cef80(int param_1)

{
  int iVar1;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    *(undefined1 *)(param_1 + 0x10) = 0;
    return 1;
  }
  uStack_8 = 3;
  FUN_008a7e30(&iStack_10,&uStack_8);
  iVar1 = *(int *)(param_1 + 8);
  if ((iStack_10 == 0) || (iStack_10 != param_1 + 4)) {
    FUN_004dd294();
  }
  if (iStack_c != iVar1) {
    if (iStack_10 == 0) {
      FUN_004dd294();
    }
    if (iStack_c == *(int *)(iStack_10 + 4)) {
      FUN_004dd294();
    }
    (**(code **)(**(int **)(iStack_c + 0x10) + 0xc))(0,0);
  }
  return 0;
}



// --- FUN_006cef96 @ 006cef96 (96 bytes) ---

uint __fastcall FUN_006cef96(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 3;
  uVar4 = FUN_008a7e30(unaff_EBP + -0xc,unaff_EBP + -4);
  iVar1 = *(int *)(unaff_EBP + -0xc);
  iVar2 = *(int *)(param_1 + 8);
  if ((iVar1 == 0) || (iVar1 != param_1 + 4)) {
    uVar4 = FUN_004dd294();
  }
  iVar3 = *(int *)(unaff_EBP + -8);
  if (iVar3 != iVar2) {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(iVar1 + 4)) {
      FUN_004dd294();
    }
    uVar4 = (**(code **)(**(int **)(iVar3 + 0x10) + 0xc))(0,0);
  }
  return uVar4 & 0xffffff00;
}



// --- FUN_006cf000 @ 006cf000 (133 bytes) ---

void __thiscall FUN_006cf000(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = **(int **)(param_1 + 8);
  local_c = param_1 + 4;
  while( true ) {
    iVar3 = local_8;
    iVar2 = local_c;
    local_10 = *(int *)(param_1 + 8);
    if ((local_c == 0) || (local_c != param_1 + 4)) {
      FUN_004dd294();
    }
    if (iVar3 == local_10) {
      return;
    }
    if (iVar2 == 0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(iVar2 + 4)) {
      FUN_004dd294();
    }
    puVar1 = *(undefined4 **)(iVar3 + 0x10);
    if (puVar1 == param_2) break;
    FUN_00b36cd0();
  }
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  FUN_00b299c0(local_14,iVar2,iVar3);
  return;
}



// --- FUN_006cf090 @ 006cf090 (241 bytes) ---

void __fastcall FUN_006cf090(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  int local_10;
  int local_c;
  char local_5;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    if (*(char *)(DAT_00d76c00 + 0x19) != '\0') {
      *(undefined1 *)(DAT_00d76c00 + 0x19) = 0;
    }
    local_c = **(int **)(param_1 + 8);
    local_10 = param_1 + 4;
    do {
      while( true ) {
        iVar3 = local_10;
        iVar1 = *(int *)(param_1 + 8);
        if ((local_10 == 0) || (local_10 != param_1 + 4)) {
          FUN_004dd294();
        }
        if (local_c == iVar1) {
          return;
        }
        if (iVar3 == 0) {
          FUN_004dd294();
        }
        if (local_c == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
        }
        piVar2 = *(int **)(local_c + 0x10);
        if ((char)piVar2[1] != '\0') break;
        (**(code **)*piVar2)(1);
        iVar1 = local_c;
        FUN_00b36cd0();
        FUN_00b299c0(local_18,iVar3,iVar1);
      }
      local_5 = (*(code *)((undefined4 *)*piVar2)[9])();
      if ((char)piVar2[1] == '\0') {
        (**(code **)*piVar2)(1);
        iVar1 = local_c;
        FUN_00b36cd0();
        FUN_00b299c0(local_20,iVar3,iVar1);
      }
      else {
        FUN_00b36cd0();
      }
    } while (local_5 == '\0');
  }
  return;
}



// --- FUN_006cf190 @ 006cf190 (210 bytes) ---

void __fastcall FUN_006cf190(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  int local_10;
  int local_c;
  char local_5;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    local_c = **(int **)(param_1 + 8);
    local_10 = param_1 + 4;
    do {
      while( true ) {
        iVar3 = local_10;
        iVar1 = *(int *)(param_1 + 8);
        if ((local_10 == 0) || (local_10 != param_1 + 4)) {
          FUN_004dd294();
        }
        if (local_c == iVar1) {
          return;
        }
        if (iVar3 == 0) {
          FUN_004dd294();
        }
        if (local_c == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
        }
        piVar2 = *(int **)(local_c + 0x10);
        if ((char)piVar2[1] != '\0') break;
        (**(code **)*piVar2)(1);
        iVar1 = local_c;
        FUN_00b36cd0();
        FUN_00b299c0(local_18,iVar3,iVar1);
      }
      local_5 = (*(code *)((undefined4 *)*piVar2)[8])();
      if ((char)piVar2[1] == '\0') {
        (**(code **)*piVar2)(1);
        iVar1 = local_c;
        FUN_00b36cd0();
        FUN_00b299c0(local_20,iVar3,iVar1);
      }
      else {
        FUN_00b36cd0();
      }
    } while (local_5 == '\0');
  }
  return;
}



// --- FUN_006cf270 @ 006cf270 (226 bytes) ---

void __thiscall FUN_006cf270(int param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  int local_10;
  int local_c;
  char local_5;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    local_c = **(int **)(param_1 + 8);
    local_10 = param_1 + 4;
    do {
      while( true ) {
        iVar3 = local_10;
        iVar1 = *(int *)(param_1 + 8);
        if ((local_10 == 0) || (local_10 != param_1 + 4)) {
          FUN_004dd294();
        }
        if (local_c == iVar1) {
          return;
        }
        if (iVar3 == 0) {
          FUN_004dd294();
        }
        if (local_c == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
        }
        puVar2 = *(undefined4 **)(local_c + 0x10);
        if (*(char *)(puVar2 + 1) != '\0') break;
        (**(code **)*puVar2)(1);
        iVar1 = local_c;
        FUN_00b36cd0();
        FUN_00b299c0(local_18,iVar3,iVar1);
      }
      local_5 = (*param_2)(param_3,param_4);
      if (*(char *)(puVar2 + 1) == '\0') {
        (**(code **)*puVar2)(1);
        iVar1 = local_c;
        FUN_00b36cd0();
        FUN_00b299c0(local_20,iVar3,iVar1);
      }
      else {
        FUN_00b36cd0();
      }
    } while (local_5 == '\0');
  }
  return;
}



// --- FUN_006cf360 @ 006cf360 (214 bytes) ---

void __thiscall FUN_006cf360(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  int local_10;
  int local_c;
  char local_5;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    local_c = **(int **)(param_1 + 8);
    local_10 = param_1 + 4;
    do {
      while( true ) {
        iVar3 = local_10;
        iVar1 = *(int *)(param_1 + 8);
        if ((local_10 == 0) || (local_10 != param_1 + 4)) {
          FUN_004dd294();
        }
        if (local_c == iVar1) {
          return;
        }
        if (iVar3 == 0) {
          FUN_004dd294();
        }
        if (local_c == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
        }
        puVar2 = *(undefined4 **)(local_c + 0x10);
        if (*(char *)(puVar2 + 1) != '\0') break;
        (**(code **)*puVar2)(1);
        iVar1 = local_c;
        FUN_00b36cd0();
        FUN_00b299c0(local_18,iVar3,iVar1);
      }
      local_5 = (*param_2)(param_3);
      if (*(char *)(puVar2 + 1) == '\0') {
        (**(code **)*puVar2)(1);
        iVar1 = local_c;
        FUN_00b36cd0();
        FUN_00b299c0(local_20,iVar3,iVar1);
      }
      else {
        FUN_00b36cd0();
      }
    } while (local_5 == '\0');
  }
  return;
}



// --- FUN_006cf440 @ 006cf440 (218 bytes) ---

void __thiscall FUN_006cf440(int param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  int local_10;
  int local_c;
  char local_5;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    local_c = **(int **)(param_1 + 8);
    local_10 = param_1 + 4;
    do {
      while( true ) {
        iVar3 = local_10;
        iVar1 = *(int *)(param_1 + 8);
        if ((local_10 == 0) || (local_10 != param_1 + 4)) {
          FUN_004dd294();
        }
        if (local_c == iVar1) {
          return;
        }
        if (iVar3 == 0) {
          FUN_004dd294();
        }
        if (local_c == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
        }
        puVar2 = *(undefined4 **)(local_c + 0x10);
        if (*(char *)(puVar2 + 1) != '\0') break;
        (**(code **)*puVar2)(1);
        iVar1 = local_c;
        FUN_00b36cd0();
        FUN_00b299c0(local_18,iVar3,iVar1);
      }
      local_5 = (*param_2)(param_3,param_4);
      if (*(char *)(puVar2 + 1) == '\0') {
        (**(code **)*puVar2)(1);
        iVar1 = local_c;
        FUN_00b36cd0();
        FUN_00b299c0(local_20,iVar3,iVar1);
      }
      else {
        FUN_00b36cd0();
      }
    } while (local_5 == '\0');
  }
  return;
}



// --- FUN_006cf520 @ 006cf520 (33 bytes) ---

void FUN_006cf520(undefined4 param_1,undefined4 param_2)

{
  FUN_006cf270(&LAB_006cfa80,param_1,param_2);
  return;
}



// --- FUN_006cf550 @ 006cf550 (21 bytes) ---

void FUN_006cf550(undefined4 param_1)

{
  FUN_006cf360(&LAB_006cfaa0,param_1);
  return;
}



// --- FUN_006cf570 @ 006cf570 (29 bytes) ---

void __thiscall FUN_006cf570(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined1 *)(param_1 + 0x10) = 1;
  FUN_006cf440(&LAB_006cfad0,param_2,param_3);
  return;
}



// --- FUN_006cf590 @ 006cf590 (73 bytes) ---

void FUN_006cf590(undefined4 param_1,undefined4 param_2)

{
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  if (*(char *)(DAT_00d76c00 + 0x19) != '\0') {
    *(undefined1 *)(DAT_00d76c00 + 0x19) = 0;
    return;
  }
  FUN_006cf270(&LAB_006cfa90,param_1,param_2);
  return;
}



// --- FUN_006cf5e0 @ 006cf5e0 (33 bytes) ---

void FUN_006cf5e0(undefined4 param_1,undefined4 param_2)

{
  FUN_006cf270(&LAB_006cfa70,param_1,param_2);
  return;
}



// --- FUN_006cf610 @ 006cf610 (56 bytes) ---

void FUN_006cf610(undefined4 param_1)

{
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  if (*(char *)(DAT_00d76c00 + 0x19) != '\0') {
    *(undefined1 *)(DAT_00d76c00 + 0x19) = 0;
  }
  FUN_006cf360(&LAB_006cfae0,param_1);
  return;
}



// --- FUN_006cf650 @ 006cf650 (21 bytes) ---

void FUN_006cf650(undefined4 param_1)

{
  FUN_006cf360(&LAB_006cfab0,param_1);
  return;
}



// --- FUN_006cf670 @ 006cf670 (29 bytes) ---

void __thiscall FUN_006cf670(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined1 *)(param_1 + 0x10) = 1;
  FUN_006cf440(&LAB_006cfac0,param_2,param_3);
  return;
}



// --- FUN_006cf690 @ 006cf690 (64 bytes) ---

void __thiscall FUN_006cf690(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  if (*(char *)(DAT_00d76c00 + 0x19) != '\0') {
    *(undefined1 *)(DAT_00d76c00 + 0x19) = 0;
  }
  *(undefined1 *)(param_1 + 0x10) = 1;
  FUN_006cf440(&LAB_006cfaf0,param_2,param_3);
  return;
}



// --- FUN_006cf6d0 @ 006cf6d0 (204 bytes) ---

void __fastcall FUN_006cf6d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 local_24 [4];
  int local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c00393;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CCursorMgr::vftable;
  local_18 = *(int *)param_1[2];
  puVar1 = param_1 + 1;
  local_8 = 1;
  local_1c = puVar1;
  local_14 = param_1;
  while( true ) {
    iVar3 = local_18;
    puVar2 = local_1c;
    local_20 = param_1[2];
    if ((local_1c == (undefined4 *)0x0) || (local_1c != puVar1)) {
      FUN_004dd294();
    }
    if (iVar3 == local_20) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (iVar3 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(iVar3 + 0x10) != 0) {
      if (iVar3 == puVar2[1]) {
        FUN_004dd294();
      }
      if (*(undefined4 **)(iVar3 + 0x10) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(iVar3 + 0x10))(1);
      }
      if (iVar3 == puVar2[1]) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_24,puVar1,*(undefined4 *)param_1[2],puVar1,(undefined4 *)param_1[2]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[2]);
}



// --- FUN_006cf7d0 @ 006cf7d0 (108 bytes) ---

undefined4 * __fastcall FUN_006cf7d0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c003a5;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  *param_1 = CCursorMgr::vftable;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006cf840 @ 006cf840 (320 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006cf8f3) */
/* WARNING: Removing unreachable block (ram,0x006cf907) */

undefined4 __thiscall FUN_006cf840(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_14 [8];
  short local_c [2];
  int *local_8;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    piVar2 = (int *)**(int **)(param_1 + 8);
    if (piVar2 == *(int **)(param_1 + 8)) {
      FUN_004dd294();
    }
    if (*(int *)(piVar2[4] + 8) < *(int *)(param_2 + 8)) {
      piVar2 = (int *)**(int **)(param_1 + 8);
      if (piVar2 == *(int **)(param_1 + 8)) {
        FUN_004dd294();
      }
      FUN_004fe8f0(*(int *)(param_2 + 8) <= *(int *)(piVar2[4] + 8),
                   "_pkStrategy->IsLowerPriority( m_kAdaptorQueue.begin()->second->GetPriority() ) == false"
                   ,"error.log","..\\CursorMgr.cpp",0x30);
    }
  }
  puVar5 = (undefined4 *)(*(undefined4 **)(param_1 + 8))[1];
  local_c[0] = (short)*(undefined4 *)(param_2 + 8);
  cVar1 = *(char *)((int)puVar5 + 0x15);
  puVar3 = *(undefined4 **)(param_1 + 8);
  while (cVar1 == '\0') {
    if (*(short *)(puVar5 + 3) < local_c[0]) {
      puVar4 = (undefined4 *)puVar5[2];
      puVar5 = puVar3;
    }
    else {
      puVar4 = (undefined4 *)*puVar5;
    }
    puVar3 = puVar5;
    puVar5 = puVar4;
    cVar1 = *(char *)((int)puVar4 + 0x15);
  }
  local_8 = (int *)param_2;
  FUN_006cfb90(local_14,param_1 + 4,puVar3,local_c);
  local_8 = *(int **)(param_1 + 8);
  piVar2 = (int *)*local_8;
  if (piVar2 == local_8) {
    local_8 = *(int **)(param_1 + 8);
    FUN_004fe8f0(piVar2 != local_8,&DAT_00c93b40,"error.log","..\\CursorMgr.cpp",0x3d);
  }
  if (piVar2 == (int *)*(int *)(param_1 + 8)) {
    FUN_004dd294();
  }
  if (*(int *)(piVar2[4] + 0xc) != *(int *)(param_2 + 0xc)) {
    if (piVar2 == (int *)*(int *)(param_1 + 8)) {
      FUN_004dd294();
    }
    FUN_004fe8f0(*(int *)(piVar2[4] + 0xc) == *(int *)(param_2 + 0xc),
                 "kIt->second->GetCursorMode() == _pkStrategy->GetCursorMode()","error.log",
                 "..\\CursorMgr.cpp",0x3e);
  }
  return 1;
}



// --- FUN_006cf980 @ 006cf980 (105 bytes) ---

void __fastcall FUN_006cf980(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c003ba;
  local_10 = ExceptionList;
  if (DAT_00d76bfc == 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x14,param_1);
    local_8 = 0;
    if (iVar1 != 0) {
      DAT_00d76bfc = FUN_006cf7d0(iVar1);
      ExceptionList = local_10;
      return;
    }
    DAT_00d76bfc = 0;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006cf9f0 @ 006cf9f0 (116 bytes) ---

void __fastcall FUN_006cf9f0(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x1c,param_1);
  local_8 = 0;
  if (iVar1 == 0) {
    DAT_00d76c00 = 0;
  }
  else {
    DAT_00d76c00 = FUN_009be8f0(iVar1);
  }
  local_8 = 0xffffffff;
  if (DAT_00d76c00 == 0) {
    FUN_004fe8f0(0,"ms_pkInstance","error.log",
                 "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../XLib/Singleton.h",0x18);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006cfb00 @ 006cfb00 (20 bytes) ---

int FUN_006cfb00(void)

{
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  return DAT_00d76c00;
}



// --- FUN_006cfb20 @ 006cfb20 (105 bytes) ---

void __thiscall FUN_006cfb20(int param_1,undefined4 *param_2,short *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_c [4];
  undefined4 local_8;
  
  puVar3 = *(undefined4 **)(param_1 + 4);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar2;
      local_8 = CONCAT31(local_8._1_3_,*param_3 < *(short *)(puVar3 + 3));
      if (*param_3 < *(short *)(puVar3 + 3)) {
        puVar2 = (undefined4 *)*puVar3;
      }
      else {
        puVar2 = (undefined4 *)puVar3[2];
      }
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  puVar3 = (undefined4 *)FUN_0084c260(local_c,local_8,puVar3,param_3);
  uVar1 = puVar3[1];
  *param_2 = *puVar3;
  param_2[1] = uVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_006cfb90 @ 006cfb90 (440 bytes) ---

undefined4 * __thiscall
FUN_006cfb90(int param_1,undefined4 *param_2,int param_3,int param_4,short *param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  short *psVar5;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar1 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_0084c260(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar2 = param_4;
  if (param_4 == local_8) {
    psVar5 = param_5;
    if (*param_5 <= *(short *)(param_4 + 0xc)) {
      FUN_0084c260(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar1 == 0) || (iVar1 != param_1)) {
      FUN_004dd294();
    }
    psVar5 = param_5;
    if (iVar2 == local_8) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
      if (*(short *)(iVar1 + 0xc) <= *param_5) {
        FUN_0084c260(param_2,0,iVar1,param_5);
        return param_2;
      }
    }
    else {
      if (*param_5 <= *(short *)(iVar2 + 0xc)) {
        local_c = param_3;
        local_8 = iVar2;
        FUN_00a98aa0();
        if (*(short *)(local_8 + 0xc) <= *psVar5) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x15) != '\0') {
            FUN_0084c260(param_2,0,local_8,psVar5);
            return param_2;
          }
          FUN_0084c260(param_2,1,iVar2,psVar5);
          return param_2;
        }
        if (*psVar5 < *(short *)(iVar2 + 0xc)) goto LAB_006cfd24;
      }
      param_4 = *(int *)(param_1 + 4);
      local_c = param_3;
      local_8 = iVar2;
      param_3 = param_1;
      FUN_00b36cd0();
      cVar3 = FUN_00893b70(&param_3);
      if ((cVar3 != '\0') || (*psVar5 <= *(short *)(local_8 + 0xc))) {
        if (*(char *)(*(int *)(iVar2 + 8) + 0x15) != '\0') {
          FUN_0084c260(param_2,0,iVar2,psVar5);
          return param_2;
        }
        FUN_0084c260(param_2,1,local_8,psVar5);
        return param_2;
      }
    }
  }
LAB_006cfd24:
  puVar4 = (undefined4 *)FUN_006cfb20(local_10,psVar5);
  *param_2 = *puVar4;
  param_2[1] = puVar4[1];
  return param_2;
}



// --- FUN_006cfd50 @ 006cfd50 (30 bytes) ---

undefined4 __thiscall FUN_006cfd50(undefined4 param_1,byte param_2)

{
  FUN_006cf6d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006cfd90 @ 006cfd90 (118 bytes) ---

int FUN_006cfd90(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_2) {
    if (param_1 == 0) {
      iVar1 = param_2 / 10000;
    }
    else {
      if (param_1 == 1) {
        return (param_2 % 10000) / 100;
      }
      if (param_1 == 2) {
        return param_2 % 100;
      }
    }
  }
  return iVar1;
}



// --- FUN_006cfe10 @ 006cfe10 (159 bytes) ---

undefined8 FUN_006cfe10(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  
  iVar2 = FUN_00604210();
  iVar3 = *(int *)(iVar2 + 0x208);
  if (iVar3 != 0) {
    uVar1 = *(uint *)(iVar3 + 0x2c8);
    iVar3 = *(int *)(iVar3 + 0x2cc);
    uVar4 = *(uint *)(iVar2 + 0xf8);
    iVar6 = *(int *)(iVar2 + 0xfc);
    if ((-1 < iVar3) && ((0 < iVar3 || (uVar1 != 0)))) {
      bVar7 = uVar4 < uVar1;
      uVar4 = uVar4 - uVar1;
      iVar6 = (iVar6 - iVar3) - (uint)bVar7;
    }
    iVar3 = 0;
    iVar5 = 0;
    switch(param_1) {
    case 0:
      uVar8 = __alldiv(uVar4,iVar6,10000,0);
      return uVar8;
    case 1:
      uVar8 = __allrem(uVar4,iVar6,10000,0);
      uVar8 = __alldiv(uVar8,100,0);
      return uVar8;
    case 2:
      uVar8 = __allrem(uVar4,iVar6,100,0);
      return uVar8;
    case 3:
      iVar3 = *(int *)(iVar2 + 0x14);
      iVar5 = iVar3 >> 0x1f;
    }
    return CONCAT44(iVar5,iVar3);
  }
  return 0;
}




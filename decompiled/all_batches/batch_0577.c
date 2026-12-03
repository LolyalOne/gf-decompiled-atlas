// === GrandFantasia.exe FULL DECOMPILE batch_0577.c (funcs 23041..23080 / 52225) ===

// --- FUN_00a376f0 @ 00a376f0 (121 bytes) ---

void __thiscall FUN_00a376f0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbffd0;
    param_1[5] = (int)&DAT_00cb66f4;
    param_1[2] = (int)lapis::INetCommand::vftable;
    param_1[4] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00cb652c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[5] + 4) + 0x10) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb66ac;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  return;
}



// --- FUN_00a377c0 @ 00a377c0 (90 bytes) ---

void __fastcall FUN_00a377c0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb66ac;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  param_1[4] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00cb652c;
  *(int *)(*(int *)(param_1[5] + 4) + 0x10 + (int)param_1) = *(int *)(param_1[5] + 4) + -8;
  param_1[2] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a37820 @ 00a37820 (33 bytes) ---

int __thiscall FUN_00a37820(int param_1,byte param_2)

{
  FUN_00a377c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -8);
  }
  return param_1 + -8;
}



// --- FUN_00a37850 @ 00a37850 (65 bytes) ---

undefined4 * __thiscall FUN_00a37850(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb652c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a378a0 @ 00a378a0 (121 bytes) ---

void __thiscall FUN_00a378a0(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbffd0;
    param_1[5] = (int)&DAT_00cb66f4;
    param_1[2] = (int)lapis::INetCommand::vftable;
    param_1[4] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00cb6544;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[5] + 4) + 0x10) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb66c4;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  return;
}



// --- FUN_00a37970 @ 00a37970 (90 bytes) ---

void __fastcall FUN_00a37970(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb66c4;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  param_1[4] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00cb6544;
  *(int *)(*(int *)(param_1[5] + 4) + 0x10 + (int)param_1) = *(int *)(param_1[5] + 4) + -8;
  param_1[2] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a379d0 @ 00a379d0 (33 bytes) ---

int __thiscall FUN_00a379d0(int param_1,byte param_2)

{
  FUN_00a37970();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -8);
  }
  return param_1 + -8;
}



// --- FUN_00a37a00 @ 00a37a00 (65 bytes) ---

undefined4 * __thiscall FUN_00a37a00(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb6544;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a37a50 @ 00a37a50 (121 bytes) ---

void __thiscall FUN_00a37a50(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbffd0;
    param_1[5] = (int)&DAT_00cb66f4;
    param_1[2] = (int)lapis::INetCommand::vftable;
    param_1[4] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00cb655c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[5] + 4) + 0x10) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb66dc;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  return;
}



// --- FUN_00a37b20 @ 00a37b20 (90 bytes) ---

void __fastcall FUN_00a37b20(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb66dc;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  param_1[4] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00cb655c;
  *(int *)(*(int *)(param_1[5] + 4) + 0x10 + (int)param_1) = *(int *)(param_1[5] + 4) + -8;
  param_1[2] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a37b80 @ 00a37b80 (33 bytes) ---

int __thiscall FUN_00a37b80(int param_1,byte param_2)

{
  FUN_00a37b20();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -8);
  }
  return param_1 + -8;
}



// --- FUN_00a37bb0 @ 00a37bb0 (65 bytes) ---

undefined4 * __thiscall FUN_00a37bb0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb655c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a37c00 @ 00a37c00 (121 bytes) ---

void __thiscall FUN_00a37c00(int *param_1,int param_2)

{
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbffd0;
    param_1[5] = (int)&DAT_00cb66f4;
    param_1[2] = (int)lapis::INetCommand::vftable;
    param_1[4] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00cb6574;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[5] + 4) + 0x10) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb66fc;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  return;
}



// --- FUN_00a37cd0 @ 00a37cd0 (90 bytes) ---

void __fastcall FUN_00a37cd0(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb66fc;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -8;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x10;
  param_1[4] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[5] + 4) + 0x14 + (int)param_1) = &PTR_LAB_00cb6574;
  *(int *)(*(int *)(param_1[5] + 4) + 0x10 + (int)param_1) = *(int *)(param_1[5] + 4) + -8;
  param_1[2] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a37d30 @ 00a37d30 (33 bytes) ---

int __thiscall FUN_00a37d30(int param_1,byte param_2)

{
  FUN_00a37cd0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -8);
  }
  return param_1 + -8;
}



// --- FUN_00a37d60 @ 00a37d60 (65 bytes) ---

undefined4 * __thiscall FUN_00a37d60(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb6574;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a37db0 @ 00a37db0 (52 bytes) ---

void FUN_00a37db0(int *param_1,int param_2)

{
  uint uVar1;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  uVar1 = param_1[1] + param_2 * 2;
  if ((*(uint *)(*param_1 + 8) < uVar1) || (uVar1 < *(uint *)(*param_1 + 4))) {
    FUN_004dd294();
  }
  param_1[1] = param_1[1] + param_2 * 2;
  return;
}



// --- FUN_00a37df0 @ 00a37df0 (46 bytes) ---

void * FUN_00a37df0(undefined4 param_1,void *param_2,undefined4 param_3,int param_4,void *param_5)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_4 - (int)param_2 >> 1;
  _DstSize = iVar1 * 2;
  if (0 < iVar1) {
    _memmove_s(param_5,_DstSize,param_2,_DstSize);
  }
  return (void *)(_DstSize + (int)param_5);
}



// --- FUN_00a37e20 @ 00a37e20 (157 bytes) ---

undefined4 * __thiscall FUN_00a37e20(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f650;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x15) == '\0') {
    puVar1 = (undefined4 *)
             FUN_005f97b0(local_18,param_3,local_18,param_2 + 3,*(undefined1 *)(param_2 + 5));
    if (*(char *)((int)local_18 + 0x15) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_00a37e20(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_00a37e20(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// --- Catch_All@00a37ebd @ 00a37ebd (22 bytes) ---

void Catch_All_00a37ebd(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_006a2030(*(undefined4 *)(unaff_EBP + -0x14));
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00a37ee0 @ 00a37ee0 (120 bytes) ---

void __thiscall FUN_00a37ee0(undefined4 *param_1,undefined2 param_2,int param_3)

{
  if (param_3 != 0) {
    param_1[1] = &DAT_00c90e58;
    param_1[0x11] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c8f620;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00c90e54;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c90e3c;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x40;
  *(undefined2 *)(param_1 + 2) = param_2;
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  return;
}



// --- FUN_00a37f60 @ 00a37f60 (44 bytes) ---

void * FUN_00a37f60(undefined4 param_1,void *param_2,undefined4 param_3,int param_4,void *param_5)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_4 - (int)param_2 >> 1;
  _DstSize = iVar1 * 2;
  if (iVar1 != 0) {
    _memmove_s(param_5,_DstSize,param_2,_DstSize);
  }
  return (void *)(_DstSize + (int)param_5);
}



// --- FUN_00a37f90 @ 00a37f90 (129 bytes) ---

void __thiscall FUN_00a37f90(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar7 = FUN_00a37e20(*(undefined4 *)(*(int *)(param_2 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x15) == '\0') {
    cVar1 = *(char *)(*piVar4 + 0x15);
    piVar6 = (int *)*piVar4;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar6 + 0x15);
      piVar4 = piVar6;
      piVar6 = (int *)*piVar6;
    }
    *piVar3 = (int)piVar4;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
    iVar5 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar5 + 0x15);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x15);
      iVar2 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
    *(int *)(*(int *)(param_1 + 4) + 8) = iVar2;
    return;
  }
  *piVar3 = (int)piVar3;
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_00a38020 @ 00a38020 (672 bytes) ---

void FUN_00a38020(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f2b8;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar3 = param_3;
  if (*(char *)((int)param_3 + 0x21) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar3 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar3;
  FUN_006298d0(uVar2);
  piVar6 = (int *)*piVar3;
  if (*(char *)((int)piVar6 + 0x21) == '\0') {
    piVar8 = piVar6;
    if ((*(char *)(piVar3[2] + 0x21) == '\0') && (piVar8 = (int *)param_3[2], param_3 != piVar3)) {
      piVar6[1] = (int)param_3;
      *param_3 = *piVar3;
      piVar6 = param_3;
      if (param_3 != (int *)piVar3[2]) {
        piVar6 = (int *)param_3[1];
        if (*(char *)((int)piVar8 + 0x21) == '\0') {
          piVar8[1] = (int)piVar6;
        }
        *piVar6 = (int)piVar8;
        param_3[2] = piVar3[2];
        *(int **)(piVar3[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar3) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar3[1];
        if ((int *)*puVar1 == piVar3) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar3[1];
      iVar7 = param_3[8];
      *(char *)(param_3 + 8) = (char)piVar3[8];
      *(char *)(piVar3 + 8) = (char)iVar7;
      goto LAB_00a38194;
    }
  }
  else {
    piVar8 = (int *)piVar3[2];
  }
  piVar6 = (int *)piVar3[1];
  if (*(char *)((int)piVar8 + 0x21) == '\0') {
    piVar8[1] = (int)piVar6;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar3) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar8;
  }
  else if ((int *)*piVar6 == piVar3) {
    *piVar6 = (int)piVar8;
  }
  else {
    piVar6[2] = (int)piVar8;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar3) {
    piVar4 = piVar6;
    if (*(char *)((int)piVar8 + 0x21) == '\0') {
      piVar4 = (int *)FUN_006bbd70(piVar8);
    }
    **(undefined4 **)(local_14 + 4) = piVar4;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar3) {
    if (*(char *)((int)piVar8 + 0x21) == '\0') {
      uVar5 = FUN_006a1d20(piVar8);
      *(undefined4 *)(local_1c + 8) = uVar5;
    }
    else {
      *(int **)(local_1c + 8) = piVar6;
    }
  }
LAB_00a38194:
  if ((char)local_18[8] == '\x01') {
    iVar7 = local_14;
    if (piVar8 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar3 = piVar6;
        if ((char)piVar8[8] != '\x01') break;
        piVar6 = (int *)*piVar3;
        if (piVar8 == piVar6) {
          piVar6 = (int *)piVar3[2];
          if ((char)piVar6[8] == '\0') {
            *(undefined1 *)(piVar6 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            FUN_006a1d60(piVar3);
            piVar6 = (int *)piVar3[2];
            iVar7 = local_14;
          }
          if (*(char *)((int)piVar6 + 0x21) == '\0') {
            if ((*(char *)(*piVar6 + 0x20) != '\x01') || (*(char *)(piVar6[2] + 0x20) != '\x01')) {
              if (*(char *)(piVar6[2] + 0x20) == '\x01') {
                *(undefined1 *)(*piVar6 + 0x20) = 1;
                *(undefined1 *)(piVar6 + 8) = 0;
                FUN_006a1dc0(piVar6);
                piVar6 = (int *)piVar3[2];
              }
              *(char *)(piVar6 + 8) = (char)piVar3[8];
              *(undefined1 *)(piVar3 + 8) = 1;
              *(undefined1 *)(piVar6[2] + 0x20) = 1;
              FUN_006a1d60(piVar3);
              break;
            }
LAB_00a38252:
            *(undefined1 *)(piVar6 + 8) = 0;
          }
        }
        else {
          if ((char)piVar6[8] == '\0') {
            *(undefined1 *)(piVar6 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            FUN_006a1dc0(piVar3);
            piVar6 = (int *)*piVar3;
            iVar7 = local_14;
          }
          if (*(char *)((int)piVar6 + 0x21) == '\0') {
            if ((*(char *)(piVar6[2] + 0x20) == '\x01') && (*(char *)(*piVar6 + 0x20) == '\x01'))
            goto LAB_00a38252;
            if (*(char *)(*piVar6 + 0x20) == '\x01') {
              *(undefined1 *)(piVar6[2] + 0x20) = 1;
              *(undefined1 *)(piVar6 + 8) = 0;
              FUN_006a1d60(piVar6);
              piVar6 = (int *)*piVar3;
            }
            *(char *)(piVar6 + 8) = (char)piVar3[8];
            *(undefined1 *)(piVar3 + 8) = 1;
            *(undefined1 *)(*piVar6 + 0x20) = 1;
            FUN_006a1dc0(piVar3);
            break;
          }
        }
        piVar6 = (int *)piVar3[1];
        piVar8 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(iVar7 + 4) + 4));
    }
    *(undefined1 *)(piVar8 + 8) = 1;
  }
  if (local_18[5] == 0) {
    local_18[5] = 0;
    local_18[6] = 0;
    local_18[7] = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18[5]);
}



// --- FUN_00a38300 @ 00a38300 (596 bytes) ---

void __thiscall
FUN_00a38300(int param_1,int param_2,void *param_3,int param_4,void *param_5,int param_6,
            void *param_7)

{
  rsize_t rVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  int local_14;
  void *local_10;
  undefined1 local_c [4];
  uint local_8;
  
  if ((param_6 == 0) || (param_6 != param_4)) {
    FUN_004dd294();
  }
  local_10 = (void *)((int)param_7 - (int)param_5 >> 1);
  iVar6 = *(int *)(param_1 + 4);
  uVar9 = CONCAT44(local_10,iVar6);
  if (iVar6 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(int *)(param_1 + 0xc) - iVar6 >> 1;
  }
  if (local_10 != (void *)0x0) {
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(param_1 + 8) - iVar6 >> 1;
    }
    local_8 = (uint)local_10;
    if (0x7fffffffU - iVar6 < local_10) {
      uVar9 = FUN_006a2a70();
    }
    iVar6 = (int)((ulonglong)uVar9 >> 0x20);
    uVar3 = (uint)uVar9;
    if (uVar3 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = (int)(*(int *)(param_1 + 8) - uVar3) >> 1;
    }
    if (uVar8 < (uint)(iVar7 + iVar6)) {
      if (0x7fffffff - (uVar8 >> 1) < uVar8) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar8 + (uVar8 >> 1);
      }
      if (uVar3 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = (int)(*(int *)(param_1 + 8) - uVar3) >> 1;
      }
      if (uVar8 < (uint)(iVar7 + iVar6)) {
        if (uVar3 == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = (int)(*(int *)(param_1 + 8) - uVar3) >> 1;
        }
        uVar8 = iVar7 + iVar6;
      }
      pvVar4 = (void *)FUN_006a1f70(uVar8,0);
      iVar6 = (int)param_3 - (int)*(void **)(param_1 + 4) >> 1;
      rVar1 = iVar6 * 2;
      param_7 = (void *)(rVar1 + (int)pvVar4);
      if (iVar6 != 0) {
        _memmove_s(pvVar4,rVar1,*(void **)(param_1 + 4),rVar1);
      }
      rVar1 = (int)local_10 * 2;
      pvVar2 = (void *)(rVar1 + (int)param_7);
      if (local_10 != (void *)0x0) {
        pvVar2 = param_7;
        param_7 = (void *)(rVar1 + (int)param_7);
        _memmove_s(pvVar2,rVar1,param_5,rVar1);
        pvVar2 = param_7;
      }
      param_7 = pvVar2;
      iVar6 = *(int *)(param_1 + 8) - (int)param_3 >> 1;
      if (iVar6 != 0) {
        rVar1 = iVar6 * 2;
        _memmove_s(param_7,rVar1,param_3,rVar1);
      }
      iVar6 = *(int *)(param_1 + 4);
      if (iVar6 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(param_1 + 8) - iVar6 >> 1;
      }
      local_8 = local_8 + iVar7;
      if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar6);
      }
      *(void **)(param_1 + 4) = pvVar4;
      *(void **)(param_1 + 0xc) = (void *)((int)pvVar4 + uVar8 * 2);
      *(void **)(param_1 + 8) = (void *)((int)pvVar4 + local_8 * 2);
      return;
    }
    uVar8 = *(uint *)(param_1 + 8);
    if (uVar8 < uVar3) {
      FUN_004dd294();
    }
    if (param_1 != param_2) {
      FUN_004dd294();
    }
    pvVar4 = param_3;
    if ((uint)((int)(uVar8 - (int)param_3) >> 1) < local_8) {
      iVar6 = local_8 * 2;
      FUN_005f9bc0(param_3,*(undefined4 *)(param_1 + 8),(void *)(iVar6 + (int)param_3));
      puVar10 = &param_2;
      local_14 = param_4;
      local_10 = param_5;
      FUN_006b6920(local_c);
      uVar5 = FUN_005f9500(puVar10);
      FUN_00a37db0(&local_14,uVar5);
      FUN_00a37f60(local_14,local_10,param_6,param_7,*(undefined4 *)(param_1 + 8));
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar6;
      FUN_00a37df0(param_4,param_5,local_14,local_10,pvVar4);
      return;
    }
    iVar6 = *(int *)(param_1 + 8);
    param_3 = (void *)(iVar6 + local_8 * -2);
    uVar5 = FUN_005f9bc0(param_3,iVar6,iVar6);
    *(undefined4 *)(param_1 + 8) = uVar5;
    FUN_005f9860(pvVar4,param_3,iVar6);
    FUN_00a37df0(param_4,param_5,param_6,param_7,pvVar4);
  }
  return;
}



// --- FUN_00a38560 @ 00a38560 (116 bytes) ---

undefined4 * __thiscall FUN_00a38560(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c30a33;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cb6714;
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  local_8 = 1;
  FUN_004095b0(param_2,0,0xffffffff);
  *(undefined1 *)(param_1 + 0xb) = param_3;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a385e0 @ 00a385e0 (67 bytes) ---

undefined4 * __thiscall FUN_00a385e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cb6714;
  if (0xf < (uint)param_1[10]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
  param_1[10] = 0xf;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a38630 @ 00a38630 (198 bytes) ---

void __thiscall
FUN_00a38630(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_00866260(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_006298d0();
    FUN_00a38020(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00a38700 @ 00a38700 (1507 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a38700(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_10 [8];
  int local_8;
  
  _DAT_00d7c394 = *(undefined2 *)(param_2 + 0x30);
  DAT_00d7c396 = *(undefined1 *)(param_2 + 0x32);
  DAT_00d7c397 = *(undefined1 *)(param_2 + 0x33);
  _DAT_00d7c398 = *(undefined2 *)(param_2 + 0x36);
  DAT_00d7c39a = *(undefined1 *)(param_2 + 0x34);
  DAT_00d7c39b = *(undefined1 *)(param_2 + 0x38);
  DAT_00d7c39c = *(undefined1 *)(param_2 + 0x39);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  local_8 = param_1;
  FUN_004095b0(param_2 + 0x14,0,0xffffffff);
  *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(param_2 + 0x30);
  *(undefined1 *)(param_1 + 0x32) = *(undefined1 *)(param_2 + 0x32);
  *(undefined1 *)(param_1 + 0x33) = *(undefined1 *)(param_2 + 0x33);
  *(undefined2 *)(param_1 + 0x34) = *(undefined2 *)(param_2 + 0x36);
  *(undefined1 *)(param_1 + 0x36) = *(undefined1 *)(param_2 + 0x34);
  *(undefined1 *)(param_1 + 0x37) = *(undefined1 *)(param_2 + 0x38);
  *(undefined1 *)(param_1 + 0x38) = *(undefined1 *)(param_2 + 0x39);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  *(undefined2 *)(param_1 + 0x3a) = *(undefined2 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x840) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0x844) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0x848) = *(undefined4 *)(param_2 + 0x60);
  *(undefined2 *)(param_1 + 0x85c) = *(undefined2 *)(param_2 + 100);
  *(undefined4 *)(param_1 + 0x860) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_1 + 0x864) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined2 *)(param_1 + 0x868) = *(undefined2 *)(param_2 + 0x70);
  *(undefined4 *)(param_1 + 0x86c) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_1 + 0x870) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(param_1 + 0x874) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0x878) = *(undefined4 *)(param_2 + 0x80);
  FUN_004095b0(param_2 + 0x84,0,0xffffffff);
  *(undefined1 *)(param_1 + 0x898) = *(undefined1 *)(param_2 + 0xa0);
  *(undefined4 *)(param_1 + 0x89c) = *(undefined4 *)(param_2 + 0xa4);
  *(undefined2 *)(param_1 + 0x8a0) = *(undefined2 *)(param_2 + 0xa8);
  *(undefined2 *)(param_1 + 0x8a2) = *(undefined2 *)(param_2 + 0xaa);
  *(undefined4 *)(param_1 + 0x8a4) = *(undefined4 *)(param_2 + 0xac);
  *(undefined2 *)(param_1 + 0x8a8) = *(undefined2 *)(param_2 + 0xb0);
  *(undefined2 *)(param_1 + 0x8aa) = *(undefined2 *)(param_2 + 0xc4);
  FUN_006706d0(param_2 + 0xb4);
  *(undefined4 *)(param_1 + 0x8ac) = *(undefined4 *)(param_2 + 200);
  FUN_006706d0(param_2 + 0xd8);
  *(undefined4 *)(param_1 + 0xa6c) = *(undefined4 *)(param_2 + 0xf8);
  *(undefined4 *)(param_1 + 0xa70) = *(undefined4 *)(param_2 + 0xfc);
  *(undefined4 *)(param_1 + 0xa74) = *(undefined4 *)(param_2 + 0x100);
  *(undefined4 *)(param_1 + 0xa78) = *(undefined4 *)(param_2 + 0x104);
  *(undefined4 *)(param_1 + 0xa7c) = *(undefined4 *)(param_2 + 0x108);
  *(undefined4 *)(param_1 + 0xa80) = *(undefined4 *)(param_2 + 0x10c);
  *(undefined4 *)(param_1 + 0xa84) = *(undefined4 *)(param_2 + 0x110);
  *(undefined4 *)(param_1 + 0xa88) = *(undefined4 *)(param_2 + 0x114);
  iVar2 = param_1 + 0xa90;
  *(undefined1 *)(param_1 + 0xa8c) = *(undefined1 *)(param_2 + 0x118);
  if (iVar2 != param_2 + 0x11c) {
    FUN_006a33a0(local_10,iVar2,**(undefined4 **)(param_1 + 0xa94),iVar2,
                 *(undefined4 **)(param_1 + 0xa94));
    FUN_00a37f90(param_2 + 0x11c);
  }
  *(undefined4 *)(param_1 + 0xaac) = *(undefined4 *)(param_2 + 0x128);
  *(undefined4 *)(param_1 + 0xab0) = *(undefined4 *)(param_2 + 300);
  iVar2 = param_1 + 0xab8;
  *(undefined2 *)(param_1 + 0xab4) = *(undefined2 *)(param_2 + 0x130);
  if (iVar2 != param_2 + 0x134) {
    FUN_006a33a0(local_10,iVar2,**(undefined4 **)(param_1 + 0xabc),iVar2,
                 *(undefined4 **)(param_1 + 0xabc));
    FUN_005fa180(param_2 + 0x134);
  }
  *(undefined4 *)(param_1 + 0xac4) = *(undefined4 *)(param_2 + 0x140);
  *(undefined4 *)(param_1 + 0xac8) = *(undefined4 *)(param_2 + 0x144);
  *(undefined1 *)(param_1 + 0xacc) = *(undefined1 *)(param_2 + 0x148);
  FUN_004095b0(param_2 + 0x14c,0,0xffffffff);
  *(undefined4 *)(param_1 + 0xaec) = *(undefined4 *)(param_2 + 0x168);
  *(undefined1 *)(param_1 + 0xaf0) = *(undefined1 *)(param_2 + 0x16c);
  *(undefined4 *)(param_1 + 0xaf4) = *(undefined4 *)(param_2 + 0x170);
  *(undefined4 *)(param_1 + 0xaf8) = *(undefined4 *)(param_2 + 0x174);
  *(undefined4 *)(param_1 + 0xafc) = *(undefined4 *)(param_2 + 0x178);
  *(undefined2 *)(param_1 + 0xb00) = *(undefined2 *)(param_2 + 0x17c);
  *(undefined4 *)(param_1 + 0xb04) = *(undefined4 *)(param_2 + 0x180);
  FUN_006706d0(param_2 + 0xe8);
  *(undefined4 *)(param_1 + 0xb2c) = *(undefined4 *)(param_2 + 0x184);
  *(undefined2 *)(param_1 + 0xb50) = *(undefined2 *)(param_2 + 0x188);
  *(undefined2 *)(param_1 + 0xb52) = *(undefined2 *)(param_2 + 0x18a);
  *(undefined2 *)(param_1 + 0xb54) = *(undefined2 *)(param_2 + 0x18c);
  FUN_006706d0(param_2 + 0x198);
  *(undefined4 *)(param_1 + 0xb5c) = *(undefined4 *)(param_2 + 400);
  *(undefined2 *)(param_1 + 0xb58) = *(undefined2 *)(param_2 + 0x196);
  *(undefined2 *)(param_1 + 0xb56) = *(undefined2 *)(param_2 + 0x194);
  *(undefined4 *)(param_1 + 0xb70) = *(undefined4 *)(param_2 + 0x1a8);
  *(undefined4 *)(param_1 + 0xb74) = *(undefined4 *)(param_2 + 0x1ac);
  *(undefined4 *)(param_1 + 0xb78) = *(undefined4 *)(param_2 + 0x1b0);
  *(undefined4 *)(param_1 + 0xb7c) = *(undefined4 *)(param_2 + 0x1b4);
  *(undefined4 *)(param_1 + 0xb80) = *(undefined4 *)(param_2 + 0x1b8);
  *(undefined4 *)(param_1 + 0xb84) = *(undefined4 *)(param_2 + 0x1bc);
  puVar3 = (undefined4 *)(param_2 + 0x1c0);
  puVar4 = (undefined4 *)(param_1 + 0xb88);
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = (undefined4 *)(param_2 + 0x1fc);
  puVar4 = (undefined4 *)(local_8 + 0xbc4);
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(local_8 + 0xbec) = *(undefined4 *)(param_2 + 0x224);
  *(undefined2 *)(local_8 + 0xbf0) = *(undefined2 *)(param_2 + 0x228);
  *(undefined4 *)(local_8 + 0xbf4) = *(undefined4 *)(param_2 + 0x22c);
  *(undefined4 *)(local_8 + 0xbf8) = *(undefined4 *)(param_2 + 0x230);
  *(undefined4 *)(local_8 + 0xbfc) = *(undefined4 *)(param_2 + 0x234);
  *(undefined2 *)(local_8 + 0xc00) = *(undefined2 *)(param_2 + 0x238);
  *(undefined4 *)(local_8 + 0xc04) = *(undefined4 *)(param_2 + 0x23c);
  *(undefined4 *)(local_8 + 0xc08) = *(undefined4 *)(param_2 + 0x240);
  *(undefined2 *)(local_8 + 0xc0c) = *(undefined2 *)(param_2 + 0x244);
  *(undefined2 *)(local_8 + 0xc0e) = *(undefined2 *)(param_2 + 0x246);
  *(undefined2 *)(local_8 + 0xc10) = *(undefined2 *)(param_2 + 0x248);
  *(undefined2 *)(local_8 + 0xc12) = *(undefined2 *)(param_2 + 0x24a);
  *(undefined4 *)(local_8 + 0xc14) = *(undefined4 *)(param_2 + 0x24c);
  *(undefined2 *)(local_8 + 0xc18) = *(undefined2 *)(param_2 + 0x250);
  FUN_004095b0(param_2 + 0x254,0,0xffffffff);
  iVar1 = local_8;
  *(undefined2 *)(local_8 + 0xc38) = *(undefined2 *)(param_2 + 0x270);
  *(undefined2 *)(local_8 + 0xc3a) = *(undefined2 *)(param_2 + 0x272);
  *(undefined2 *)(local_8 + 0xc3c) = *(undefined2 *)(param_2 + 0x274);
  *(undefined4 *)(local_8 + 0xc40) = *(undefined4 *)(param_2 + 0x278);
  *(undefined4 *)(local_8 + 0xc44) = *(undefined4 *)(param_2 + 0x27c);
  iVar2 = local_8 + 0xc48;
  if (iVar2 != param_2 + 0x280) {
    FUN_0062b400(local_10,iVar2,**(undefined4 **)(local_8 + 0xc4c),iVar2,
                 *(undefined4 **)(local_8 + 0xc4c));
    FUN_0062a260(param_2 + 0x280);
  }
  *(undefined4 *)(iVar1 + 0xc54) = *(undefined4 *)(param_2 + 0x28c);
  *(undefined4 *)(iVar1 + 0x8b0) = *(undefined4 *)(param_2 + 0xcc);
  *(undefined4 *)(iVar1 + 0x8b4) = *(undefined4 *)(param_2 + 0xd0);
  *(undefined4 *)(iVar1 + 0x8b8) = *(undefined4 *)(param_2 + 0xd4);
  *(undefined2 *)(iVar1 + 0xc58) = *(undefined2 *)(param_2 + 0x290);
  *(undefined2 *)(iVar1 + 0xc5a) = *(undefined2 *)(param_2 + 0x292);
  return;
}



// --- FUN_00a38cf0 @ 00a38cf0 (64 bytes) ---

int FUN_00a38cf0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 - param_1;
  if (param_1 != param_2) {
    do {
      FUN_005fcbb0(param_1);
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return (iVar1 >> 4) * 0x10 + param_3;
}



// --- FUN_00a38d30 @ 00a38d30 (64 bytes) ---

int FUN_00a38d30(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 - param_1;
  if (param_1 != param_2) {
    do {
      FUN_005fb9e0(param_1);
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return (iVar1 >> 4) * 0x10 + param_3;
}



// --- FUN_00a38d70 @ 00a38d70 (64 bytes) ---

int FUN_00a38d70(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 - param_1;
  if (param_1 != param_2) {
    do {
      FUN_006706d0(param_1);
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return (iVar1 >> 4) * 0x10 + param_3;
}



// --- FUN_00a38db0 @ 00a38db0 (160 bytes) ---

undefined4 * __thiscall FUN_00a38db0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1f7b3;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar1 = param_1 + 4;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cb6744;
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
    FUN_00b2a000(local_1c,puVar1,*(undefined4 *)param_1[5],puVar1,(undefined4 *)param_1[5]);
    FUN_00adb7b0(param_2);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a38e50 @ 00a38e50 (89 bytes) ---

void __fastcall FUN_00a38e50(undefined4 *param_1)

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
  *param_1 = &PTR_FUN_00cb6744;
  local_8 = 0;
  local_14 = param_1;
  FUN_00b2a000(local_1c,param_1 + 4,*(undefined4 *)param_1[5],param_1 + 4,(undefined4 *)param_1[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[5],uVar1);
}



// --- FUN_00a38ee0 @ 00a38ee0 (30 bytes) ---

undefined4 __thiscall FUN_00a38ee0(undefined4 param_1,byte param_2)

{
  FUN_00a38e50();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a38f10 @ 00a38f10 (44 bytes) ---

void FUN_00a38f10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00a38cf0(param_1,param_2,param_3,param_2,param_2,0);
  return;
}



// --- FUN_00a38f40 @ 00a38f40 (44 bytes) ---

void FUN_00a38f40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00a38d30(param_1,param_2,param_3,param_2,param_2,0);
  return;
}



// --- FUN_00a38f70 @ 00a38f70 (44 bytes) ---

void FUN_00a38f70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00a38d70(param_1,param_2,param_3,param_2,param_2,0);
  return;
}



// --- FUN_00a38fa0 @ 00a38fa0 (105 bytes) ---

int FUN_00a38fa0(int param_1,int param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c1f7e1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_0062b5e0(param_1);
    }
    param_3 = param_3 + 0x10;
  }
  ExceptionList = local_10;
  return param_3;
}



// --- Catch_All@00a39009 @ 00a39009 (57 bytes) ---

int Catch_All_00a39009(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_008cdf40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}




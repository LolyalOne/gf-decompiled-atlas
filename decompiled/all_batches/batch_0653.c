// === GrandFantasia.exe FULL DECOMPILE batch_0653.c (funcs 26081..26120 / 52225) ===

// --- FUN_00a84c50 @ 00a84c50 (98 bytes) ---

undefined4 * __thiscall FUN_00a84c50(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  param_1[-5] = &PTR_FUN_00cbc06c;
  puVar1 = param_1 + -5;
  *(undefined ***)(*(int *)(param_1[-4] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbc01c;
  *(int *)(*(int *)(param_1[-4] + 4) + (int)puVar1) = *(int *)(param_1[-4] + 4) + -0x10;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-4] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbc004;
  *(int *)(*(int *)(param_1[-4] + 4) + (int)puVar1) = *(int *)(param_1[-4] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a84cc0 @ 00a84cc0 (65 bytes) ---

undefined4 * __thiscall FUN_00a84cc0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbc004;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a84d10 @ 00a84d10 (24 bytes) ---

void __fastcall FUN_00a84d10(undefined4 *param_1)

{
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cbc034;
  return;
}



// --- FUN_00a84d30 @ 00a84d30 (35 bytes) ---

void __fastcall FUN_00a84d30(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0xc) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_00cbc03c;
  iVar1 = *(int *)(*(int *)(param_1 + -8) + 4);
  *(int *)(iVar1 + -0xc + param_1) = iVar1 + -8;
  return;
}



// --- FUN_00a84d60 @ 00a84d60 (42 bytes) ---

void __thiscall FUN_00a84d60(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7c388);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a84dd0 @ 00a84dd0 (65 bytes) ---

undefined4 * __thiscall FUN_00a84dd0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbc03c;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a84e20 @ 00a84e20 (61 bytes) ---

undefined4 * __thiscall FUN_00a84e20(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cb69fc;
  if (0xf < (uint)param_1[7]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[2]);
  }
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a84e70 @ 00a84e70 (64 bytes) ---

int FUN_00a84e70(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x3c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a4aa20(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a84eb0 @ 00a84eb0 (67 bytes) ---

int FUN_00a84eb0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x84);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a4ac30(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a84f00 @ 00a84f00 (64 bytes) ---

int FUN_00a84f00(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x3c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a4ace0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a84f40 @ 00a84f40 (71 bytes) ---

int FUN_00a84f40(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x2c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00a4b4b0(1);
  }
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1) + 8))(param_1);
  return *(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1;
}



// --- FUN_00a84f90 @ 00a84f90 (64 bytes) ---

int FUN_00a84f90(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x48);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a4bc60(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a84fd0 @ 00a84fd0 (64 bytes) ---

int FUN_00a84fd0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x5c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a4c1a0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a85010 @ 00a85010 (71 bytes) ---

int FUN_00a85010(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x38);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00a4e3e0(1);
  }
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1) + 8))(param_1);
  return *(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1;
}



// --- FUN_00a85060 @ 00a85060 (64 bytes) ---

int FUN_00a85060(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x54);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a4f7c0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a850a0 @ 00a850a0 (64 bytes) ---

int FUN_00a850a0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x38);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a512d0(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a850e0 @ 00a850e0 (73 bytes) ---

int FUN_00a850e0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x48);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00a37ee0(0,1);
  }
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1) + 8))(param_1);
  return *(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1;
}



// --- FUN_00a85130 @ 00a85130 (71 bytes) ---

int FUN_00a85130(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x38);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00a51780(1);
  }
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1) + 8))(param_1);
  return *(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1;
}



// --- FUN_00a85180 @ 00a85180 (71 bytes) ---

int FUN_00a85180(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x38);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00a51cd0(1);
  }
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1) + 8))(param_1);
  return *(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1;
}



// --- FUN_00a851d0 @ 00a851d0 (64 bytes) ---

int FUN_00a851d0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x40);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a51d40(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a85210 @ 00a85210 (71 bytes) ---

int FUN_00a85210(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x30);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00a53ee0(1);
  }
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1) + 8))(param_1);
  return *(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1;
}



// --- FUN_00a85260 @ 00a85260 (64 bytes) ---

int FUN_00a85260(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x40);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a54350(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a852a0 @ 00a852a0 (74 bytes) ---

int FUN_00a852a0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x88);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00a55200(1);
  }
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1) + 8))(param_1);
  return *(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1;
}



// --- FUN_00a852f0 @ 00a852f0 (67 bytes) ---

int FUN_00a852f0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401370(0x88);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00a58a90(1);
  }
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a85340 @ 00a85340 (71 bytes) ---

int FUN_00a85340(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x68);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00a63d10(1);
  }
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1) + 8))(param_1);
  return *(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1;
}



// --- FUN_00a85390 @ 00a85390 (71 bytes) ---

int FUN_00a85390(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x68);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00a7a7d0(1);
  }
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1) + 8))(param_1);
  return *(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1;
}



// --- FUN_00a853e0 @ 00a853e0 (44 bytes) ---

undefined4 * __thiscall FUN_00a853e0(undefined4 *param_1,byte param_2)

{
  FUN_00a7aa30();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x19);
  }
  return param_1 + -0x19;
}



// --- FUN_00a85410 @ 00a85410 (44 bytes) ---

undefined4 * __thiscall FUN_00a85410(undefined4 *param_1,byte param_2)

{
  FUN_00a53fd0();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0xb);
  }
  return param_1 + -0xb;
}



// --- FUN_00a85440 @ 00a85440 (78 bytes) ---

undefined4 * __thiscall FUN_00a85440(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0xc;
  FUN_00a544b0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x3c + (int)puVar1) = &PTR_LAB_00cb7cfc;
  *(int *)(*(int *)(param_1[3] + 4) + 0x38 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a854a0 @ 00a854a0 (188 bytes) ---

undefined4 * __thiscall FUN_00a854a0(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c20637;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_2 != 0) {
    param_1[1] = &DAT_00cbca80;
    param_1[9] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cb7da4;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  local_8 = 1;
  *param_1 = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00cbc054;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x20;
  uVar2 = FUN_00a593e0(uVar1);
  param_1[4] = uVar2;
  param_1[5] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a855a0 @ 00a855a0 (81 bytes) ---

void __fastcall FUN_00a855a0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x24) = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x20) + 4) + -0x20 + param_1) = &PTR_LAB_00cbc054;
  iVar1 = *(int *)(*(int *)(param_1 + -0x20) + 4);
  *(int *)(iVar1 + -0x24 + param_1) = iVar1 + -0x20;
  FUN_006c32b0();
  *(undefined ***)(param_1 + -0x24) = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x20) + 4) + -8 + param_1 + -0x18) =
       &PTR_LAB_00cb7da4;
  iVar1 = *(int *)(*(int *)(param_1 + -0x20) + 4);
  *(int *)(iVar1 + -0xc + param_1 + -0x18) = iVar1 + -8;
  return;
}



// --- FUN_00a85600 @ 00a85600 (50 bytes) ---

undefined4 * __thiscall FUN_00a85600(undefined4 *param_1,byte param_2)

{
  FUN_00a552d0();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x21);
  }
  return param_1 + -0x21;
}



// --- FUN_00a85640 @ 00a85640 (93 bytes) ---

undefined4 * __thiscall FUN_00a85640(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -0x1e;
  FUN_00a58cf0();
  param_1[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[3] + 4) + 0x84 + (int)puVar1) = &PTR_LAB_00cb8368;
  *(int *)(*(int *)(param_1[3] + 4) + 0x80 + (int)puVar1) = *(int *)(param_1[3] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a856a0 @ 00a856a0 (292 bytes) ---

int * __thiscall FUN_00a856a0(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c206c4;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_2 != 0) {
    *param_1 = (int)&DAT_00cbc4e0;
    param_1[0x18] = (int)&DAT_00cb66f4;
    param_1[0x15] = (int)lapis::INetCommand::vftable;
    param_1[0x17] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0x18] + 4) + 0x60 + (int)param_1) = &PTR_LAB_00cb841c;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0x18] + 4) + 0x5c) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cbc070;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x54;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x5c;
  iVar2 = FUN_00a593e0(uVar1);
  param_1[3] = iVar2;
  param_1[4] = 0;
  local_8 = 2;
  iVar2 = FUN_00a593e0();
  param_1[6] = iVar2;
  param_1[7] = 0;
  local_8._0_1_ = 3;
  iVar2 = FUN_00a593e0();
  param_1[9] = iVar2;
  param_1[10] = 0;
  local_8._0_1_ = 4;
  iVar2 = FUN_00a593e0();
  param_1[0xc] = iVar2;
  param_1[0xd] = 0;
  local_8 = CONCAT31(local_8._1_3_,5);
  iVar2 = FUN_00a593e0();
  param_1[0xf] = iVar2;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a85850 @ 00a85850 (54 bytes) ---

void FUN_00a85850(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar1 + 2) = *param_3;
  }
  return;
}



// --- FUN_00a85890 @ 00a85890 (98 bytes) ---

void __fastcall FUN_00a85890(int param_1)

{
  int iVar1;
  
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x54) + 4) + -0x54 + param_1) = &PTR_LAB_00cbc070;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x54) + 8) + -0x54 + param_1) = &PTR_LAB_00cbae4c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x54) + 4);
  *(int *)(iVar1 + -0x58 + param_1) = iVar1 + -0x54;
  iVar1 = *(int *)(*(int *)(param_1 + -0x54) + 8);
  *(int *)(iVar1 + -0x58 + param_1) = iVar1 + -0x5c;
  FUN_006c32b0();
  FUN_006c32b0();
  FUN_006c32b0();
  FUN_006c32b0();
  FUN_006c32b0();
  return;
}



// --- FUN_00a85900 @ 00a85900 (44 bytes) ---

undefined4 * __thiscall FUN_00a85900(undefined4 *param_1,byte param_2)

{
  FUN_00a63df0();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x19);
  }
  return param_1 + -0x19;
}



// --- FUN_00a85930 @ 00a85930 (127 bytes) ---

int FUN_00a85930(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x28,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  iVar2 = 0;
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_00a854a0(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2;
}



// --- FUN_00a859b0 @ 00a859b0 (120 bytes) ---

int FUN_00a859b0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c21cbb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(100,DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  piVar2 = (int *)0x0;
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a856a0(1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)(*(int *)(*piVar2 + 4) + (int)piVar2) + 8))(param_1);
  ExceptionList = local_10;
  return *(int *)(*piVar2 + 4) + (int)piVar2;
}



// --- FUN_00a85a30 @ 00a85a30 (44 bytes) ---

undefined4 * __thiscall FUN_00a85a30(undefined4 *param_1,byte param_2)

{
  FUN_00a855a0();
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -9);
  }
  return param_1 + -9;
}




// === GrandFantasia.exe FULL DECOMPILE batch_0574.c (funcs 22921..22960 / 52225) ===

// --- FUN_00a33c80 @ 00a33c80 (152 bytes) ---

undefined4 * __fastcall FUN_00a33c80(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f480;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar2 = FUN_00a34610(uVar1);
  param_1[4] = uVar2;
  param_1[5] = 0;
  local_8 = 0;
  uVar2 = FUN_00a593e0();
  param_1[0x17] = uVar2;
  param_1[0x18] = 0;
  param_1[0x19] = &PTR_FUN_00cb6318;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  DAT_00d7b87c = param_1;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[0x14] = 1;
  *(undefined1 *)(param_1 + 0x15) = 0;
  FUN_00a3e6a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a33d20 @ 00a33d20 (191 bytes) ---

void __fastcall FUN_00a33d20(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = DAT_00d7b910;
  puStack_c = &LAB_00c1f4bc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 2;
  if (DAT_00d7b910 != 0) {
    FUN_00a3dee0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  iVar1 = FUN_00a35110(DAT_00d39fcc ^ (uint)&stack0xfffffffc);
  if (iVar1 != 0) {
    FUN_00a34d80();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  FUN_00a33320();
  DAT_00d7b87c = 0;
  FUN_00a415a0();
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined ***)(param_1 + 100) = &PTR_FUN_00cb6318;
  if (*(undefined4 **)(param_1 + 0x68) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x68))(1);
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  if (*(undefined4 **)(param_1 + 0x6c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x6c))(1);
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  FUN_006c32b0();
  FUN_00a34970();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x10));
}



// --- FUN_00a33e00 @ 00a33e00 (414 bytes) ---

void __fastcall FUN_00a33e00(int *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 local_44;
  undefined4 local_3c;
  undefined2 local_38;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f4e2;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((param_1[7] == 0) || (param_1[6] == 0)) {
    param_1[0x14] = 1;
  }
  else {
    uVar6 = uVar2;
    FUN_00bb7766(param_1 + 8);
    iVar3 = FUN_00a35110(uVar6);
    *(undefined4 *)(iVar3 + 0x54) = local_44;
    iVar3 = Ordinal_12(local_3c);
    piVar5 = (int *)param_1[0x1b];
    if (iVar3 == 0) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x94))(piVar5,"WorldServer IP: %lu, Port %d\n",local_3c,local_38);
      }
    }
    else if (piVar5 != (int *)0x0) {
      iVar3 = *piVar5;
      uVar4 = Ordinal_12(local_3c,local_38);
      (**(code **)(iVar3 + 0x94))(piVar5,"WorldServer IP: %s, Port %d\n",uVar4);
    }
    piVar5 = (int *)*param_1;
    if (piVar5 != (int *)0x0) {
      (*(code *)**(undefined4 **)(*(int *)(*piVar5 + 4) + (int)piVar5))(1);
      *param_1 = 0;
    }
    Sleep(1000);
    iVar3 = FUN_00401370(0x28dc);
    local_8 = 0;
    if (iVar3 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_00a447f0(param_1[7],param_1[6],local_3c,local_38,1);
    }
    *param_1 = (int)piVar5;
    local_8 = 0xffffffff;
    cVar1 = (**(code **)(*(int *)(*(int *)(*piVar5 + 4) + (int)piVar5) + 0x10))();
    if (cVar1 == '\0') {
      piVar5 = (int *)*param_1;
      iVar3 = *(int *)(*piVar5 + 4);
      if (*(uint *)(iVar3 + 0x28cc + (int)piVar5) < 0x10) {
        iVar3 = (int)piVar5 + iVar3 + 0x28b8;
      }
      else {
        iVar3 = *(int *)((int)piVar5 + iVar3 + 0x28b8);
      }
      (**(code **)(*(int *)param_1[0x1b] + 0x94))((int *)param_1[0x1b],iVar3);
      param_1[0x14] = 6;
    }
    else {
      param_1[0x14] = 7;
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(uVar2 ^ (uint)&stack0xfffffffc);
  return;
}



// --- FUN_00a33fa0 @ 00a33fa0 (251 bytes) ---

void __fastcall FUN_00a33fa0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1[0x13];
  if (iVar1 != DAT_00d7b888) {
    DAT_00d7b888 = iVar1;
  }
  switch(iVar1) {
  case 1:
    param_1[0x13] = 2;
    PostMessageA((HWND)param_1[6],0x400,0,0);
    return;
  case 2:
    FUN_00a33e00();
    param_1[0x13] = 3;
    PostMessageA((HWND)param_1[6],0x400,0,0);
    return;
  case 3:
    piVar2 = (int *)*param_1;
    if ((piVar2 != (int *)0x0) && (*(char *)(*(int *)(*piVar2 + 4) + 8 + (int)piVar2) != '\0')) {
      FUN_00a338e0();
      param_1[0x13] = 4;
      return;
    }
    break;
  case 7:
    FUN_00a33590();
    param_1[0x13] = 8;
    return;
  case 8:
    piVar2 = (int *)param_1[1];
    if ((piVar2 != (int *)0x0) && (*(char *)(*(int *)(*piVar2 + 4) + 8 + (int)piVar2) != '\0')) {
      FUN_00a33940();
      param_1[0x13] = 9;
      return;
    }
    break;
  case 9:
    param_1[0x14] = 3;
    return;
  case 0xe:
    FUN_00a33590();
    param_1[0x13] = 0xf;
    return;
  case 0xf:
    piVar2 = (int *)param_1[1];
    if ((piVar2 != (int *)0x0) && (*(char *)(*(int *)(*piVar2 + 4) + 8 + (int)piVar2) != '\0')) {
      FUN_00a33940();
      param_1[0x13] = 0x10;
    }
  }
  return;
}



// --- FUN_00a340d0 @ 00a340d0 (42 bytes) ---

void __thiscall FUN_00a340d0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7b880);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a34100 @ 00a34100 (7 bytes) ---

undefined2 FUN_00a34100(void)

{
  return DAT_00d7b880;
}



// --- FUN_00a34110 @ 00a34110 (42 bytes) ---

void __thiscall FUN_00a34110(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7b884);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_00a34190 @ 00a34190 (84 bytes) ---

void FUN_00a34190(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x20) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 << 5);
  return;
}



// --- FUN_00a34210 @ 00a34210 (161 bytes) ---

void __thiscall FUN_00a34210(int *param_1,int *param_2,int param_3)

{
  if (param_3 != 0) {
    *param_1 = (int)&DAT_00cbc5e4;
    param_1[0xb] = (int)&DAT_00cb66f4;
    param_1[8] = (int)lapis::INetCommand::vftable;
    param_1[10] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xb] + 4) + 0x2c + (int)param_1) = &PTR_LAB_00cb6340;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xb] + 4) + 0x28) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb63d0;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cb63e8;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x20;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x28;
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  param_1[4] = param_2[3];
  param_1[5] = param_2[4];
  *(short *)(param_1 + 6) = (short)param_2[5];
  return;
}



// --- FUN_00a342c0 @ 00a342c0 (43 bytes) ---

void __fastcall FUN_00a342c0(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)(param_1 + -0x24);
  iVar2 = 0x16;
  do {
    FUN_00a25fa2(*puVar1);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// --- FUN_00a34350 @ 00a34350 (90 bytes) ---

void __fastcall FUN_00a34350(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb63d0;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cb63e8;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x20;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x28;
  param_1[10] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[0xb] + 4) + 0x2c + (int)param_1) = &PTR_LAB_00cb6340;
  *(int *)(*(int *)(param_1[0xb] + 4) + 0x28 + (int)param_1) = *(int *)(param_1[0xb] + 4) + -8;
  param_1[8] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a343b0 @ 00a343b0 (33 bytes) ---

int __thiscall FUN_00a343b0(int param_1,byte param_2)

{
  FUN_00a34350();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x20);
  }
  return param_1 + -0x20;
}



// --- FUN_00a343e0 @ 00a343e0 (65 bytes) ---

undefined4 * __thiscall FUN_00a343e0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb6340;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a34430 @ 00a34430 (161 bytes) ---

void __thiscall FUN_00a34430(int *param_1,int *param_2,int param_3)

{
  if (param_3 != 0) {
    *param_1 = (int)&DAT_00cbc5e4;
    param_1[0xb] = (int)&DAT_00cb66f4;
    param_1[8] = (int)lapis::INetCommand::vftable;
    param_1[10] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(param_1[0xb] + 4) + 0x2c + (int)param_1) = &PTR_LAB_00cb6358;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[0xb] + 4) + 0x28) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_00cb63ec;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = &PTR_LAB_00cb63e8;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x20;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x28;
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  param_1[4] = param_2[3];
  param_1[5] = param_2[4];
  *(short *)(param_1 + 6) = (short)param_2[5];
  return;
}



// --- FUN_00a34530 @ 00a34530 (90 bytes) ---

void __fastcall FUN_00a34530(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = &PTR_LAB_00cb63ec;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = &PTR_LAB_00cb63e8;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x20;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x28;
  param_1[10] = (int)&PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[0xb] + 4) + 0x2c + (int)param_1) = &PTR_LAB_00cb6358;
  *(int *)(*(int *)(param_1[0xb] + 4) + 0x28 + (int)param_1) = *(int *)(param_1[0xb] + 4) + -8;
  param_1[8] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_00a34590 @ 00a34590 (33 bytes) ---

int __thiscall FUN_00a34590(int param_1,byte param_2)

{
  FUN_00a34530();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x20);
  }
  return param_1 + -0x20;
}



// --- FUN_00a345c0 @ 00a345c0 (65 bytes) ---

undefined4 * __thiscall FUN_00a345c0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb6358;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_00a34610 @ 00a34610 (26 bytes) ---

void FUN_00a34610(void)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x28);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// --- FUN_00a34630 @ 00a34630 (52 bytes) ---

void FUN_00a34630(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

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
    puVar1[2] = *param_3;
  }
  return;
}



// --- FUN_00a34670 @ 00a34670 (107 bytes) ---

void FUN_00a34670(int param_1,int param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1f521;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_004095b0(param_2,0,0xffffffff);
    *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)(param_2 + 0x1c);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a346e0 @ 00a346e0 (151 bytes) ---

void __thiscall FUN_00a346e0(int param_1,uint param_2)

{
  int iVar1;
  int extraout_ECX;
  undefined8 uVar2;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c20758;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *(int *)(param_1 + 8);
  if (0x3fffffffU - iVar1 < param_2) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    FUN_004096a0("list<T> too long",0x10);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    uVar2 = __CxxThrowException_8(local_54,&DAT_00cdb1f0);
    param_2 = (uint)((ulonglong)uVar2 >> 0x20);
    iVar1 = (int)uVar2;
    param_1 = extraout_ECX;
  }
  *(uint *)(param_1 + 8) = iVar1 + param_2;
  ExceptionList = local_10;
  return;
}



// --- FUN_00a34780 @ 00a34780 (63 bytes) ---

int FUN_00a34780(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x20;
    iVar2 = param_3 + -0x20;
    FUN_004095b0(iVar1,0,0xffffffff);
    *(undefined2 *)(param_3 + -4) = *(undefined2 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = iVar2;
  } while (iVar1 != param_1);
  return iVar2;
}



// --- FUN_00a347c0 @ 00a347c0 (89 bytes) ---

int FUN_00a347c0(int param_1,int param_2,int param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1f540;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_00a34670(param_3,param_1);
    param_3 = param_3 + 0x20;
  }
  ExceptionList = local_10;
  return param_3;
}



// --- Catch_All@00a34819 @ 00a34819 (57 bytes) ---

int Catch_All_00a34819(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x20) {
    FUN_0087ec90(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar1;
}



// --- FUN_00a34860 @ 00a34860 (89 bytes) ---

void FUN_00a34860(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1f560;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00a34670(param_1,param_3);
    param_1 = param_1 + 0x20;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// --- Catch_All@00a348b9 @ 00a348b9 (55 bytes) ---

void Catch_All_00a348b9(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x20) {
    FUN_0087ec90(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00a348f0 @ 00a348f0 (58 bytes) ---

void FUN_00a348f0(int param_1,int param_2)

{
  if (param_1 != param_2) {
    do {
      if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(undefined4 *)(param_1 + 0x18) = 0xf;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined1 *)(param_1 + 4) = 0;
      param_1 = param_1 + 0x20;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00a34930 @ 00a34930 (51 bytes) ---

void FUN_00a34930(int param_1,int param_2,int param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_004095b0(param_3,0,0xffffffff);
      *(undefined2 *)(param_1 + 0x1c) = *(undefined2 *)(param_3 + 0x1c);
      param_1 = param_1 + 0x20;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00a34970 @ 00a34970 (76 bytes) ---

void __fastcall FUN_00a34970(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  if (iVar2 == *(int *)(param_1 + 4)) {
    return;
  }
  if (0xf < *(uint *)(iVar2 + 0x24)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar2 + 0x10));
  }
  *(undefined4 *)(iVar2 + 0x24) = 0xf;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  *(undefined1 *)(iVar2 + 0x10) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00a349d0 @ 00a349d0 (54 bytes) ---

int __thiscall FUN_00a349d0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00a34860(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x20 + param_2;
}



// --- FUN_00a34a10 @ 00a34a10 (28 bytes) ---

void __thiscall FUN_00a34a10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00a348f0(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_00a34a30 @ 00a34a30 (68 bytes) ---

int FUN_00a34a30(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_00a34780(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + (param_2 - param_1 >> 5) * -0x20;
}



// --- FUN_00a34a80 @ 00a34a80 (17 bytes) ---

void __fastcall FUN_00a34a80(int param_1)

{
  FUN_00a34970();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00a34aa0 @ 00a34aa0 (43 bytes) ---

void __thiscall FUN_00a34aa0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00a347c0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00a34ad0 @ 00a34ad0 (513 bytes) ---

void __thiscall FUN_00a34ad0(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uStack_58;
  uint local_3c;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined2 local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f588;
  local_10 = ExceptionList;
  uStack_58 = DAT_00d39fcc ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_58;
  ExceptionList = &local_10;
  uVar6 = 0;
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  local_18 = uStack_58;
  FUN_004095b0(param_5,0,0xffffffff);
  local_1c = *(undefined2 *)(param_5 + 0x1c);
  iVar2 = *(int *)(param_1 + 4);
  local_8 = 0;
  if (iVar2 != 0) {
    uVar6 = *(int *)(param_1 + 0xc) - iVar2 >> 5;
  }
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 8) - iVar2 >> 5;
    }
    if (0x7ffffffU - iVar5 < param_4) {
      iVar2 = FUN_00a85ac0();
    }
    if (iVar2 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(param_1 + 8) - iVar2 >> 5;
    }
    if (uVar6 < iVar5 + param_4) {
      if (0x7ffffff - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar2 >> 5;
      }
      if (uVar6 < iVar5 + param_4) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 5;
        }
        uVar6 = iVar2 + param_4;
      }
      iVar5 = FUN_00a34190(uVar6,0);
      uVar1 = local_3c >> 8;
      local_3c = uVar1 << 8;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_00a347c0(*(undefined4 *)(param_1 + 4),param_3,iVar5,param_1,local_3c,local_3c);
      uVar3 = FUN_00a349d0(uVar3,param_4,local_38);
      local_3c = uVar1 << 8;
      FUN_00a347c0(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,local_3c,local_3c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar2 >> 5;
      }
      if (iVar2 != 0) {
        FUN_00a348f0(iVar2,*(undefined4 *)(param_1 + 8),param_1,local_3c);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar6 * 0x20 + iVar5;
      *(uint *)(param_1 + 8) = (param_4 + iVar4) * 0x20 + iVar5;
      *(int *)(param_1 + 4) = iVar5;
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      if ((uint)(iVar2 - param_3 >> 5) < param_4) {
        FUN_00a34aa0(param_3,iVar2,param_4 * 0x20 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00a349d0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 5),local_38
                    );
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x20;
        local_8 = 0;
        FUN_00a34930(param_3,*(int *)(param_1 + 8) + param_4 * -0x20,local_38);
      }
      else {
        iVar5 = iVar2 + param_4 * -0x20;
        uVar3 = FUN_00a34aa0(iVar5,iVar2,iVar2);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00a34a30(param_3,iVar5,iVar2);
        FUN_00a34930(param_3,param_4 * 0x20 + param_3,local_38);
      }
    }
  }
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (uint)&stack0xfffffffc);
  return;
}



// --- Catch_All@00a34c6d @ 00a34c6d (22 bytes) ---

void Catch_All_00a34c6d(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x44);
  FUN_00a34a10(uVar1,*(undefined4 *)(unaff_EBP + -0x3c));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@00a34cf6 @ 00a34cf6 (135 bytes) ---

void Catch_All_00a34cf6(void)

{
  int iVar1;
  undefined4 uVar2;
  uint unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x20;
  FUN_00a34a10(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP - 0x40) + 8) + iVar1);
  iVar1 = __CxxThrowException_8(0,0);
  *(int *)(unaff_EBP - 0x3c) = unaff_EDI * 0x20;
  uVar2 = FUN_00a34aa0(iVar1 + unaff_EDI * -0x20,iVar1,iVar1);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00a34a30();
  FUN_00a34930();
  if (0xf < *(uint *)(unaff_EBP - 0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP - 0x30));
  }
  ExceptionList = *(void **)(unaff_EBP - 0xc);
  __security_check_cookie(*(uint *)(unaff_EBP - 0x14) ^ unaff_EBP);
  return;
}



// --- FUN_00a34d80 @ 00a34d80 (174 bytes) ---

void __fastcall FUN_00a34d80(int param_1)

{
  if (*(int *)(param_1 + 0x7c) != 0) {
    FUN_00a348f0(*(int *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x80),param_1 + 0x78,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x7c));
  }
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  if (0xf < *(uint *)(param_1 + 0x74)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x60));
  }
  *(undefined4 *)(param_1 + 0x74) = 0xf;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  if (0xf < *(uint *)(param_1 + 0x50)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x3c));
  }
  *(undefined4 *)(param_1 + 0x50) = 0xf;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  if (0xf < *(uint *)(param_1 + 0x34)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x20));
  }
  *(undefined4 *)(param_1 + 0x34) = 0xf;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_00a34e40 @ 00a34e40 (139 bytes) ---

void __thiscall FUN_00a34e40(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  if ((uVar2 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar2) >> 5 == 0)) {
    iVar1 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar2) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar1 = (int)(param_4 - uVar2) >> 5;
  }
  FUN_00a34ad0(param_3,param_4,1,param_5);
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  uVar2 = iVar1 * 0x20 + uVar2;
  if ((*(uint *)(param_1 + 8) < uVar2) || (uVar2 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar2;
  *param_2 = param_1;
  return;
}



// --- FUN_00a34ed0 @ 00a34ed0 (127 bytes) ---

void __thiscall FUN_00a34ed0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 5) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 5))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00a34860(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x20;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00a34e40(local_c,param_1,uVar3,param_2);
  return;
}




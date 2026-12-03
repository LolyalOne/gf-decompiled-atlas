// === GrandFantasia.exe FULL DECOMPILE batch_0283.c (funcs 11281..11320 / 52225) ===

// --- FUN_0067cad0 @ 0067cad0 (8 bytes) ---

void FUN_0067cad0(void)

{
  FUN_0067ca40();
  return;
}



// --- FUN_0067cae0 @ 0067cae0 (133 bytes) ---

void __thiscall FUN_0067cae0(int *param_1,int param_2,undefined1 param_3,int param_4)

{
  if (param_4 != 0) {
    *param_1 = (int)&DAT_00c90a34;
    param_1[7] = (int)&DAT_00cb66f4;
    param_1[4] = (int)lapis::INetCommand::vftable;
    param_1[6] = (int)lapis::CNetCommand<class_lapis::CNC_CZ_ZoneServerWhoIs>::vftable;
    *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) =
         lapis::CNetCommand<class_lapis::CNC_CZ_ZoneServerWhoIs>::vftable;
    *(undefined4 *)((int)param_1 + *(int *)(param_1[7] + 4) + 0x18) = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = lapis::CNC_CZ_ZoneServerWhoIs::vftable;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 8)) = lapis::CNC_CZ_ZoneServerWhoIs::vftable;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 2) = param_3;
  return;
}



// --- FUN_0067cb70 @ 0067cb70 (42 bytes) ---

void __fastcall FUN_0067cb70(int param_1)

{
  FUN_00a25712(*(undefined4 *)(param_1 + -0x14));
  FUN_00a25f8c(*(char *)(param_1 + -0x10) != '\0');
  return;
}



// --- FUN_0067cba0 @ 0067cba0 (8 bytes) ---

void FUN_0067cba0(void)

{
  FUN_00a4a910();
  return;
}



// --- FUN_0067cbb0 @ 0067cbb0 (17 bytes) ---

void FUN_0067cbb0(void)

{
  FUN_0067ca40();
  return;
}



// --- FUN_0067cbd0 @ 0067cbd0 (8 bytes) ---

void FUN_0067cbd0(void)

{
  FUN_0067cb70();
  return;
}



// --- FUN_0067cbe0 @ 0067cbe0 (8 bytes) ---

void FUN_0067cbe0(void)

{
  FUN_0067cda0();
  return;
}



// --- FUN_0067cbf0 @ 0067cbf0 (17 bytes) ---

void FUN_0067cbf0(void)

{
  FUN_0067ca10();
  return;
}



// --- FUN_0067cc10 @ 0067cc10 (90 bytes) ---

void __fastcall FUN_0067cc10(int *param_1)

{
  *(undefined ***)(*(int *)(*param_1 + 4) + (int)param_1) = lapis::CNC_CZ_ZoneServerWhoIs::vftable;
  *(undefined ***)(*(int *)(*param_1 + 8) + (int)param_1) = lapis::CNC_CZ_ZoneServerWhoIs::vftable;
  *(int *)(*(int *)(*param_1 + 4) + -4 + (int)param_1) = *(int *)(*param_1 + 4) + -0x10;
  *(int *)(*(int *)(*param_1 + 8) + -4 + (int)param_1) = *(int *)(*param_1 + 8) + -0x18;
  param_1[6] = (int)lapis::CNetCommand<class_lapis::CNC_CZ_ZoneServerWhoIs>::vftable;
  *(undefined ***)(*(int *)(param_1[7] + 4) + 0x1c + (int)param_1) =
       lapis::CNetCommand<class_lapis::CNC_CZ_ZoneServerWhoIs>::vftable;
  *(int *)(*(int *)(param_1[7] + 4) + 0x18 + (int)param_1) = *(int *)(param_1[7] + 4) + -8;
  param_1[4] = (int)lapis::INetCommand::vftable;
  return;
}



// --- FUN_0067cc70 @ 0067cc70 (72 bytes) ---

undefined4 __fastcall FUN_0067cc70(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x90);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x94) - iVar1 >> 2 != 0)) {
    if ((iVar1 == 0) || (*(int *)(param_1 + 0x94) - iVar1 >> 2 == 0)) {
      FUN_004dd294();
    }
    return **(undefined4 **)(param_1 + 0x90);
  }
  return 0;
}



// --- FUN_0067ccc0 @ 0067ccc0 (51 bytes) ---

undefined4 __fastcall FUN_0067ccc0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 1;
  }
  iVar1 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x1c;
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 == 0);
}



// --- FUN_0067cd00 @ 0067cd00 (36 bytes) ---

int * __fastcall FUN_0067cd00(int *param_1)

{
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*param_1 + 8) <= (uint)param_1[1]) {
    FUN_004dd294();
  }
  param_1[1] = param_1[1] + 0x1c;
  return param_1;
}



// --- FUN_0067cd30 @ 0067cd30 (97 bytes) ---

undefined4 * __thiscall
FUN_0067cd30(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar1 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_3,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
    return param_1;
  }
  return param_1;
}



// --- FUN_0067cda0 @ 0067cda0 (33 bytes) ---

int __thiscall FUN_0067cda0(int param_1,byte param_2)

{
  FUN_0067cc10();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x10);
  }
  return param_1 + -0x10;
}



// --- FUN_0067cdd0 @ 0067cdd0 (65 bytes) ---

undefined4 * __thiscall FUN_0067cdd0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + -3;
  *puVar1 = lapis::CNetCommand<class_lapis::CNC_CZ_ZoneServerWhoIs>::vftable;
  *(undefined ***)(*(int *)(param_1[-2] + 4) + 4 + (int)puVar1) =
       lapis::CNetCommand<class_lapis::CNC_CZ_ZoneServerWhoIs>::vftable;
  *(int *)(*(int *)(param_1[-2] + 4) + (int)puVar1) = *(int *)(param_1[-2] + 4) + -8;
  *param_1 = lapis::INetCommand::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}



// --- FUN_0067ce20 @ 0067ce20 (75 bytes) ---

void __thiscall
FUN_0067ce20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4,
            undefined4 param_5)

{
  int *piVar1;
  
  *param_1 = 1;
  param_1[1] = param_5;
  param_1[2] = 1;
  param_1[3] = 0xffffffff;
  if (*param_4 != 0) {
    piVar1 = (int *)(*param_4 + -8);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  param_1[4] = *param_4;
  param_1[5] = param_3;
  param_1[3] = param_2;
  return;
}



// --- FUN_0067ce70 @ 0067ce70 (88 bytes) ---

int * __thiscall FUN_0067ce70(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0x5c))(param_2);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 8))();
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
    if (puVar2 == &DAT_00d6f9ac) break;
    puVar2 = (undefined4 *)puVar2[1];
  }
  return piVar1;
}



// --- FUN_0067ced0 @ 0067ced0 (48 bytes) ---

void __fastcall FUN_0067ced0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    if ((uint)(*(int *)(param_1 + 8) * 2) <= *(uint *)(param_1 + 0xc)) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x10) + -1;
    *(int *)(param_1 + 0x10) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  return;
}



// --- FUN_0067cf00 @ 0067cf00 (205 bytes) ---

void FUN_0067cf00(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,int param_6,uint param_7,undefined4 param_8,int param_9,
                 uint param_10)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  while (param_4 != param_7) {
    param_7 = param_7 - 1;
    uVar3 = param_7 >> 1;
    if (param_6 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_6 + 0x10) + *(int *)(param_6 + 0xc)) <= param_7) {
      FUN_004dd294();
    }
    if (*(uint *)(param_6 + 8) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(param_6 + 8);
    }
    param_10 = param_10 - 1;
    puVar1 = (undefined4 *)(*(int *)(*(int *)(param_6 + 4) + uVar3 * 4) + (param_7 & 1) * 8);
    uVar3 = param_10 >> 1;
    if (param_9 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_9 + 0x10) + *(int *)(param_9 + 0xc)) <= param_10) {
      FUN_004dd294();
    }
    if (*(uint *)(param_9 + 8) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(param_9 + 8);
    }
    iVar2 = *(int *)(*(int *)(param_9 + 4) + uVar3 * 4);
    *(undefined4 *)(iVar2 + (param_10 & 1) * 8) = *puVar1;
    *(undefined4 *)(iVar2 + 4 + (param_10 & 1) * 8) = puVar1[1];
  }
  param_1[2] = param_10;
  *param_1 = 0;
  param_1[1] = param_9;
  return;
}



// --- FUN_0067cfd0 @ 0067cfd0 (190 bytes) ---

void FUN_0067cfd0(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5
                 ,undefined4 param_6,uint param_7,undefined4 param_8,int param_9,uint param_10)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  while (param_4 != param_7) {
    uVar3 = param_4 >> 1;
    if (param_3 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_3 + 0x10) + *(int *)(param_3 + 0xc)) <= param_4) {
      FUN_004dd294();
    }
    if (*(uint *)(param_3 + 8) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(param_3 + 8);
    }
    puVar1 = (undefined4 *)(*(int *)(*(int *)(param_3 + 4) + uVar3 * 4) + (param_4 & 1) * 8);
    uVar4 = param_10 >> 1;
    uVar3 = param_10 & 1;
    if (param_9 == 0) {
      FUN_004dd294();
    }
    if ((uint)(*(int *)(param_9 + 0x10) + *(int *)(param_9 + 0xc)) <= param_10) {
      FUN_004dd294();
    }
    if (*(uint *)(param_9 + 8) <= uVar4) {
      uVar4 = uVar4 - *(uint *)(param_9 + 8);
    }
    iVar2 = *(int *)(*(int *)(param_9 + 4) + uVar4 * 4);
    *(undefined4 *)(iVar2 + uVar3 * 8) = *puVar1;
    param_10 = param_10 + 1;
    param_4 = param_4 + 1;
    *(undefined4 *)(iVar2 + 4 + uVar3 * 8) = puVar1[1];
  }
  *param_1 = 0;
  param_1[1] = param_9;
  param_1[2] = param_10;
  return;
}



// --- FUN_0067d0a0 @ 0067d0a0 (106 bytes) ---

int __thiscall FUN_0067d0a0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar2 < uVar2) {
    FUN_004dd294();
  }
  uVar2 = uVar2 + param_2;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar2) ||
     (uVar2 < *(uint *)(param_1 + 0xc))) {
    FUN_004dd294();
  }
  uVar1 = uVar2 >> 1;
  if ((uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc)) <= uVar2) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar1) {
    uVar1 = uVar1 - *(uint *)(param_1 + 8);
  }
  return *(int *)(*(int *)(param_1 + 4) + uVar1 * 4) + (uVar2 & 1) * 8;
}



// --- FUN_0067d110 @ 0067d110 (107 bytes) ---

void __thiscall FUN_0067d110(int param_1,int *param_2,int *param_3)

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
  if (*(char *)((int)local_8[1] + 0x15) == '\0') {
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
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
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



// --- FUN_0067d180 @ 0067d180 (180 bytes) ---

undefined4 *
FUN_0067d180(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,int param_9,
            int param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_9;
  puVar2 = param_1;
  if (param_9 == 0) {
    FUN_004dd294();
  }
  uVar1 = param_10 - (param_7 - param_4);
  if ((*(int *)(iVar3 + 0x10) + *(uint *)(iVar3 + 0xc) < uVar1) || (uVar1 < *(uint *)(iVar3 + 0xc)))
  {
    FUN_004dd294();
  }
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
  *puVar2 = 0;
  puVar2[1] = iVar3;
  puVar2[2] = uVar1;
  FUN_0067cf00(&param_8,0,param_3,param_4,0,param_6,param_7,0,iVar3,param_10,param_1,0,param_1);
  return puVar2;
}



// --- FUN_0067d240 @ 0067d240 (176 bytes) ---

undefined4 *
FUN_0067d240(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,int param_9,
            int param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_9;
  puVar2 = param_1;
  if (param_9 == 0) {
    FUN_004dd294();
  }
  uVar1 = param_10 + (param_7 - param_4);
  if ((*(int *)(iVar3 + 0x10) + *(uint *)(iVar3 + 0xc) < uVar1) || (uVar1 < *(uint *)(iVar3 + 0xc)))
  {
    FUN_004dd294();
  }
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
  *puVar2 = 0;
  puVar2[1] = iVar3;
  puVar2[2] = uVar1;
  FUN_0067cfd0(&param_8,0,param_3,param_4,0,param_6,param_7,0,iVar3,param_10,param_1,0,param_1);
  return puVar2;
}



// --- FUN_0067d2f0 @ 0067d2f0 (94 bytes) ---

undefined4 FUN_0067d2f0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_14 [12];
  int local_8;
  
  piVar3 = (int *)FUN_00670400(local_14,&stack0x00000008);
  iVar1 = *piVar3;
  local_8 = *(int *)(param_1 + 4);
  iVar2 = piVar3[1];
  if ((iVar1 == 0) || (iVar1 != param_1)) {
    FUN_004dd294();
  }
  if (iVar2 != local_8) {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(iVar1 + 4)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(iVar2 + 0x10);
  }
  return 0;
}



// --- FUN_0067d350 @ 0067d350 (51 bytes) ---

void __fastcall FUN_0067d350(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c91d50;
  if (param_1[9] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[9]);
  }
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = lapis::CEvent::vftable;
  return;
}



// --- FUN_0067d390 @ 0067d390 (71 bytes) ---

undefined4 * __thiscall FUN_0067d390(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c91d50;
  if (param_1[9] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[9]);
  }
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0067d3e0 @ 0067d3e0 (109 bytes) ---

undefined4
FUN_0067d3e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_0067d180(param_1,0,param_3,param_4,0,param_6,param_7,0,param_9,param_10,param_1,param_1,0);
  return param_1;
}



// --- FUN_0067d450 @ 0067d450 (109 bytes) ---

undefined4
FUN_0067d450(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_0067d240(param_1,0,param_3,param_4,0,param_6,param_7,0,param_9,param_10,param_1,param_1,0);
  return param_1;
}



// --- FUN_0067d4c0 @ 0067d4c0 (27 bytes) ---

void FUN_0067d4c0(undefined4 param_1)

{
  FUN_0067d2f0(DAT_00d7c554 + 0x40,param_1);
  return;
}



// --- FUN_0067d4e0 @ 0067d4e0 (27 bytes) ---

void FUN_0067d4e0(undefined4 param_1)

{
  FUN_0067d2f0(DAT_00d7c554 + 0x7c,param_1);
  return;
}



// --- FUN_0067d500 @ 0067d500 (461 bytes) ---

void __thiscall
FUN_0067d500(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6,int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar1 < uVar1) {
    FUN_004dd294();
  }
  if ((param_4 == 0) || (param_4 != param_1)) {
    FUN_004dd294();
  }
  uVar1 = param_5 - uVar1;
  if ((param_7 == 0) || (param_7 != param_4)) {
    FUN_004dd294();
  }
  iVar2 = param_8 - param_5;
  uVar4 = *(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc);
  if (uVar4 < *(uint *)(param_1 + 0xc)) {
    FUN_004dd294();
  }
  if (param_1 != param_7) {
    FUN_004dd294();
  }
  uVar7 = 0;
  if (uVar1 < uVar4 - param_8) {
    uVar6 = 0;
    uVar4 = *(uint *)(param_1 + 0xc);
    uVar5 = 0;
    iVar3 = param_7;
    iVar8 = param_8;
    if ((uVar4 < *(uint *)(param_1 + 0xc)) ||
       (*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4)) {
      FUN_004dd294(0);
    }
    FUN_0067d3e0(&param_6,uVar5,param_1,uVar4,uVar6,param_4,param_5,uVar7,iVar3,iVar8);
    if (iVar2 != 0) {
      iVar3 = *(int *)(param_1 + 0x10);
      do {
        if (iVar3 != 0) {
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
          if ((uint)(*(int *)(param_1 + 8) * 2) <= *(uint *)(param_1 + 0xc)) {
            *(undefined4 *)(param_1 + 0xc) = 0;
          }
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) {
            *(undefined4 *)(param_1 + 0xc) = 0;
          }
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *(int *)(param_1 + 0x10) = iVar3;
    }
  }
  else {
    uVar4 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0xc);
    uVar5 = 0;
    if ((uVar4 < *(uint *)(param_1 + 0xc)) ||
       (*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4)) {
      FUN_004dd294(0);
    }
    FUN_0067d450(&param_6,0,param_7,param_8,uVar5,param_1,uVar4,uVar7,param_4,param_5);
    if (iVar2 != 0) {
      iVar3 = *(int *)(param_1 + 0x10);
      do {
        if ((iVar3 != 0) && (iVar3 = iVar3 + -1, iVar3 == 0)) {
          *(undefined4 *)(param_1 + 0xc) = 0;
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *(int *)(param_1 + 0x10) = iVar3;
    }
  }
  uVar4 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + uVar4 < uVar4) {
    FUN_004dd294();
  }
  uVar4 = uVar4 + uVar1;
  if ((*(int *)(param_1 + 0x10) + *(uint *)(param_1 + 0xc) < uVar4) ||
     (uVar4 < *(uint *)(param_1 + 0xc))) {
    FUN_004dd294();
  }
  param_2[2] = uVar4;
  param_2[1] = param_1;
  *param_2 = 0;
  return;
}



// --- FUN_0067d6d0 @ 0067d6d0 (109 bytes) ---

undefined4 FUN_0067d6d0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  
  if (param_3 == 0) {
    FUN_004dd294();
  }
  uVar1 = param_4 + 1;
  if ((*(int *)(param_3 + 0x10) + *(uint *)(param_3 + 0xc) < uVar1) ||
     (uVar1 < *(uint *)(param_3 + 0xc))) {
    FUN_004dd294();
  }
  FUN_0067d500(param_1,0,param_3,param_4,0,param_3,uVar1);
  return param_1;
}



// --- FUN_0067d740 @ 0067d740 (101 bytes) ---

void FUN_0067d740(void)

{
  code *pcVar1;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  pvStack_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = 0;
  ExceptionList = &pvStack_10;
  FUN_004096a0("deque<T> too long",0x11);
  local_8 = 0;
  FUN_004097a0(local_2c);
  local_54[0] = std::length_error::vftable;
  __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_0067d7b0 @ 0067d7b0 (340 bytes) ---

void __thiscall FUN_0067d7b0(int param_1,uint param_2)

{
  void *pvVar1;
  rsize_t _DstSize;
  uint uVar2;
  undefined4 *_Dst;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  uVar2 = *(uint *)(param_1 + 8);
  uVar5 = param_2;
  if (0xfffffff - uVar2 < param_2) {
    uVar9 = FUN_0067d740();
    uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
  }
  uVar4 = uVar2 >> 1;
  if (uVar4 < 8) {
    uVar4 = 8;
  }
  if ((uVar5 < uVar4) && (uVar2 <= 0xfffffff - uVar4)) {
    uVar5 = uVar4;
    param_2 = uVar4;
  }
  uVar4 = *(uint *)(param_1 + 0xc) >> 1;
  _Dst = (undefined4 *)FUN_00674370(uVar2 + uVar5,0);
  iVar6 = uVar4 * 4;
  pvVar1 = (void *)(iVar6 + *(int *)(param_1 + 4));
  iVar3 = (*(int *)(param_1 + 8) * 4 - (int)pvVar1) + *(int *)(param_1 + 4) >> 2;
  puVar8 = _Dst + uVar4 + iVar3;
  if (iVar3 != 0) {
    _memmove_s(_Dst + uVar4,iVar3 * 4,pvVar1,iVar3 * 4);
  }
  if (param_2 < uVar4) {
    iVar3 = (int)(param_2 * 4) >> 2;
    if (iVar3 != 0) {
      _DstSize = iVar3 * 4;
      _memmove_s(puVar8,_DstSize,*(void **)(param_1 + 4),_DstSize);
    }
    pvVar1 = (void *)(param_2 * 4 + *(int *)(param_1 + 4));
    iVar6 = (iVar6 - (int)pvVar1) + *(int *)(param_1 + 4) >> 2;
    puVar8 = _Dst + iVar6;
    uVar4 = param_2;
    if (iVar6 != 0) {
      _memmove_s(_Dst,iVar6 * 4,pvVar1,iVar6 * 4);
    }
  }
  else {
    iVar6 = iVar6 >> 2;
    puVar7 = puVar8 + iVar6;
    if (iVar6 != 0) {
      _memmove_s(puVar8,iVar6 * 4,*(void **)(param_1 + 4),iVar6 * 4);
    }
    iVar6 = param_2 - uVar4;
    puVar8 = _Dst;
    if (iVar6 != 0) {
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
    }
  }
  if (uVar4 != 0) {
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
  }
  if (*(int *)(param_1 + 4) == 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
    *(undefined4 **)(param_1 + 4) = _Dst;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(int *)(param_1 + 4));
}



// --- FUN_0067d910 @ 0067d910 (127 bytes) ---

void __thiscall FUN_0067d910(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (((*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) & 1U) == 0) &&
     (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 2U >> 1)) {
    FUN_0067d7b0(1);
  }
  uVar3 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10);
  uVar4 = uVar3 >> 1;
  if (*(uint *)(param_1 + 8) <= uVar4) {
    uVar4 = uVar4 - *(uint *)(param_1 + 8);
  }
  if (*(int *)(*(int *)(param_1 + 4) + uVar4 * 4) == 0) {
    uVar2 = FUN_00401370(0x10);
    *(undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 4) = uVar2;
  }
  puVar1 = (undefined4 *)(*(int *)(*(int *)(param_1 + 4) + uVar4 * 4) + (uVar3 & 1) * 8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}



// --- FUN_0067d990 @ 0067d990 (141 bytes) ---

void __thiscall
FUN_0067d990(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined2 param_5,int param_6,undefined2 param_7)

{
  undefined4 uVar1;
  
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00c91d50;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[4] = param_2;
  param_1[6] = param_4;
  param_1[5] = param_3;
  *(undefined2 *)(param_1 + 7) = param_5;
  uVar1 = param_1[9];
  param_1[9] = *(undefined4 *)(param_6 + 4);
  *(undefined4 *)(param_6 + 4) = uVar1;
  uVar1 = param_1[10];
  param_1[10] = *(undefined4 *)(param_6 + 8);
  *(undefined4 *)(param_6 + 8) = uVar1;
  uVar1 = param_1[0xb];
  param_1[0xb] = *(undefined4 *)(param_6 + 0xc);
  *(undefined4 *)(param_6 + 0xc) = uVar1;
  *(undefined2 *)(param_1 + 0xc) = param_7;
  return;
}



// --- FUN_0067da20 @ 0067da20 (22 bytes) ---

void FUN_0067da20(void)

{
  FUN_00ba9d20(&stack0x00000004);
  return;
}



// --- FUN_0067da60 @ 0067da60 (321 bytes) ---

void __fastcall FUN_0067da60(int *param_1)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float local_40 [2];
  int local_38;
  float local_34;
  float local_30;
  int local_2c;
  float local_28;
  float local_24;
  int local_20;
  float local_1c;
  float local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_1[9] == 0) {
    local_10 = param_1[3];
    local_40[0] = (float)param_1[3] + (float)param_1[6];
    local_c = param_1[4];
    local_8 = param_1[5];
    local_40[1] = (float)param_1[4] + (float)param_1[6];
    iVar4 = 0;
    pfVar3 = local_40;
    local_38 = param_1[5];
    local_34 = (float)param_1[3] - (float)param_1[6];
    local_30 = (float)param_1[4] - (float)param_1[6];
    local_2c = param_1[5];
    local_20 = param_1[5];
    local_14 = param_1[5];
    local_28 = local_40[0];
    local_24 = local_30;
    local_1c = local_34;
    local_18 = local_40[1];
    do {
      cVar1 = FUN_00607370(pfVar3);
      if (cVar1 != '\0') {
        (**(code **)(*param_1 + 0x14))(local_40 + iVar4 * 3);
        break;
      }
      iVar4 = iVar4 + 1;
      pfVar3 = pfVar3 + 3;
    } while (iVar4 < 4);
  }
  if ((int *)param_1[8] == (int *)0x0) {
    (**(code **)(*param_1 + 0x18))(param_1 + 3,param_1[6]);
  }
  else {
    iVar4 = (**(code **)(*(int *)param_1[8] + 0x10))();
    iVar2 = (**(code **)(*DAT_00d76570 + 4))();
    if ((iVar2 != iVar4) && ((undefined4 *)param_1[8] != (undefined4 *)0x0)) {
      (*(code *)**(undefined4 **)param_1[8])(1);
      param_1[8] = 0;
    }
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 0x18))(DAT_00d76570,param_1 + 3,param_1[6]);
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 0xc))(DAT_00d76570,param_1 + 3,param_1[6]);
  }
  return;
}



// --- FUN_0067dbb0 @ 0067dbb0 (277 bytes) ---

void __thiscall FUN_0067dbb0(int *param_1,int **param_2)

{
  int *piVar1;
  int iVar2;
  int *piStack_2c;
  int *piStack_28;
  int **ppiStack_24;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar1 = (int *)param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd610;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  if (param_1[9] != 0) {
    ppiStack_24 = (int **)0x67dbe4;
    ExceptionList = &local_10;
    iVar2 = (**(code **)(*(int *)param_1[9] + 4))();
    if (iVar2 == 2) {
      ExceptionList = local_10;
      return;
    }
    ppiStack_24 = (int **)&param_2;
    piStack_28 = (int *)0x67dbfb;
    (**(code **)(*(int *)param_1[9] + 8))();
    ppiStack_24 = (int **)piVar1;
    local_14 = (int *)&piStack_28;
    piStack_28 = (int *)param_2;
    local_8 = 0;
    if (param_2 != (int **)0x0) {
      LOCK();
      ((int *)param_2)[1] = ((int *)param_2)[1] + 1;
      UNLOCK();
    }
    piStack_2c = (int *)0x67dc28;
    FUN_00665230();
    local_8 = 0xffffffff;
    if (param_2 != (int **)0x0) {
      LOCK();
      iVar2 = ((int *)param_2)[1] + -1;
      ((int *)param_2)[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        ppiStack_24 = (int **)0x67dc46;
        (**(code **)((int)*param_2 + 4))();
      }
    }
  }
  if (param_1[8] != 0) {
    ppiStack_24 = (int **)0x67dc56;
    iVar2 = (**(code **)(*(int *)param_1[8] + 4))();
    if (iVar2 != 2) {
      ppiStack_24 = &local_14;
      piStack_28 = (int *)0x67dc69;
      (**(code **)(*(int *)param_1[8] + 8))();
      piStack_28 = piVar1;
      param_2 = &piStack_2c;
      piStack_2c = local_14;
      local_8 = 1;
      if (local_14 != (int *)0x0) {
        LOCK();
        local_14[1] = local_14[1] + 1;
        UNLOCK();
      }
      FUN_00665230();
      piVar1 = local_14;
      local_8 = 0xffffffff;
      if (local_14 != (int *)0x0) {
        LOCK();
        iVar2 = local_14[1] + -1;
        local_14[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          piStack_28 = (int *)0x67dcb2;
          (**(code **)(*piVar1 + 4))();
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}




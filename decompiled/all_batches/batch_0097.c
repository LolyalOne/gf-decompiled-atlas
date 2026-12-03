// === GrandFantasia.exe FULL DECOMPILE batch_0097.c (funcs 3841..3880 / 52225) ===

// --- FUN_004cdef0 @ 004cdef0 (16 bytes) ---

void __thiscall FUN_004cdef0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x1c) = param_2;
  return;
}



// --- FUN_004cdf00 @ 004cdf00 (78 bytes) ---

undefined4 * FUN_004cdf00(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d9100();
    *puVar1 = &PTR__scalar_deleting_destructor__00c552c8;
    FUN_004d8f30(puVar1,param_1);
    return puVar1;
  }
  FUN_004d8f30(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004cdf50 @ 004cdf50 (78 bytes) ---

uint __thiscall FUN_004cdf50(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004d8ca0(param_2);
  if (((char)piVar1 != '\0') && (piVar1 = (int *)FUN_004c9410(param_1 + 0x3c), piVar1 != (int *)0x0)
     ) {
    for (piVar1 = (int *)(**(code **)(*piVar1 + 8))(); piVar1 != (int *)0x0;
        piVar1 = (int *)piVar1[1]) {
      if (piVar1 == &DAT_00d70530) {
        return 0xd70501;
      }
    }
  }
  return (uint)piVar1 & 0xffffff00;
}



// --- FUN_004cdfa0 @ 004cdfa0 (79 bytes) ---

void FUN_004cdfa0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d92f0(param_1);
  param_1 = FUN_0045f240(DAT_00d70444);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004ce020 @ 004ce020 (9 bytes) ---

void FUN_004ce020(void)

{
  FUN_0042c3a0();
  return;
}



// --- FUN_004ce040 @ 004ce040 (18 bytes) ---

void __thiscall FUN_004ce040(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x20);
  return;
}



// --- FUN_004ce060 @ 004ce060 (78 bytes) ---

undefined4 * FUN_004ce060(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d9100();
    *puVar1 = &PTR__scalar_deleting_destructor__00c55378;
    FUN_004d8f30(puVar1,param_1);
    return puVar1;
  }
  FUN_004d8f30(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004ce0b0 @ 004ce0b0 (79 bytes) ---

void FUN_004ce0b0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d92f0(param_1);
  param_1 = FUN_0045f240(DAT_00d7044c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004ce140 @ 004ce140 (18 bytes) ---

void __thiscall FUN_004ce140(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x18);
  return;
}



// --- FUN_004ce160 @ 004ce160 (78 bytes) ---

undefined4 * FUN_004ce160(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d9100();
    *puVar1 = &PTR__scalar_deleting_destructor__00c55428;
    FUN_004d8f30(puVar1,param_1);
    return puVar1;
  }
  FUN_004d8f30(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004ce1b0 @ 004ce1b0 (79 bytes) ---

void FUN_004ce1b0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d92f0(param_1);
  param_1 = FUN_0045f240(DAT_00d70454);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004ce240 @ 004ce240 (18 bytes) ---

void __thiscall FUN_004ce240(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x2c);
  return;
}



// --- FUN_004ce260 @ 004ce260 (78 bytes) ---

undefined4 * FUN_004ce260(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d9100();
    *puVar1 = &PTR__scalar_deleting_destructor__00c554d8;
    FUN_004d8f30(puVar1,param_1);
    return puVar1;
  }
  FUN_004d8f30(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004ce2b0 @ 004ce2b0 (79 bytes) ---

void FUN_004ce2b0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d92f0(param_1);
  param_1 = FUN_0045f240(DAT_00d7045c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004ce330 @ 004ce330 (9 bytes) ---

void FUN_004ce330(void)

{
  FUN_004d9160();
  return;
}



// --- FUN_004ce350 @ 004ce350 (16 bytes) ---

void __thiscall FUN_004ce350(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x28) = param_2;
  return;
}



// --- FUN_004ce360 @ 004ce360 (78 bytes) ---

undefined4 * FUN_004ce360(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d9100();
    *puVar1 = &PTR__scalar_deleting_destructor__00c55588;
    FUN_004d8f30(puVar1,param_1);
    return puVar1;
  }
  FUN_004d8f30(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004ce3b0 @ 004ce3b0 (79 bytes) ---

void FUN_004ce3b0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d92f0(param_1);
  param_1 = FUN_0045f240(DAT_00d70464);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004ce430 @ 004ce430 (9 bytes) ---

void FUN_004ce430(void)

{
  FUN_004d9190();
  return;
}



// --- FUN_004ce450 @ 004ce450 (18 bytes) ---

void __thiscall FUN_004ce450(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x48);
  return;
}



// --- FUN_004ce470 @ 004ce470 (16 bytes) ---

void __thiscall FUN_004ce470(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x48) = param_2;
  return;
}



// --- FUN_004ce480 @ 004ce480 (78 bytes) ---

undefined4 * FUN_004ce480(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d9100();
    *puVar1 = &PTR__scalar_deleting_destructor__00c55638;
    FUN_004d8f30(puVar1,param_1);
    return puVar1;
  }
  FUN_004d8f30(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004ce4d0 @ 004ce4d0 (79 bytes) ---

void FUN_004ce4d0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d92f0(param_1);
  param_1 = FUN_0045f240(DAT_00d7046c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004ce560 @ 004ce560 (18 bytes) ---

void __thiscall FUN_004ce560(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x40);
  return;
}



// --- FUN_004ce580 @ 004ce580 (16 bytes) ---

void __thiscall FUN_004ce580(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x40) = param_2;
  return;
}



// --- FUN_004ce590 @ 004ce590 (78 bytes) ---

undefined4 * FUN_004ce590(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d9100();
    *puVar1 = &PTR__scalar_deleting_destructor__00c556e8;
    FUN_004d8f30(puVar1,param_1);
    return puVar1;
  }
  FUN_004d8f30(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004ce5e0 @ 004ce5e0 (79 bytes) ---

void FUN_004ce5e0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d92f0(param_1);
  param_1 = FUN_0045f240(DAT_00d70474);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004ce670 @ 004ce670 (78 bytes) ---

undefined4 * FUN_004ce670(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d9100();
    *puVar1 = &PTR__scalar_deleting_destructor__00c55798;
    FUN_004d8f30(puVar1,param_1);
    return puVar1;
  }
  FUN_004d8f30(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004ce6c0 @ 004ce6c0 (78 bytes) ---

uint __thiscall FUN_004ce6c0(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004d8ca0(param_2);
  if (((char)piVar1 != '\0') && (piVar1 = (int *)FUN_004c9410(param_1 + 0x3c), piVar1 != (int *)0x0)
     ) {
    for (piVar1 = (int *)(**(code **)(*piVar1 + 8))(); piVar1 != (int *)0x0;
        piVar1 = (int *)piVar1[1]) {
      if (piVar1 == &DAT_00d70548) {
        return 0xd70501;
      }
    }
  }
  return (uint)piVar1 & 0xffffff00;
}



// --- FUN_004ce710 @ 004ce710 (79 bytes) ---

void FUN_004ce710(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d92f0(param_1);
  param_1 = FUN_0045f240(DAT_00d7047c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004ce7a0 @ 004ce7a0 (16 bytes) ---

void __thiscall FUN_004ce7a0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x20) = param_2;
  return;
}



// --- FUN_004ce7b0 @ 004ce7b0 (78 bytes) ---

undefined4 * FUN_004ce7b0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d9100();
    *puVar1 = &PTR__scalar_deleting_destructor__00c55848;
    FUN_004d8f30(puVar1,param_1);
    return puVar1;
  }
  FUN_004d8f30(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004ce800 @ 004ce800 (79 bytes) ---

void FUN_004ce800(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d92f0(param_1);
  param_1 = FUN_0045f240(DAT_00d70484);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004ce8a0 @ 004ce8a0 (183 bytes) ---

undefined4 __thiscall FUN_004ce8a0(int param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  cVar2 = FUN_00459f80(param_2);
  if ((((cVar2 != '\0') && (*(int *)(param_2 + 8) == *(int *)(param_1 + 8))) &&
      (*(int *)(param_2 + 0x10) == *(int *)(param_1 + 0x10))) &&
     ((*(int *)(param_2 + 0x18) == *(int *)(param_1 + 0x18) &&
      (*(char *)(param_2 + 0x14) == *(char *)(param_1 + 0x14))))) {
    pcVar1 = *(code **)(&DAT_00d6f2d8 + *(int *)(param_1 + 0x10) * 4);
    uVar4 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar3 = *(byte *)(param_1 + 0x14) * uVar4;
        cVar2 = (*pcVar1)(*(int *)(param_2 + 0xc) + iVar3,*(int *)(param_1 + 0xc) + iVar3);
        if (cVar2 == '\0') {
          return 0;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 8));
    }
    uVar4 = 0;
    if (*(int *)(param_1 + 0x18) != 0) {
      do {
        iVar3 = *(byte *)(param_1 + 0x24) * uVar4;
        cVar2 = (*pcVar1)(*(int *)(param_2 + 0x1c) + iVar3,*(int *)(param_1 + 0x1c) + iVar3);
        if (cVar2 == '\0') {
          return 0;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 0x18));
    }
    return 1;
  }
  return 0;
}



// --- FUN_004ce960 @ 004ce960 (94 bytes) ---

void __thiscall FUN_004ce960(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    (**(code **)(&DAT_00d6f098 + *(int *)(param_1 + 0x10) * 4))(*(int *)(param_1 + 0xc));
  }
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar1 = (&DAT_00d6ef50)[param_4];
    *(int *)(param_1 + 0xc) = param_2;
    *(undefined1 *)(param_1 + 0x14) = uVar1;
    *(int *)(param_1 + 8) = param_3;
    *(int *)(param_1 + 0x10) = param_4;
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}



// --- FUN_004ce9c0 @ 004ce9c0 (95 bytes) ---

void __thiscall FUN_004ce9c0(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    (**(code **)(&DAT_00d6f098 + *(int *)(param_1 + 0x20) * 4))(*(int *)(param_1 + 0x1c));
  }
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar1 = (&DAT_00d6ef6e)[param_4];
    *(int *)(param_1 + 0x1c) = param_2;
    *(undefined1 *)(param_1 + 0x24) = uVar1;
    *(int *)(param_1 + 0x18) = param_3;
    *(int *)(param_1 + 0x20) = param_4;
    return;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  return;
}



// --- FUN_004cea20 @ 004cea20 (89 bytes) ---

undefined4 * __thiscall FUN_004cea20(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c558f8;
  if (param_1[3] != 0) {
    (**(code **)(&DAT_00d6f098 + param_1[4] * 4))(param_1[3]);
  }
  if (param_1[7] != 0) {
    (**(code **)(&DAT_00d6f110 + param_1[8] * 4))(param_1[7]);
  }
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x28);
  }
  return param_1;
}



// --- FUN_004cea80 @ 004cea80 (317 bytes) ---

void FUN_004cea80(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_14;
  int local_10 [2];
  int local_8;
  
  iVar1 = param_1;
  FUN_0045a1c0(param_1);
  iVar5 = *(int *)(iVar1 + 0x188);
  local_10[0] = 4;
  iVar2 = (**(code **)(iVar5 + 8))(iVar5,&param_1,4,local_10,1);
  *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
  if (param_1 != 0) {
    iVar5 = *(int *)(iVar1 + 0x188);
    local_10[0] = 4;
    iVar3 = (**(code **)(iVar5 + 8))(iVar5,&local_14,4,local_10,1);
    iVar2 = local_14;
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar3;
    local_14 = CONCAT31(local_14._1_3_,(&DAT_00d6ef50)[local_14]);
    uVar4 = (**(code **)(&DAT_00d6f5a8 + iVar2 * 4))(iVar1,param_1);
    (**(code **)(&DAT_00d6ef78 + iVar2 * 4))(uVar4,param_1,local_14);
    FUN_004ce960(uVar4,param_1,iVar2);
  }
  iVar5 = *(int *)(iVar1 + 0x188);
  local_14 = 4;
  iVar2 = (**(code **)(iVar5 + 8))(iVar5,&local_8,4,&local_14,1);
  *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
  if (local_8 != 0) {
    iVar5 = 5;
    if (0xa010067 < *(uint *)(iVar1 + 0x14)) {
      iVar5 = *(int *)(iVar1 + 0x188);
      local_14 = 4;
      iVar2 = (**(code **)(iVar5 + 8))(iVar5,local_10,4,&local_14,1);
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
      iVar5 = local_10[0];
    }
    local_14 = CONCAT31(local_14._1_3_,(&DAT_00d6ef6e)[iVar5]);
    uVar4 = (**(code **)(&DAT_00d6f620 + iVar5 * 4))(iVar1,local_8);
    (**(code **)(&DAT_00d6eff0 + iVar5 * 4))(uVar4,local_8,local_14);
    FUN_004ce9c0(uVar4,local_8,iVar5);
  }
  return;
}



// --- FUN_004cebc0 @ 004cebc0 (263 bytes) ---

void __thiscall FUN_004cebc0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  iVar2 = param_2;
  local_8 = param_1;
  FUN_00a77a20(param_2);
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = *(int *)(iVar2 + 0x18c);
    param_2 = 4;
    iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x10,4,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    (**(code **)(&DAT_00d6f248 + *(int *)(param_1 + 0x10) * 4))
              (iVar2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8));
  }
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x18,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  uVar4 = *(uint *)(param_1 + 0x18);
  param_2 = 0;
  if (uVar4 != 0) {
    do {
      if (uVar4 != 0) {
        iVar1 = *(int *)(iVar2 + 0x18c);
        local_8 = 4;
        iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x20,4,&local_8,1);
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
        (**(code **)(&DAT_00d6f2c0 + *(int *)(param_1 + 0x20) * 4))
                  (iVar2,*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x18));
      }
      uVar4 = *(uint *)(param_1 + 0x18);
      param_2 = param_2 + 1;
    } while (param_2 < uVar4);
  }
  return;
}



// --- FUN_004cecd0 @ 004cecd0 (310 bytes) ---

void __thiscall FUN_004cecd0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = param_2;
  FUN_0045a280(param_2);
  param_2 = FUN_0045f240(DAT_00d7048c);
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("Num Birth Rate Keys",*(undefined4 *)(param_1 + 8));
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 1) {
    pcVar4 = "LINKEY";
  }
  else if (iVar2 == 2) {
    pcVar4 = "BEZKEY";
  }
  else if (iVar2 == 3) {
    pcVar4 = "TCBKEY";
  }
  else {
    pcVar4 = "Unknown";
  }
  param_2 = FUN_0045f510("Birth Rate Key Type",pcVar4);
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("Num Emitter Active Keys",*(undefined4 *)(param_1 + 0x18));
  uVar1 = *(ushort *)(iVar3 + 10);
  if (*(ushort *)(iVar3 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}




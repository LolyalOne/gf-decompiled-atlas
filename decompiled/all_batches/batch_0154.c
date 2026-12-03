// === GrandFantasia.exe FULL DECOMPILE batch_0154.c (funcs 6121..6160 / 52225) ===

// --- FUN_0056b090 @ 0056b090 (95 bytes) ---

void __thiscall FUN_0056b090(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x20) + param_2 * 4);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x24);
    FUN_00570f10(param_3);
    if (iVar2 != *(int *)(iVar1 + 0x24)) {
      FUN_0056ad10(iVar1);
      if (*(int *)(iVar1 + 0x28) == *(int *)(iVar1 + 0xc)) {
        FUN_0056ad60(param_2);
        FUN_0056af40(iVar1);
        return;
      }
      FUN_0056ae30(iVar1);
    }
  }
  return;
}



// --- FUN_0056b0f0 @ 0056b0f0 (175 bytes) ---

void FUN_0056b0f0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_8;
  
  local_8 = 0;
  if (DAT_00d3bef4 != 0) {
    do {
      iVar3 = FUN_004d95b0(0x44);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        *(undefined4 *)(iVar3 + 0x2c) = &PTR_FUN_00c7301c;
        *(undefined4 *)(iVar3 + 0x30) = 0;
        *(undefined2 *)(iVar3 + 0x34) = 0;
        *(undefined2 *)(iVar3 + 0x36) = 0;
        *(undefined2 *)(iVar3 + 0x38) = 0;
        *(undefined2 *)(iVar3 + 0x3a) = 1;
        FUN_0045f970(0);
        *(undefined4 *)(iVar3 + 0x2c) = &PTR_FUN_00c72a14;
        FUN_0056aee0();
      }
      iVar1 = *(int *)(iVar3 + 0x3c);
      iVar2 = *(int *)(iVar3 + 0x40);
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x40) = iVar2;
      }
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x3c) = iVar1;
      }
      if (DAT_00d72550 != 0) {
        *(int *)(DAT_00d72550 + 0x40) = iVar3;
      }
      *(int *)(iVar3 + 0x3c) = DAT_00d72550;
      *(undefined4 *)(iVar3 + 0x40) = 0;
      local_8 = local_8 + 1;
      DAT_00d72550 = iVar3;
    } while (local_8 < DAT_00d3bef4);
  }
  return;
}



// --- FUN_0056b1a0 @ 0056b1a0 (198 bytes) ---

int * __thiscall FUN_0056b1a0(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *local_8;
  
  uVar2 = param_2;
  if (((param_1[2] & 0x10000000U) == 0) && (param_2 <= (uint)param_1[3])) {
    uVar2 = param_1[3];
  }
  param_2 = 0;
  local_8 = param_1;
  iVar1 = (**(code **)(*(int *)param_1[4] + 0x68))
                    ((int *)param_1[4],uVar2,param_1[5],param_1[1],param_1[6],&param_2,0);
  if (iVar1 < 0) {
    return (int *)0x0;
  }
  piVar3 = DAT_00d72550;
  if (DAT_00d72550 == (int *)0x0) {
    FUN_0056b0f0();
    piVar3 = DAT_00d72550;
  }
  DAT_00d72550 = (int *)piVar3[0xf];
  if (DAT_00d72550 != (int *)0x0) {
    *(undefined4 *)((int)DAT_00d72550 + 0x40) = 0;
  }
  piVar3[0xf] = 0;
  piVar3[0x10] = 0;
  *piVar3 = (int)param_1;
  piVar3[2] = param_2;
  piVar3[3] = uVar2;
  piVar3[9] = uVar2;
  piVar3[10] = uVar2;
  piVar3[4] = param_1[1];
  piVar3[5] = param_1[2];
  piVar3[7] = param_1[6];
  piVar3[6] = param_1[5];
  local_8 = piVar3;
  iVar1 = FUN_0043d110(&local_8);
  piVar3[1] = iVar1;
  return piVar3;
}



// --- FUN_0056b270 @ 0056b270 (87 bytes) ---

undefined4 __thiscall FUN_0056b270(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_3 == '\0') {
    iVar1 = FUN_0056ade0(param_2);
    if (iVar1 != 0) goto LAB_0056b29b;
  }
  iVar1 = FUN_0056b1a0(param_2);
  if (iVar1 == 0) {
    return 0;
  }
LAB_0056b29b:
  uVar2 = FUN_00571080(param_2);
  if (*(uint *)(param_1 + 0x30) < *(uint *)(iVar1 + 0x24)) {
    FUN_0056ae30(iVar1);
  }
  return uVar2;
}



// --- FUN_0056b2d0 @ 0056b2d0 (66 bytes) ---

undefined4 * __thiscall FUN_0056b2d0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c74624;
  FUN_00560b30();
  *param_1 = &PTR_FUN_00c46f58;
  FUN_00560b30();
  FUN_004d98b0(param_1[2]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_0056b320 @ 0056b320 (70 bytes) ---

void FUN_0056b320(int param_1,uint param_2)

{
  undefined4 *puVar1;
  
  if ((param_2 < *(uint *)(param_1 + 0x20)) &&
     (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x28) + param_2 * 4), puVar1 != (undefined4 *)0x0
     )) {
    if (puVar1[2] != 0) {
      FUN_0056b090(*(undefined4 *)(puVar1[1] + 4),*puVar1);
    }
    if (param_2 < *(uint *)(param_1 + 0x20)) {
      *(undefined4 *)(*(int *)(param_1 + 0x28) + param_2 * 4) = 0;
    }
  }
  return;
}



// --- FUN_0056b370 @ 0056b370 (75 bytes) ---

void __fastcall FUN_0056b370(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c72c70;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 4;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  return;
}



// --- FUN_0056b3c0 @ 0056b3c0 (152 bytes) ---

void __fastcall FUN_0056b3c0(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  uVar3 = 0;
  if (*(uint *)(param_1 + 0x10) != 0) {
    piVar4 = *(int **)(param_1 + 0x14);
    do {
      if (*piVar4 != 0) {
        piVar4 = (int *)(*(int **)(param_1 + 0x14))[uVar3];
        goto joined_r0x0056b3ec;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x10));
  }
  piVar4 = (int *)0x0;
joined_r0x0056b3ec:
  do {
    if (piVar4 == (int *)0x0) {
      return;
    }
    iVar2 = piVar4[2];
    puVar1 = (uint *)(piVar4 + 1);
    piVar4 = (int *)*piVar4;
    if (piVar4 == (int *)0x0) {
      uVar3 = *(uint *)(param_1 + 0x10);
      uVar6 = *puVar1 % uVar3 + 1;
      if (uVar6 < uVar3) {
        puVar5 = (undefined4 *)(*(int *)(param_1 + 0x14) + uVar6 * 4);
        do {
          piVar4 = (int *)*puVar5;
          if (piVar4 != (int *)0x0) goto LAB_0056b427;
          uVar6 = uVar6 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar6 < uVar3);
      }
      piVar4 = (int *)0x0;
    }
LAB_0056b427:
    FUN_00545560(*puVar1);
    if (iVar2 != 0) {
      FUN_0056afb0();
      FUN_004d9690(iVar2,0x34);
    }
  } while( true );
}



// --- FUN_0056b460 @ 0056b460 (78 bytes) ---

undefined4 * __fastcall FUN_0056b460(undefined4 *param_1)

{
  void *_Dst;
  
  FUN_00571100();
  *param_1 = &PTR_FUN_00c74638;
  param_1[3] = &PTR_FUN_00c46f58;
  param_1[4] = 0x25;
  param_1[6] = 0;
  _Dst = (void *)FUN_004d9830(0x94);
  param_1[5] = _Dst;
  _memset(_Dst,0,param_1[4] * 4);
  param_1[3] = &PTR_FUN_00c74624;
  return param_1;
}



// --- FUN_0056b4b0 @ 0056b4b0 (297 bytes) ---

void FUN_0056b4b0(int *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_3 == 0) {
    if (param_1[0x10] != 0) {
      return;
    }
    iVar3 = FUN_004d95b0(0x54);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0056b370();
    }
    for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6fe1c) {
        *(undefined4 *)(iVar3 + 0x3c) = 4;
        goto LAB_0056b55b;
      }
    }
    cVar2 = FUN_00535e20(&DAT_00d6fe14,param_1);
    if (cVar2 != '\0') {
      *(undefined4 *)(iVar3 + 0x3c) = 5;
    }
LAB_0056b55b:
    param_1[0x10] = iVar3;
  }
  else {
    if (*(int *)(param_3 + 0x28) != 0) {
      return;
    }
    iVar3 = FUN_004d95b0(0x54);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0056b370();
    }
    *(uint *)(iVar3 + 0x3c) = (*(short *)(param_3 + 0x22) != 0) + 4;
    *(int *)(param_3 + 0x28) = iVar3;
  }
  if ((param_1[10] == 0) || (bVar1 = true, (*(ushort *)((int)param_1 + 0x36) & 0xf000) == 0)) {
    bVar1 = false;
  }
  uVar5 = *(byte *)((int)param_1 + 0x36) & 0x3f;
  if (DAT_00d3b404 < uVar5) {
    uVar5 = DAT_00d3b404;
  }
  uVar6 = 0;
  if (param_1[0xb] != 0) {
    uVar6 = 0x400000;
  }
  if (param_1[10] != 0) {
    uVar6 = uVar6 | 0x800000;
  }
  if (bVar1) {
    uVar6 = uVar6 | 0x200000;
  }
  *(uint *)(iVar3 + 4) = uVar5 << 0x18 | uVar6;
  FUN_00571140(iVar3);
  return;
}



// --- FUN_0056b5e0 @ 0056b5e0 (67 bytes) ---

void FUN_0056b5e0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar1 = FUN_004d95b0(0x54);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0056b370();
    }
    *(undefined4 *)(iVar1 + 0x3c) = 4;
    *(undefined4 *)(iVar1 + 4) = 0x1400000;
    FUN_00571140(iVar1);
  }
  return;
}



// --- FUN_0056b630 @ 0056b630 (91 bytes) ---

undefined4 * __thiscall FUN_0056b630(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c74638;
  FUN_0056b3c0();
  param_1[3] = &PTR_FUN_00c74624;
  FUN_00560b30();
  param_1[3] = &PTR_FUN_00c46f58;
  FUN_00560b30();
  FUN_004d98b0(param_1[5]);
  FUN_00571120();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x1c);
  }
  return param_1;
}



// --- FUN_0056b690 @ 0056b690 (24 bytes) ---

undefined4 FUN_0056b690(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x1c);
  if (iVar1 != 0) {
    uVar2 = FUN_0056b460();
    return uVar2;
  }
  return 0;
}



// --- FUN_0056b6b0 @ 0056b6b0 (127 bytes) ---

undefined4 * __fastcall FUN_0056b6b0(undefined4 *param_1)

{
  ushort uVar1;
  uint uVar2;
  
  param_1[7] = &PTR_FUN_00c7301c;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 1;
  FUN_0045f970(0);
  param_1[7] = &PTR_FUN_00c72a14;
  param_1[3] = DAT_00d3bef8;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  uVar1 = 0;
  if (*(short *)((int)param_1 + 0x26) != 0) {
    do {
      uVar2 = (uint)uVar1;
      uVar1 = uVar1 + 1;
      *(undefined4 *)(param_1[8] + uVar2 * 4) = 0;
    } while (uVar1 < *(ushort *)((int)param_1 + 0x26));
  }
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = DAT_00d3befc;
  return param_1;
}



// --- FUN_0056b730 @ 0056b730 (114 bytes) ---

undefined4 *
FUN_0056b730(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = FUN_004d95b0(0x34);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)FUN_0056b6b0();
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[3] = param_1;
      if (param_2 == (int *)0x0) {
        piVar1 = (int *)puVar3[4];
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
        }
        puVar3[4] = 0;
      }
      else {
        puVar3[4] = param_2;
        (**(code **)(*param_2 + 4))(param_2);
      }
      puVar3[1] = param_3;
      puVar3[2] = param_4;
      *puVar3 = param_5;
      FUN_0056adb0(puVar3);
    }
    return puVar3;
  }
  return (undefined4 *)0x0;
}



// --- FUN_0056b7b0 @ 0056b7b0 (223 bytes) ---

int __thiscall FUN_0056b7b0(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_c;
  uint local_8;
  
  uVar4 = *(uint *)(param_2 + 0xc);
  if (param_3 < *(uint *)(param_2 + 0x20)) {
    local_8 = *(uint *)(*(int *)(param_2 + 0x24) + param_3 * 4);
  }
  else {
    local_8 = 0;
  }
  if (uVar4 == 0) {
    uVar4 = local_8 | 0x80000000;
  }
  local_c = 0;
  if (*(char *)(param_2 + 0x14) != '\0') {
    uVar4 = uVar4 | 0x40000000;
    local_c = 0x80000000;
  }
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x14) + (uVar4 % *(uint *)(param_1 + 0x10)) * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_0056b837:
      uVar2 = FUN_0056b730(0x10000,*(undefined4 *)(param_1 + 8),uVar4,local_c,0);
      FUN_00456e90(uVar4,uVar2);
LAB_0056b85d:
      iVar3 = FUN_0056b270(*(int *)(param_2 + 0x1c) * local_8,0);
      if (param_3 == 0) {
        *(uint *)(param_2 + 0x38) = *(uint *)(iVar3 + 0xc) / local_8;
      }
      return iVar3;
    }
    if (uVar4 == puVar1[1]) {
      if (puVar1[2] != 0) goto LAB_0056b85d;
      goto LAB_0056b837;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// --- FUN_0056b890 @ 0056b890 (44 bytes) ---

void FUN_0056b890(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00571160(puVar1);
    (**(code **)*puVar1)(1);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}



// --- FUN_0056b8c0 @ 0056b8c0 (59 bytes) ---

undefined4 * __thiscall FUN_0056b8c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c74660;
  if (param_1 == DAT_00d72554) {
    DAT_00d72554 = (undefined4 *)0x0;
  }
  FUN_00571120();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xc);
  }
  return param_1;
}



// --- FUN_0056b900 @ 0056b900 (57 bytes) ---

void FUN_0056b900(void)

{
  undefined4 *puVar1;
  
  if (DAT_00d72554 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_004d95b0(0xc);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00571100();
      *puVar1 = &PTR_FUN_00c74660;
      DAT_00d72554 = puVar1;
      return;
    }
    DAT_00d72554 = (undefined4 *)0x0;
  }
  return;
}



// --- FUN_0056b940 @ 0056b940 (44 bytes) ---

void FUN_0056b940(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00571160(puVar1);
    (**(code **)*puVar1)(1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// --- FUN_0056b970 @ 0056b970 (44 bytes) ---

void FUN_0056b970(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00571160(puVar1);
    (**(code **)*puVar1)(1);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}



// --- FUN_0056b9a0 @ 0056b9a0 (80 bytes) ---

undefined4 *
FUN_0056b9a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[5] = 0;
    puVar1[4] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    *puVar1 = param_5;
    puVar1[1] = param_1;
    puVar1[2] = param_2;
    puVar1[3] = param_3;
    puVar1[5] = param_4;
    puVar1[4] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



// --- FUN_0056b9f0 @ 0056b9f0 (72 bytes) ---

void FUN_0056b9f0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar1 = FUN_004d95b0(0x54);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0056b370();
    }
    *(undefined4 *)(iVar1 + 0x3c) = 4;
    *(int *)(param_1 + 0x1c) = iVar1;
    *(undefined4 *)(iVar1 + 4) = 0x1400000;
    FUN_00571140(iVar1);
  }
  return;
}



// --- FUN_0056ba40 @ 0056ba40 (171 bytes) ---

void __thiscall FUN_0056ba40(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_3 < *(uint *)(param_2 + 0x20)) {
    iVar3 = *(int *)(*(int *)(param_2 + 0x24) + param_3 * 4);
  }
  else {
    iVar3 = 0;
  }
  iVar3 = iVar3 * *(int *)(param_2 + 0x1c);
  uVar4 = 8;
  if (*(char *)(param_2 + 0x14) != '\0') {
    uVar4 = 0x18;
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x68))
            (*(int **)(param_1 + 8),iVar3,uVar4,*(undefined4 *)(param_2 + 0xc),DAT_00d72158 == 0,
             &param_2,0);
  iVar1 = param_2;
  puVar2 = (undefined4 *)FUN_004d95b0(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[5] = 0;
    puVar2[4] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = iVar1;
    puVar2[3] = 0;
    puVar2[5] = iVar3;
    puVar2[4] = 0;
  }
  if (DAT_00d72158 != 0) {
    puVar2[4] = 0x2000;
  }
  return;
}



// --- FUN_0056baf0 @ 0056baf0 (82 bytes) ---

void FUN_0056baf0(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  
  if ((param_2 < *(uint *)(param_1 + 0x20)) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4), iVar1 != 0)) {
    piVar2 = *(int **)(iVar1 + 8);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    if (param_2 < *(uint *)(param_1 + 0x20)) {
      *(undefined4 *)(*(int *)(param_1 + 0x28) + param_2 * 4) = 0;
    }
    *(undefined4 *)(iVar1 + 8) = 0;
    FUN_004d9690(iVar1,0x20);
  }
  return;
}



// --- FUN_0056bb50 @ 0056bb50 (70 bytes) ---

void FUN_0056bb50(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00571160(puVar1);
    if ((void *)puVar1[10] != (void *)0x0) {
      _memset((void *)puVar1[10],0,puVar1[8] * 4);
    }
    (**(code **)*puVar1)(1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



// --- FUN_0056bba0 @ 0056bba0 (70 bytes) ---

void FUN_0056bba0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00571160(puVar1);
    if ((void *)puVar1[10] != (void *)0x0) {
      _memset((void *)puVar1[10],0,puVar1[8] * 4);
    }
    (**(code **)*puVar1)(1);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}



// --- FUN_0056bbf0 @ 0056bbf0 (70 bytes) ---

void FUN_0056bbf0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00571160(puVar1);
    if ((void *)puVar1[10] != (void *)0x0) {
      _memset((void *)puVar1[10],0,puVar1[8] * 4);
    }
    (**(code **)*puVar1)(1);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}



// --- FUN_0056bc40 @ 0056bc40 (72 bytes) ---

void FUN_0056bc40(int param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 < *(uint *)(param_1 + 0x20)) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4), iVar1 != 0)) {
    if (*(int *)(iVar1 + 8) != 0) {
      FUN_00a77a20(*(int *)(iVar1 + 8));
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    if (param_2 < *(uint *)(param_1 + 0x20)) {
      *(undefined4 *)(*(int *)(param_1 + 0x28) + param_2 * 4) = 0;
    }
  }
  return;
}



// --- FUN_0056bc90 @ 0056bc90 (129 bytes) ---

undefined4 * FUN_0056bc90(uint param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_004d95b0(0x18);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  if ((param_1 & 0xf) != 0) {
    param_1 = (param_1 & 0xfffffff0) + 0x20;
  }
  puVar2[2] = param_1;
  piVar1 = (int *)puVar2[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if (param_2 != (int *)0x0) {
    puVar2[3] = param_2;
    (**(code **)(*param_2 + 4))(param_2);
    puVar2[1] = param_3;
    *puVar2 = param_4;
    return puVar2;
  }
  puVar2[3] = 0;
  puVar2[1] = param_3;
  *puVar2 = param_4;
  return puVar2;
}



// --- FUN_0056bd20 @ 0056bd20 (694 bytes) ---

void __fastcall FUN_0056bd20(undefined4 *param_1)

{
  uint *puVar1;
  int *piVar2;
  ushort uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  
  *param_1 = &PTR_FUN_00c74688;
  uVar4 = 0;
  if (param_1[4] != 0) {
    piVar5 = (int *)param_1[5];
    do {
      if (*piVar5 != 0) {
        piVar5 = (int *)((int *)param_1[5])[uVar4];
        goto joined_r0x0056bd5b;
      }
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar4 < (uint)param_1[4]);
  }
  piVar5 = (int *)0x0;
joined_r0x0056bd5b:
  while (piVar5 != (int *)0x0) {
    iVar7 = piVar5[2];
    puVar1 = (uint *)(piVar5 + 1);
    piVar5 = (int *)*piVar5;
    if (piVar5 == (int *)0x0) {
      uVar4 = param_1[4];
      uVar8 = *puVar1 % uVar4 + 1;
      if (uVar8 < uVar4) {
        puVar6 = (undefined4 *)(param_1[5] + uVar8 * 4);
        do {
          piVar5 = (int *)*puVar6;
          if (piVar5 != (int *)0x0) goto LAB_0056bd97;
          uVar8 = uVar8 + 1;
          puVar6 = puVar6 + 1;
        } while (uVar8 < uVar4);
      }
      piVar5 = (int *)0x0;
    }
LAB_0056bd97:
    FUN_00545560(*puVar1);
    if (iVar7 != 0) {
      piVar2 = *(int **)(iVar7 + 0x10);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      piVar2 = *(int **)(iVar7 + 0xc);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      FUN_004d9690(iVar7,0x18);
    }
  }
  uVar4 = 0;
  if (param_1[8] != 0) {
    piVar5 = (int *)param_1[9];
    do {
      if (*piVar5 != 0) {
        piVar5 = (int *)((int *)param_1[9])[uVar4];
        goto joined_r0x0056bdfb;
      }
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar4 < (uint)param_1[8]);
  }
  piVar5 = (int *)0x0;
joined_r0x0056bdfb:
  do {
    if (piVar5 == (int *)0x0) {
      uVar4 = 0;
      if (*(short *)(param_1 + 0xd) != 0) {
        do {
          if (uVar4 < *(ushort *)((int)param_1 + 0x36)) {
            iVar7 = *(int *)(param_1[0xc] + uVar4 * 4);
            *(undefined4 *)(param_1[0xc] + uVar4 * 4) = 0;
            if (iVar7 != 0) {
              *(short *)(param_1 + 0xe) = *(short *)(param_1 + 0xe) + -1;
            }
            uVar3 = *(short *)((int)param_1 + 0x36) - 1;
            if (uVar4 == uVar3) {
              *(ushort *)((int)param_1 + 0x36) = uVar3;
            }
            if (iVar7 != 0) {
              piVar5 = *(int **)(iVar7 + 0x10);
              if (piVar5 != (int *)0x0) {
                (**(code **)(*piVar5 + 8))(piVar5);
              }
              piVar5 = *(int **)(iVar7 + 0xc);
              if (piVar5 != (int *)0x0) {
                (**(code **)(*piVar5 + 8))(piVar5);
              }
              FUN_004d9690(iVar7,0x18);
            }
          }
          if (uVar4 < *(ushort *)((int)param_1 + 0x46)) {
            iVar7 = *(int *)(param_1[0x10] + uVar4 * 4);
            *(undefined4 *)(param_1[0x10] + uVar4 * 4) = 0;
            if (iVar7 != 0) {
              *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
            }
            uVar3 = *(short *)((int)param_1 + 0x46) - 1;
            if (uVar4 == uVar3) {
              *(ushort *)((int)param_1 + 0x46) = uVar3;
            }
          }
          else {
            iVar7 = 0;
          }
          *(undefined4 *)(iVar7 + 8) = 0;
          *(undefined4 *)(iVar7 + 8) = 0;
          FUN_004d9690(iVar7,0x20);
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(param_1 + 0xd));
      }
      if (param_1 == DAT_00d72558) {
        DAT_00d72558 = (undefined4 *)0x0;
      }
      param_1[0xf] = &PTR_FUN_00c7301c;
      FUN_004d98b0(param_1[0x10]);
      param_1[0xb] = &PTR_FUN_00c7301c;
      FUN_004d98b0(param_1[0xc]);
      param_1[7] = &PTR_FUN_00c74624;
      FUN_00560b30();
      param_1[7] = &PTR_FUN_00c46f58;
      FUN_00560b30();
      FUN_004d98b0(param_1[9]);
      param_1[3] = &PTR_FUN_00c74624;
      FUN_00560b30();
      param_1[3] = &PTR_FUN_00c46f58;
      FUN_00560b30();
      FUN_004d98b0(param_1[5]);
      FUN_00571120();
      return;
    }
    puVar1 = (uint *)(piVar5 + 1);
    iVar7 = piVar5[2];
    piVar5 = (int *)*piVar5;
    if (piVar5 == (int *)0x0) {
      uVar4 = param_1[8];
      uVar8 = *puVar1 % uVar4 + 1;
      if (uVar8 < uVar4) {
        puVar6 = (undefined4 *)(param_1[9] + uVar8 * 4);
        do {
          piVar5 = (int *)*puVar6;
          if (piVar5 != (int *)0x0) goto LAB_0056be3a;
          uVar8 = uVar8 + 1;
          puVar6 = puVar6 + 1;
        } while (uVar8 < uVar4);
      }
      piVar5 = (int *)0x0;
    }
LAB_0056be3a:
    FUN_00545560(*puVar1);
    *(undefined4 *)(iVar7 + 8) = 0;
    FUN_004d9690(iVar7,0x20);
  } while( true );
}



// --- FUN_0056bfe0 @ 0056bfe0 (435 bytes) ---

void __fastcall FUN_0056bfe0(int param_1)

{
  uint *puVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  
  uVar4 = 0;
  if (*(uint *)(param_1 + 0x10) != 0) {
    piVar5 = *(int **)(param_1 + 0x14);
    do {
      if (*piVar5 != 0) {
        piVar5 = (int *)(*(int **)(param_1 + 0x14))[uVar4];
        goto joined_r0x0056c019;
      }
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x10));
  }
  piVar5 = (int *)0x0;
joined_r0x0056c019:
  while (piVar5 != (int *)0x0) {
    puVar1 = (uint *)(piVar5 + 1);
    iVar2 = piVar5[2];
    piVar5 = (int *)*piVar5;
    if (piVar5 == (int *)0x0) {
      uVar4 = *(uint *)(param_1 + 0x10);
      uVar8 = *puVar1 % uVar4 + 1;
      if (uVar8 < uVar4) {
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0x14) + uVar8 * 4);
        do {
          piVar5 = (int *)*puVar6;
          if (piVar5 != (int *)0x0) goto LAB_0056c05a;
          uVar8 = uVar8 + 1;
          puVar6 = puVar6 + 1;
        } while (uVar8 < uVar4);
      }
      piVar5 = (int *)0x0;
    }
LAB_0056c05a:
    FUN_00545560(*puVar1);
    if (iVar2 != 0) {
      piVar7 = *(int **)(iVar2 + 0x10);
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 8))(piVar7);
      }
      piVar7 = *(int **)(iVar2 + 0xc);
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 8))(piVar7);
      }
      FUN_004d9690(iVar2,0x18);
    }
  }
  uVar4 = 0;
  if (*(uint *)(param_1 + 0x20) != 0) {
    piVar5 = *(int **)(param_1 + 0x24);
    do {
      if (*piVar5 != 0) {
        piVar5 = (int *)(*(int **)(param_1 + 0x24))[uVar4];
        goto joined_r0x0056c0bb;
      }
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x20));
  }
  piVar5 = (int *)0x0;
joined_r0x0056c0bb:
  do {
    if (piVar5 == (int *)0x0) {
      uVar4 = 0;
      if (*(short *)(param_1 + 0x34) != 0) {
        do {
          if (uVar4 < *(ushort *)(param_1 + 0x36)) {
            iVar2 = *(int *)(*(int *)(param_1 + 0x30) + uVar4 * 4);
            *(undefined4 *)(*(int *)(param_1 + 0x30) + uVar4 * 4) = 0;
            if (iVar2 != 0) {
              *(short *)(param_1 + 0x38) = *(short *)(param_1 + 0x38) + -1;
            }
            uVar3 = *(short *)(param_1 + 0x36) - 1;
            if (uVar4 == uVar3) {
              *(ushort *)(param_1 + 0x36) = uVar3;
            }
            if (iVar2 != 0) {
              piVar5 = *(int **)(iVar2 + 0x10);
              if (piVar5 != (int *)0x0) {
                (**(code **)(*piVar5 + 8))(piVar5);
              }
              piVar5 = *(int **)(iVar2 + 0xc);
              if (piVar5 != (int *)0x0) {
                (**(code **)(*piVar5 + 8))(piVar5);
              }
              FUN_004d9690(iVar2,0x18);
            }
          }
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x40) + uVar4 * 4) + 8) = 0;
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(param_1 + 0x34));
      }
      return;
    }
    piVar7 = (int *)*piVar5;
    if (piVar7 == (int *)0x0) {
      uVar4 = *(uint *)(param_1 + 0x20);
      uVar8 = (uint)piVar5[1] % uVar4 + 1;
      if (uVar8 < uVar4) {
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0x24) + uVar8 * 4);
        do {
          piVar7 = (int *)*puVar6;
          if (piVar7 != (int *)0x0) goto LAB_0056c103;
          uVar8 = uVar8 + 1;
          puVar6 = puVar6 + 1;
        } while (uVar8 < uVar4);
      }
      piVar7 = (int *)0x0;
    }
LAB_0056c103:
    *(undefined4 *)(piVar5[2] + 8) = 0;
    piVar5 = piVar7;
  } while( true );
}



// --- FUN_0056c1a0 @ 0056c1a0 (320 bytes) ---

void FUN_0056c1a0(int *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  *(ushort *)(param_1 + 0xe) = *(ushort *)(param_1 + 0xe) & 0xfff | 0x8000;
  if (param_3 == 0) {
    if (param_1[0x10] != 0) {
      return;
    }
    iVar3 = FUN_004d95b0(0x54);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0056b370();
    }
    for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6fe1c) {
        *(undefined4 *)(iVar3 + 0x3c) = 4;
        goto LAB_0056c25b;
      }
    }
    cVar2 = FUN_00535e20(&DAT_00d6fe14,param_1);
    if (cVar2 != '\0') {
      *(undefined4 *)(iVar3 + 0x3c) = 5;
    }
LAB_0056c25b:
    param_1[0x10] = iVar3;
  }
  else {
    if (*(int *)(param_3 + 0x28) != 0) {
      return;
    }
    iVar3 = FUN_004d95b0(0x54);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0056b370();
    }
    *(uint *)(iVar3 + 0x3c) = (*(short *)(param_3 + 0x22) != 0) + 4;
    *(int *)(param_3 + 0x28) = iVar3;
  }
  if ((param_1[10] == 0) || (bVar1 = true, (*(ushort *)((int)param_1 + 0x36) & 0xf000) == 0)) {
    bVar1 = false;
  }
  uVar5 = *(byte *)((int)param_1 + 0x36) & 0x3f;
  if (DAT_00d3b404 < uVar5) {
    uVar5 = DAT_00d3b404;
  }
  uVar6 = 0;
  if (param_1[0xb] != 0) {
    uVar6 = 0x400000;
  }
  if (param_1[10] != 0) {
    uVar6 = uVar6 | 0x800000;
  }
  if (bVar1) {
    uVar6 = uVar6 | 0x200000;
  }
  *(uint *)(iVar3 + 4) = uVar5 << 0x18 | uVar6;
  FUN_00571140(iVar3);
  *(ushort *)(param_1 + 0xe) = *(ushort *)(param_1 + 0xe) | 0xfff;
  return;
}



// --- FUN_0056c2e0 @ 0056c2e0 (78 bytes) ---

void FUN_0056c2e0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar1 = FUN_004d95b0(0x54);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0056b370();
    }
    *(undefined4 *)(iVar1 + 0x3c) = 4;
    *(int *)(param_1 + 0x1c) = iVar1;
    *(undefined4 *)(iVar1 + 4) = 0x1400000;
    FUN_00571140(iVar1);
    *(undefined2 *)(param_1 + 0x18) = 0xffff;
  }
  return;
}



// --- FUN_0056c330 @ 0056c330 (525 bytes) ---

int __thiscall FUN_0056c330(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  uVar6 = *(uint *)(param_2 + 0xc);
  uVar1 = *(uint *)(param_2 + 0x20);
  local_c = 0;
  if (param_3 < uVar1) {
    local_14 = *(uint *)(*(int *)(param_2 + 0x24) + param_3 * 4);
  }
  else {
    local_14 = 0;
  }
  iVar5 = *(int *)(param_2 + 0x1c) * local_14;
  param_3 = 0;
  local_10 = 0;
  local_18._1_3_ = (undefined3)(uVar6 >> 8);
  if (1 < uVar1) {
    if (*(ushort *)(param_1 + 0x34) < uVar1) {
      FUN_0045f970(uVar1);
      FUN_0045f970(uVar1);
    }
    if ((uint)*(ushort *)(param_1 + 0x34) <= *(uint *)(param_1 + 0x4c)) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
    local_8 = *(int *)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x4c) * 4);
    if (local_8 == 0) {
      local_8 = FUN_0056bc90(0x800,*(undefined4 *)(param_1 + 8),0,0);
      FUN_00865de0(*(undefined4 *)(param_1 + 0x4c),&local_8);
    }
    local_18 = CONCAT31(local_18._1_3_,*(undefined1 *)(param_2 + 0x14));
    uVar3 = FUN_005711f0(iVar5,&param_3,&local_10,1,local_18);
    iVar4 = *(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x4c) * 4);
    if (iVar4 == 0) {
      iVar4 = FUN_0056b9a0(0,uVar3,param_3,iVar5,0);
      local_c = iVar4;
      FUN_00865de0(*(undefined4 *)(param_1 + 0x4c),&local_c);
    }
    else {
      *(undefined4 *)(iVar4 + 8) = uVar3;
      *(uint *)(iVar4 + 0xc) = param_3;
      *(int *)(iVar4 + 0x14) = iVar5;
    }
    *(int *)(iVar4 + 4) = local_8;
    *(undefined4 *)(iVar4 + 0x10) = local_10;
    *(undefined4 *)(param_2 + 0x38) = 0;
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
    return iVar4;
  }
  local_8 = 0;
  if (uVar6 == 0) {
    uVar6 = local_14 | 0x80000000;
  }
  cVar2 = FUN_00412b10(uVar6,&local_8);
  if ((cVar2 == '\0') || (local_8 == 0)) {
    local_8 = FUN_0056bc90(0x800,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_2 + 0xc),0);
    FUN_00456e90(uVar6,local_8);
  }
  local_18 = CONCAT31(local_18._1_3_,*(undefined1 *)(param_2 + 0x14));
  uVar3 = FUN_005711f0(iVar5,&param_3,&local_10,0,local_18);
  FUN_00412b10(uVar6,&local_c);
  if (local_c == 0) {
    iVar5 = FUN_0056b9a0(0,uVar3,param_3,iVar5,0);
    FUN_00456e90(uVar6,iVar5);
    local_c = iVar5;
  }
  else {
    *(undefined4 *)(local_c + 8) = uVar3;
    *(uint *)(local_c + 0xc) = param_3;
    *(int *)(local_c + 0x14) = iVar5;
  }
  *(int *)(local_c + 4) = local_8;
  *(undefined4 *)(local_c + 0x10) = local_10;
  *(uint *)(param_2 + 0x38) = param_3 / local_14;
  return local_c;
}



// --- FUN_0056c540 @ 0056c540 (219 bytes) ---

undefined4 * __fastcall FUN_0056c540(undefined4 *param_1)

{
  void *pvVar1;
  
  FUN_00571100();
  *param_1 = &PTR_FUN_00c74688;
  param_1[3] = &PTR_FUN_00c46f58;
  param_1[4] = 0x25;
  param_1[6] = 0;
  pvVar1 = (void *)FUN_004d9830(0x94);
  param_1[5] = pvVar1;
  _memset(pvVar1,0,param_1[4] * 4);
  param_1[3] = &PTR_FUN_00c74624;
  param_1[7] = &PTR_FUN_00c46f58;
  param_1[8] = 0x25;
  param_1[10] = 0;
  pvVar1 = (void *)FUN_004d9830(0x94);
  param_1[9] = pvVar1;
  _memset(pvVar1,0,param_1[8] * 4);
  param_1[7] = &PTR_FUN_00c74624;
  param_1[0xb] = &PTR_FUN_00c7301c;
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)((int)param_1 + 0x3a) = 1;
  FUN_0045f970(0);
  param_1[0xb] = &PTR_FUN_00c72a14;
  param_1[0xf] = &PTR_FUN_00c7301c;
  param_1[0x10] = 0;
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined2 *)((int)param_1 + 0x46) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x4a) = 1;
  FUN_0045f970(0);
  param_1[0xf] = &PTR_FUN_00c72a14;
  param_1[0x13] = 0;
  return param_1;
}



// --- FUN_0056c620 @ 0056c620 (35 bytes) ---

undefined4 __thiscall FUN_0056c620(undefined4 param_1,byte param_2)

{
  FUN_0056bd20();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x50);
  }
  return param_1;
}



// --- FUN_0056c650 @ 0056c650 (44 bytes) ---

void FUN_0056c650(void)

{
  int iVar1;
  
  if (DAT_00d72558 == 0) {
    iVar1 = FUN_004d95b0(0x50);
    if (iVar1 != 0) {
      DAT_00d72558 = FUN_0056c540();
      return;
    }
    DAT_00d72558 = 0;
  }
  return;
}



// --- FUN_0056c680 @ 0056c680 (27 bytes) ---

void __fastcall FUN_0056c680(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}



// --- FUN_0056c6a0 @ 0056c6a0 (145 bytes) ---

undefined4 FUN_0056c6a0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_8;
  
  piVar1 = param_1;
  iVar2 = (**(code **)(*param_1 + 0x28))();
  if (iVar2 != 0) {
    local_8 = (**(code **)(*piVar1 + 0x50))();
    uVar7 = 0;
    uVar6 = 0;
    uVar5 = 0;
    uVar3 = (**(code **)(*piVar1 + 0x40))(0,0,0);
    iVar4 = FUN_005712c0(iVar2,&local_8,uVar3,uVar5,uVar6,uVar7);
    if (iVar4 != 0) {
      (**(code **)(*piVar1 + 0x4c))(iVar4);
      iVar2 = FUN_00539ee0(iVar2,&param_1);
      if (-1 < iVar2) {
        (**(code **)(*piVar1 + 0x7c))(param_1);
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 8))(param_1);
      }
      return 1;
    }
  }
  return 0;
}




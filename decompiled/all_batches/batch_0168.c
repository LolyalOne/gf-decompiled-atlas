// === GrandFantasia.exe FULL DECOMPILE batch_0168.c (funcs 6681..6720 / 52225) ===

// --- FUN_00595811 @ 00595811 (208 bytes) ---

undefined4 __fastcall FUN_00595811(int *param_1)

{
  byte bVar1;
  int *in_EAX;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  iVar3 = *param_1;
  if (iVar3 != *in_EAX) {
    return 0;
  }
  if (iVar3 < 9) {
    if (4 < iVar3) {
      if ((NAN(*(double *)(param_1 + 2)) || NAN(*(double *)(in_EAX + 2))) ==
          (*(double *)(param_1 + 2) == *(double *)(in_EAX + 2))) {
        return 0;
      }
      return 1;
    }
    if (iVar3 != 0) {
      if (iVar3 == 1) {
        pbVar4 = (byte *)(in_EAX + 2);
        pbVar2 = (byte *)(param_1 + 2);
        do {
          bVar1 = *pbVar2;
          bVar5 = bVar1 < *pbVar4;
          if (bVar1 != *pbVar4) goto LAB_005958d5;
          if (bVar1 == 0) break;
          bVar1 = pbVar2[1];
          bVar5 = bVar1 < pbVar4[1];
          if (bVar1 != pbVar4[1]) goto LAB_005958d5;
          pbVar2 = pbVar2 + 2;
          pbVar4 = pbVar4 + 2;
        } while (bVar1 != 0);
        goto LAB_00595869;
      }
      if (iVar3 < 2) {
        return 1;
      }
      if (4 < iVar3) {
        return 1;
      }
    }
    bVar5 = param_1[2] == in_EAX[2];
    goto LAB_0059583b;
  }
  if (iVar3 == 9) {
    pbVar4 = (byte *)in_EAX[2];
    pbVar2 = (byte *)param_1[2];
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) goto LAB_005958d5;
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_005958d5;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
  }
  else {
    if (iVar3 != 10) {
      return 1;
    }
    pbVar4 = (byte *)in_EAX[2];
    pbVar2 = (byte *)param_1[2];
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) goto LAB_005958d5;
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_005958d5;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
  }
LAB_00595869:
  iVar3 = 0;
LAB_005958da:
  bVar5 = iVar3 == 0;
LAB_0059583b:
  if (!bVar5) {
    return 0;
  }
  return 1;
LAB_005958d5:
  iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
  goto LAB_005958da;
}



// --- FUN_005958f3 @ 005958f3 (41 bytes) ---

undefined4 * FUN_005958f3(undefined4 *param_1)

{
  int iVar1;
  undefined4 *extraout_EDX;
  undefined4 *puVar2;
  
  FUN_00595639(3);
  *extraout_EDX = &PTR_FUN_00c76afc;
  puVar2 = extraout_EDX + 4;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  return extraout_EDX;
}



// --- FUN_0059591c @ 0059591c (39 bytes) ---

uint FUN_0059591c(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00595658(param_1);
  if (uVar1 != 0) {
    iVar2 = FUN_00595811();
    uVar1 = (uint)(iVar2 != 0);
  }
  return uVar1;
}



// --- FUN_00595963 @ 00595963 (50 bytes) ---

undefined4 *
FUN_00595963(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *extraout_EDX;
  
  FUN_00595639(4);
  extraout_EDX[4] = param_1;
  extraout_EDX[5] = param_2;
  extraout_EDX[6] = param_3;
  extraout_EDX[7] = param_4;
  *extraout_EDX = &PTR_FUN_00c76b08;
  return extraout_EDX;
}



// --- FUN_00595995 @ 00595995 (67 bytes) ---

bool FUN_00595995(undefined4 param_1)

{
  int iVar1;
  int extraout_ECX;
  bool bVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_00595658(param_1);
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  if (((((int)uVar3 == 0) || (*(int *)(extraout_ECX + 0x10) != *(int *)(iVar1 + 0x10))) ||
      (*(int *)(extraout_ECX + 0x14) != *(int *)(iVar1 + 0x14))) ||
     (*(int *)(extraout_ECX + 0x18) != *(int *)(iVar1 + 0x18))) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_00595673(*(undefined4 *)(extraout_ECX + 0x1c),*(undefined4 *)(iVar1 + 0x1c));
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}



// --- FUN_005959fb @ 005959fb (56 bytes) ---

undefined4 *
FUN_005959fb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *extraout_EDX;
  
  FUN_00595639(5);
  extraout_EDX[4] = param_1;
  extraout_EDX[5] = param_2;
  extraout_EDX[6] = param_3;
  extraout_EDX[7] = param_4;
  extraout_EDX[8] = param_5;
  *extraout_EDX = &PTR_FUN_00c76b14;
  return extraout_EDX;
}



// --- FUN_00595a33 @ 00595a33 (96 bytes) ---

undefined4 __thiscall FUN_00595a33(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00595658(param_2);
  if ((((iVar1 != 0) && (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10))) &&
      (*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14))) &&
     (((iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x18)),
       iVar1 != 0 &&
       (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_2 + 0x1c)),
       iVar1 != 0)) &&
      (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_2 + 0x20)),
      iVar1 != 0)))) {
    return 1;
  }
  return 0;
}



// --- FUN_00595ac0 @ 00595ac0 (65 bytes) ---

undefined4 *
FUN_00595ac0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *extraout_EDX;
  
  FUN_00595639(6);
  extraout_EDX[4] = param_1;
  extraout_EDX[5] = param_2;
  extraout_EDX[6] = param_3;
  extraout_EDX[7] = param_4;
  extraout_EDX[9] = 0xffffffff;
  extraout_EDX[8] = 0;
  extraout_EDX[10] = 0;
  extraout_EDX[0xb] = 0;
  *extraout_EDX = &PTR_FUN_00c76b20;
  return extraout_EDX;
}



// --- FUN_00595b01 @ 00595b01 (120 bytes) ---

undefined4 __thiscall FUN_00595b01(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00595658(param_2);
  if ((((((iVar1 != 0) && (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10))) &&
        (*(int *)(param_1 + 0x20) == *(int *)(param_2 + 0x20))) &&
       ((*(int *)(param_1 + 0x24) == *(int *)(param_2 + 0x24) &&
        (*(int *)(param_1 + 0x28) == *(int *)(param_2 + 0x28))))) &&
      ((*(int *)(param_1 + 0x2c) == *(int *)(param_2 + 0x2c) &&
       ((iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_2 + 0x14)),
        iVar1 != 0 &&
        (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x18)),
        iVar1 != 0)))))) &&
     (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_2 + 0x1c)),
     iVar1 != 0)) {
    return 1;
  }
  return 0;
}



// --- FUN_00595b96 @ 00595b96 (44 bytes) ---

undefined4 * FUN_00595b96(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *extraout_EDX;
  
  FUN_00595639(7);
  extraout_EDX[4] = param_1;
  extraout_EDX[5] = param_2;
  extraout_EDX[6] = param_3;
  *extraout_EDX = &PTR_FUN_00c76b2c;
  return extraout_EDX;
}



// --- FUN_00595bc2 @ 00595bc2 (73 bytes) ---

undefined4 __thiscall FUN_00595bc2(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00595658(param_2);
  if ((((iVar1 != 0) && (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10))) &&
      (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_2 + 0x14)),
      iVar1 != 0)) &&
     (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x18)),
     iVar1 != 0)) {
    return 1;
  }
  return 0;
}



// --- FUN_00595c0b @ 00595c0b (26 bytes) ---

undefined4 * FUN_00595c0b(void)

{
  undefined4 *extraout_EDX;
  
  FUN_00595639(8);
  extraout_EDX[4] = 0;
  extraout_EDX[5] = 0;
  *extraout_EDX = &PTR_FUN_00c76b38;
  return extraout_EDX;
}



// --- FUN_00595c25 @ 00595c25 (38 bytes) ---

undefined4 * FUN_00595c25(undefined4 param_1,undefined4 param_2)

{
  undefined4 *extraout_EDX;
  
  FUN_00595639(8);
  extraout_EDX[4] = param_1;
  extraout_EDX[5] = param_2;
  *extraout_EDX = &PTR_FUN_00c76b38;
  return extraout_EDX;
}



// --- FUN_00595c4b @ 00595c4b (51 bytes) ---

bool FUN_00595c4b(undefined4 param_1)

{
  int iVar1;
  int extraout_ECX;
  bool bVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_00595658(param_1);
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  if (((int)uVar3 == 0) || (*(int *)(extraout_ECX + 0x14) != *(int *)(iVar1 + 0x14))) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_00595673(*(undefined4 *)(extraout_ECX + 0x10),*(undefined4 *)(iVar1 + 0x10));
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}



// --- FUN_00595c7e @ 00595c7e (39 bytes) ---

undefined4 * FUN_00595c7e(void)

{
  undefined4 *extraout_EDX;
  
  FUN_00595639(9);
  extraout_EDX[4] = 0;
  extraout_EDX[6] = 0;
  extraout_EDX[7] = 0;
  extraout_EDX[8] = 0;
  *extraout_EDX = &PTR_FUN_00c76b44;
  extraout_EDX[5] = 9;
  return extraout_EDX;
}



// --- FUN_00595ca5 @ 00595ca5 (56 bytes) ---

undefined4 *
FUN_00595ca5(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *extraout_EDX;
  
  FUN_00595639(9);
  extraout_EDX[4] = param_1;
  extraout_EDX[5] = param_2;
  extraout_EDX[6] = param_3;
  extraout_EDX[7] = param_4;
  extraout_EDX[8] = param_5;
  *extraout_EDX = &PTR_FUN_00c76b44;
  return extraout_EDX;
}



// --- FUN_00595cdd @ 00595cdd (69 bytes) ---

undefined4 FUN_00595cdd(undefined4 param_1)

{
  undefined4 uVar1;
  int extraout_ECX;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_00595658(param_1);
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  if (((((int)uVar3 == 0) || (*(int *)(extraout_ECX + 0x10) != *(int *)(iVar2 + 0x10))) ||
      (*(int *)(extraout_ECX + 0x14) != *(int *)(iVar2 + 0x14))) ||
     (((*(int *)(extraout_ECX + 0x18) != *(int *)(iVar2 + 0x18) ||
       (*(int *)(extraout_ECX + 0x1c) != *(int *)(iVar2 + 0x1c))) ||
      (*(int *)(extraout_ECX + 0x20) != *(int *)(iVar2 + 0x20))))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



// --- FUN_00595d22 @ 00595d22 (56 bytes) ---

undefined4 * FUN_00595d22(void)

{
  undefined4 *extraout_EDX;
  
  FUN_00595639(10);
  extraout_EDX[4] = 0;
  extraout_EDX[5] = 0;
  extraout_EDX[6] = 0;
  extraout_EDX[7] = 0;
  extraout_EDX[8] = 0;
  extraout_EDX[9] = 0;
  extraout_EDX[10] = 0;
  extraout_EDX[0xb] = 0;
  extraout_EDX[0xc] = 0;
  extraout_EDX[0xd] = 0;
  extraout_EDX[0xe] = 0;
  extraout_EDX[0xf] = 0;
  *extraout_EDX = &PTR_FUN_00c76b50;
  return extraout_EDX;
}



// --- FUN_00595d5a @ 00595d5a (192 bytes) ---

undefined4 __thiscall FUN_00595d5a(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00595658(param_2);
  if (((((iVar1 != 0) && (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10))) &&
       (*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14))) &&
      (((*(int *)(param_1 + 0x18) == *(int *)(param_2 + 0x18) &&
        (*(int *)(param_1 + 0x38) == *(int *)(param_2 + 0x38))) &&
       ((*(int *)(param_1 + 0x3c) == *(int *)(param_2 + 0x3c) &&
        ((iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_2 + 0x1c)),
         iVar1 != 0 &&
         (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_2 + 0x20)),
         iVar1 != 0)))))))) &&
     ((iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_2 + 0x24)),
      iVar1 != 0 &&
      ((((iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_2 + 0x28)),
         iVar1 != 0 &&
         (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_2 + 0x2c)),
         iVar1 != 0)) &&
        (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_2 + 0x30)),
        iVar1 != 0)) &&
       (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_2 + 0x34)),
       iVar1 != 0)))))) {
    return 1;
  }
  return 0;
}



// --- FUN_00595e1a @ 00595e1a (56 bytes) ---

undefined4 * FUN_00595e1a(void)

{
  undefined4 *extraout_EDX;
  
  FUN_00595639(0xb);
  extraout_EDX[4] = 0;
  extraout_EDX[5] = 0;
  extraout_EDX[6] = 0;
  extraout_EDX[7] = 0;
  extraout_EDX[8] = 0;
  extraout_EDX[9] = 0;
  extraout_EDX[10] = 0;
  extraout_EDX[0xb] = 0;
  extraout_EDX[0xc] = 0;
  extraout_EDX[0xd] = 0;
  extraout_EDX[0xe] = 0;
  extraout_EDX[0xf] = 0;
  *extraout_EDX = &PTR_FUN_00c76b5c;
  return extraout_EDX;
}



// --- FUN_00595e52 @ 00595e52 (186 bytes) ---

undefined4 __thiscall FUN_00595e52(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  iVar1 = FUN_00595658(param_2);
  if ((((((iVar1 == 0) || (*(int *)(param_1 + 0x10) != *(int *)(param_2 + 0x10))) ||
        (*(int *)(param_1 + 0x14) != *(int *)(param_2 + 0x14))) ||
       ((*(int *)(param_1 + 0x18) != *(int *)(param_2 + 0x18) ||
        (*(int *)(param_1 + 0x1c) != *(int *)(param_2 + 0x1c))))) ||
      ((*(int *)(param_1 + 0x34) != *(int *)(param_2 + 0x34) ||
       ((iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_2 + 0x20)),
        iVar1 == 0 ||
        (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_2 + 0x24)),
        iVar1 == 0)))))) ||
     ((iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_2 + 0x28)),
      iVar1 == 0 ||
      ((iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_2 + 0x2c)),
       iVar1 == 0 ||
       (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_2 + 0x30)),
       iVar1 == 0)))))) {
    return 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar1 = *(int *)(param_1 + 0x34) << 2;
    bVar4 = true;
    pcVar2 = *(char **)(param_1 + 0x38);
    pcVar3 = *(char **)(param_2 + 0x38);
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if (!bVar4) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_00595f0c @ 00595f0c (35 bytes) ---

undefined4 * FUN_00595f0c(void)

{
  undefined4 *extraout_EDX;
  
  FUN_00595639(0xc);
  extraout_EDX[4] = 0;
  extraout_EDX[5] = 0;
  extraout_EDX[6] = 0;
  extraout_EDX[7] = 0;
  extraout_EDX[8] = 0;
  *extraout_EDX = &PTR_FUN_00c76b68;
  return extraout_EDX;
}



// --- FUN_00595f2f @ 00595f2f (103 bytes) ---

undefined4 __thiscall FUN_00595f2f(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00595658(param_2);
  if ((((iVar1 != 0) && (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10))) &&
      (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_2 + 0x14)),
      iVar1 != 0)) &&
     (((iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x18)),
       iVar1 != 0 &&
       (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_2 + 0x1c)),
       iVar1 != 0)) &&
      (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_2 + 0x20)),
      iVar1 != 0)))) {
    return 1;
  }
  return 0;
}



// --- FUN_00595f96 @ 00595f96 (57 bytes) ---

undefined4 * FUN_00595f96(void)

{
  int iVar1;
  undefined4 *extraout_EDX;
  undefined4 *puVar2;
  
  FUN_00595639(0xd);
  extraout_EDX[4] = 0;
  extraout_EDX[5] = 0;
  extraout_EDX[6] = 0;
  extraout_EDX[7] = 0;
  extraout_EDX[8] = 0;
  extraout_EDX[9] = 0;
  *extraout_EDX = &PTR_FUN_00c76b74;
  extraout_EDX[10] = 1;
  puVar2 = extraout_EDX + 0xc;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return extraout_EDX;
}



// --- FUN_00595fcf @ 00595fcf (79 bytes) ---

undefined4 *
FUN_00595fcf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 *extraout_EDX;
  undefined4 *puVar2;
  
  FUN_00595639(0xd);
  extraout_EDX[5] = 0;
  extraout_EDX[6] = 0;
  extraout_EDX[4] = param_1;
  extraout_EDX[7] = param_2;
  extraout_EDX[8] = param_3;
  extraout_EDX[9] = param_4;
  extraout_EDX[10] = param_5;
  *extraout_EDX = &PTR_FUN_00c76b74;
  puVar2 = extraout_EDX + 0xc;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_6;
    param_6 = param_6 + 1;
    puVar2 = puVar2 + 1;
  }
  return extraout_EDX;
}



// --- FUN_0059601e @ 0059601e (127 bytes) ---

undefined4 __thiscall FUN_0059601e(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00595658(param_2);
  if ((((((iVar1 != 0) && (*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14))) &&
        (*(int *)(param_1 + 0x18) == *(int *)(param_2 + 0x18))) &&
       ((*(int *)(param_1 + 0x1c) == *(int *)(param_2 + 0x1c) &&
        (*(int *)(param_1 + 0x28) == *(int *)(param_2 + 0x28))))) &&
      ((iVar1 = FUN_00595811(), iVar1 != 0 &&
       ((iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_2 + 0x10)),
        iVar1 != 0 &&
        (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_2 + 0x20)),
        iVar1 != 0)))))) &&
     (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_2 + 0x24)),
     iVar1 != 0)) {
    return 1;
  }
  return 0;
}



// --- FUN_0059609d @ 0059609d (51 bytes) ---

undefined4 * FUN_0059609d(void)

{
  int iVar1;
  undefined4 *extraout_EDX;
  undefined4 *puVar2;
  
  FUN_00595639(0xe);
  *extraout_EDX = &PTR_FUN_00c76b80;
  extraout_EDX[4] = 0;
  extraout_EDX[5] = 0;
  extraout_EDX[6] = 0;
  extraout_EDX[7] = 0;
  puVar2 = extraout_EDX + 8;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  extraout_EDX[4] = 3;
  return extraout_EDX;
}



// --- FUN_005960d0 @ 005960d0 (76 bytes) ---

undefined4 * __thiscall FUN_005960d0(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  FUN_00595639(0xe);
  *param_1 = &PTR_FUN_00c76b80;
  param_1[4] = *param_2;
  param_1[5] = param_2[1];
  param_1[6] = param_2[2];
  param_1[7] = param_2[3];
  iVar1 = param_1[4];
  puVar4 = param_1 + 8;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_3;
    param_3 = param_3 + 1;
    puVar4 = puVar4 + 1;
  }
  if ((iVar1 == 4) && (param_1[6] != 0)) {
    uVar2 = FUN_00595694(param_1[6]);
    param_1[6] = uVar2;
  }
  return param_1;
}



// --- FUN_0059611c @ 0059611c (53 bytes) ---

undefined4 * FUN_0059611c(undefined4 param_1,undefined8 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *extraout_EDX;
  undefined4 *puVar2;
  
  FUN_00595639(0xe);
  *(undefined8 *)(extraout_EDX + 6) = param_2;
  extraout_EDX[4] = param_1;
  *extraout_EDX = &PTR_FUN_00c76b80;
  puVar2 = extraout_EDX + 8;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
  }
  return extraout_EDX;
}



// --- FUN_00596151 @ 00596151 (53 bytes) ---

undefined4 * FUN_00596151(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *extraout_EDX;
  undefined4 *puVar2;
  
  FUN_00595639(0xe);
  extraout_EDX[4] = param_1;
  extraout_EDX[6] = param_2;
  *extraout_EDX = &PTR_FUN_00c76b80;
  puVar2 = extraout_EDX + 8;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
  }
  return extraout_EDX;
}



// --- FUN_00596186 @ 00596186 (59 bytes) ---

undefined4 *
FUN_00596186(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *extraout_EDX;
  undefined4 *puVar2;
  
  FUN_00595639(0xe);
  extraout_EDX[4] = param_1;
  extraout_EDX[6] = param_2;
  extraout_EDX[7] = param_3;
  *extraout_EDX = &PTR_FUN_00c76b80;
  puVar2 = extraout_EDX + 8;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  return extraout_EDX;
}



// --- FUN_005961c1 @ 005961c1 (81 bytes) ---

int FUN_005961c1(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_00595658(param_1);
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  iVar1 = (int)uVar7;
  if (iVar1 != 0) {
    piVar4 = (int *)(iVar3 + 0x10);
    iVar1 = *piVar4;
    if (iVar1 == *(int *)(param_1 + 0x10)) {
      iVar2 = 4;
      bVar6 = true;
      piVar5 = (int *)(param_1 + 0x10);
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *piVar4 == *piVar5;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (bVar6);
      if ((bVar6) ||
         ((iVar1 == 4 &&
          (iVar1 = FUN_00595673(*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(param_1 + 0x18)),
          iVar1 != 0)))) {
        return 1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}



// --- FUN_0059622f @ 0059622f (44 bytes) ---

undefined4 * FUN_0059622f(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *extraout_EDX;
  
  FUN_00595639(0x10);
  extraout_EDX[4] = param_1;
  extraout_EDX[5] = param_2;
  extraout_EDX[6] = param_3;
  *extraout_EDX = &PTR_FUN_00c76b8c;
  return extraout_EDX;
}



// --- FUN_0059625b @ 0059625b (80 bytes) ---

undefined4 __thiscall FUN_0059625b(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00595658(param_2);
  if ((((iVar1 != 0) &&
       (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_2 + 0x10)),
       iVar1 != 0)) &&
      (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_2 + 0x14)),
      iVar1 != 0)) &&
     (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_2 + 0x18)),
     iVar1 != 0)) {
    return 1;
  }
  return 0;
}



// --- FUN_005962c5 @ 005962c5 (53 bytes) ---

undefined4 * FUN_005962c5(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *extraout_EDX;
  undefined4 *puVar2;
  
  FUN_00595639(0xf);
  *extraout_EDX = &PTR_FUN_00c76b98;
  puVar2 = extraout_EDX + 4;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  extraout_EDX[0xc] = param_2;
  extraout_EDX[0xd] = param_3;
  return extraout_EDX;
}



// --- FUN_005962fa @ 005962fa (66 bytes) ---

bool __thiscall FUN_005962fa(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00595658(param_2);
  if (((iVar1 != 0) && (iVar1 = FUN_00595811(), iVar1 != 0)) &&
     (*(int *)(param_2 + 0x30) == *(int *)(param_1 + 0x30))) {
    return *(int *)(param_2 + 0x34) == *(int *)(param_1 + 0x34);
  }
  return false;
}



// --- FUN_00596356 @ 00596356 (38 bytes) ---

undefined4 * FUN_00596356(undefined4 param_1,undefined4 param_2)

{
  undefined4 *extraout_EDX;
  
  FUN_00595639(0x11);
  extraout_EDX[4] = param_1;
  extraout_EDX[5] = param_2;
  *extraout_EDX = &PTR_FUN_00c76ba4;
  return extraout_EDX;
}



// --- FUN_0059637c @ 0059637c (65 bytes) ---

undefined4 __thiscall FUN_0059637c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00595658(param_2);
  if (((iVar1 != 0) &&
      (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_2 + 0x10)),
      iVar1 != 0)) &&
     (iVar1 = FUN_00595673(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_2 + 0x14)),
     iVar1 != 0)) {
    return 1;
  }
  return 0;
}



// --- FUN_005963dd @ 005963dd (121 bytes) ---

int __fastcall FUN_005963dd(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_8;
  
  local_8 = 0;
  piVar3 = &local_8;
  while( true ) {
    if (param_1 == (int *)0x0) {
      return local_8;
    }
    if (param_1[1] != 1) break;
    iVar1 = FUN_00580b67(0x14);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_005956d6();
    }
    *piVar3 = iVar1;
    if (iVar1 == 0) {
      return local_8;
    }
    *(int *)(iVar1 + 0x10) = param_1[4];
    if (param_1[2] != 0) {
      uVar2 = (**(code **)(*(int *)param_1[2] + 4))();
      *(undefined4 *)(*piVar3 + 8) = uVar2;
      if (*(int *)(*piVar3 + 8) == 0) {
        *piVar3 = 0;
        return local_8;
      }
    }
    param_1 = (int *)param_1[3];
    piVar3 = (int *)(*piVar3 + 0xc);
  }
  iVar1 = (**(code **)(*param_1 + 4))();
  *piVar3 = iVar1;
  return local_8;
}



// --- FUN_005966d2 @ 005966d2 (65 bytes) ---

void __fastcall FUN_005966d2(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00580b67(0x24);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00595c7e();
  }
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  return;
}




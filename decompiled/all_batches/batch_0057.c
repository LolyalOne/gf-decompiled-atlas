// === GrandFantasia.exe FULL DECOMPILE batch_0057.c (funcs 2241..2280 / 52225) ===

// --- FUN_004663d0 @ 004663d0 (136 bytes) ---

uint __thiscall FUN_004663d0(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint in_EAX;
  undefined4 *puVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  
  if (param_2 == (int *)0x0) {
LAB_004663de:
    return in_EAX & 0xffffff00;
  }
  puVar4 = (undefined4 *)(**(code **)(*param_2 + 8))();
  in_EAX = CONCAT31((int3)((uint)puVar4 >> 8),puVar4 == &DAT_00d6fa78);
  if (puVar4 != &DAT_00d6fa78) goto LAB_004663de;
  uVar3 = *(uint *)(param_1 + 0xc);
  if (uVar3 != param_2[3]) goto LAB_0046644f;
  in_EAX = *(uint *)(param_1 + 0x10);
  if (in_EAX == 0) {
LAB_00466415:
    if (param_2[4] != 0) {
LAB_0046644f:
      return in_EAX & 0xffffff00;
    }
    if (in_EAX == 0) goto LAB_00466446;
  }
  else {
    if (param_2[4] == 0) goto LAB_0046644f;
    if (in_EAX == 0) goto LAB_00466415;
  }
  uVar6 = 0;
  if (uVar3 != 0) {
    pfVar5 = (float *)param_2[4];
    iVar7 = in_EAX - (int)pfVar5;
    do {
      fVar1 = *pfVar5;
      fVar2 = *(float *)(iVar7 + (int)pfVar5);
      in_EAX = CONCAT22((short)(in_EAX >> 0x10),
                        (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                        (ushort)(fVar1 == fVar2) << 0xe);
      if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_0046644f;
      uVar6 = uVar6 + 1;
      pfVar5 = pfVar5 + 1;
    } while (uVar6 < uVar3);
  }
LAB_00466446:
  return CONCAT31((int3)(in_EAX >> 8),1);
}



// --- FUN_00466460 @ 00466460 (241 bytes) ---

void __thiscall FUN_00466460(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_2;
  FUN_004623a0(param_2);
  param_2 = FUN_0045f240(DAT_00d6fa78);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_uiSize",*(undefined4 *)(param_1 + 0xc));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      param_2 = FUN_0045f470("m_pfValue[i]",*(undefined4 *)(*(int *)(param_1 + 0x10) + uVar3 * 4));
      uVar1 = *(ushort *)(iVar2 + 10);
      if (*(ushort *)(iVar2 + 8) <= uVar1) {
        FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
      }
      FUN_00865de0(uVar1,&param_2);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xc));
  }
  return;
}



// --- FUN_00466560 @ 00466560 (21 bytes) ---

bool FUN_00466560(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00459f10(param_1);
  return cVar1 != '\0';
}



// --- FUN_00466580 @ 00466580 (21 bytes) ---

bool FUN_00466580(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00459f80(param_1);
  return cVar1 != '\0';
}



// --- FUN_004665a0 @ 004665a0 (79 bytes) ---

void FUN_004665a0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0045a280(param_1);
  param_1 = FUN_0045f240(DAT_00d6fa80);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004665f0 @ 004665f0 (9 bytes) ---

void FUN_004665f0(void)

{
  FUN_00466560();
  return;
}



// --- FUN_00466600 @ 00466600 (40 bytes) ---

int __fastcall FUN_00466600(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (*(uint *)(param_1 + 4) != 0) {
    piVar2 = *(int **)(param_1 + 8);
    do {
      if (*piVar2 != 0) {
        return (*(int **)(param_1 + 8))[uVar1];
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar1 < *(uint *)(param_1 + 4));
  }
  return 0;
}



// --- FUN_00466630 @ 00466630 (265 bytes) ---

void __thiscall FUN_00466630(uint param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  FUN_0045a0e0(param_2);
  local_8 = (int *)0x0;
  for (puVar1 = *(undefined4 **)(*(int *)(*param_2 + 8) + (param_1 % *(uint *)(*param_2 + 4)) * 4);
      puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    if (param_1 == puVar1[1]) {
      local_8 = (int *)puVar1[2];
      break;
    }
  }
  piVar2 = local_8;
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_00412b10(*(int *)(param_1 + 0x1c),&local_8);
    piVar2[7] = (int)local_8;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    local_c = param_1 + 8;
    uVar3 = 0;
    if (*(uint *)(param_1 + 0xc) != 0) {
      piVar4 = *(int **)(param_1 + 0x10);
      do {
        if (*piVar4 != 0) {
          local_8 = (int *)(*(int **)(param_1 + 0x10))[uVar3];
          goto joined_r0x004666c6;
        }
        uVar3 = uVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0xc));
    }
    local_8 = (int *)0x0;
joined_r0x004666c6:
    if (local_8 != (int *)0x0) {
      FUN_005642b0(&local_8,&local_10,&local_14);
      if ((local_10 != 0) && (local_14 != 0)) {
        for (puVar1 = *(undefined4 **)
                       (*(int *)(*param_2 + 8) + (local_14 % *(uint *)(*param_2 + 4)) * 4);
            puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
          if (local_14 == puVar1[1]) {
            (**(code **)(*piVar2 + 0x54))(local_10,puVar1[2]);
            break;
          }
        }
      }
      goto joined_r0x004666c6;
    }
  }
  return;
}



// --- FUN_00466740 @ 00466740 (153 bytes) ---

void __thiscall FUN_00466740(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *local_8;
  
  iVar2 = param_2;
  local_8 = param_1;
  FUN_00575640(param_2);
  iVar1 = FUN_00457190();
  param_1[7] = iVar1;
  iVar2 = *(int *)(iVar2 + 0x188);
  param_2 = 0;
  local_8 = (int *)0x4;
  iVar1 = (**(code **)(iVar2 + 8))(iVar2,&param_2,4,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar1;
  while (param_2 != 0) {
    param_2 = param_2 + -1;
    local_8 = (int *)0x0;
    FUN_004577a0(&local_8);
    iVar2 = FUN_00457190();
    if ((local_8 != (int *)0x0) && (iVar2 != 0)) {
      (**(code **)(*param_1 + 0x54))(local_8,iVar2);
    }
    FUN_004d98b0(local_8);
  }
  return;
}



// --- FUN_004667e0 @ 004667e0 (188 bytes) ---

void __thiscall FUN_004667e0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = param_2;
  FUN_00425970(param_2);
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x1c));
  local_8 = *(undefined4 *)(param_1 + 0x14);
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar4 = 0;
    if (*(uint *)(param_1 + 0xc) != 0) {
      piVar5 = *(int **)(param_1 + 0x10);
      do {
        if (*piVar5 != 0) {
          param_2 = (int *)(*(int **)(param_1 + 0x10))[uVar4];
          goto joined_r0x00466859;
        }
        uVar4 = uVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (uVar4 < *(uint *)(param_1 + 0xc));
    }
    param_2 = (int *)0x0;
joined_r0x00466859:
    while (param_2 != (int *)0x0) {
      FUN_005642b0(&param_2,&local_c,&local_10);
      FUN_004578a0(local_c);
      (**(code **)(*piVar2 + 0x30))(local_10);
    }
  }
  return;
}



// --- FUN_004668a0 @ 004668a0 (116 bytes) ---

undefined4 __thiscall FUN_004668a0(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined1 local_c [4];
  undefined4 local_8;
  
  piVar1 = param_2;
  cVar2 = FUN_00466580(param_2);
  if ((cVar2 != '\0') && (piVar1[5] == *(int *)(param_1 + 0x14))) {
    if (*(int *)(param_1 + 0x14) == 0) {
      return 1;
    }
    param_2 = (int *)FUN_00466600();
    do {
      if (param_2 == (int *)0x0) {
        return 1;
      }
      FUN_005642b0(&param_2,&local_8,local_c);
      iVar3 = (**(code **)(*piVar1 + 0x4c))(local_8);
    } while (iVar3 != 0);
  }
  return 0;
}



// --- FUN_00466920 @ 00466920 (74 bytes) ---

undefined4 FUN_00466920(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x20);
  if (iVar1 != 0) {
    uVar2 = FUN_0042b220(0);
    FUN_004382f0(uVar2,param_1);
    return uVar2;
  }
  FUN_004382f0(0,param_1);
  return 0;
}



// --- FUN_00466990 @ 00466990 (79 bytes) ---

void FUN_00466990(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004665a0(param_1);
  param_1 = FUN_0045f240(DAT_00d6fa88);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004669e0 @ 004669e0 (33 bytes) ---

void __thiscall FUN_004669e0(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xc) = *param_2;
  *(undefined4 *)(param_1 + 0x10) = param_2[1];
  *(undefined4 *)(param_1 + 0x14) = param_2[2];
  *(undefined4 *)(param_1 + 0x18) = param_2[3];
  return;
}



// --- FUN_00466a10 @ 00466a10 (31 bytes) ---

void FUN_00466a10(undefined4 param_1)

{
  FUN_00462220(param_1);
  FUN_00455ae0(param_1);
  return;
}



// --- FUN_00466a30 @ 00466a30 (31 bytes) ---

void FUN_00466a30(undefined4 param_1)

{
  FUN_004621f0(param_1);
  FUN_00455b80(param_1);
  return;
}



// --- FUN_00466a60 @ 00466a60 (135 bytes) ---

undefined4 * __thiscall FUN_00466a60(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00462290();
    *puVar1 = &PTR_FUN_00c4b130;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[3] = DAT_00d38394;
    puVar1[4] = DAT_00d38398;
    puVar1[5] = DAT_00d3839c;
    puVar1[6] = DAT_00d383a0;
  }
  FUN_00462310(puVar1,param_2);
  puVar1[3] = *(undefined4 *)(param_1 + 0xc);
  puVar1[4] = *(undefined4 *)(param_1 + 0x10);
  puVar1[5] = *(undefined4 *)(param_1 + 0x14);
  puVar1[6] = *(undefined4 *)(param_1 + 0x18);
  return puVar1;
}



// --- FUN_00466b50 @ 00466b50 (41 bytes) ---

undefined4 * __thiscall FUN_00466b50(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4b130;
  FUN_004622c0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x1c);
  }
  return param_1;
}



// --- FUN_00466b80 @ 00466b80 (66 bytes) ---

bool FUN_00466b80(int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  
  if (param_1 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))();
    if (puVar2 == &DAT_00d6fa90) {
      cVar1 = FUN_0042bc10(param_1 + 3);
      return cVar1 == '\0';
    }
  }
  return false;
}



// --- FUN_00466bd0 @ 00466bd0 (141 bytes) ---

void FUN_00466bd0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004623a0(param_1);
  param_1 = FUN_0045f240(DAT_00d6fa90);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  param_1 = FUN_00455c80("Color = ");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00466c60 @ 00466c60 (191 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00466c60(int param_1,undefined4 param_2,float param_3,float param_4,int param_5,
                 uint param_6)

{
  float fVar1;
  short *psVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  
  fVar1 = _DAT_00c4b1a4;
  uVar5 = 0;
  if (3 < (int)param_6) {
    iVar4 = (param_6 - 4 >> 2) + 1;
    uVar5 = iVar4 * 4;
    psVar2 = (short *)(param_1 + 4);
    pfVar3 = (float *)(param_5 + 8);
    do {
      iVar4 = iVar4 + -1;
      pfVar3[-2] = (float)(int)psVar2[-2] * fVar1 * param_4 + param_3;
      pfVar3[-1] = (float)(int)psVar2[-1] * fVar1 * param_4 + param_3;
      *pfVar3 = (float)(int)*psVar2 * fVar1 * param_4 + param_3;
      pfVar3[1] = (float)(int)psVar2[1] * fVar1 * param_4 + param_3;
      psVar2 = psVar2 + 4;
      pfVar3 = pfVar3 + 4;
    } while (iVar4 != 0);
  }
  while (uVar5 < param_6) {
    iVar4 = uVar5 * 2;
    uVar5 = uVar5 + 1;
    *(float *)(param_5 + -4 + uVar5 * 4) =
         (float)(int)*(short *)(param_1 + iVar4) * fVar1 * param_4 + param_3;
  }
  return;
}



// --- FUN_00466d20 @ 00466d20 (72 bytes) ---

int FUN_00466d20(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    return 1;
  }
  if (param_2 == (undefined4 *)0x0) {
    return -1;
  }
  pbVar3 = (byte *)*param_2;
  pbVar2 = (byte *)*param_1;
  while( true ) {
    bVar1 = *pbVar2;
    bVar4 = bVar1 < *pbVar3;
    if (bVar1 != *pbVar3) break;
    if (bVar1 == 0) {
      return 0;
    }
    bVar1 = pbVar2[1];
    bVar4 = bVar1 < pbVar3[1];
    if (bVar1 != pbVar3[1]) break;
    pbVar2 = pbVar2 + 2;
    pbVar3 = pbVar3 + 2;
    if (bVar1 == 0) {
      return 0;
    }
  }
  return (1 - (uint)bVar4) - (uint)(bVar4 != 0);
}



// --- FUN_00466d70 @ 00466d70 (211 bytes) ---

void __fastcall FUN_00466d70(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 local_c4 [52];
  undefined1 local_90 [52];
  undefined4 local_5c [13];
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  int local_8;
  
  local_8 = *(int *)(*(int *)(param_1 + 8) + 0x40);
  FUN_004660c0(local_8 + 0x34,**(int **)(param_1 + 0x14) + 100);
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 0x44);
  uVar4 = 1;
  if (1 < uVar1) {
    local_8 = local_8 + 0x80;
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x14) + uVar4 * 4);
      if ((*(byte *)(iVar3 + 0xac) >> 1 & 1) != 0) {
        FUN_004660c0(local_8,iVar3 + 100);
        FUN_00465fb0(local_28);
      }
      local_8 = local_8 + 0x4c;
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  FUN_004697d0(local_90);
  puVar2 = (undefined4 *)FUN_00469860(local_c4,local_90);
  puVar5 = local_5c;
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_004660c0(local_18,local_5c);
  return;
}



// --- FUN_00466e50 @ 00466e50 (107 bytes) ---

uint __thiscall FUN_00466e50(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 == 1) {
    return (uint)(*(int *)(param_1 + 0xc) != 0);
  }
  if (param_2 != 2) {
    uVar2 = *(uint *)(param_1 + 0xc);
    if ((uVar2 != 0) && (*(int *)(uVar2 + 8) != 0)) {
      uVar2 = *(uint *)(uVar2 + 0xc);
      if (*(int **)(uVar2 + 0x28) != (int *)0x0) {
        uVar2 = (**(code **)(**(int **)(uVar2 + 0x28) + 4))(param_2);
        return uVar2;
      }
    }
    return uVar2 & 0xffffff00;
  }
  if (((*(int *)(param_1 + 0xc) != 0) &&
      (iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0xc), iVar1 != 0)) &&
     (4 < *(ushort *)(iVar1 + 0x20))) {
    return 1;
  }
  return 0;
}



// --- FUN_00466ec0 @ 00466ec0 (55 bytes) ---

void FUN_00466ec0(int param_1)

{
  FUN_0045a1c0(param_1);
  FUN_00457120();
  if (0xa010064 < *(uint *)(param_1 + 0x14)) {
    FUN_00457120();
  }
  FUN_00457120();
  FUN_004571e0();
  return;
}



// --- FUN_00466f00 @ 00466f00 (220 bytes) ---

void __thiscall FUN_00466f00(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_00a77a20(param_2);
  piVar3 = (int *)FUN_00456430();
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 8) = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  if (0xa010064 < *(uint *)(param_2 + 0x14)) {
    piVar3 = (int *)FUN_00456430();
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)(param_1 + 0xc) = piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
  }
  uVar4 = FUN_00456430();
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  uVar5 = FUN_00456460();
  uVar4 = FUN_004d9830(uVar5 * 4);
  uVar6 = 0;
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  if (uVar5 != 0) {
    do {
      uVar4 = FUN_00456430();
      *(undefined4 *)(*(int *)(param_1 + 0x14) + uVar6 * 4) = uVar4;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar5);
  }
  return;
}



// --- FUN_00466fe0 @ 00466fe0 (111 bytes) ---

undefined1 __thiscall FUN_00466fe0(int param_1,undefined4 param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  
  cVar2 = FUN_00459f10(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x18))(param_2);
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x18))(param_2);
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(param_2);
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 0x44);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + uVar3 * 4) + 0x18))(param_2);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return 1;
}



// --- FUN_00467050 @ 00467050 (88 bytes) ---

undefined4 __thiscall FUN_00467050(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00459f80(param_2);
  if ((cVar1 != '\0') &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x20))(*(undefined4 *)(param_2 + 8)),
     cVar1 != '\0')) {
    if ((*(int **)(param_1 + 0xc) != (int *)0x0) &&
       (cVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x20))(*(undefined4 *)(param_2 + 0xc)),
       cVar1 == '\0')) {
      return 0;
    }
    if ((*(int *)(param_1 + 0xc) != 0) || (*(int *)(param_2 + 0xc) == 0)) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_004670b0 @ 004670b0 (132 bytes) ---

int * __thiscall FUN_004670b0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)FUN_0045a100(param_2,param_3);
  piVar2 = *(int **)(param_2 + 8);
  if (piVar2 != *(int **)(param_1 + 8)) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    piVar4 = *(int **)(param_1 + 8);
    *(int **)(param_2 + 8) = piVar4;
    if (piVar4 != (int *)0x0) {
      piVar4 = piVar4 + 1;
      LOCK();
      *piVar4 = *piVar4 + 1;
      UNLOCK();
    }
  }
  piVar2 = *(int **)(param_2 + 0xc);
  if (piVar2 != *(int **)(param_1 + 0xc)) {
    if (piVar2 != (int *)0x0) {
      piVar1 = piVar2 + 1;
      LOCK();
      iVar3 = *piVar1;
      piVar4 = (int *)*piVar1;
      *piVar1 = iVar3 + -1;
      UNLOCK();
      if (iVar3 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    iVar3 = *(int *)(param_1 + 0xc);
    *(int *)(param_2 + 0xc) = iVar3;
    if (iVar3 != 0) {
      LOCK();
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      UNLOCK();
    }
  }
  return piVar4;
}



// --- FUN_00467190 @ 00467190 (80 bytes) ---

int __thiscall FUN_00467190(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if ((*(uint *)(param_2 + 0x14) < 0xa010065) && (param_2 = *(int *)(param_1 + 8), param_2 != 0)) {
    param_2 = FUN_0045c950(*(undefined4 *)(param_2 + 8));
    iVar3 = *(int *)(param_1 + 8);
    piVar4 = *(int **)(iVar3 + 8);
    if (piVar4 != (int *)0x0) {
      piVar1 = piVar4 + 1;
      LOCK();
      iVar2 = *piVar1;
      param_2 = *piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        param_2 = (**(code **)(*piVar4 + 4))();
      }
      *(undefined4 *)(iVar3 + 8) = 0;
    }
  }
  return param_2;
}



// --- FUN_004671e0 @ 004671e0 (145 bytes) ---

void __thiscall FUN_004671e0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  piVar2 = param_2;
  local_8 = param_1;
  FUN_00a77a20(param_2);
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 8));
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0xc));
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x10));
  param_2 = *(int **)(*(int *)(param_1 + 8) + 0x44);
  iVar1 = piVar2[99];
  local_8 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&param_2,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  uVar4 = 0;
  if (param_2 != (int *)0x0) {
    do {
      (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(*(int *)(param_1 + 0x14) + uVar4 * 4));
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}



// --- FUN_00467280 @ 00467280 (245 bytes) ---

undefined4 * __thiscall FUN_00467280(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x2c);
  puVar5 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00459f40();
    *puVar1 = &PTR_FUN_00c48e80;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[6] = 0xffffffff;
    puVar5 = puVar1;
  }
  FUN_004670b0(puVar5,param_2);
  uVar3 = *(uint *)(param_1 + 0x10);
  puVar1 = *(undefined4 **)(*(int *)(*param_2 + 8) + (uVar3 % *(uint *)(*param_2 + 4)) * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_00467300:
      puVar5[4] = uVar3;
      uVar3 = *(uint *)(*(int *)(param_1 + 8) + 0x44);
      uVar2 = FUN_004d9830(uVar3 * 4);
      puVar5[5] = uVar2;
      uVar6 = 0;
      if (uVar3 != 0) {
        do {
          uVar4 = *(uint *)(*(int *)(param_1 + 0x14) + uVar6 * 4);
          for (puVar1 = *(undefined4 **)
                         (*(int *)(*param_2 + 8) + (uVar4 % *(uint *)(*param_2 + 4)) * 4);
              puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
            if (uVar4 == puVar1[1]) {
              uVar4 = puVar1[2];
              break;
            }
          }
          *(uint *)(puVar5[5] + uVar6 * 4) = uVar4;
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar3);
      }
      return puVar5;
    }
    if (uVar3 == puVar1[1]) {
      uVar3 = puVar1[2];
      goto LAB_00467300;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// --- FUN_00467380 @ 00467380 (498 bytes) ---

void __thiscall FUN_00467380(uint param_1,void *param_2)

{
  ushort uVar1;
  uint _NumOfElements;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  undefined1 local_18 [12];
  uint local_c;
  int local_8;
  
  iVar2 = (int)param_2;
  local_c = param_1;
  FUN_0045a280(param_2);
  param_2 = (void *)FUN_0045f240(DAT_00d6fa98);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  if (*(int *)(param_1 + 0x10) != 0) {
    param_2 = (void *)FUN_0045f510("Root Parent",*(undefined4 *)(*(int *)(param_1 + 0x10) + 8));
    uVar1 = *(ushort *)(iVar2 + 10);
    if (*(ushort *)(iVar2 + 8) <= uVar1) {
      FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
    }
    FUN_00865de0(uVar1,&param_2);
  }
  local_8 = *(int *)(param_1 + 8);
  if (local_8 != 0) {
    iVar5 = *(int *)(param_1 + 0xc);
    if (iVar5 != 0) {
      iVar5 = *(int *)(iVar5 + 8);
    }
    param_2 = (void *)FUN_0045f420("Hardware partitions",iVar5);
    uVar1 = *(ushort *)(iVar2 + 10);
    if (*(ushort *)(iVar2 + 8) <= uVar1) {
      FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
    }
    FUN_00865de0(uVar1,&param_2);
    _NumOfElements = *(uint *)(local_8 + 0x44);
    param_2 = (void *)FUN_0045f420("Bone Count",_NumOfElements);
    uVar1 = *(ushort *)(iVar2 + 10);
    if (*(ushort *)(iVar2 + 8) <= uVar1) {
      FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
    }
    FUN_00865de0(uVar1,&param_2);
    param_2 = (void *)FUN_004d9830(_NumOfElements * 4);
    uVar3 = 0;
    if (_NumOfElements != 0) {
      do {
        *(undefined4 *)((int)param_2 + uVar3 * 4) =
             *(undefined4 *)(*(int *)(*(int *)(local_c + 0x14) + uVar3 * 4) + 8);
        uVar3 = uVar3 + 1;
      } while (uVar3 < _NumOfElements);
    }
    _qsort(param_2,_NumOfElements,4,FUN_00466d20);
    uVar3 = 0;
    if (_NumOfElements != 0) {
      do {
        FUN_00413c30(local_18,10,"  %3d",uVar3);
        pcVar4 = *(char **)((int)param_2 + uVar3 * 4);
        if (pcVar4 == (char *)0x0) {
          pcVar4 = "<noname>";
        }
        local_8 = FUN_0045f510(local_18,pcVar4);
        uVar1 = *(ushort *)(iVar2 + 10);
        local_c = (uint)uVar1;
        if (*(ushort *)(iVar2 + 8) <= uVar1) {
          FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
        }
        FUN_00865de0(local_c & 0xffff,&local_8);
        uVar3 = uVar3 + 1;
      } while (uVar3 < _NumOfElements);
    }
    FUN_004d98b0(param_2);
  }
  return;
}



// --- FUN_00467580 @ 00467580 (532 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00467580(float *param_1,uint param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  
  fVar4 = _DAT_00c4b1e8;
  fVar3 = _DAT_00c468a4;
  fVar2 = _DAT_00c46890;
  uVar5 = 0;
  if (3 < (int)param_2) {
    iVar6 = (param_2 - 4 >> 2) + 1;
    uVar5 = iVar6 * 4;
    do {
      fVar1 = *param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2];
      if (fVar2 < fVar1) {
        fVar7 = (float)(0x5f3759df - ((int)fVar1 >> 1));
        fVar1 = fVar7 * (fVar4 - fVar1 * fVar3 * fVar7 * fVar7);
      }
      *param_1 = *param_1 * fVar1;
      param_1[1] = param_1[1] * fVar1;
      param_1[2] = fVar1 * param_1[2];
      param_1 = (float *)((int)param_1 + param_3);
      fVar1 = *param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2];
      if (fVar2 < fVar1) {
        fVar7 = (float)(0x5f3759df - ((int)fVar1 >> 1));
        fVar1 = fVar7 * (fVar4 - fVar1 * fVar3 * fVar7 * fVar7);
      }
      *param_1 = *param_1 * fVar1;
      param_1[1] = param_1[1] * fVar1;
      param_1[2] = fVar1 * param_1[2];
      param_1 = (float *)((int)param_1 + param_3);
      fVar1 = *param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2];
      if (fVar2 < fVar1) {
        fVar7 = (float)(0x5f3759df - ((int)fVar1 >> 1));
        fVar1 = fVar7 * (fVar4 - fVar1 * fVar3 * fVar7 * fVar7);
      }
      *param_1 = *param_1 * fVar1;
      param_1[1] = param_1[1] * fVar1;
      param_1[2] = fVar1 * param_1[2];
      param_1 = (float *)((int)param_1 + param_3);
      fVar1 = *param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2];
      if (fVar2 < fVar1) {
        fVar7 = (float)(0x5f3759df - ((int)fVar1 >> 1));
        fVar1 = fVar7 * (fVar4 - fVar1 * fVar3 * fVar7 * fVar7);
      }
      *param_1 = *param_1 * fVar1;
      param_1[1] = param_1[1] * fVar1;
      param_1[2] = fVar1 * param_1[2];
      param_1 = (float *)((int)param_1 + param_3);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if (uVar5 < param_2) {
    iVar6 = param_2 - uVar5;
    do {
      fVar1 = *param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2];
      if (fVar2 < fVar1) {
        fVar7 = (float)(0x5f3759df - ((int)fVar1 >> 1));
        fVar1 = fVar7 * (fVar4 - fVar1 * fVar3 * fVar7 * fVar7);
      }
      *param_1 = *param_1 * fVar1;
      param_1[1] = param_1[1] * fVar1;
      param_1[2] = fVar1 * param_1[2];
      param_1 = (float *)((int)param_1 + param_3);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}



// --- FUN_004677a0 @ 004677a0 (87 bytes) ---

void __fastcall FUN_004677a0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c48e80;
  FUN_004d98b0(param_1[5]);
  FUN_0046ce00(param_1);
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_00456260();
  return;
}



// --- FUN_00467800 @ 00467800 (2196 bytes) ---

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall
FUN_00467800(int param_1,int param_2,uint param_3,int param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,int param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  ushort uVar17;
  size_t _Size;
  int iVar18;
  undefined4 *puVar19;
  float *pfVar20;
  uint uVar21;
  int iVar22;
  undefined4 *puVar23;
  int iVar24;
  int *piVar25;
  float *pfVar26;
  undefined4 *puVar27;
  undefined4 *puVar28;
  uint uVar29;
  undefined1 *puVar30;
  int *piVar31;
  undefined1 local_180 [52];
  undefined1 local_14c [52];
  undefined1 local_118 [52];
  undefined4 local_e4 [15];
  float local_a8;
  float local_a4;
  float local_a0;
  int local_98;
  int local_94;
  float local_90;
  float local_8c;
  float local_88;
  float *local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c [4];
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float *local_1c;
  int local_18;
  int local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  iVar18 = param_3;
  local_14 = param_1;
  FUN_004697d0(local_118);
  puVar19 = (undefined4 *)FUN_00469860(local_5c,local_118);
  iVar24 = *(int *)(param_1 + 8);
  puVar23 = local_e4;
  for (iVar22 = 0xd; iVar22 != 0; iVar22 = iVar22 + -1) {
    *puVar23 = *puVar19;
    puVar19 = puVar19 + 1;
    puVar23 = puVar23 + 1;
  }
  uVar29 = *(uint *)(iVar24 + 0x40);
  uVar21 = *(uint *)(iVar24 + 0x44);
  local_c = uVar21;
  local_8 = uVar29;
  if ((param_3 != 0) && (param_6 != (undefined4 *)0x0)) {
    if ((param_7 != (undefined4 *)0x0) && (param_8 != (undefined4 *)0x0)) {
      _Size = param_4 * 0xc;
      local_98 = _Size + param_3;
      local_18 = local_98 + _Size;
      if (param_9 == 0xc) {
        _memset(param_5,0,_Size);
        _memset(param_6,0,_Size);
        _memset(param_7,0,_Size);
        _memset(param_8,0,_Size);
      }
      else if (param_4 != 0) {
        param_3 = param_4;
        puVar19 = param_5;
        puVar23 = param_6;
        puVar27 = param_7;
        puVar28 = param_8;
        do {
          *puVar19 = DAT_00d6f920;
          puVar19[1] = DAT_00d6f924;
          puVar19[2] = DAT_00d6f928;
          *puVar23 = DAT_00d6f920;
          puVar23[1] = DAT_00d6f924;
          puVar19 = (undefined4 *)((int)puVar19 + param_9);
          puVar23[2] = DAT_00d6f928;
          puVar23 = (undefined4 *)((int)puVar23 + param_9);
          *puVar27 = DAT_00d6f920;
          puVar27[1] = DAT_00d6f924;
          puVar27[2] = DAT_00d6f928;
          puVar27 = (undefined4 *)((int)puVar27 + param_9);
          *puVar28 = DAT_00d6f920;
          puVar28[1] = DAT_00d6f924;
          puVar28[2] = DAT_00d6f928;
          puVar28 = (undefined4 *)((int)puVar28 + param_9);
          param_3 = param_3 + -1;
        } while (param_3 != 0);
      }
      param_3 = 0;
      if (local_c != 0) {
        local_10 = (int *)(local_8 + 0x44);
        do {
          local_8 = (uint)*(ushort *)(local_10 + 1);
          piVar25 = local_10 + -0x11;
          puVar30 = local_14c;
          FUN_00469860(local_180,*(int *)(*(int *)(local_14 + 0x14) + param_3 * 4) + 100);
          pfVar20 = (float *)FUN_00469860(puVar30,piVar25);
          piVar25 = local_10;
          pfVar26 = local_5c;
          for (iVar24 = 0xd; iVar24 != 0; iVar24 = iVar24 + -1) {
            *pfVar26 = *pfVar20;
            pfVar20 = pfVar20 + 1;
            pfVar26 = pfVar26 + 1;
          }
          iVar24 = *piVar25;
          local_94 = iVar24;
          FUN_004628e0(&local_80,local_2c);
          uVar29 = 0;
          if (local_8 != 0) {
            do {
              fVar1 = *(float *)(iVar24 + 4 + uVar29 * 8);
              uVar21 = (uint)*(ushort *)(iVar24 + uVar29 * 8);
              iVar22 = uVar21 * param_9;
              iVar24 = uVar21 * 0xc;
              local_90 = *(float *)(iVar24 + param_2) * local_80 +
                         local_7c * *(float *)(iVar24 + 4 + param_2) +
                         local_78 * *(float *)(iVar24 + 8 + param_2) + local_38;
              local_8c = *(float *)(iVar24 + param_2) * local_74 +
                         local_70 * *(float *)(iVar24 + 4 + param_2) +
                         local_6c * *(float *)(iVar24 + 8 + param_2) + local_34;
              local_1c = (float *)(iVar24 + 8 + local_98);
              local_84 = (float *)(iVar24 + 4 + local_98);
              local_88 = *(float *)(iVar24 + param_2) * local_68 +
                         local_64 * *(float *)(iVar24 + 4 + param_2) +
                         local_60 * *(float *)(iVar24 + 8 + param_2) + local_30;
              local_28 = local_5c[2] * *(float *)(iVar24 + 8 + iVar18) +
                         local_5c[0] * *(float *)(iVar24 + iVar18) +
                         local_5c[1] * *(float *)(iVar24 + 4 + iVar18);
              local_24 = local_48 * *(float *)(iVar24 + 8 + iVar18) +
                         local_5c[3] * *(float *)(iVar24 + iVar18) +
                         local_4c * *(float *)(iVar24 + 4 + iVar18);
              local_20 = local_3c * *(float *)(iVar24 + 8 + iVar18) +
                         local_44 * *(float *)(iVar24 + iVar18) +
                         local_40 * *(float *)(iVar24 + 4 + iVar18);
              local_a4 = *local_84 * local_5c[1] +
                         *local_1c * local_5c[2] + local_5c[0] * *(float *)(iVar24 + local_98);
              local_a0 = *local_84 * local_4c +
                         *local_1c * local_48 + local_5c[3] * *(float *)(iVar24 + local_98);
              fVar2 = *(float *)(iVar24 + local_98);
              fVar3 = *local_1c;
              fVar4 = *local_84;
              fVar5 = *(float *)(iVar24 + 8 + local_18);
              fVar6 = *(float *)(iVar24 + 4 + local_18);
              fVar7 = *(float *)(iVar24 + local_18);
              fVar8 = *(float *)(iVar24 + 8 + local_18);
              fVar9 = *(float *)(iVar24 + 4 + local_18);
              fVar10 = *(float *)(iVar24 + local_18);
              fVar11 = *(float *)(iVar24 + 8 + local_18);
              fVar12 = *(float *)(iVar24 + 4 + local_18);
              fVar13 = *(float *)(iVar24 + local_18);
              *(float *)(iVar22 + (int)param_5) =
                   local_90 * fVar1 + *(float *)(iVar22 + (int)param_5);
              *(float *)(iVar22 + 4 + (int)param_5) =
                   local_8c * fVar1 + *(float *)(iVar22 + 4 + (int)param_5);
              pfVar20 = (float *)(iVar22 + 8 + (int)param_5);
              *pfVar20 = local_88 * fVar1 + *pfVar20;
              local_a8 = local_20 * fVar1;
              *(float *)(iVar22 + (int)param_6) =
                   *(float *)(iVar22 + (int)param_6) + local_28 * fVar1;
              uVar29 = uVar29 + 1;
              *(float *)(iVar22 + 4 + (int)param_6) =
                   local_24 * fVar1 + *(float *)(iVar22 + 4 + (int)param_6);
              pfVar20 = (float *)(iVar22 + 8 + (int)param_6);
              *pfVar20 = *pfVar20 + local_a8;
              *(float *)(iVar22 + (int)param_7) =
                   *(float *)(iVar22 + (int)param_7) + local_a4 * fVar1;
              *(float *)(iVar22 + 4 + (int)param_7) =
                   local_a0 * fVar1 + *(float *)(iVar22 + 4 + (int)param_7);
              pfVar20 = (float *)(iVar22 + 8 + (int)param_7);
              *pfVar20 = (fVar3 * local_3c + local_44 * fVar2 + fVar4 * local_40) * fVar1 + *pfVar20
              ;
              *(float *)(iVar22 + (int)param_8) =
                   (local_5c[1] * fVar6 + local_5c[2] * fVar5 + fVar7 * local_5c[0]) * fVar1 +
                   *(float *)(iVar22 + (int)param_8);
              *(float *)(iVar22 + 4 + (int)param_8) =
                   (fVar10 * local_5c[3] + local_4c * fVar9 + local_48 * fVar8) * fVar1 +
                   *(float *)(iVar22 + 4 + (int)param_8);
              pfVar20 = (float *)(iVar22 + 8 + (int)param_8);
              *pfVar20 = (fVar13 * local_44 + local_40 * fVar12 + local_3c * fVar11) * fVar1 +
                         *pfVar20;
              iVar24 = local_94;
            } while (uVar29 < local_8);
          }
          local_10 = local_10 + 0x13;
          param_3 = param_3 + 1;
        } while (param_3 < local_c);
      }
      FUN_00467580(param_6,param_4,param_9);
      FUN_00467580(param_7,param_4,param_9);
      FUN_00467580(param_8,param_4,param_9);
      return;
    }
    if (param_9 == 0xc) {
      _memset(param_5,0,param_4 * 0xc);
      _memset(param_6,0,param_4 * 0xc);
    }
    else {
      puVar19 = param_5;
      puVar23 = param_6;
      iVar24 = param_4;
      if (param_4 != 0) {
        do {
          *puVar19 = DAT_00d6f920;
          puVar19[1] = DAT_00d6f924;
          puVar19[2] = DAT_00d6f928;
          *puVar23 = DAT_00d6f920;
          puVar23[1] = DAT_00d6f924;
          puVar23[2] = DAT_00d6f928;
          iVar24 = iVar24 + -1;
          puVar19 = (undefined4 *)((int)puVar19 + param_9);
          puVar23 = (undefined4 *)((int)puVar23 + param_9);
        } while (iVar24 != 0);
      }
    }
    param_3 = 0;
    if (local_c != 0) {
      piVar25 = (int *)(local_8 + 0x44);
      do {
        uVar17 = *(ushort *)(piVar25 + 1);
        piVar31 = piVar25 + -0x11;
        puVar30 = local_180;
        FUN_00469860(local_14c,*(int *)(*(int *)(local_14 + 0x14) + param_3 * 4) + 100);
        pfVar20 = (float *)FUN_00469860(puVar30,piVar31);
        pfVar26 = local_5c;
        for (iVar24 = 0xd; iVar24 != 0; iVar24 = iVar24 + -1) {
          *pfVar26 = *pfVar20;
          pfVar20 = pfVar20 + 1;
          pfVar26 = pfVar26 + 1;
        }
        iVar24 = *piVar25;
        local_18 = iVar24;
        FUN_004628e0(&local_80,local_2c);
        uVar29 = 0;
        if (uVar17 != 0) {
          do {
            fVar1 = *(float *)(iVar24 + 4 + uVar29 * 8);
            uVar21 = (uint)*(ushort *)(iVar24 + uVar29 * 8);
            iVar22 = uVar21 * param_9;
            iVar24 = uVar21 * 0xc;
            pfVar20 = (float *)(iVar24 + 4 + param_2);
            fVar2 = *(float *)(iVar24 + 8 + param_2);
            fVar3 = *(float *)(iVar24 + param_2);
            fVar4 = *pfVar20;
            fVar5 = *(float *)(iVar24 + 8 + param_2);
            fVar6 = *(float *)(iVar24 + param_2);
            pfVar26 = (float *)(iVar24 + 8 + iVar18);
            fVar7 = *pfVar20;
            fVar8 = *(float *)(iVar24 + 4 + iVar18);
            fVar9 = *(float *)(iVar24 + iVar18);
            fVar10 = *pfVar26;
            fVar11 = *(float *)(iVar24 + 4 + iVar18);
            fVar12 = *(float *)(iVar24 + iVar18);
            fVar13 = *pfVar26;
            fVar14 = *(float *)(iVar24 + 4 + iVar18);
            fVar15 = *(float *)(iVar24 + iVar18);
            fVar16 = *pfVar26;
            *(float *)(iVar22 + (int)param_5) =
                 (*pfVar20 * local_7c +
                  local_80 * *(float *)(iVar24 + param_2) +
                  local_78 * *(float *)(iVar24 + 8 + param_2) + local_38) * fVar1 +
                 *(float *)(iVar22 + (int)param_5);
            *(float *)(iVar22 + 4 + (int)param_5) =
                 (fVar4 * local_70 + local_74 * fVar3 + local_6c * fVar2 + local_34) * fVar1 +
                 *(float *)(iVar22 + 4 + (int)param_5);
            pfVar20 = (float *)(iVar22 + 8 + (int)param_5);
            *pfVar20 = (fVar7 * local_64 + local_68 * fVar6 + local_60 * fVar5 + local_30) * fVar1 +
                       *pfVar20;
            uVar29 = uVar29 + 1;
            *(float *)(iVar22 + (int)param_6) =
                 (fVar10 * local_5c[2] + local_5c[0] * fVar9 + local_5c[1] * fVar8) * fVar1 +
                 *(float *)(iVar22 + (int)param_6);
            *(float *)(iVar22 + 4 + (int)param_6) =
                 (fVar13 * local_48 + local_5c[3] * fVar12 + local_4c * fVar11) * fVar1 +
                 *(float *)(iVar22 + 4 + (int)param_6);
            pfVar20 = (float *)(iVar22 + 8 + (int)param_6);
            *pfVar20 = (fVar16 * local_3c + local_44 * fVar15 + local_40 * fVar14) * fVar1 +
                       *pfVar20;
            iVar24 = local_18;
          } while (uVar29 < uVar17);
        }
        piVar25 = piVar25 + 0x13;
        param_3 = param_3 + 1;
      } while (param_3 < local_c);
    }
    FUN_00467580(param_6,param_4,param_9);
    return;
  }
  if (param_9 == 0xc) {
    _memset(param_5,0,param_4 * 0xc);
  }
  else {
    puVar19 = param_5;
    if (param_4 != 0) {
      do {
        *puVar19 = DAT_00d6f920;
        puVar19[1] = DAT_00d6f924;
        puVar19[2] = DAT_00d6f928;
        puVar19 = (undefined4 *)((int)puVar19 + param_9);
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
  }
  param_3 = 0;
  if (uVar21 != 0) {
    piVar25 = (int *)(uVar29 + 0x44);
    do {
      uVar17 = *(ushort *)(piVar25 + 1);
      piVar31 = piVar25 + -0x11;
      puVar30 = local_180;
      FUN_00469860(local_14c,*(int *)(*(int *)(local_14 + 0x14) + param_3 * 4) + 100);
      pfVar20 = (float *)FUN_00469860(puVar30,piVar31);
      pfVar26 = local_5c;
      for (iVar24 = 0xd; iVar24 != 0; iVar24 = iVar24 + -1) {
        *pfVar26 = *pfVar20;
        pfVar20 = pfVar20 + 1;
        pfVar26 = pfVar26 + 1;
      }
      FUN_004628e0(&local_80,local_2c);
      iVar24 = *piVar25;
      uVar29 = 0;
      if (uVar17 != 0) {
        do {
          fVar1 = *(float *)(iVar24 + 4 + uVar29 * 8);
          uVar21 = (uint)*(ushort *)(iVar24 + uVar29 * 8);
          pfVar26 = (float *)(uVar21 * param_9 + (int)param_5);
          pfVar20 = (float *)(param_2 + uVar21 * 0xc);
          local_28 = pfVar20[1] * local_7c + local_80 * *pfVar20 + local_78 * pfVar20[2] + local_38;
          local_24 = pfVar20[1] * local_70 + local_74 * *pfVar20 + local_6c * pfVar20[2] + local_34;
          local_20 = pfVar20[1] * local_64 + local_68 * *pfVar20 + local_60 * pfVar20[2] + local_30;
          *pfVar26 = local_28 * fVar1 + *pfVar26;
          pfVar26[1] = local_24 * fVar1 + pfVar26[1];
          pfVar26[2] = local_20 * fVar1 + pfVar26[2];
          uVar29 = uVar29 + 1;
        } while (uVar29 < uVar17);
      }
      piVar25 = piVar25 + 0x13;
      param_3 = param_3 + 1;
    } while (param_3 < local_c);
  }
  return;
}



// --- FUN_004680c0 @ 004680c0 (28 bytes) ---

undefined4 * __thiscall FUN_004680c0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00465a50(param_2);
  *param_1 = &PTR_FUN_00c4b1f0;
  return param_1;
}



// --- FUN_004680e0 @ 004680e0 (18 bytes) ---

undefined4 * __fastcall FUN_004680e0(undefined4 *param_1)

{
  FUN_00465260();
  *param_1 = &PTR_FUN_00c4b1f0;
  return param_1;
}



// --- FUN_00468100 @ 00468100 (11 bytes) ---

void __fastcall FUN_00468100(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c4b1f0;
  FUN_004652f0();
  return;
}



// --- FUN_00468110 @ 00468110 (9 bytes) ---

void FUN_00468110(void)

{
  FUN_00465790();
  return;
}




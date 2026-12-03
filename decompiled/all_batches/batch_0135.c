// === GrandFantasia.exe FULL DECOMPILE batch_0135.c (funcs 5361..5400 / 52225) ===

// --- FUN_0053e536 @ 0053e536 (33 bytes) ---

undefined4 __thiscall FUN_0053e536(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 < *(ushort *)(*(int *)(param_1 + 0x18) + 10)) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x38) + param_2 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// --- FUN_0053e557 @ 0053e557 (76 bytes) ---

int __thiscall FUN_0053e557(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if ((param_1[5] != 0) &&
     (iVar1 = (*(code *)param_1[7])
                        (param_2,(uint)*(ushort *)((int)param_1 + 10) + param_3,
                         *(int *)(*param_1 + 8) + param_1[5] +
                         ((-(uint)((short)param_1[2] != 0) & 3) + 1) * param_3 * 4,param_1[8],
                         (short)param_1[3]), iVar1 < 0)) {
    return iVar1;
  }
  return 0;
}



// --- FUN_0053e5a3 @ 0053e5a3 (73 bytes) ---

undefined4 FUN_0053e5a3(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  *param_3 = 0;
  iVar1 = 4;
  bVar4 = true;
  piVar2 = param_2;
  piVar3 = &DAT_00c89924;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar4 = *piVar2 == *piVar3;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (bVar4);
  if (!bVar4) {
    iVar1 = 4;
    bVar4 = true;
    piVar2 = &DAT_00c755f0;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *param_2 == *piVar2;
      param_2 = param_2 + 1;
      piVar2 = piVar2 + 1;
    } while (bVar4);
    if (!bVar4) {
      return 0x80004002;
    }
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}



// --- FUN_0053e5ec @ 0053e5ec (18 bytes) ---

undefined4 FUN_0053e5ec(int param_1)

{
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return *(undefined4 *)(param_1 + 4);
}



// --- FUN_0053e5fe @ 0053e5fe (15 bytes) ---

undefined4 FUN_0053e5fe(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// --- FUN_0053e60d @ 0053e60d (15 bytes) ---

undefined4 FUN_0053e60d(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// --- FUN_0053e61c @ 0053e61c (97 bytes) ---

undefined4 FUN_0053e61c(int param_1,int *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == (int *)0x0) {
    uVar2 = 0x8876086c;
  }
  else if (((*(uint *)(param_1 + 0xc) < 0x1c) || (puVar1 = *(uint **)(param_1 + 8), *puVar1 < 0x1c))
          || (*(uint *)(param_1 + 0xc) <= puVar1[1])) {
    uVar2 = 0x88760b59;
  }
  else {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    if (puVar1[1] == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 8) + puVar1[1];
    }
    *param_2 = iVar3;
    param_2[1] = puVar1[2];
    param_2[2] = puVar1[3];
    uVar2 = 0;
  }
  return uVar2;
}



// --- FUN_0053e67d @ 0053e67d (51 bytes) ---

int FUN_0053e67d(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    do {
      iVar1 = FUN_0053e557(param_2,0);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x18));
  }
  return 0;
}



// --- FUN_0053e6b0 @ 0053e6b0 (32 bytes) ---

undefined4 __thiscall FUN_0053e6b0(undefined4 param_1,byte param_2)

{
  FUN_0053e399();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0053e6d1 @ 0053e6d1 (64 bytes) ---

void __fastcall FUN_0053e6d1(undefined4 *param_1)

{
  uint uVar1;
  
  *param_1 = &PTR_FUN_00c71bb0;
  if (param_1[5] != 0) {
    uVar1 = 0;
    if (param_1[6] != 0) {
      do {
        if (*(int *)(param_1[5] + uVar1 * 4) != 0) {
          FUN_0053e6b0(1);
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)param_1[6]);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[5]);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[2]);
}



// --- FUN_0053e71f @ 0053e71f (30 bytes) ---

void FUN_0053e71f(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(*param_1 + 0x188))(param_1,param_2,param_3,param_5);
  return;
}



// --- FUN_0053e73d @ 0053e73d (65 bytes) ---

void FUN_0053e73d(int *param_1,undefined4 param_2,int param_3,uint *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_5 != 0) {
    iVar1 = param_3 - (int)param_4;
    iVar2 = param_5;
    do {
      *param_4 = (uint)(*(int *)(iVar1 + (int)param_4) != 0);
      param_4 = param_4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  (**(code **)(*param_1 + 0x188))(param_1,param_2,param_3,param_5);
  return;
}



// --- FUN_0053e77e @ 0053e77e (82 bytes) ---

void FUN_0053e77e(int *param_1,undefined4 param_2,int param_3,uint *param_4,int param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  
  if (param_5 != 0) {
    iVar2 = param_3 - (int)param_4;
    iVar3 = param_5;
    do {
      fVar1 = *(float *)(iVar2 + (int)param_4);
      *param_4 = (uint)((NAN(fVar1) || NAN((float)PTR_00c46888)) == (fVar1 == (float)PTR_00c46888));
      param_4 = param_4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  (**(code **)(*param_1 + 0x188))(param_1,param_2,param_3,param_5);
  return;
}



// --- FUN_0053e7d0 @ 0053e7d0 (68 bytes) ---

void FUN_0053e7d0(int *param_1,undefined4 param_2,int param_3,uint *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_5 << 2;
  if (iVar2 != 0) {
    iVar1 = param_3 - (int)param_4;
    do {
      *param_4 = (uint)(*(int *)(iVar1 + (int)param_4) != 0);
      param_4 = param_4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  (**(code **)(*param_1 + 0x180))(param_1,param_2,param_3,param_5);
  return;
}



// --- FUN_0053e814 @ 0053e814 (30 bytes) ---

void FUN_0053e814(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(*param_1 + 0x180))(param_1,param_2,param_3,param_5);
  return;
}



// --- FUN_0053e832 @ 0053e832 (102 bytes) ---

void FUN_0053e832(int *param_1,undefined4 param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_5 << 2;
  if (iVar2 != 0) {
    iVar1 = param_3 - (int)param_4;
    do {
      *param_4 = (int)ROUND(*(float *)(iVar1 + (int)param_4));
      param_4 = param_4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  (**(code **)(*param_1 + 0x180))(param_1,param_2,param_3,param_5);
  return;
}



// --- FUN_0053e898 @ 0053e898 (30 bytes) ---

void FUN_0053e898(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(*param_1 + 0x178))(param_1,param_2,param_3,param_5);
  return;
}



// --- FUN_0053e8b6 @ 0053e8b6 (74 bytes) ---

void FUN_0053e8b6(int *param_1,undefined4 param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_5 << 2;
  if (iVar2 != 0) {
    iVar1 = param_3 - (int)param_4;
    do {
      *param_4 = (float)(*(int *)(iVar1 + (int)param_4) != 0);
      param_4 = param_4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  (**(code **)(*param_1 + 0x178))(param_1,param_2,param_3,param_5);
  return;
}



// --- FUN_0053e900 @ 0053e900 (59 bytes) ---

void FUN_0053e900(int *param_1,undefined4 param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_5 << 2;
  if (iVar2 != 0) {
    iVar1 = param_3 - (int)param_4;
    do {
      *param_4 = (float)*(int *)(iVar1 + (int)param_4);
      param_4 = param_4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  (**(code **)(*param_1 + 0x178))(param_1,param_2,param_3,param_5);
  return;
}



// --- FUN_0053e93b @ 0053e93b (30 bytes) ---

void FUN_0053e93b(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(*param_1 + 0x1c4))(param_1,param_2,param_3,param_5);
  return;
}



// --- FUN_0053e959 @ 0053e959 (65 bytes) ---

void FUN_0053e959(int *param_1,undefined4 param_2,int param_3,uint *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_5 != 0) {
    iVar1 = param_3 - (int)param_4;
    iVar2 = param_5;
    do {
      *param_4 = (uint)(*(int *)(iVar1 + (int)param_4) != 0);
      param_4 = param_4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  (**(code **)(*param_1 + 0x1c4))(param_1,param_2,param_3,param_5);
  return;
}



// --- FUN_0053e99a @ 0053e99a (82 bytes) ---

void FUN_0053e99a(int *param_1,undefined4 param_2,int param_3,uint *param_4,int param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  
  if (param_5 != 0) {
    iVar2 = param_3 - (int)param_4;
    iVar3 = param_5;
    do {
      fVar1 = *(float *)(iVar2 + (int)param_4);
      *param_4 = (uint)((NAN(fVar1) || NAN((float)PTR_00c46888)) == (fVar1 == (float)PTR_00c46888));
      param_4 = param_4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  (**(code **)(*param_1 + 0x1c4))(param_1,param_2,param_3,param_5);
  return;
}



// --- FUN_0053e9ec @ 0053e9ec (68 bytes) ---

void FUN_0053e9ec(int *param_1,undefined4 param_2,int param_3,uint *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_5 << 2;
  if (iVar2 != 0) {
    iVar1 = param_3 - (int)param_4;
    do {
      *param_4 = (uint)(*(int *)(iVar1 + (int)param_4) != 0);
      param_4 = param_4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  (**(code **)(*param_1 + 0x1bc))(param_1,param_2,param_3,param_5);
  return;
}



// --- FUN_0053ea30 @ 0053ea30 (30 bytes) ---

void FUN_0053ea30(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(*param_1 + 0x1bc))(param_1,param_2,param_3,param_5);
  return;
}



// --- FUN_0053ea4e @ 0053ea4e (102 bytes) ---

void FUN_0053ea4e(int *param_1,undefined4 param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_5 << 2;
  if (iVar2 != 0) {
    iVar1 = param_3 - (int)param_4;
    do {
      *param_4 = (int)ROUND(*(float *)(iVar1 + (int)param_4));
      param_4 = param_4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  (**(code **)(*param_1 + 0x1bc))(param_1,param_2,param_3,param_5);
  return;
}



// --- FUN_0053eab4 @ 0053eab4 (74 bytes) ---

void FUN_0053eab4(int *param_1,undefined4 param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_5 << 2;
  if (iVar2 != 0) {
    iVar1 = param_3 - (int)param_4;
    do {
      *param_4 = (float)(*(int *)(iVar1 + (int)param_4) != 0);
      param_4 = param_4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  (**(code **)(*param_1 + 0x1b4))(param_1,param_2,param_3,param_5);
  return;
}



// --- FUN_0053eafe @ 0053eafe (59 bytes) ---

void FUN_0053eafe(int *param_1,undefined4 param_2,int param_3,float *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_5 << 2;
  if (iVar2 != 0) {
    iVar1 = param_3 - (int)param_4;
    do {
      *param_4 = (float)*(int *)(iVar1 + (int)param_4);
      param_4 = param_4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  (**(code **)(*param_1 + 0x1b4))(param_1,param_2,param_3,param_5);
  return;
}



// --- FUN_0053eb39 @ 0053eb39 (30 bytes) ---

void FUN_0053eb39(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(*param_1 + 0x1b4))(param_1,param_2,param_3,param_5);
  return;
}



// --- FUN_0053eb57 @ 0053eb57 (61 bytes) ---

undefined4 FUN_0053eb57(int *param_1,int param_2,undefined4 *param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1);
  puVar3 = (undefined4 *)(iVar1 + param_2 * 0x10);
  for (uVar2 = (uint)(param_5 << 4) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined1 *)puVar3 = *(undefined1 *)param_3;
    param_3 = (undefined4 *)((int)param_3 + 1);
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  return 0;
}



// --- FUN_0053eb94 @ 0053eb94 (100 bytes) ---

undefined4 FUN_0053eb94(int *param_1,int param_2,undefined4 *param_3,float *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = param_5 << 2;
  if (iVar3 != 0) {
    iVar1 = (int)param_3 - (int)param_4;
    do {
      *param_4 = (float)(*(int *)(iVar1 + (int)param_4) != 0);
      param_4 = param_4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = (**(code **)(*param_1 + 0xc))(param_1);
  puVar4 = (undefined4 *)(iVar3 + param_2 * 0x10);
  for (uVar2 = (uint)(param_5 << 4) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = *param_3;
    param_3 = param_3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)puVar4 = *(undefined1 *)param_3;
    param_3 = (undefined4 *)((int)param_3 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  return 0;
}



// --- FUN_0053ebf8 @ 0053ebf8 (86 bytes) ---

undefined4 FUN_0053ebf8(int *param_1,int param_2,undefined4 *param_3,float *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = param_5 << 2;
  if (iVar3 != 0) {
    iVar1 = (int)param_3 - (int)param_4;
    do {
      *param_4 = (float)*(int *)(iVar1 + (int)param_4);
      param_4 = param_4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = (**(code **)(*param_1 + 0xc))(param_1);
  puVar4 = (undefined4 *)(iVar3 + param_2 * 0x10);
  for (uVar2 = (uint)(param_5 << 4) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = *param_3;
    param_3 = param_3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)puVar4 = *(undefined1 *)param_3;
    param_3 = (undefined4 *)((int)param_3 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  return 0;
}



// --- FUN_0053ec4e @ 0053ec4e (671 bytes) ---

int FUN_0053ec4e(uint param_1,undefined4 param_2,undefined4 *param_3,uint param_4,int param_5)

{
  uint uVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 *puVar5;
  short *psVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  bool bVar18;
  bool bVar19;
  int local_18;
  undefined *local_14;
  undefined4 *local_10;
  undefined4 *local_8;
  
  iVar14 = param_1;
  puVar5 = *(undefined4 **)(param_1 + 0x20);
  psVar6 = *(short **)(param_1 + 0x18);
  local_8 = param_3;
  sVar2 = *psVar6;
  if (sVar2 == 0) {
    uVar15 = (uint)(ushort)psVar6[4];
    bVar18 = param_4 < uVar15;
    bVar19 = param_4 == uVar15;
  }
  else {
    if (sVar2 == 1) {
      uVar15 = (uint)(ushort)psVar6[3];
    }
    else {
      if (sVar2 != 2) {
        if (sVar2 != 3) {
          if (sVar2 != 5) {
            return -0x7fffbfff;
          }
          param_4 = param_4 / *(uint *)(param_1 + 0x34);
          if ((ushort)psVar6[4] < param_4) {
            param_4 = (uint)(ushort)psVar6[4];
          }
          param_1 = 0;
          if (param_4 == 0) {
            return 0;
          }
          do {
            param_3 = (undefined4 *)0x0;
            if (psVar6[5] != 0) {
              do {
                iVar7 = *(int *)(*(int *)(iVar14 + 0x38) + (int)param_3 * 4);
                iVar11 = FUN_0053ec4e(iVar14,param_2,local_8,*(undefined4 *)(iVar7 + 0x30),param_5);
                if (iVar11 < 0) {
                  return iVar11;
                }
                local_8 = local_8 + *(int *)(iVar7 + 0x30);
                param_5 = param_5 + *(int *)(iVar7 + 0x28);
                param_3 = (undefined4 *)((int)param_3 + 1);
              } while (param_3 < (uint)(ushort)psVar6[5]);
            }
            param_1 = param_1 + 1;
          } while (param_1 < param_4);
          return 0;
        }
        uVar15 = (uint)(ushort)psVar6[2];
        param_4 = param_4 / (uVar15 * (ushort)psVar6[3]);
        if ((ushort)psVar6[4] < param_4) {
          param_4 = (uint)(ushort)psVar6[4];
        }
        local_10 = (undefined4 *)0x0;
        puVar16 = puVar5;
        local_8 = puVar5;
        if (param_4 != 0) {
          do {
            local_8 = (undefined4 *)0x0;
            if (psVar6[3] != 0) {
              do {
                uVar12 = 0;
                if (uVar15 != 0) {
                  do {
                    *puVar16 = param_3[(uVar15 * (int)local_10 + uVar12) * (uint)(ushort)psVar6[3] +
                                       (int)local_8];
                    uVar15 = (uint)(ushort)psVar6[2];
                    puVar16 = puVar16 + 1;
                    uVar12 = uVar12 + 1;
                  } while (uVar12 < uVar15);
                }
                local_8 = (undefined4 *)((int)local_8 + 1);
              } while (local_8 < (uint)(ushort)psVar6[3]);
            }
            local_10 = (undefined4 *)((int)local_10 + 1);
            local_8 = puVar5;
          } while (local_10 < param_4);
        }
        goto LAB_0053edd4;
      }
      uVar15 = (uint)(ushort)psVar6[3] * (uint)(ushort)psVar6[2];
    }
    param_4 = param_4 / uVar15;
    uVar15 = (uint)(ushort)psVar6[4];
    bVar18 = param_4 < uVar15;
    bVar19 = param_4 == uVar15;
  }
  if (!bVar18 && !bVar19) {
    param_4 = uVar15;
  }
LAB_0053edd4:
  puVar16 = local_8;
  if (*(short *)(param_1 + 8) != 0) {
    if (*psVar6 == 3) {
      uVar3 = psVar6[2];
      uVar4 = psVar6[3];
    }
    else {
      uVar3 = psVar6[3];
      uVar4 = psVar6[2];
    }
    uVar15 = (uint)uVar3;
    if ((uVar3 & 3) != 0) {
      local_14 = &DAT_00c71c1c;
      if (*(short *)(param_1 + 8) != 1) {
        local_14 = &DAT_00c71c2c;
      }
      local_18 = uVar4 * param_4;
      uVar12 = uVar15 + 3 & 0xfffffffc;
      puVar16 = puVar5;
      if (local_18 != 0) {
        iVar14 = local_18 * 4 + 4;
        local_8 = (undefined4 *)(iVar14 * uVar15 + (int)local_8);
        local_10 = (undefined4 *)(iVar14 * uVar12 + (int)puVar5);
        puVar13 = puVar5 + local_18 * uVar12 + uVar15;
        do {
          local_10 = local_10 + -uVar12;
          puVar13 = puVar13 + -uVar12;
          local_8 = local_8 + -uVar15;
          uVar1 = uVar12;
          puVar17 = local_10;
          while (puVar8 = puVar13, puVar9 = local_8, uVar10 = uVar15, uVar15 < uVar1) {
            uVar1 = uVar1 - 1;
            puVar17 = puVar17 + -1;
            *puVar17 = *(undefined4 *)(local_14 + (uVar1 & 3) * 4);
          }
          for (; uVar10 != 0; uVar10 = uVar10 - 1) {
            puVar8[-1] = puVar9[-1];
            puVar8 = puVar8 + -1;
            puVar9 = puVar9 + -1;
          }
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
    }
  }
  local_8 = puVar16;
  param_4 = *(int *)(param_1 + 0x2c) * param_4;
  uVar15 = (uint)*(ushort *)(param_1 + 0xc);
  if (uVar15 <= param_4 && param_4 - uVar15 != 0) {
    param_4 = uVar15;
  }
  iVar14 = (**(code **)(param_1 + 0x1c))
                     (param_2,(uint)*(ushort *)(param_1 + 10) + param_5,local_8,puVar5,param_4);
  if (-1 < iVar14) {
    return 0;
  }
  return iVar14;
}



// --- FUN_0053eeed @ 0053eeed (770 bytes) ---

int FUN_0053eeed(uint param_1,undefined4 param_2,uint *param_3,uint param_4,int param_5)

{
  uint uVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  uint *puVar5;
  short *psVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  bool bVar18;
  bool bVar19;
  int local_18;
  undefined *local_14;
  uint *local_10;
  uint *local_8;
  
  iVar13 = param_1;
  puVar5 = *(uint **)(param_1 + 0x20);
  psVar6 = *(short **)(param_1 + 0x18);
  local_8 = param_3;
  sVar2 = *psVar6;
  if (sVar2 == 0) {
    uVar15 = (uint)(ushort)psVar6[4];
    bVar18 = param_4 < uVar15;
    bVar19 = param_4 == uVar15;
  }
  else {
    if (sVar2 == 1) {
      uVar15 = (uint)(ushort)psVar6[3];
    }
    else {
      if (sVar2 != 2) {
        if (sVar2 != 3) {
          if (sVar2 != 5) {
            return -0x7fffbfff;
          }
          param_4 = param_4 / *(uint *)(param_1 + 0x34);
          if ((ushort)psVar6[4] < param_4) {
            param_4 = (uint)(ushort)psVar6[4];
          }
          param_1 = 0;
          if (param_4 == 0) {
            return 0;
          }
          do {
            param_3 = (uint *)0x0;
            if (psVar6[5] != 0) {
              do {
                iVar7 = *(int *)(*(int *)(iVar13 + 0x38) + (int)param_3 * 4);
                iVar11 = FUN_0053eeed(iVar13,param_2,local_8,*(undefined4 *)(iVar7 + 0x30),param_5);
                if (iVar11 < 0) {
                  return iVar11;
                }
                local_8 = local_8 + *(int *)(iVar7 + 0x30);
                param_5 = param_5 + *(int *)(iVar7 + 0x28);
                param_3 = (uint *)((int)param_3 + 1);
              } while (param_3 < (uint)(ushort)psVar6[5]);
            }
            param_1 = param_1 + 1;
          } while (param_1 < param_4);
          return 0;
        }
        uVar15 = (uint)(ushort)psVar6[2];
        param_4 = param_4 / (uVar15 * (ushort)psVar6[3]);
        if ((ushort)psVar6[4] < param_4) {
          param_4 = (uint)(ushort)psVar6[4];
        }
        local_10 = (uint *)0x0;
        puVar16 = puVar5;
        local_8 = puVar5;
        if (param_4 != 0) {
          do {
            local_8 = (uint *)0x0;
            if (psVar6[3] != 0) {
              do {
                uVar12 = 0;
                if (uVar15 != 0) {
                  do {
                    *puVar16 = param_3[(uVar15 * (int)local_10 + uVar12) * (uint)(ushort)psVar6[3] +
                                       (int)local_8];
                    uVar15 = (uint)(ushort)psVar6[2];
                    puVar16 = puVar16 + 1;
                    uVar12 = uVar12 + 1;
                  } while (uVar12 < uVar15);
                }
                local_8 = (uint *)((int)local_8 + 1);
              } while (local_8 < (uint)(ushort)psVar6[3]);
            }
            local_10 = (uint *)((int)local_10 + 1);
            local_8 = puVar5;
          } while (local_10 < param_4);
        }
        goto LAB_0053f075;
      }
      uVar15 = (uint)(ushort)psVar6[3] * (uint)(ushort)psVar6[2];
    }
    param_4 = param_4 / uVar15;
    uVar15 = (uint)(ushort)psVar6[4];
    bVar18 = param_4 < uVar15;
    bVar19 = param_4 == uVar15;
  }
  if (!bVar18 && !bVar19) {
    param_4 = uVar15;
  }
LAB_0053f075:
  sVar2 = psVar6[1];
  puVar16 = local_8;
  if ((sVar2 != 1) && (iVar13 = *(int *)(param_1 + 0x34) * param_4, puVar16 = puVar5, sVar2 != 1)) {
    if (sVar2 == 2) {
      if (iVar13 != 0) {
        puVar14 = puVar5;
        do {
          *puVar14 = (uint)(*(int *)((int)puVar14 + ((int)local_8 - (int)puVar5)) != 0);
          puVar14 = puVar14 + 1;
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
      }
    }
    else if ((sVar2 == 3) && (iVar13 != 0)) {
      puVar14 = puVar5;
      do {
        if (*(int *)(((int)local_8 - (int)puVar5) + (int)puVar14) == 0) {
          uVar15 = 0;
        }
        else {
          uVar15 = 0x3f800000;
        }
        *puVar14 = uVar15;
        puVar14 = puVar14 + 1;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
  }
  local_8 = puVar16;
  puVar16 = local_8;
  if (*(short *)(param_1 + 8) != 0) {
    if (*psVar6 == 3) {
      uVar3 = psVar6[2];
      uVar4 = psVar6[3];
    }
    else {
      uVar3 = psVar6[3];
      uVar4 = psVar6[2];
    }
    uVar15 = (uint)uVar3;
    if ((uVar3 & 3) != 0) {
      local_14 = &DAT_00c71c1c;
      if (*(short *)(param_1 + 8) != 1) {
        local_14 = &DAT_00c71c2c;
      }
      local_18 = uVar4 * param_4;
      uVar12 = uVar15 + 3 & 0xfffffffc;
      puVar16 = puVar5;
      if (local_18 != 0) {
        iVar13 = local_18 * 4 + 4;
        local_8 = (uint *)(iVar13 * uVar15 + (int)local_8);
        local_10 = (uint *)(iVar13 * uVar12 + (int)puVar5);
        puVar14 = puVar5 + local_18 * uVar12 + uVar15;
        do {
          local_10 = local_10 + -uVar12;
          puVar14 = puVar14 + -uVar12;
          local_8 = local_8 + -uVar15;
          uVar1 = uVar12;
          puVar17 = local_10;
          while (puVar8 = puVar14, puVar9 = local_8, uVar10 = uVar15, uVar15 < uVar1) {
            uVar1 = uVar1 - 1;
            puVar17 = puVar17 + -1;
            *puVar17 = *(uint *)(local_14 + (uVar1 & 3) * 4);
          }
          for (; uVar10 != 0; uVar10 = uVar10 - 1) {
            puVar8[-1] = puVar9[-1];
            puVar8 = puVar8 + -1;
            puVar9 = puVar9 + -1;
          }
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
    }
  }
  local_8 = puVar16;
  param_4 = *(int *)(param_1 + 0x2c) * param_4;
  uVar15 = (uint)*(ushort *)(param_1 + 0xc);
  if (uVar15 <= param_4 && param_4 - uVar15 != 0) {
    param_4 = uVar15;
  }
  iVar13 = (**(code **)(param_1 + 0x1c))
                     (param_2,(uint)*(ushort *)(param_1 + 10) + param_5,local_8,puVar5,param_4);
  if (-1 < iVar13) {
    return 0;
  }
  return iVar13;
}



// --- FUN_0053f1ef @ 0053f1ef (758 bytes) ---

int FUN_0053f1ef(uint param_1,undefined4 param_2,float *param_3,uint param_4,int param_5)

{
  uint uVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  short *psVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  float *pfVar14;
  uint uVar15;
  float *pfVar16;
  float *pfVar17;
  bool bVar18;
  bool bVar19;
  int local_18;
  undefined *local_14;
  float *local_10;
  float *local_8;
  
  iVar13 = param_1;
  psVar5 = *(short **)(param_1 + 0x18);
  pfVar6 = *(float **)(param_1 + 0x20);
  local_8 = param_3;
  sVar2 = *psVar5;
  if (sVar2 == 0) {
    uVar15 = (uint)(ushort)psVar5[4];
    bVar18 = param_4 < uVar15;
    bVar19 = param_4 == uVar15;
  }
  else {
    if (sVar2 == 1) {
      uVar15 = (uint)(ushort)psVar5[3];
    }
    else {
      if (sVar2 != 2) {
        if (sVar2 != 3) {
          if (sVar2 != 5) {
            return -0x7fffbfff;
          }
          param_4 = param_4 / *(uint *)(param_1 + 0x34);
          if ((ushort)psVar5[4] < param_4) {
            param_4 = (uint)(ushort)psVar5[4];
          }
          param_1 = 0;
          if (param_4 == 0) {
            return 0;
          }
          do {
            param_3 = (float *)0x0;
            if (psVar5[5] != 0) {
              do {
                iVar7 = *(int *)(*(int *)(iVar13 + 0x38) + (int)param_3 * 4);
                iVar11 = FUN_0053f1ef(iVar13,param_2,local_8,*(undefined4 *)(iVar7 + 0x30),param_5);
                if (iVar11 < 0) {
                  return iVar11;
                }
                local_8 = local_8 + *(int *)(iVar7 + 0x30);
                param_5 = param_5 + *(int *)(iVar7 + 0x28);
                param_3 = (float *)((int)param_3 + 1);
              } while (param_3 < (uint)(ushort)psVar5[5]);
            }
            param_1 = param_1 + 1;
          } while (param_1 < param_4);
          return 0;
        }
        uVar15 = (uint)(ushort)psVar5[2];
        param_4 = param_4 / (uVar15 * (ushort)psVar5[3]);
        if ((ushort)psVar5[4] < param_4) {
          param_4 = (uint)(ushort)psVar5[4];
        }
        local_10 = (float *)0x0;
        pfVar16 = pfVar6;
        local_8 = pfVar6;
        if (param_4 != 0) {
          do {
            local_8 = (float *)0x0;
            if (psVar5[3] != 0) {
              do {
                uVar12 = 0;
                if (uVar15 != 0) {
                  do {
                    *pfVar16 = param_3[(uVar15 * (int)local_10 + uVar12) * (uint)(ushort)psVar5[3] +
                                       (int)local_8];
                    uVar15 = (uint)(ushort)psVar5[2];
                    pfVar16 = pfVar16 + 1;
                    uVar12 = uVar12 + 1;
                  } while (uVar12 < uVar15);
                }
                local_8 = (float *)((int)local_8 + 1);
              } while (local_8 < (uint)(ushort)psVar5[3]);
            }
            local_10 = (float *)((int)local_10 + 1);
            local_8 = pfVar6;
          } while (local_10 < param_4);
        }
        goto LAB_0053f376;
      }
      uVar15 = (uint)(ushort)psVar5[3] * (uint)(ushort)psVar5[2];
    }
    param_4 = param_4 / uVar15;
    uVar15 = (uint)(ushort)psVar5[4];
    bVar18 = param_4 < uVar15;
    bVar19 = param_4 == uVar15;
  }
  if (!bVar18 && !bVar19) {
    param_4 = uVar15;
  }
LAB_0053f376:
  sVar2 = psVar5[1];
  pfVar16 = local_8;
  if (sVar2 != 2) {
    iVar13 = *(int *)(param_1 + 0x34) * param_4;
    pfVar16 = pfVar6;
    if (sVar2 == 1) {
      if (iVar13 != 0) {
        pfVar14 = pfVar6;
        do {
          *pfVar14 = (float)(uint)(*(int *)((int)pfVar14 + ((int)local_8 - (int)pfVar6)) != 0);
          pfVar14 = pfVar14 + 1;
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
      }
    }
    else if (((sVar2 != 2) && (sVar2 == 3)) && (iVar13 != 0)) {
      pfVar14 = pfVar6;
      do {
        *pfVar14 = (float)*(int *)(((int)local_8 - (int)pfVar6) + (int)pfVar14);
        pfVar14 = pfVar14 + 1;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
  }
  local_8 = pfVar16;
  pfVar16 = local_8;
  if (*(short *)(param_1 + 8) != 0) {
    if (*psVar5 == 3) {
      uVar3 = psVar5[2];
      uVar4 = psVar5[3];
    }
    else {
      uVar3 = psVar5[3];
      uVar4 = psVar5[2];
    }
    uVar15 = (uint)uVar3;
    if ((uVar3 & 3) != 0) {
      local_14 = &DAT_00c71c1c;
      if (*(short *)(param_1 + 8) != 1) {
        local_14 = &DAT_00c71c2c;
      }
      local_18 = uVar4 * param_4;
      uVar12 = uVar15 + 3 & 0xfffffffc;
      pfVar16 = pfVar6;
      if (local_18 != 0) {
        iVar13 = local_18 * 4 + 4;
        local_8 = (float *)(iVar13 * uVar15 + (int)local_8);
        local_10 = (float *)(iVar13 * uVar12 + (int)pfVar6);
        pfVar14 = pfVar6 + local_18 * uVar12 + uVar15;
        do {
          local_10 = local_10 + -uVar12;
          pfVar14 = pfVar14 + -uVar12;
          local_8 = local_8 + -uVar15;
          uVar1 = uVar12;
          pfVar17 = local_10;
          while (pfVar8 = pfVar14, pfVar9 = local_8, uVar10 = uVar15, uVar15 < uVar1) {
            uVar1 = uVar1 - 1;
            pfVar17 = pfVar17 + -1;
            *pfVar17 = *(float *)(local_14 + (uVar1 & 3) * 4);
          }
          for (; uVar10 != 0; uVar10 = uVar10 - 1) {
            pfVar8[-1] = pfVar9[-1];
            pfVar8 = pfVar8 + -1;
            pfVar9 = pfVar9 + -1;
          }
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
    }
  }
  local_8 = pfVar16;
  param_4 = *(int *)(param_1 + 0x2c) * param_4;
  uVar15 = (uint)*(ushort *)(param_1 + 0xc);
  if (uVar15 <= param_4 && param_4 - uVar15 != 0) {
    param_4 = uVar15;
  }
  iVar13 = (**(code **)(param_1 + 0x1c))
                     (param_2,(uint)*(ushort *)(param_1 + 10) + param_5,local_8,pfVar6,param_4);
  if (-1 < iVar13) {
    return 0;
  }
  return iVar13;
}



// --- FUN_0053f4e5 @ 0053f4e5 (817 bytes) ---

int FUN_0053f4e5(uint param_1,undefined4 param_2,uint *param_3,uint param_4,int param_5)

{
  float fVar1;
  uint uVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  uint *puVar6;
  short *psVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  uint *puVar18;
  bool bVar19;
  bool bVar20;
  int local_18;
  undefined *local_14;
  uint *local_10;
  uint *local_8;
  
  iVar16 = param_1;
  puVar6 = *(uint **)(param_1 + 0x20);
  psVar7 = *(short **)(param_1 + 0x18);
  local_8 = param_3;
  sVar3 = *psVar7;
  if (sVar3 == 0) {
    uVar15 = (uint)(ushort)psVar7[4];
    bVar19 = param_4 < uVar15;
    bVar20 = param_4 == uVar15;
  }
  else {
    if (sVar3 == 1) {
      uVar15 = (uint)(ushort)psVar7[3];
    }
    else {
      if (sVar3 != 2) {
        if (sVar3 != 3) {
          if (sVar3 != 5) {
            return -0x7fffbfff;
          }
          param_4 = param_4 / *(uint *)(param_1 + 0x34);
          if ((ushort)psVar7[4] < param_4) {
            param_4 = (uint)(ushort)psVar7[4];
          }
          param_1 = 0;
          if (param_4 == 0) {
            return 0;
          }
          do {
            param_3 = (uint *)0x0;
            if (psVar7[5] != 0) {
              do {
                iVar8 = *(int *)(*(int *)(iVar16 + 0x38) + (int)param_3 * 4);
                iVar12 = FUN_0053f4e5(iVar16,param_2,local_8,*(undefined4 *)(iVar8 + 0x30),param_5);
                if (iVar12 < 0) {
                  return iVar12;
                }
                local_8 = local_8 + *(int *)(iVar8 + 0x30);
                param_5 = param_5 + *(int *)(iVar8 + 0x28);
                param_3 = (uint *)((int)param_3 + 1);
              } while (param_3 < (uint)(ushort)psVar7[5]);
            }
            param_1 = param_1 + 1;
          } while (param_1 < param_4);
          return 0;
        }
        uVar15 = (uint)(ushort)psVar7[2];
        param_4 = param_4 / (uVar15 * (ushort)psVar7[3]);
        if ((ushort)psVar7[4] < param_4) {
          param_4 = (uint)(ushort)psVar7[4];
        }
        local_10 = (uint *)0x0;
        puVar18 = puVar6;
        local_8 = puVar6;
        if (param_4 != 0) {
          do {
            local_8 = (uint *)0x0;
            if (psVar7[3] != 0) {
              do {
                uVar13 = 0;
                if (uVar15 != 0) {
                  do {
                    *puVar18 = param_3[(uVar15 * (int)local_10 + uVar13) * (uint)(ushort)psVar7[3] +
                                       (int)local_8];
                    uVar15 = (uint)(ushort)psVar7[2];
                    puVar18 = puVar18 + 1;
                    uVar13 = uVar13 + 1;
                  } while (uVar13 < uVar15);
                }
                local_8 = (uint *)((int)local_8 + 1);
              } while (local_8 < (uint)(ushort)psVar7[3]);
            }
            local_10 = (uint *)((int)local_10 + 1);
            local_8 = puVar6;
          } while (local_10 < param_4);
        }
        goto LAB_0053f66d;
      }
      uVar15 = (uint)(ushort)psVar7[3] * (uint)(ushort)psVar7[2];
    }
    param_4 = param_4 / uVar15;
    uVar15 = (uint)(ushort)psVar7[4];
    bVar19 = param_4 < uVar15;
    bVar20 = param_4 == uVar15;
  }
  if (!bVar19 && !bVar20) {
    param_4 = uVar15;
  }
LAB_0053f66d:
  sVar3 = psVar7[1];
  puVar18 = local_8;
  if (sVar3 != 3) {
    iVar16 = *(int *)(param_1 + 0x34) * param_4;
    puVar18 = puVar6;
    if (sVar3 == 1) {
      if (iVar16 != 0) {
        puVar14 = puVar6;
        do {
          fVar1 = *(float *)((int)puVar14 + ((int)local_8 - (int)puVar6));
          *puVar14 = (uint)((NAN(fVar1) || NAN((float)PTR_00c46888)) ==
                           (fVar1 == (float)PTR_00c46888));
          puVar14 = puVar14 + 1;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
      }
    }
    else if ((sVar3 == 2) && (iVar16 != 0)) {
      puVar14 = puVar6;
      do {
        *puVar14 = (int)ROUND(*(float *)(((int)local_8 - (int)puVar6) + (int)puVar14));
        puVar14 = puVar14 + 1;
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
    }
  }
  local_8 = puVar18;
  puVar18 = local_8;
  if (*(short *)(param_1 + 8) != 0) {
    if (*psVar7 == 3) {
      uVar4 = psVar7[2];
      uVar5 = psVar7[3];
    }
    else {
      uVar4 = psVar7[3];
      uVar5 = psVar7[2];
    }
    uVar15 = (uint)uVar4;
    if ((uVar4 & 3) != 0) {
      local_14 = &DAT_00c71c1c;
      if (*(short *)(param_1 + 8) != 1) {
        local_14 = &DAT_00c71c2c;
      }
      local_18 = uVar5 * param_4;
      uVar13 = uVar15 + 3 & 0xfffffffc;
      puVar18 = puVar6;
      if (local_18 != 0) {
        iVar16 = local_18 * 4 + 4;
        local_8 = (uint *)(iVar16 * uVar15 + (int)local_8);
        local_10 = (uint *)(iVar16 * uVar13 + (int)puVar6);
        puVar14 = puVar6 + local_18 * uVar13 + uVar15;
        do {
          local_10 = local_10 + -uVar13;
          puVar14 = puVar14 + -uVar13;
          local_8 = local_8 + -uVar15;
          uVar2 = uVar13;
          puVar17 = local_10;
          while (puVar9 = puVar14, puVar10 = local_8, uVar11 = uVar15, uVar15 < uVar2) {
            uVar2 = uVar2 - 1;
            puVar17 = puVar17 + -1;
            *puVar17 = *(uint *)(local_14 + (uVar2 & 3) * 4);
          }
          for (; uVar11 != 0; uVar11 = uVar11 - 1) {
            puVar9[-1] = puVar10[-1];
            puVar9 = puVar9 + -1;
            puVar10 = puVar10 + -1;
          }
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
    }
  }
  local_8 = puVar18;
  param_4 = *(int *)(param_1 + 0x2c) * param_4;
  uVar15 = (uint)*(ushort *)(param_1 + 0xc);
  if (uVar15 <= param_4 && param_4 - uVar15 != 0) {
    param_4 = uVar15;
  }
  iVar16 = (**(code **)(param_1 + 0x1c))
                     (param_2,(uint)*(ushort *)(param_1 + 10) + param_5,local_8,puVar6,param_4);
  if (-1 < iVar16) {
    return 0;
  }
  return iVar16;
}



// --- FUN_0053f816 @ 0053f816 (1005 bytes) ---

int FUN_0053f816(int param_1,undefined4 param_2,uint *param_3,uint param_4,int param_5)

{
  float fVar1;
  uint *puVar2;
  short sVar3;
  ushort uVar4;
  uint *puVar5;
  short *psVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  ushort uVar15;
  uint uVar16;
  uint uVar17;
  int local_18;
  undefined *local_14;
  uint *local_10;
  uint *local_8;
  
  puVar5 = *(uint **)(param_1 + 0x20);
  psVar6 = *(short **)(param_1 + 0x18);
  local_8 = param_3;
  sVar3 = *psVar6;
  puVar10 = local_8;
  if (sVar3 == 0) {
    param_4 = param_4 << 2;
    if ((ushort)psVar6[4] < param_4) {
      param_4 = (uint)(ushort)psVar6[4];
    }
  }
  else {
    puVar10 = puVar5;
    if (sVar3 == 1) {
      if ((ushort)psVar6[4] < param_4) {
        param_4 = (uint)(ushort)psVar6[4];
      }
      puVar10 = local_8;
      if ((psVar6[3] != 4) && (uVar17 = 0, puVar10 = puVar5, param_4 != 0)) {
        uVar16 = (uint)(ushort)psVar6[3];
        puVar14 = puVar5;
        do {
          uVar12 = 0;
          if (uVar16 != 0) {
            do {
              if (uVar12 < 5) {
                uVar16 = param_3[uVar12 + uVar17 * 4];
              }
              else {
                uVar16 = 0;
              }
              *puVar14 = uVar16;
              uVar16 = (uint)(ushort)psVar6[3];
              puVar14 = puVar14 + 1;
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar16);
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 < param_4);
      }
    }
    else if (sVar3 == 2) {
      uVar17 = (uint)(ushort)psVar6[2];
      param_4 = param_4 / uVar17;
      if ((ushort)psVar6[4] < param_4) {
        param_4 = (uint)(ushort)psVar6[4];
      }
      uVar15 = psVar6[3];
      puVar10 = local_8;
      if ((uVar15 != 4) && (local_8 = (uint *)0x0, puVar14 = puVar5, puVar10 = puVar5, param_4 != 0)
         ) {
        do {
          uVar16 = 0;
          if (uVar17 != 0) {
            uVar12 = (uint)uVar15;
            do {
              uVar17 = 0;
              if (uVar12 != 0) {
                do {
                  if (uVar17 < 5) {
                    uVar12 = param_3[uVar17 + ((uint)(ushort)psVar6[2] * (int)local_8 + uVar16) * 4]
                    ;
                  }
                  else {
                    uVar12 = 0;
                  }
                  *puVar14 = uVar12;
                  uVar15 = psVar6[3];
                  puVar14 = puVar14 + 1;
                  uVar12 = (uint)uVar15;
                  uVar17 = uVar17 + 1;
                } while (uVar17 < uVar12);
              }
              uVar17 = (uint)(ushort)psVar6[2];
              uVar16 = uVar16 + 1;
            } while (uVar16 < uVar17);
          }
          local_8 = (uint *)((int)local_8 + 1);
        } while (local_8 < param_4);
      }
    }
    else {
      if (sVar3 != 3) {
        if (sVar3 != 5) {
          return -0x7fffbfff;
        }
        param_4 = (param_4 << 2) / *(uint *)(param_1 + 0x34);
        if ((ushort)psVar6[4] < param_4) {
          param_4 = (uint)(ushort)psVar6[4];
        }
        param_3 = (uint *)0x0;
        if (param_4 == 0) {
          return 0;
        }
        do {
          uVar17 = 0;
          if (psVar6[5] != 0) {
            do {
              iVar13 = *(int *)(*(int *)(param_1 + 0x38) + uVar17 * 4);
              iVar11 = FUN_0053f4e5(param_1,param_2,local_8,*(undefined4 *)(iVar13 + 0x30),param_5);
              if (iVar11 < 0) {
                return iVar11;
              }
              local_8 = local_8 + *(int *)(iVar13 + 0x30);
              param_5 = param_5 + *(int *)(iVar13 + 0x28);
              uVar17 = uVar17 + 1;
            } while (uVar17 < (ushort)psVar6[5]);
          }
          param_3 = (uint *)((int)param_3 + 1);
        } while (param_3 < param_4);
        return 0;
      }
      uVar17 = (uint)(ushort)psVar6[3];
      param_4 = param_4 / uVar17;
      if ((ushort)psVar6[4] < param_4) {
        param_4 = (uint)(ushort)psVar6[4];
      }
      local_8 = (uint *)0x0;
      puVar14 = puVar5;
      if (param_4 != 0) {
        do {
          uVar16 = 0;
          if (uVar17 != 0) {
            uVar12 = (uint)(ushort)psVar6[2];
            do {
              uVar17 = 0;
              if (uVar12 != 0) {
                do {
                  if (uVar16 < 5) {
                    uVar12 = param_3[uVar16 + (uVar12 * (int)local_8 + uVar17) * 4];
                  }
                  else {
                    uVar12 = 0;
                  }
                  *puVar14 = uVar12;
                  uVar12 = (uint)(ushort)psVar6[2];
                  puVar14 = puVar14 + 1;
                  uVar17 = uVar17 + 1;
                } while (uVar17 < uVar12);
              }
              uVar17 = (uint)(ushort)psVar6[3];
              uVar16 = uVar16 + 1;
            } while (uVar16 < uVar17);
          }
          local_8 = (uint *)((int)local_8 + 1);
        } while (local_8 < param_4);
      }
    }
  }
  local_8 = puVar10;
  sVar3 = psVar6[1];
  puVar10 = local_8;
  if (sVar3 != 3) {
    iVar13 = *(int *)(param_1 + 0x34) * param_4;
    puVar10 = puVar5;
    if (sVar3 == 1) {
      if (iVar13 != 0) {
        puVar14 = puVar5;
        do {
          fVar1 = *(float *)((int)puVar14 + ((int)local_8 - (int)puVar5));
          *puVar14 = (uint)((NAN(fVar1) || NAN((float)PTR_00c46888)) ==
                           (fVar1 == (float)PTR_00c46888));
          puVar14 = puVar14 + 1;
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
      }
    }
    else if ((sVar3 == 2) && (iVar13 != 0)) {
      puVar14 = puVar5;
      do {
        *puVar14 = (int)ROUND(*(float *)(((int)local_8 - (int)puVar5) + (int)puVar14));
        puVar14 = puVar14 + 1;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
  }
  local_8 = puVar10;
  puVar10 = local_8;
  if (*(short *)(param_1 + 8) != 0) {
    if (*psVar6 == 3) {
      uVar15 = psVar6[2];
      uVar4 = psVar6[3];
    }
    else {
      uVar15 = psVar6[3];
      uVar4 = psVar6[2];
    }
    uVar17 = (uint)uVar15;
    if ((uVar15 & 3) != 0) {
      local_14 = &DAT_00c71c1c;
      if (*(short *)(param_1 + 8) != 1) {
        local_14 = &DAT_00c71c2c;
      }
      local_18 = uVar4 * param_4;
      uVar16 = uVar17 + 3 & 0xfffffffc;
      puVar10 = puVar5;
      if (local_18 != 0) {
        local_8 = (uint *)(uVar17 * (local_18 * 4 + 4) + (int)local_8);
        local_10 = puVar5 + local_18 * uVar16 + uVar17;
        puVar14 = (uint *)(uVar16 * (local_18 * 4 + 4) + (int)puVar5);
        do {
          local_10 = local_10 + -uVar16;
          puVar14 = puVar14 + -uVar16;
          local_8 = local_8 + -uVar17;
          uVar12 = uVar16;
          puVar2 = puVar14;
          while (puVar7 = local_10, puVar8 = local_8, uVar9 = uVar17, uVar17 < uVar12) {
            uVar12 = uVar12 - 1;
            puVar2 = puVar2 + -1;
            *puVar2 = *(uint *)(local_14 + (uVar12 & 3) * 4);
          }
          for (; uVar9 != 0; uVar9 = uVar9 - 1) {
            puVar7[-1] = puVar8[-1];
            puVar7 = puVar7 + -1;
            puVar8 = puVar8 + -1;
          }
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
    }
  }
  local_8 = puVar10;
  param_4 = *(int *)(param_1 + 0x2c) * param_4;
  uVar17 = (uint)*(ushort *)(param_1 + 0xc);
  if (uVar17 <= param_4 && param_4 - uVar17 != 0) {
    param_4 = uVar17;
  }
  iVar13 = (**(code **)(param_1 + 0x1c))
                     (param_2,(uint)*(ushort *)(param_1 + 10) + param_5,local_8,puVar5,param_4);
  if (-1 < iVar13) {
    return 0;
  }
  return iVar13;
}



// --- FUN_0053fc03 @ 0053fc03 (1173 bytes) ---

int FUN_0053fc03(int param_1,undefined4 param_2,uint *param_3,uint param_4,int param_5)

{
  float fVar1;
  short sVar2;
  ushort uVar3;
  short *psVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  ushort uVar16;
  uint uVar17;
  uint uVar18;
  int local_18;
  undefined *local_10;
  uint *local_c;
  
  psVar4 = *(short **)(param_1 + 0x18);
  sVar2 = *psVar4;
  puVar5 = *(uint **)(param_1 + 0x20);
  local_c = param_3;
  puVar9 = local_c;
  if (sVar2 == 0) {
    param_4 = param_4 << 4;
    if ((ushort)psVar4[4] < param_4) {
      param_4 = (uint)(ushort)psVar4[4];
    }
  }
  else {
    puVar9 = puVar5;
    if (sVar2 == 1) {
      param_4 = param_4 << 2;
      if ((ushort)psVar4[4] < param_4) {
        param_4 = (uint)(ushort)psVar4[4];
      }
      puVar9 = local_c;
      if ((psVar4[3] != 4) && (uVar17 = 0, puVar9 = puVar5, param_4 != 0)) {
        uVar18 = (uint)(ushort)psVar4[3];
        puVar11 = puVar5;
        do {
          uVar13 = 0;
          if (uVar18 != 0) {
            do {
              if (uVar13 < 5) {
                uVar18 = param_3[uVar13 + ((uVar17 & 3) + (uVar17 & 0xfffffffc)) * 4];
              }
              else {
                uVar18 = 0;
              }
              *puVar11 = uVar18;
              uVar18 = (uint)(ushort)psVar4[3];
              puVar11 = puVar11 + 1;
              uVar13 = uVar13 + 1;
            } while (uVar13 < uVar18);
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 < param_4);
      }
    }
    else if (sVar2 == 2) {
      if ((ushort)psVar4[4] < param_4) {
        param_4 = (uint)(ushort)psVar4[4];
      }
      uVar16 = psVar4[2];
      if (((uVar16 != 4) || (puVar9 = local_c, psVar4[3] != 4)) &&
         (local_c = (uint *)0x0, puVar11 = puVar5, puVar9 = puVar5, param_4 != 0)) {
        do {
          uVar17 = 0;
          if (uVar16 != 0) {
            uVar18 = (uint)(ushort)psVar4[3];
            do {
              uVar13 = 0;
              if (uVar18 != 0) {
                do {
                  if ((uVar17 < 5) && (uVar13 < 5)) {
                    uVar18 = param_3[uVar13 + (uVar17 + (int)local_c * 4) * 4];
                  }
                  else {
                    uVar18 = 0;
                  }
                  *puVar11 = uVar18;
                  uVar18 = (uint)(ushort)psVar4[3];
                  puVar11 = puVar11 + 1;
                  uVar13 = uVar13 + 1;
                } while (uVar13 < uVar18);
              }
              uVar16 = psVar4[2];
              uVar17 = uVar17 + 1;
            } while (uVar17 < uVar16);
          }
          local_c = (uint *)((int)local_c + 1);
        } while (local_c < param_4);
      }
    }
    else {
      if (sVar2 != 3) {
        if (sVar2 != 5) {
          return -0x7fffbfff;
        }
        param_4 = (param_4 << 4) / *(uint *)(param_1 + 0x34);
        if ((ushort)psVar4[4] < param_4) {
          param_4 = (uint)(ushort)psVar4[4];
        }
        param_3 = (uint *)0x0;
        if (param_4 == 0) {
          return 0;
        }
        do {
          uVar17 = 0;
          if (psVar4[5] != 0) {
            do {
              iVar14 = *(int *)(*(int *)(param_1 + 0x38) + uVar17 * 4);
              iVar10 = FUN_0053f4e5(param_1,param_2,local_c,*(undefined4 *)(iVar14 + 0x30),param_5);
              if (iVar10 < 0) {
                return iVar10;
              }
              local_c = local_c + *(int *)(iVar14 + 0x30);
              param_5 = param_5 + *(int *)(iVar14 + 0x28);
              uVar17 = uVar17 + 1;
            } while (uVar17 < (ushort)psVar4[5]);
          }
          param_3 = (uint *)((int)param_3 + 1);
        } while (param_3 < param_4);
        return 0;
      }
      if ((ushort)psVar4[4] < param_4) {
        param_4 = (uint)(ushort)psVar4[4];
      }
      uVar16 = psVar4[2];
      if ((uVar16 == 4) && (psVar4[3] == 4)) {
        if (param_4 != 0) {
          puVar11 = puVar5 + 2;
          puVar12 = param_3 + 8;
          uVar17 = param_4;
          do {
            puVar11[-2] = puVar12[-8];
            puVar11[-1] = puVar12[-4];
            *puVar11 = *puVar12;
            puVar11[1] = puVar12[4];
            puVar11[2] = puVar12[-7];
            puVar11[3] = puVar12[-3];
            puVar11[4] = puVar12[1];
            puVar11[5] = puVar12[5];
            *(uint *)((int)puVar12 + ((int)puVar5 - (int)param_3)) = puVar12[-6];
            puVar11[7] = puVar12[-2];
            puVar11[8] = puVar12[2];
            puVar11[9] = puVar12[6];
            puVar11[10] = puVar12[-5];
            puVar11[0xb] = puVar12[-1];
            puVar11[0xc] = puVar12[3];
            puVar11[0xd] = puVar12[7];
            puVar12 = puVar12 + 0x10;
            puVar11 = puVar11 + 0x10;
            uVar17 = uVar17 - 1;
          } while (uVar17 != 0);
        }
      }
      else {
        uVar17 = 0;
        puVar11 = puVar5;
        if (param_4 != 0) {
          do {
            local_c = (uint *)0x0;
            if (psVar4[3] != 0) {
              uVar18 = (uint)uVar16;
              do {
                uVar13 = 0;
                if (uVar18 != 0) {
                  do {
                    if ((uVar13 < 5) && (local_c < 5)) {
                      uVar18 = param_3[(int)local_c + (uVar13 + uVar17 * 4) * 4];
                    }
                    else {
                      uVar18 = 0;
                    }
                    *puVar11 = uVar18;
                    uVar16 = psVar4[2];
                    puVar11 = puVar11 + 1;
                    uVar18 = (uint)uVar16;
                    uVar13 = uVar13 + 1;
                  } while (uVar13 < uVar18);
                }
                local_c = (uint *)((int)local_c + 1);
              } while (local_c < (uint)(ushort)psVar4[3]);
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < param_4);
        }
      }
    }
  }
  local_c = puVar9;
  sVar2 = psVar4[1];
  puVar9 = local_c;
  if (sVar2 != 3) {
    iVar14 = *(int *)(param_1 + 0x34) * param_4;
    puVar9 = puVar5;
    if (sVar2 == 1) {
      if (iVar14 != 0) {
        puVar11 = puVar5;
        do {
          fVar1 = *(float *)((int)puVar11 + ((int)local_c - (int)puVar5));
          *puVar11 = (uint)((NAN(fVar1) || NAN((float)PTR_00c46888)) ==
                           (fVar1 == (float)PTR_00c46888));
          puVar11 = puVar11 + 1;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
    }
    else if ((sVar2 == 2) && (iVar14 != 0)) {
      puVar11 = puVar5;
      do {
        *puVar11 = (int)ROUND(*(float *)(((int)local_c - (int)puVar5) + (int)puVar11));
        puVar11 = puVar11 + 1;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
  }
  local_c = puVar9;
  puVar9 = local_c;
  if (*(short *)(param_1 + 8) != 0) {
    if (*psVar4 == 3) {
      uVar16 = psVar4[2];
      uVar3 = psVar4[3];
    }
    else {
      uVar16 = psVar4[3];
      uVar3 = psVar4[2];
    }
    uVar17 = (uint)uVar16;
    if ((uVar16 & 3) != 0) {
      local_10 = &DAT_00c71c1c;
      if (*(short *)(param_1 + 8) != 1) {
        local_10 = &DAT_00c71c2c;
      }
      local_18 = uVar3 * param_4;
      uVar18 = uVar17 + 3 & 0xfffffffc;
      puVar9 = puVar5;
      if (local_18 != 0) {
        iVar14 = local_18 * 4 + 4;
        puVar12 = (uint *)(iVar14 * uVar17 + (int)local_c);
        local_c = (uint *)(iVar14 * uVar18 + (int)puVar5);
        puVar11 = puVar5 + local_18 * uVar18 + uVar17;
        do {
          local_c = local_c + -uVar18;
          puVar11 = puVar11 + -uVar18;
          puVar12 = puVar12 + -uVar17;
          uVar13 = uVar18;
          puVar15 = local_c;
          while (puVar6 = puVar11, puVar7 = puVar12, uVar8 = uVar17, uVar17 < uVar13) {
            uVar13 = uVar13 - 1;
            puVar15 = puVar15 + -1;
            *puVar15 = *(uint *)(local_10 + (uVar13 & 3) * 4);
          }
          for (; uVar8 != 0; uVar8 = uVar8 - 1) {
            puVar6[-1] = puVar7[-1];
            puVar6 = puVar6 + -1;
            puVar7 = puVar7 + -1;
          }
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
    }
  }
  local_c = puVar9;
  param_4 = *(int *)(param_1 + 0x2c) * param_4;
  uVar17 = (uint)*(ushort *)(param_1 + 0xc);
  if (uVar17 <= param_4 && param_4 - uVar17 != 0) {
    param_4 = uVar17;
  }
  iVar14 = (**(code **)(param_1 + 0x1c))
                     (param_2,(uint)*(ushort *)(param_1 + 10) + param_5,local_c,puVar5,param_4);
  if (-1 < iVar14) {
    return 0;
  }
  return iVar14;
}



// --- FUN_00540098 @ 00540098 (1082 bytes) ---

int FUN_00540098(int param_1,undefined4 param_2,undefined4 *param_3,uint param_4,int param_5)

{
  float *pfVar1;
  float fVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  undefined4 *puVar6;
  short *psVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int local_18;
  undefined *local_10;
  undefined4 *local_c;
  
  puVar6 = *(undefined4 **)(param_1 + 0x20);
  psVar7 = *(short **)(param_1 + 0x18);
  sVar3 = *psVar7;
  uVar17 = 0;
  if (sVar3 == 0) {
    param_4 = param_4 << 4;
    if ((ushort)psVar7[4] < param_4) {
      param_4 = (uint)(ushort)psVar7[4];
    }
    puVar15 = puVar6;
    if (param_4 != 0) {
      do {
        *puVar15 = *(undefined4 *)
                    (*(int *)((int)param_3 + (uVar17 >> 2 & 0xfffffffc)) +
                    ((uVar17 & 3) + (uVar17 >> 2 & 3) * 4) * 4);
        puVar15 = puVar15 + 1;
        uVar17 = uVar17 + 1;
      } while (uVar17 < param_4);
    }
  }
  else if (sVar3 == 1) {
    param_4 = param_4 << 2;
    if ((ushort)psVar7[4] < param_4) {
      param_4 = (uint)(ushort)psVar7[4];
    }
    local_c = (undefined4 *)0x0;
    if (param_4 != 0) {
      uVar17 = (uint)(ushort)psVar7[3];
      puVar15 = puVar6;
      do {
        uVar19 = 0;
        if (uVar17 != 0) {
          do {
            if (uVar19 < 5) {
              uVar11 = *(undefined4 *)
                        (*(int *)((int)param_3 + ((uint)local_c & 0xfffffffc)) +
                        (uVar19 + ((uint)local_c & 3) * 4) * 4);
            }
            else {
              uVar11 = 0;
            }
            *puVar15 = uVar11;
            uVar17 = (uint)(ushort)psVar7[3];
            puVar15 = puVar15 + 1;
            uVar19 = uVar19 + 1;
          } while (uVar19 < uVar17);
        }
        local_c = (undefined4 *)((int)local_c + 1);
      } while (local_c < param_4);
    }
  }
  else if (sVar3 == 2) {
    if ((ushort)psVar7[4] < param_4) {
      param_4 = (uint)(ushort)psVar7[4];
    }
    uVar17 = 0;
    local_c = puVar6;
    if (param_4 != 0) {
      do {
        uVar19 = 0;
        if (psVar7[2] != 0) {
          uVar18 = (uint)(ushort)psVar7[3];
          do {
            uVar14 = 0;
            if (uVar18 != 0) {
              do {
                if ((uVar19 < 5) && (uVar14 < 5)) {
                  uVar11 = *(undefined4 *)
                            (*(int *)((int)param_3 + uVar17 * 4) + (uVar14 + uVar19 * 4) * 4);
                }
                else {
                  uVar11 = 0;
                }
                puVar15 = local_c + 1;
                *local_c = uVar11;
                uVar18 = (uint)(ushort)psVar7[3];
                uVar14 = uVar14 + 1;
                local_c = puVar15;
              } while (uVar14 < uVar18);
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 < (ushort)psVar7[2]);
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < param_4);
    }
  }
  else {
    if (sVar3 != 3) {
      if (sVar3 != 5) {
        return -0x7fffbfff;
      }
      param_4 = (param_4 << 4) / *(uint *)(param_1 + 0x34);
      if ((ushort)psVar7[4] < param_4) {
        param_4 = (uint)(ushort)psVar7[4];
      }
      uVar17 = *(uint *)(param_1 + 0x34) * param_4;
      uVar19 = 0;
      puVar15 = puVar6;
      if (uVar17 != 0) {
        do {
          *puVar15 = *(undefined4 *)
                      (*(int *)((int)param_3 + (uVar19 >> 2 & 0xfffffffc)) +
                      ((uVar19 & 3) + (uVar19 >> 2 & 3) * 4) * 4);
          puVar15 = puVar15 + 1;
          uVar19 = uVar19 + 1;
        } while (uVar19 < uVar17);
      }
      local_c = (undefined4 *)0x0;
      param_3 = puVar6;
      if (param_4 == 0) {
        return 0;
      }
      do {
        uVar17 = 0;
        if (psVar7[5] != 0) {
          do {
            iVar13 = *(int *)(*(int *)(param_1 + 0x38) + uVar17 * 4);
            iVar10 = FUN_0053f4e5(param_1,param_2,param_3,*(undefined4 *)(iVar13 + 0x30),param_5);
            if (iVar10 < 0) {
              return iVar10;
            }
            param_3 = param_3 + *(int *)(iVar13 + 0x30);
            param_5 = param_5 + *(int *)(iVar13 + 0x28);
            uVar17 = uVar17 + 1;
          } while (uVar17 < (ushort)psVar7[5]);
        }
        local_c = (undefined4 *)((int)local_c + 1);
      } while (local_c < param_4);
      return 0;
    }
    if ((ushort)psVar7[4] < param_4) {
      param_4 = (uint)(ushort)psVar7[4];
    }
    uVar17 = 0;
    puVar15 = puVar6;
    if (param_4 != 0) {
      do {
        local_c = (undefined4 *)0x0;
        if (psVar7[3] != 0) {
          uVar19 = (uint)(ushort)psVar7[2];
          do {
            uVar18 = 0;
            if (uVar19 != 0) {
              iVar13 = (int)local_c << 2;
              do {
                if ((uVar18 < 5) && (local_c < 5)) {
                  uVar11 = *(undefined4 *)(iVar13 + *(int *)((int)param_3 + uVar17 * 4));
                }
                else {
                  uVar11 = 0;
                }
                *puVar15 = uVar11;
                uVar19 = (uint)(ushort)psVar7[2];
                puVar15 = puVar15 + 1;
                uVar18 = uVar18 + 1;
                iVar13 = iVar13 + 0x10;
              } while (uVar18 < uVar19);
            }
            local_c = (undefined4 *)((int)local_c + 1);
          } while (local_c < (uint)(ushort)psVar7[3]);
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < param_4);
    }
  }
  sVar3 = psVar7[1];
  if (sVar3 != 3) {
    uVar17 = *(int *)(param_1 + 0x34) * param_4;
    if (sVar3 == 1) {
      uVar19 = 0;
      if (uVar17 != 0) {
        do {
          pfVar1 = (float *)(puVar6 + uVar19);
          fVar2 = *pfVar1;
          uVar19 = uVar19 + 1;
          *pfVar1 = (float)(uint)((NAN(fVar2) || NAN((float)PTR_00c46888)) ==
                                 (fVar2 == (float)PTR_00c46888));
        } while (uVar19 < uVar17);
      }
    }
    else if ((sVar3 == 2) && (uVar19 = 0, uVar17 != 0)) {
      do {
        pfVar1 = (float *)(puVar6 + uVar19);
        uVar19 = uVar19 + 1;
        *pfVar1 = (float)(int)ROUND(*pfVar1);
      } while (uVar19 < uVar17);
    }
  }
  if (*(short *)(param_1 + 8) != 0) {
    if (*psVar7 == 3) {
      uVar4 = psVar7[2];
      uVar5 = psVar7[3];
    }
    else {
      uVar4 = psVar7[3];
      uVar5 = psVar7[2];
    }
    uVar17 = (uint)uVar4;
    if ((uVar4 & 3) != 0) {
      local_10 = &DAT_00c71c1c;
      if (*(short *)(param_1 + 8) != 1) {
        local_10 = &DAT_00c71c2c;
      }
      local_18 = uVar5 * param_4;
      uVar19 = uVar17 + 3 & 0xfffffffc;
      if (local_18 != 0) {
        iVar13 = local_18 * 4 + 4;
        puVar12 = (undefined4 *)(iVar13 * uVar17 + (int)puVar6);
        local_c = (undefined4 *)(iVar13 * uVar19 + (int)puVar6);
        puVar15 = puVar6 + local_18 * uVar19 + uVar17;
        do {
          local_c = local_c + -uVar19;
          puVar15 = puVar15 + -uVar19;
          puVar12 = puVar12 + -uVar17;
          uVar18 = uVar19;
          puVar16 = local_c;
          while (puVar8 = puVar15, puVar9 = puVar12, uVar14 = uVar17, uVar17 < uVar18) {
            uVar18 = uVar18 - 1;
            puVar16 = puVar16 + -1;
            *puVar16 = *(undefined4 *)(local_10 + (uVar18 & 3) * 4);
          }
          for (; uVar14 != 0; uVar14 = uVar14 - 1) {
            puVar8[-1] = puVar9[-1];
            puVar8 = puVar8 + -1;
            puVar9 = puVar9 + -1;
          }
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
    }
  }
  param_4 = *(int *)(param_1 + 0x2c) * param_4;
  uVar17 = (uint)*(ushort *)(param_1 + 0xc);
  if (uVar17 <= param_4 && param_4 - uVar17 != 0) {
    param_4 = uVar17;
  }
  iVar13 = (**(code **)(param_1 + 0x1c))
                     (param_2,(uint)*(ushort *)(param_1 + 10) + param_5,puVar6,puVar6,param_4);
  if (-1 < iVar13) {
    return 0;
  }
  return iVar13;
}



// --- FUN_005404d2 @ 005404d2 (1288 bytes) ---

int FUN_005404d2(int param_1,undefined4 param_2,uint *param_3,uint param_4,int param_5)

{
  float fVar1;
  short sVar2;
  ushort uVar3;
  uint *puVar4;
  short *psVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  ushort uVar16;
  uint *puVar17;
  uint uVar18;
  int local_18;
  undefined *local_10;
  uint *local_c;
  
  puVar4 = *(uint **)(param_1 + 0x20);
  psVar5 = *(short **)(param_1 + 0x18);
  sVar2 = *psVar5;
  local_c = param_3;
  puVar17 = puVar4;
  if (sVar2 == 0) {
    param_4 = param_4 << 4;
    if ((ushort)psVar5[4] < param_4) {
      param_4 = (uint)(ushort)psVar5[4];
    }
    uVar12 = 0;
    puVar10 = puVar4;
    if (param_4 != 0) {
      do {
        *puVar10 = param_3[(uVar12 >> 2 & 3) + ((uVar12 & 3) + (uVar12 >> 2 & 0xfffffffc)) * 4];
        puVar10 = puVar10 + 1;
        uVar12 = uVar12 + 1;
      } while (uVar12 < param_4);
    }
  }
  else if (sVar2 == 1) {
    param_4 = param_4 << 2;
    if ((ushort)psVar5[4] < param_4) {
      param_4 = (uint)(ushort)psVar5[4];
    }
    uVar12 = 0;
    if (param_4 != 0) {
      uVar18 = (uint)(ushort)psVar5[3];
      puVar10 = puVar4;
      do {
        uVar13 = 0;
        if (uVar18 != 0) {
          do {
            if (uVar13 < 5) {
              uVar18 = param_3[(uVar12 & 3) + (uVar13 + (uVar12 & 0xfffffffc)) * 4];
            }
            else {
              uVar18 = 0;
            }
            *puVar10 = uVar18;
            uVar18 = (uint)(ushort)psVar5[3];
            puVar10 = puVar10 + 1;
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar18);
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < param_4);
    }
  }
  else if (sVar2 == 2) {
    if ((ushort)psVar5[4] < param_4) {
      param_4 = (uint)(ushort)psVar5[4];
    }
    uVar16 = psVar5[2];
    if ((uVar16 == 4) && (psVar5[3] == 4)) {
      if (param_4 != 0) {
        puVar10 = puVar4 + 2;
        puVar11 = param_3 + 8;
        uVar12 = param_4;
        do {
          puVar10[-2] = puVar11[-8];
          puVar10[-1] = puVar11[-4];
          *puVar10 = *puVar11;
          puVar10[1] = puVar11[4];
          puVar10[2] = puVar11[-7];
          puVar10[3] = puVar11[-3];
          puVar10[4] = puVar11[1];
          puVar10[5] = puVar11[5];
          *(uint *)(((int)puVar4 - (int)param_3) + (int)puVar11) = puVar11[-6];
          puVar10[7] = puVar11[-2];
          puVar10[8] = puVar11[2];
          puVar10[9] = puVar11[6];
          puVar10[10] = puVar11[-5];
          puVar10[0xb] = puVar11[-1];
          puVar10[0xc] = puVar11[3];
          puVar10[0xd] = puVar11[7];
          puVar11 = puVar11 + 0x10;
          puVar10 = puVar10 + 0x10;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
    }
    else {
      local_c = (uint *)0x0;
      puVar10 = puVar4;
      if (param_4 != 0) {
        do {
          uVar12 = 0;
          if (uVar16 != 0) {
            uVar18 = (uint)(ushort)psVar5[3];
            do {
              uVar13 = 0;
              if (uVar18 != 0) {
                do {
                  if ((uVar12 < 5) && (uVar13 < 5)) {
                    uVar18 = param_3[uVar12 + (uVar13 + (int)local_c * 4) * 4];
                  }
                  else {
                    uVar18 = 0;
                  }
                  *puVar10 = uVar18;
                  uVar18 = (uint)(ushort)psVar5[3];
                  puVar10 = puVar10 + 1;
                  uVar13 = uVar13 + 1;
                } while (uVar13 < uVar18);
              }
              uVar16 = psVar5[2];
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar16);
          }
          local_c = (uint *)((int)local_c + 1);
        } while (local_c < param_4);
      }
    }
  }
  else {
    if (sVar2 != 3) {
      if (sVar2 != 5) {
        return -0x7fffbfff;
      }
      param_4 = (param_4 << 4) / *(uint *)(param_1 + 0x34);
      if ((ushort)psVar5[4] < param_4) {
        param_4 = (uint)(ushort)psVar5[4];
      }
      uVar12 = *(uint *)(param_1 + 0x34) * param_4;
      uVar18 = 0;
      if (uVar12 != 0) {
        do {
          *puVar17 = param_3[(uVar18 >> 2 & 3) + ((uVar18 & 3) + (uVar18 >> 2 & 0xfffffffc)) * 4];
          puVar17 = puVar17 + 1;
          uVar18 = uVar18 + 1;
        } while (uVar18 < uVar12);
      }
      param_3 = (uint *)0x0;
      local_c = puVar4;
      if (param_4 == 0) {
        return 0;
      }
      do {
        uVar12 = 0;
        if (psVar5[5] != 0) {
          do {
            iVar14 = *(int *)(*(int *)(param_1 + 0x38) + uVar12 * 4);
            iVar9 = FUN_0053f4e5(param_1,param_2,local_c,*(undefined4 *)(iVar14 + 0x30),param_5);
            if (iVar9 < 0) {
              return iVar9;
            }
            local_c = local_c + *(int *)(iVar14 + 0x30);
            param_5 = param_5 + *(int *)(iVar14 + 0x28);
            uVar12 = uVar12 + 1;
          } while (uVar12 < (ushort)psVar5[5]);
        }
        param_3 = (uint *)((int)param_3 + 1);
      } while (param_3 < param_4);
      return 0;
    }
    if ((ushort)psVar5[4] < param_4) {
      param_4 = (uint)(ushort)psVar5[4];
    }
    uVar16 = psVar5[2];
    if (((uVar16 != 4) || (puVar17 = local_c, psVar5[3] != 4)) &&
       (uVar12 = 0, puVar10 = puVar4, puVar17 = puVar4, param_4 != 0)) {
      do {
        local_c = (uint *)0x0;
        if (psVar5[3] != 0) {
          uVar18 = (uint)uVar16;
          do {
            uVar13 = 0;
            if (uVar18 != 0) {
              do {
                if ((uVar13 < 5) && (local_c < 5)) {
                  uVar18 = param_3[uVar13 + ((int)local_c + uVar12 * 4) * 4];
                }
                else {
                  uVar18 = 0;
                }
                *puVar10 = uVar18;
                uVar16 = psVar5[2];
                puVar10 = puVar10 + 1;
                uVar18 = (uint)uVar16;
                uVar13 = uVar13 + 1;
              } while (uVar13 < uVar18);
            }
            local_c = (uint *)((int)local_c + 1);
          } while (local_c < (uint)(ushort)psVar5[3]);
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < param_4);
    }
  }
  local_c = puVar17;
  sVar2 = psVar5[1];
  puVar17 = local_c;
  if (sVar2 != 3) {
    iVar14 = *(int *)(param_1 + 0x34) * param_4;
    puVar17 = puVar4;
    if (sVar2 == 1) {
      if (iVar14 != 0) {
        puVar10 = puVar4;
        do {
          fVar1 = *(float *)((int)puVar10 + ((int)local_c - (int)puVar4));
          *puVar10 = (uint)((NAN(fVar1) || NAN((float)PTR_00c46888)) ==
                           (fVar1 == (float)PTR_00c46888));
          puVar10 = puVar10 + 1;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
    }
    else if ((sVar2 == 2) && (iVar14 != 0)) {
      puVar10 = puVar4;
      do {
        *puVar10 = (int)ROUND(*(float *)(((int)local_c - (int)puVar4) + (int)puVar10));
        puVar10 = puVar10 + 1;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
  }
  local_c = puVar17;
  puVar17 = local_c;
  if (*(short *)(param_1 + 8) != 0) {
    if (*psVar5 == 3) {
      uVar16 = psVar5[2];
      uVar3 = psVar5[3];
    }
    else {
      uVar16 = psVar5[3];
      uVar3 = psVar5[2];
    }
    uVar12 = (uint)uVar16;
    if ((uVar16 & 3) != 0) {
      local_10 = &DAT_00c71c1c;
      if (*(short *)(param_1 + 8) != 1) {
        local_10 = &DAT_00c71c2c;
      }
      local_18 = uVar3 * param_4;
      uVar18 = uVar12 + 3 & 0xfffffffc;
      puVar17 = puVar4;
      if (local_18 != 0) {
        iVar14 = local_18 * 4 + 4;
        puVar11 = (uint *)(iVar14 * uVar12 + (int)local_c);
        local_c = (uint *)(iVar14 * uVar18 + (int)puVar4);
        puVar10 = puVar4 + local_18 * uVar18 + uVar12;
        do {
          local_c = local_c + -uVar18;
          puVar10 = puVar10 + -uVar18;
          puVar11 = puVar11 + -uVar12;
          uVar13 = uVar18;
          puVar15 = local_c;
          while (puVar6 = puVar10, puVar7 = puVar11, uVar8 = uVar12, uVar12 < uVar13) {
            uVar13 = uVar13 - 1;
            puVar15 = puVar15 + -1;
            *puVar15 = *(uint *)(local_10 + (uVar13 & 3) * 4);
          }
          for (; uVar8 != 0; uVar8 = uVar8 - 1) {
            puVar6[-1] = puVar7[-1];
            puVar6 = puVar6 + -1;
            puVar7 = puVar7 + -1;
          }
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
    }
  }
  param_4 = *(int *)(param_1 + 0x2c) * param_4;
  uVar12 = (uint)*(ushort *)(param_1 + 0xc);
  if (uVar12 <= param_4 && param_4 - uVar12 != 0) {
    param_4 = uVar12;
  }
  iVar14 = (**(code **)(param_1 + 0x1c))
                     (param_2,(uint)*(ushort *)(param_1 + 10) + param_5,puVar17,puVar4,param_4);
  if (-1 < iVar14) {
    return 0;
  }
  return iVar14;
}



// --- FUN_005409da @ 005409da (1082 bytes) ---

int FUN_005409da(int param_1,undefined4 param_2,undefined4 *param_3,uint param_4,int param_5)

{
  float *pfVar1;
  float fVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  undefined4 *puVar6;
  short *psVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uVar19;
  int local_18;
  undefined *local_10;
  undefined4 *local_c;
  
  puVar6 = *(undefined4 **)(param_1 + 0x20);
  psVar7 = *(short **)(param_1 + 0x18);
  sVar3 = *psVar7;
  uVar18 = 0;
  if (sVar3 == 0) {
    param_4 = param_4 << 4;
    if ((ushort)psVar7[4] < param_4) {
      param_4 = (uint)(ushort)psVar7[4];
    }
    puVar16 = puVar6;
    if (param_4 != 0) {
      do {
        *puVar16 = *(undefined4 *)
                    (*(int *)((int)param_3 + (uVar18 >> 2 & 0xfffffffc)) +
                    ((uVar18 >> 2 & 3) + (uVar18 & 3) * 4) * 4);
        puVar16 = puVar16 + 1;
        uVar18 = uVar18 + 1;
      } while (uVar18 < param_4);
    }
  }
  else if (sVar3 == 1) {
    param_4 = param_4 << 2;
    if ((ushort)psVar7[4] < param_4) {
      param_4 = (uint)(ushort)psVar7[4];
    }
    local_c = (undefined4 *)0x0;
    if (param_4 != 0) {
      uVar18 = (uint)(ushort)psVar7[3];
      puVar16 = puVar6;
      do {
        uVar19 = 0;
        if (uVar18 != 0) {
          do {
            if (uVar19 < 5) {
              uVar12 = *(undefined4 *)
                        (*(int *)((int)param_3 + ((uint)local_c & 0xfffffffc)) +
                        (((uint)local_c & 3) + uVar19 * 4) * 4);
            }
            else {
              uVar12 = 0;
            }
            *puVar16 = uVar12;
            uVar18 = (uint)(ushort)psVar7[3];
            puVar16 = puVar16 + 1;
            uVar19 = uVar19 + 1;
          } while (uVar19 < uVar18);
        }
        local_c = (undefined4 *)((int)local_c + 1);
      } while (local_c < param_4);
    }
  }
  else if (sVar3 == 2) {
    if ((ushort)psVar7[4] < param_4) {
      param_4 = (uint)(ushort)psVar7[4];
    }
    uVar18 = 0;
    puVar16 = puVar6;
    if (param_4 != 0) {
      do {
        local_c = (undefined4 *)0x0;
        if (psVar7[2] != 0) {
          uVar19 = (uint)(ushort)psVar7[3];
          do {
            uVar11 = 0;
            if (uVar19 != 0) {
              iVar14 = (int)local_c << 2;
              do {
                if ((local_c < 5) && (uVar11 < 5)) {
                  uVar12 = *(undefined4 *)(iVar14 + *(int *)((int)param_3 + uVar18 * 4));
                }
                else {
                  uVar12 = 0;
                }
                *puVar16 = uVar12;
                uVar19 = (uint)(ushort)psVar7[3];
                puVar16 = puVar16 + 1;
                uVar11 = uVar11 + 1;
                iVar14 = iVar14 + 0x10;
              } while (uVar11 < uVar19);
            }
            local_c = (undefined4 *)((int)local_c + 1);
          } while (local_c < (uint)(ushort)psVar7[2]);
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 < param_4);
    }
  }
  else {
    if (sVar3 != 3) {
      if (sVar3 != 5) {
        return -0x7fffbfff;
      }
      param_4 = (param_4 << 4) / *(uint *)(param_1 + 0x34);
      if ((ushort)psVar7[4] < param_4) {
        param_4 = (uint)(ushort)psVar7[4];
      }
      uVar18 = *(uint *)(param_1 + 0x34) * param_4;
      uVar19 = 0;
      puVar16 = puVar6;
      if (uVar18 != 0) {
        do {
          *puVar16 = *(undefined4 *)
                      (*(int *)((int)param_3 + (uVar19 >> 2 & 0xfffffffc)) +
                      ((uVar19 >> 2 & 3) + (uVar19 & 3) * 4) * 4);
          puVar16 = puVar16 + 1;
          uVar19 = uVar19 + 1;
        } while (uVar19 < uVar18);
      }
      local_c = (undefined4 *)0x0;
      param_3 = puVar6;
      if (param_4 == 0) {
        return 0;
      }
      do {
        uVar18 = 0;
        if (psVar7[5] != 0) {
          do {
            iVar14 = *(int *)(*(int *)(param_1 + 0x38) + uVar18 * 4);
            iVar10 = FUN_0053f4e5(param_1,param_2,param_3,*(undefined4 *)(iVar14 + 0x30),param_5);
            if (iVar10 < 0) {
              return iVar10;
            }
            param_3 = param_3 + *(int *)(iVar14 + 0x30);
            param_5 = param_5 + *(int *)(iVar14 + 0x28);
            uVar18 = uVar18 + 1;
          } while (uVar18 < (ushort)psVar7[5]);
        }
        local_c = (undefined4 *)((int)local_c + 1);
      } while (local_c < param_4);
      return 0;
    }
    if ((ushort)psVar7[4] < param_4) {
      param_4 = (uint)(ushort)psVar7[4];
    }
    uVar18 = 0;
    local_c = puVar6;
    if (param_4 != 0) {
      do {
        uVar19 = 0;
        if (psVar7[3] != 0) {
          uVar11 = (uint)(ushort)psVar7[2];
          do {
            uVar15 = 0;
            if (uVar11 != 0) {
              do {
                if ((uVar15 < 5) && (uVar19 < 5)) {
                  uVar12 = *(undefined4 *)
                            (*(int *)((int)param_3 + uVar18 * 4) + (uVar15 + uVar19 * 4) * 4);
                }
                else {
                  uVar12 = 0;
                }
                puVar16 = local_c + 1;
                *local_c = uVar12;
                uVar11 = (uint)(ushort)psVar7[2];
                uVar15 = uVar15 + 1;
                local_c = puVar16;
              } while (uVar15 < uVar11);
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 < (ushort)psVar7[3]);
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 < param_4);
    }
  }
  sVar3 = psVar7[1];
  if (sVar3 != 3) {
    uVar18 = *(int *)(param_1 + 0x34) * param_4;
    if (sVar3 == 1) {
      uVar19 = 0;
      if (uVar18 != 0) {
        do {
          pfVar1 = (float *)(puVar6 + uVar19);
          fVar2 = *pfVar1;
          uVar19 = uVar19 + 1;
          *pfVar1 = (float)(uint)((NAN(fVar2) || NAN((float)PTR_00c46888)) ==
                                 (fVar2 == (float)PTR_00c46888));
        } while (uVar19 < uVar18);
      }
    }
    else if ((sVar3 == 2) && (uVar19 = 0, uVar18 != 0)) {
      do {
        pfVar1 = (float *)(puVar6 + uVar19);
        uVar19 = uVar19 + 1;
        *pfVar1 = (float)(int)ROUND(*pfVar1);
      } while (uVar19 < uVar18);
    }
  }
  if (*(short *)(param_1 + 8) != 0) {
    if (*psVar7 == 3) {
      uVar4 = psVar7[2];
      uVar5 = psVar7[3];
    }
    else {
      uVar4 = psVar7[3];
      uVar5 = psVar7[2];
    }
    uVar18 = (uint)uVar4;
    if ((uVar4 & 3) != 0) {
      local_10 = &DAT_00c71c1c;
      if (*(short *)(param_1 + 8) != 1) {
        local_10 = &DAT_00c71c2c;
      }
      local_18 = uVar5 * param_4;
      uVar19 = uVar18 + 3 & 0xfffffffc;
      if (local_18 != 0) {
        iVar14 = local_18 * 4 + 4;
        puVar13 = (undefined4 *)(iVar14 * uVar18 + (int)puVar6);
        local_c = (undefined4 *)(iVar14 * uVar19 + (int)puVar6);
        puVar16 = puVar6 + local_18 * uVar19 + uVar18;
        do {
          local_c = local_c + -uVar19;
          puVar16 = puVar16 + -uVar19;
          puVar13 = puVar13 + -uVar18;
          uVar11 = uVar19;
          puVar17 = local_c;
          while (puVar8 = puVar16, puVar9 = puVar13, uVar15 = uVar18, uVar18 < uVar11) {
            uVar11 = uVar11 - 1;
            puVar17 = puVar17 + -1;
            *puVar17 = *(undefined4 *)(local_10 + (uVar11 & 3) * 4);
          }
          for (; uVar15 != 0; uVar15 = uVar15 - 1) {
            puVar8[-1] = puVar9[-1];
            puVar8 = puVar8 + -1;
            puVar9 = puVar9 + -1;
          }
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
    }
  }
  param_4 = *(int *)(param_1 + 0x2c) * param_4;
  uVar18 = (uint)*(ushort *)(param_1 + 0xc);
  if (uVar18 <= param_4 && param_4 - uVar18 != 0) {
    param_4 = uVar18;
  }
  iVar14 = (**(code **)(param_1 + 0x1c))
                     (param_2,(uint)*(ushort *)(param_1 + 10) + param_5,puVar6,puVar6,param_4);
  if (-1 < iVar14) {
    return 0;
  }
  return iVar14;
}




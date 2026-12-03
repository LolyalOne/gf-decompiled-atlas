// === GrandFantasia.exe FULL DECOMPILE batch_0765.c (funcs 30561..30600 / 52225) ===

// --- __Stofx @ 00bb860d (32 bytes) ---

/* Library Function - Single Match
    __Stofx
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

float10 __thiscall
__Stofx(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
       undefined4 param_5)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_00bb862d(param_2,param_3,param_4,param_5,param_1);
  return (float10)(float)fVar1;
}



// --- FUN_00bb862d @ 00bb862d (103 bytes) ---

float10 FUN_00bb862d(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  double dVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined8 local_c;
  
  puVar3 = (undefined4 *)FUN_004ddbe9();
  uVar1 = *puVar3;
  puVar3 = (undefined4 *)FUN_004ddbe9();
  *puVar3 = 0;
  fVar4 = (float10)FUN_004dd53f(param_1,param_2);
  local_c = (double)fVar4;
  puVar3 = (undefined4 *)FUN_004ddbe9();
  *param_4 = *puVar3;
  puVar3 = (undefined4 *)FUN_004ddbe9();
  dVar2 = DAT_00c76778;
  *puVar3 = uVar1;
  for (; 0 < param_3; param_3 = param_3 + -1) {
    local_c = local_c * dVar2;
  }
  if (param_3 < 0) {
    param_3 = -param_3;
    do {
      param_3 = param_3 + -1;
      local_c = local_c / dVar2;
    } while (param_3 != 0);
  }
  return (float10)local_c;
}



// --- FUN_00bb86c0 @ 00bb86c0 (739 bytes) ---

char FUN_00bb86c0(char *param_1,uint param_2,ulonglong *param_3,int param_4)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  byte bVar15;
  uint uVar16;
  bool bVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  
  if (param_2 == 0) {
    return '\0';
  }
  bVar15 = param_1[4];
  uVar16 = (uint)bVar15;
  puVar1 = (ulonglong *)((int)param_3 + param_2);
  param_4 = param_4 - (int)param_3;
  uVar11 = (uint)(byte)(*param_1 + 1);
  if (*(int *)(param_1 + 0x108) == -1) {
    cVar10 = param_1[uVar11 + 8];
    do {
      uVar16 = (uint)(byte)((char)uVar16 + cVar10);
      cVar3 = param_1[uVar16 + 8];
      param_1[uVar16 + 8] = cVar10;
      param_1[uVar11 + 8] = cVar3;
      bVar15 = cVar3 + cVar10;
      uVar11 = (uint)(byte)((char)uVar11 + 1);
      uVar18 = *param_3;
      param_3 = (ulonglong *)((int)param_3 + 1);
      cVar10 = param_1[uVar11 + 8];
      *(byte *)(param_4 + -1 + (int)param_3) = param_1[bVar15 + 8] ^ (byte)uVar18;
    } while (param_3 < puVar1);
  }
  else {
    iVar13 = *(int *)(param_1 + uVar11 * 4 + 8);
    if ((param_2 & 0xfffffffc) != 0) {
      if (((param_2 & 0xfffffff8) == 0) || ((DAT_00d7e078 >> 0x1a & 1) == 0)) {
        puVar2 = (ulonglong *)((int)param_3 + ((param_2 & 0xfffffffc) - 4));
        do {
          bVar15 = (char)uVar16 + (char)iVar13;
          iVar4 = *(int *)(param_1 + (uint)bVar15 * 4 + 8);
          *(int *)(param_1 + (uint)bVar15 * 4 + 8) = iVar13;
          *(int *)(param_1 + uVar11 * 4 + 8) = iVar4;
          cVar10 = (char)uVar11;
          iVar12 = *(int *)(param_1 + (uint)(byte)(cVar10 + 1) * 4 + 8);
          uVar11 = *(uint *)(param_1 + (iVar4 + iVar13 & 0xffU) * 4 + 8);
          bVar15 = bVar15 + (char)iVar12;
          iVar13 = *(int *)(param_1 + (uint)bVar15 * 4 + 8);
          *(int *)(param_1 + (uint)bVar15 * 4 + 8) = iVar12;
          *(int *)(param_1 + (uint)(byte)(cVar10 + 1) * 4 + 8) = iVar13;
          iVar4 = *(int *)(param_1 + (uint)(byte)(cVar10 + 2) * 4 + 8);
          uVar11 = uVar11 >> 8 | uVar11 << 0x18 |
                   *(uint *)(param_1 + (iVar13 + iVar12 & 0xffU) * 4 + 8);
          bVar15 = bVar15 + (char)iVar4;
          iVar13 = *(int *)(param_1 + (uint)bVar15 * 4 + 8);
          *(int *)(param_1 + (uint)bVar15 * 4 + 8) = iVar4;
          *(int *)(param_1 + (uint)(byte)(cVar10 + 2) * 4 + 8) = iVar13;
          iVar12 = *(int *)(param_1 + (uint)(byte)(cVar10 + 3) * 4 + 8);
          uVar14 = uVar11 >> 8 | uVar11 << 0x18 |
                   *(uint *)(param_1 + (iVar13 + iVar4 & 0xffU) * 4 + 8);
          uVar16 = (uint)(byte)(bVar15 + (char)iVar12);
          iVar13 = *(int *)(param_1 + uVar16 * 4 + 8);
          *(int *)(param_1 + uVar16 * 4 + 8) = iVar12;
          *(int *)(param_1 + (uint)(byte)(cVar10 + 3) * 4 + 8) = iVar13;
          uVar11 = (uint)(byte)(cVar10 + 4);
          uVar14 = uVar14 >> 8 | uVar14 << 0x18 |
                   *(uint *)(param_1 + (iVar13 + iVar12 & 0xffU) * 4 + 8);
          bVar17 = param_3 < puVar2;
          *(uint *)(param_4 + (int)param_3) = (uVar14 >> 8 | uVar14 << 0x18) ^ (uint)*param_3;
          param_3 = (ulonglong *)((int)param_3 + 4);
          iVar13 = *(int *)(param_1 + uVar11 * 4 + 8);
        } while (bVar17);
      }
      else {
        *(byte **)(param_1 + 4) = (byte *)((int)param_3 + ((param_2 & 0xfffffff8) - 8));
        uVar14 = (uint)(byte)(bVar15 + (char)iVar13);
        iVar4 = *(int *)(param_1 + uVar14 * 4 + 8);
        *(int *)(param_1 + uVar14 * 4 + 8) = iVar13;
        *(int *)(param_1 + uVar11 * 4 + 8) = iVar4;
        uVar11 = uVar11 + 1 & 0xff;
        uVar18 = *param_3;
        iVar12 = *(int *)(param_1 + uVar11 * 4 + 8);
        uVar16 = *(uint *)(param_1 + (iVar4 + iVar13 & 0xffU) * 4 + 8);
        while( true ) {
          bVar15 = (char)uVar14 + (char)iVar12;
          iVar13 = *(int *)(param_1 + (uint)bVar15 * 4 + 8);
          *(int *)(param_1 + (uint)bVar15 * 4 + 8) = iVar12;
          *(int *)(param_1 + uVar11 * 4 + 8) = iVar13;
          uVar11 = uVar11 + 1 & 0xff;
          iVar4 = *(int *)(param_1 + uVar11 * 4 + 8);
          uVar14 = *(uint *)(param_1 + (iVar13 + iVar12 & 0xffU) * 4 + 8);
          bVar15 = bVar15 + (char)iVar4;
          iVar13 = *(int *)(param_1 + (uint)bVar15 * 4 + 8);
          *(int *)(param_1 + (uint)bVar15 * 4 + 8) = iVar4;
          *(int *)(param_1 + uVar11 * 4 + 8) = iVar13;
          uVar11 = uVar11 + 1 & 0xff;
          iVar12 = *(int *)(param_1 + uVar11 * 4 + 8);
          uVar5 = *(uint *)(param_1 + (iVar13 + iVar4 & 0xffU) * 4 + 8);
          bVar15 = bVar15 + (char)iVar12;
          iVar13 = *(int *)(param_1 + (uint)bVar15 * 4 + 8);
          *(int *)(param_1 + (uint)bVar15 * 4 + 8) = iVar12;
          *(int *)(param_1 + uVar11 * 4 + 8) = iVar13;
          uVar11 = uVar11 + 1 & 0xff;
          iVar4 = *(int *)(param_1 + uVar11 * 4 + 8);
          uVar6 = *(uint *)(param_1 + (iVar13 + iVar12 & 0xffU) * 4 + 8);
          bVar15 = bVar15 + (char)iVar4;
          iVar13 = *(int *)(param_1 + (uint)bVar15 * 4 + 8);
          *(int *)(param_1 + (uint)bVar15 * 4 + 8) = iVar4;
          *(int *)(param_1 + uVar11 * 4 + 8) = iVar13;
          uVar11 = uVar11 + 1 & 0xff;
          iVar12 = *(int *)(param_1 + uVar11 * 4 + 8);
          uVar7 = *(uint *)(param_1 + (iVar13 + iVar4 & 0xffU) * 4 + 8);
          bVar15 = bVar15 + (char)iVar12;
          iVar13 = *(int *)(param_1 + (uint)bVar15 * 4 + 8);
          *(int *)(param_1 + (uint)bVar15 * 4 + 8) = iVar12;
          *(int *)(param_1 + uVar11 * 4 + 8) = iVar13;
          uVar11 = uVar11 + 1 & 0xff;
          iVar4 = *(int *)(param_1 + uVar11 * 4 + 8);
          uVar8 = *(uint *)(param_1 + (iVar13 + iVar12 & 0xffU) * 4 + 8);
          bVar15 = bVar15 + (char)iVar4;
          iVar13 = *(int *)(param_1 + (uint)bVar15 * 4 + 8);
          *(int *)(param_1 + (uint)bVar15 * 4 + 8) = iVar4;
          *(int *)(param_1 + uVar11 * 4 + 8) = iVar13;
          uVar11 = uVar11 + 1 & 0xff;
          iVar12 = *(int *)(param_1 + uVar11 * 4 + 8);
          uVar9 = *(uint *)(param_1 + (iVar13 + iVar4 & 0xffU) * 4 + 8);
          bVar15 = bVar15 + (char)iVar12;
          iVar4 = *(int *)(param_1 + (uint)bVar15 * 4 + 8);
          *(int *)(param_1 + (uint)bVar15 * 4 + 8) = iVar12;
          *(int *)(param_1 + uVar11 * 4 + 8) = iVar4;
          uVar11 = uVar11 + 1 & 0xff;
          uVar19 = uVar16 ^ uVar18 ^ (ulonglong)uVar14 << 8 ^ (ulonglong)uVar5 << 0x10 ^
                   (ulonglong)uVar6 << 0x18 ^ (ulonglong)uVar7 << 0x20 ^ (ulonglong)uVar8 << 0x28 ^
                   (ulonglong)uVar9 << 0x30;
          iVar13 = *(int *)(param_1 + uVar11 * 4 + 8);
          uVar5 = *(uint *)(param_1 + (iVar4 + iVar12 & 0xffU) * 4 + 8);
          uVar16 = (uint)bVar15;
          bVar17 = *(ulonglong **)(param_1 + 4) <= param_3;
          param_3 = param_3 + 1;
          if (bVar17) break;
          uVar14 = (uint)(byte)(bVar15 + (char)iVar13);
          iVar4 = *(int *)(param_1 + uVar14 * 4 + 8);
          *(int *)(param_1 + uVar14 * 4 + 8) = iVar13;
          *(int *)(param_1 + uVar11 * 4 + 8) = iVar4;
          uVar11 = uVar11 + 1 & 0xff;
          uVar18 = *param_3;
          *(ulonglong *)(param_4 + -8 + (int)param_3) = uVar19 ^ (ulonglong)uVar5 << 0x38;
          iVar12 = *(int *)(param_1 + uVar11 * 4 + 8);
          uVar16 = *(uint *)(param_1 + (iVar4 + iVar13 & 0xffU) * 4 + 8);
        }
        *(ulonglong *)(param_4 + -8 + (int)param_3) = uVar19 ^ (ulonglong)uVar5 << 0x38;
      }
      if (param_3 == puVar1) goto LAB_00bb89ab;
    }
    do {
      uVar16 = (uint)(byte)((char)uVar16 + (char)iVar13);
      iVar4 = *(int *)(param_1 + uVar16 * 4 + 8);
      *(int *)(param_1 + uVar16 * 4 + 8) = iVar13;
      *(int *)(param_1 + uVar11 * 4 + 8) = iVar4;
      uVar14 = iVar4 + iVar13;
      uVar11 = (uint)(byte)((char)uVar11 + 1);
      uVar18 = *param_3;
      param_3 = (ulonglong *)((int)param_3 + 1);
      iVar13 = *(int *)(param_1 + uVar11 * 4 + 8);
      *(byte *)(param_4 + -1 + (int)param_3) =
           (byte)*(undefined4 *)(param_1 + (uVar14 & 0xff) * 4 + 8) ^ (byte)uVar18;
    } while (param_3 < puVar1);
  }
LAB_00bb89ab:
  cVar10 = (char)uVar11 + -1;
  *(uint *)(param_1 + 4) = uVar16;
  *param_1 = cVar10;
  return cVar10;
}



// --- FUN_00bb89c0 @ 00bb89c0 (162 bytes) ---

void FUN_00bb89c0(undefined4 *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = -param_2;
  uVar4 = 0;
  param_1[1] = iVar6;
  if ((DAT_00d7e078 >> 0x14 & 1) == 0) {
    do {
      param_1[uVar4 + 2] = uVar4;
      cVar3 = (char)uVar4;
      uVar4 = (uint)(byte)(cVar3 + 1);
    } while (cVar3 != -1);
    uVar4 = 0;
    uVar5 = 0;
    do {
      uVar5 = (uint)(byte)((char)uVar5 + *(char *)(param_3 + param_2 + iVar6) +
                          (char)param_1[uVar4 + 2]);
      iVar6 = iVar6 + 1;
      uVar2 = param_1[uVar5 + 2];
      if (iVar6 == 0) {
        iVar6 = param_1[1];
      }
      param_1[uVar5 + 2] = param_1[uVar4 + 2];
      param_1[uVar4 + 2] = uVar2;
      cVar3 = (char)uVar4;
      uVar4 = (uint)(byte)(cVar3 + 1);
    } while (cVar3 != -1);
  }
  else {
    do {
      cVar3 = (char)uVar4;
      *(char *)((int)param_1 + uVar4 + 8) = cVar3;
      uVar4 = (uint)(byte)(cVar3 + 1);
    } while (cVar3 != -1);
    uVar5 = 0;
    uVar4 = 0;
    do {
      cVar3 = *(char *)((int)param_1 + uVar4 + 8);
      uVar5 = (uint)(byte)((char)uVar5 + *(char *)(param_3 + param_2 + iVar6) + cVar3);
      iVar6 = iVar6 + 1;
      uVar1 = *(undefined1 *)((int)param_1 + uVar5 + 8);
      if (iVar6 == 0) {
        iVar6 = param_1[1];
      }
      *(char *)((int)param_1 + uVar5 + 8) = cVar3;
      *(undefined1 *)((int)param_1 + uVar4 + 8) = uVar1;
      cVar3 = (char)uVar4;
      uVar4 = (uint)(byte)(cVar3 + 1);
    } while (cVar3 != -1);
    param_1[0x42] = 0xffffffff;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



// --- FUN_00bb8ac0 @ 00bb8ac0 (1704 bytes) ---

int * FUN_00bb8ac0(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  piVar3 = param_2 + param_3 * 0x10 + -0x10;
  iVar2 = *param_1;
  uVar6 = param_1[1];
  uVar4 = param_1[2];
  uVar5 = param_1[3];
  do {
    uVar1 = iVar2 + -0x28955b88 + *param_2 + ((uVar4 ^ uVar5) & uVar6 ^ uVar5);
    uVar1 = (uVar1 * 0x80 | uVar1 >> 0x19) + uVar6;
    uVar5 = uVar5 + 0xe8c7b756 + param_2[1] + ((uVar6 ^ uVar4) & uVar1 ^ uVar4);
    uVar5 = (uVar5 * 0x1000 | uVar5 >> 0x14) + uVar1;
    uVar4 = uVar4 + 0x242070db + param_2[2] + ((uVar1 ^ uVar6) & uVar5 ^ uVar6);
    uVar4 = (uVar4 * 0x20000 | uVar4 >> 0xf) + uVar5;
    uVar6 = uVar6 + 0xc1bdceee + param_2[3] + ((uVar5 ^ uVar1) & uVar4 ^ uVar1);
    uVar7 = (uVar6 * 0x400000 | uVar6 >> 10) + uVar4;
    uVar6 = uVar1 + 0xf57c0faf + param_2[4] + ((uVar4 ^ uVar5) & uVar7 ^ uVar5);
    uVar6 = (uVar6 * 0x80 | uVar6 >> 0x19) + uVar7;
    uVar5 = uVar5 + 0x4787c62a + param_2[5] + ((uVar7 ^ uVar4) & uVar6 ^ uVar4);
    uVar5 = (uVar5 * 0x1000 | uVar5 >> 0x14) + uVar6;
    uVar4 = uVar4 + 0xa8304613 + param_2[6] + ((uVar6 ^ uVar7) & uVar5 ^ uVar7);
    uVar4 = (uVar4 * 0x20000 | uVar4 >> 0xf) + uVar5;
    uVar1 = uVar7 + 0xfd469501 + param_2[7] + ((uVar5 ^ uVar6) & uVar4 ^ uVar6);
    uVar1 = (uVar1 * 0x400000 | uVar1 >> 10) + uVar4;
    uVar6 = uVar6 + 0x698098d8 + param_2[8] + ((uVar4 ^ uVar5) & uVar1 ^ uVar5);
    uVar6 = (uVar6 * 0x80 | uVar6 >> 0x19) + uVar1;
    uVar5 = uVar5 + 0x8b44f7af + param_2[9] + ((uVar1 ^ uVar4) & uVar6 ^ uVar4);
    uVar5 = (uVar5 * 0x1000 | uVar5 >> 0x14) + uVar6;
    uVar4 = (uVar4 - 0xa44f) + param_2[10] + ((uVar6 ^ uVar1) & uVar5 ^ uVar1);
    uVar4 = (uVar4 * 0x20000 | uVar4 >> 0xf) + uVar5;
    uVar1 = uVar1 + 0x895cd7be + param_2[0xb] + ((uVar5 ^ uVar6) & uVar4 ^ uVar6);
    uVar1 = (uVar1 * 0x400000 | uVar1 >> 10) + uVar4;
    uVar6 = uVar6 + 0x6b901122 + param_2[0xc] + ((uVar4 ^ uVar5) & uVar1 ^ uVar5);
    uVar6 = (uVar6 * 0x80 | uVar6 >> 0x19) + uVar1;
    uVar5 = uVar5 + 0xfd987193 + param_2[0xd] + ((uVar1 ^ uVar4) & uVar6 ^ uVar4);
    uVar5 = (uVar5 * 0x1000 | uVar5 >> 0x14) + uVar6;
    uVar4 = uVar4 + 0xa679438e + param_2[0xe] + ((uVar6 ^ uVar1) & uVar5 ^ uVar1);
    uVar4 = (uVar4 * 0x20000 | uVar4 >> 0xf) + uVar5;
    uVar1 = uVar1 + 0x49b40821 + param_2[0xf] + ((uVar5 ^ uVar6) & uVar4 ^ uVar6);
    uVar1 = (uVar1 * 0x400000 | uVar1 >> 10) + uVar4;
    uVar6 = uVar6 + 0xf61e2562 + param_2[1] + ((uVar4 ^ uVar1) & uVar5 ^ uVar4);
    uVar6 = (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar1;
    uVar5 = uVar5 + 0xc040b340 + param_2[6] + ((uVar1 ^ uVar6) & uVar4 ^ uVar1);
    uVar5 = (uVar5 * 0x200 | uVar5 >> 0x17) + uVar6;
    uVar4 = uVar4 + 0x265e5a51 + param_2[0xb] + ((uVar6 ^ uVar5) & uVar1 ^ uVar6);
    uVar4 = (uVar4 * 0x4000 | uVar4 >> 0x12) + uVar5;
    uVar1 = uVar1 + 0xe9b6c7aa + *param_2 + ((uVar5 ^ uVar4) & uVar6 ^ uVar5);
    uVar1 = (uVar1 * 0x100000 | uVar1 >> 0xc) + uVar4;
    uVar6 = uVar6 + 0xd62f105d + param_2[5] + ((uVar4 ^ uVar1) & uVar5 ^ uVar4);
    uVar6 = (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar1;
    uVar5 = uVar5 + 0x2441453 + param_2[10] + ((uVar1 ^ uVar6) & uVar4 ^ uVar1);
    uVar5 = (uVar5 * 0x200 | uVar5 >> 0x17) + uVar6;
    uVar4 = uVar4 + 0xd8a1e681 + param_2[0xf] + ((uVar6 ^ uVar5) & uVar1 ^ uVar6);
    uVar4 = (uVar4 * 0x4000 | uVar4 >> 0x12) + uVar5;
    uVar1 = uVar1 + 0xe7d3fbc8 + param_2[4] + ((uVar5 ^ uVar4) & uVar6 ^ uVar5);
    uVar1 = (uVar1 * 0x100000 | uVar1 >> 0xc) + uVar4;
    uVar6 = uVar6 + 0x21e1cde6 + param_2[9] + ((uVar4 ^ uVar1) & uVar5 ^ uVar4);
    uVar6 = (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar1;
    uVar5 = uVar5 + 0xc33707d6 + param_2[0xe] + ((uVar1 ^ uVar6) & uVar4 ^ uVar1);
    uVar5 = (uVar5 * 0x200 | uVar5 >> 0x17) + uVar6;
    uVar4 = uVar4 + 0xf4d50d87 + param_2[3] + ((uVar6 ^ uVar5) & uVar1 ^ uVar6);
    uVar4 = (uVar4 * 0x4000 | uVar4 >> 0x12) + uVar5;
    uVar1 = uVar1 + 0x455a14ed + param_2[8] + ((uVar5 ^ uVar4) & uVar6 ^ uVar5);
    uVar1 = (uVar1 * 0x100000 | uVar1 >> 0xc) + uVar4;
    uVar6 = uVar6 + 0xa9e3e905 + param_2[0xd] + ((uVar4 ^ uVar1) & uVar5 ^ uVar4);
    uVar6 = (uVar6 * 0x20 | uVar6 >> 0x1b) + uVar1;
    uVar5 = uVar5 + 0xfcefa3f8 + param_2[2] + ((uVar1 ^ uVar6) & uVar4 ^ uVar1);
    uVar5 = (uVar5 * 0x200 | uVar5 >> 0x17) + uVar6;
    uVar4 = uVar4 + 0x676f02d9 + param_2[7] + ((uVar6 ^ uVar5) & uVar1 ^ uVar6);
    uVar4 = (uVar4 * 0x4000 | uVar4 >> 0x12) + uVar5;
    uVar1 = uVar1 + 0x8d2a4c8a + param_2[0xc] + ((uVar5 ^ uVar4) & uVar6 ^ uVar5);
    uVar1 = (uVar1 * 0x100000 | uVar1 >> 0xc) + uVar4;
    uVar6 = (uVar6 - 0x5c6be) + param_2[5] + (uVar4 ^ uVar5 ^ uVar1);
    uVar6 = (uVar6 * 0x10 | uVar6 >> 0x1c) + uVar1;
    uVar5 = uVar5 + 0x8771f681 + param_2[8] + (uVar1 ^ uVar4 ^ uVar6);
    uVar5 = (uVar5 * 0x800 | uVar5 >> 0x15) + uVar6;
    uVar4 = uVar4 + 0x6d9d6122 + param_2[0xb] + (uVar6 ^ uVar1 ^ uVar5);
    uVar4 = (uVar4 * 0x10000 | uVar4 >> 0x10) + uVar5;
    uVar1 = uVar1 + 0xfde5380c + param_2[0xe] + (uVar5 ^ uVar6 ^ uVar4);
    uVar1 = (uVar1 * 0x800000 | uVar1 >> 9) + uVar4;
    uVar6 = uVar6 + 0xa4beea44 + param_2[1] + (uVar4 ^ uVar5 ^ uVar1);
    uVar6 = (uVar6 * 0x10 | uVar6 >> 0x1c) + uVar1;
    uVar5 = uVar5 + 0x4bdecfa9 + param_2[4] + (uVar1 ^ uVar4 ^ uVar6);
    uVar5 = (uVar5 * 0x800 | uVar5 >> 0x15) + uVar6;
    uVar4 = uVar4 + 0xf6bb4b60 + param_2[7] + (uVar6 ^ uVar1 ^ uVar5);
    uVar4 = (uVar4 * 0x10000 | uVar4 >> 0x10) + uVar5;
    uVar1 = uVar1 + 0xbebfbc70 + param_2[10] + (uVar5 ^ uVar6 ^ uVar4);
    uVar1 = (uVar1 * 0x800000 | uVar1 >> 9) + uVar4;
    uVar6 = uVar6 + 0x289b7ec6 + param_2[0xd] + (uVar4 ^ uVar5 ^ uVar1);
    uVar6 = (uVar6 * 0x10 | uVar6 >> 0x1c) + uVar1;
    uVar5 = uVar5 + 0xeaa127fa + *param_2 + (uVar1 ^ uVar4 ^ uVar6);
    uVar5 = (uVar5 * 0x800 | uVar5 >> 0x15) + uVar6;
    uVar4 = uVar4 + 0xd4ef3085 + param_2[3] + (uVar6 ^ uVar1 ^ uVar5);
    uVar4 = (uVar4 * 0x10000 | uVar4 >> 0x10) + uVar5;
    uVar1 = uVar1 + 0x4881d05 + param_2[6] + (uVar5 ^ uVar6 ^ uVar4);
    uVar1 = (uVar1 * 0x800000 | uVar1 >> 9) + uVar4;
    uVar6 = uVar6 + 0xd9d4d039 + param_2[9] + (uVar4 ^ uVar5 ^ uVar1);
    uVar6 = (uVar6 * 0x10 | uVar6 >> 0x1c) + uVar1;
    uVar5 = uVar5 + 0xe6db99e5 + param_2[0xc] + (uVar1 ^ uVar4 ^ uVar6);
    uVar5 = (uVar5 * 0x800 | uVar5 >> 0x15) + uVar6;
    uVar4 = uVar4 + 0x1fa27cf8 + param_2[0xf] + (uVar6 ^ uVar1 ^ uVar5);
    uVar4 = (uVar4 * 0x10000 | uVar4 >> 0x10) + uVar5;
    uVar1 = uVar1 + 0xc4ac5665 + param_2[2] + (uVar5 ^ uVar6 ^ uVar4);
    uVar1 = (uVar1 * 0x800000 | uVar1 >> 9) + uVar4;
    uVar6 = uVar6 + 0xf4292244 + *param_2 + ((uVar5 ^ 0xffffffff | uVar1) ^ uVar4);
    uVar6 = (uVar6 * 0x40 | uVar6 >> 0x1a) + uVar1;
    uVar5 = uVar5 + 0x432aff97 + param_2[7] + ((uVar4 ^ 0xffffffff | uVar6) ^ uVar1);
    uVar5 = (uVar5 * 0x400 | uVar5 >> 0x16) + uVar6;
    uVar4 = uVar4 + 0xab9423a7 + param_2[0xe] + ((uVar1 ^ 0xffffffff | uVar5) ^ uVar6);
    uVar4 = (uVar4 * 0x8000 | uVar4 >> 0x11) + uVar5;
    uVar1 = uVar1 + 0xfc93a039 + param_2[5] + ((uVar6 ^ 0xffffffff | uVar4) ^ uVar5);
    uVar1 = (uVar1 * 0x200000 | uVar1 >> 0xb) + uVar4;
    uVar6 = uVar6 + 0x655b59c3 + param_2[0xc] + ((uVar5 ^ 0xffffffff | uVar1) ^ uVar4);
    uVar6 = (uVar6 * 0x40 | uVar6 >> 0x1a) + uVar1;
    uVar5 = uVar5 + 0x8f0ccc92 + param_2[3] + ((uVar4 ^ 0xffffffff | uVar6) ^ uVar1);
    uVar5 = (uVar5 * 0x400 | uVar5 >> 0x16) + uVar6;
    uVar4 = (uVar4 - 0x100b83) + param_2[10] + ((uVar1 ^ 0xffffffff | uVar5) ^ uVar6);
    uVar4 = (uVar4 * 0x8000 | uVar4 >> 0x11) + uVar5;
    uVar1 = uVar1 + 0x85845dd1 + param_2[1] + ((uVar6 ^ 0xffffffff | uVar4) ^ uVar5);
    uVar1 = (uVar1 * 0x200000 | uVar1 >> 0xb) + uVar4;
    uVar6 = uVar6 + 0x6fa87e4f + param_2[8] + ((uVar5 ^ 0xffffffff | uVar1) ^ uVar4);
    uVar6 = (uVar6 * 0x40 | uVar6 >> 0x1a) + uVar1;
    uVar5 = uVar5 + 0xfe2ce6e0 + param_2[0xf] + ((uVar4 ^ 0xffffffff | uVar6) ^ uVar1);
    uVar5 = (uVar5 * 0x400 | uVar5 >> 0x16) + uVar6;
    uVar4 = uVar4 + 0xa3014314 + param_2[6] + ((uVar1 ^ 0xffffffff | uVar5) ^ uVar6);
    uVar4 = (uVar4 * 0x8000 | uVar4 >> 0x11) + uVar5;
    uVar1 = uVar1 + 0x4e0811a1 + param_2[0xd] + ((uVar6 ^ 0xffffffff | uVar4) ^ uVar5);
    uVar1 = (uVar1 * 0x200000 | uVar1 >> 0xb) + uVar4;
    uVar6 = uVar6 + 0xf7537e82 + param_2[4] + ((uVar5 ^ 0xffffffff | uVar1) ^ uVar4);
    uVar6 = (uVar6 * 0x40 | uVar6 >> 0x1a) + uVar1;
    uVar5 = uVar5 + 0xbd3af235 + param_2[0xb] + ((uVar4 ^ 0xffffffff | uVar6) ^ uVar1);
    uVar5 = (uVar5 * 0x400 | uVar5 >> 0x16) + uVar6;
    uVar4 = uVar4 + 0x2ad7d2bb + param_2[2] + ((uVar1 ^ 0xffffffff | uVar5) ^ uVar6);
    uVar4 = (uVar4 * 0x8000 | uVar4 >> 0x11) + uVar5;
    uVar1 = uVar1 + 0xeb86d391 + param_2[9] + ((uVar6 ^ 0xffffffff | uVar4) ^ uVar5);
    param_2 = param_2 + 0x10;
    iVar2 = uVar6 + *param_1;
    uVar6 = (uVar1 * 0x200000 | uVar1 >> 0xb) + uVar4 + param_1[1];
    uVar4 = uVar4 + param_1[2];
    uVar5 = uVar5 + param_1[3];
    *param_1 = iVar2;
    param_1[1] = uVar6;
    param_1[2] = uVar4;
    param_1[3] = uVar5;
  } while (param_2 <= piVar3);
  return piVar3;
}



// --- FUN_00bb9180 @ 00bb9180 (376 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00bb926f) */
/* WARNING: Removing unreachable block (ram,0x00bb925b) */
/* WARNING: Removing unreachable block (ram,0x00bb9226) */
/* WARNING: Removing unreachable block (ram,0x00bb9219) */
/* WARNING: Removing unreachable block (ram,0x00bb9202) */
/* WARNING: Removing unreachable block (ram,0x00bb91f2) */
/* WARNING: Removing unreachable block (ram,0x00bb91a1) */

undefined8 FUN_00bb9180(void)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte in_ID;
  uint in_XCR0;
  
  uVar8 = 0;
  uVar6 = 0;
  if ((uint)(in_ID & 1) * 0x200000 == (uint)((in_ID & 1) != 1) * 0x200000) goto LAB_00bb92f3;
  puVar1 = (uint *)cpuid_basic_info(0);
  uVar8 = (uint)((puVar1[1] != 0x756e6547 || puVar1[2] != 0x49656e69) || puVar1[3] != 0x6c65746e);
  if ((uVar8 == 0) ||
     ((puVar1[1] != 0x68747541 || puVar1[2] != 0x69746e65) || puVar1[3] != 0x444d4163)) {
LAB_00bb9247:
    uVar10 = 0xffffffff;
    if (3 < *puVar1) {
      puVar1 = (uint *)cpuid_Deterministic_Cache_Parameters_info(4);
      uVar10 = *puVar1 >> 0xe & 0xfff;
    }
    puVar5 = (undefined4 *)cpuid_Version_info(1);
    uVar7 = puVar5[3];
    uVar9 = puVar5[2] & 0xbfefffff;
    uVar6 = uVar9;
    if ((uVar8 == 0) && (uVar6 = uVar9 | 0x40000000, ((byte)((uint)*puVar5 >> 8) & 0xf) == 0xf)) {
      uVar6 = uVar9 | 0x40100000;
    }
    if ((((uVar6 >> 0x1c & 1) != 0) && (uVar9 = uVar6 & 0xefffffff, uVar6 = uVar9, uVar10 != 0)) &&
       (uVar6 = uVar9 | 0x10000000, (byte)((uint)puVar5[1] >> 0x10) < 2)) {
      uVar6 = uVar9;
    }
  }
  else {
    puVar2 = (uint *)cpuid(0x80000000);
    if (*puVar2 < 0x80000001) goto LAB_00bb9247;
    iVar3 = cpuid(0x80000001);
    uVar8 = uVar8 | *(uint *)(iVar3 + 0xc) & 0x801;
    if (*puVar2 < 0x80000008) goto LAB_00bb9247;
    iVar3 = cpuid(0x80000008);
    iVar4 = cpuid_Version_info(1);
    uVar6 = *(uint *)(iVar4 + 8);
    uVar7 = *(uint *)(iVar4 + 0xc);
    if (((uVar6 >> 0x1c & 1) != 0) &&
       ((*(uint *)(iVar4 + 4) >> 0x10 & 0xff) <= (*(uint *)(iVar3 + 0xc) & 0xff) + 1)) {
      uVar6 = uVar6 & 0xefffffff;
    }
  }
  uVar8 = uVar8 & 0x800 | uVar7 & 0xfffff7ff;
  if ((uVar7 >> 0x1b & 1) != 0) {
    if ((in_XCR0 & 6) == 6) goto LAB_00bb92f3;
    if ((in_XCR0 & 6) != 2) {
      uVar8 = uVar7 & 0xfdfff7fd;
      uVar6 = uVar6 & 0xfeffffff;
    }
  }
  uVar8 = uVar8 & 0xefffe7ff;
LAB_00bb92f3:
  return CONCAT44(uVar8,uVar6);
}



// --- FUN_00bb9450 @ 00bb9450 (71 bytes) ---

void FUN_00bb9450(undefined4 *param_1,uint param_2)

{
  if (param_2 < 7) {
    if (param_2 == 0) {
      return;
    }
  }
  else {
    for (; ((uint)param_1 & 3) != 0; param_1 = (undefined4 *)((int)param_1 + 1)) {
      *(undefined1 *)param_1 = 0;
      param_2 = param_2 - 1;
    }
    do {
      *param_1 = 0;
      param_2 = param_2 - 4;
      param_1 = param_1 + 1;
    } while ((param_2 & 0xfffffffc) != 0);
    if (param_2 == 0) {
      return;
    }
  }
  do {
    *(undefined1 *)param_1 = 0;
    param_2 = param_2 - 1;
    param_1 = (undefined4 *)((int)param_1 + 1);
  } while (param_2 != 0);
  return;
}



// --- FUN_00bb94c0 @ 00bb94c0 (700 bytes) ---

uint FUN_00bb94c0(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  if ((DAT_00d7e078 >> 0x1a & 1) == 0) {
    uVar7 = 0;
    for (uVar6 = param_3 & 0xfffffff8; uVar6 != 0; uVar6 = uVar6 - 8) {
      lVar4 = (ulonglong)*param_2 * (ulonglong)param_4 + (ulonglong)uVar7;
      uVar5 = (uint)lVar4;
      uVar7 = *param_1;
      *param_1 = uVar5 + *param_1;
      lVar4 = (ulonglong)param_2[1] * (ulonglong)param_4 +
              (ulonglong)((int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4(uVar5,uVar7));
      uVar5 = (uint)lVar4;
      uVar7 = param_1[1];
      param_1[1] = uVar5 + param_1[1];
      lVar4 = (ulonglong)param_2[2] * (ulonglong)param_4 +
              (ulonglong)((int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4(uVar5,uVar7));
      uVar5 = (uint)lVar4;
      uVar7 = param_1[2];
      param_1[2] = uVar5 + param_1[2];
      lVar4 = (ulonglong)param_2[3] * (ulonglong)param_4 +
              (ulonglong)((int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4(uVar5,uVar7));
      uVar5 = (uint)lVar4;
      uVar7 = param_1[3];
      param_1[3] = uVar5 + param_1[3];
      lVar4 = (ulonglong)param_2[4] * (ulonglong)param_4 +
              (ulonglong)((int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4(uVar5,uVar7));
      uVar5 = (uint)lVar4;
      uVar7 = param_1[4];
      param_1[4] = uVar5 + param_1[4];
      lVar4 = (ulonglong)param_2[5] * (ulonglong)param_4 +
              (ulonglong)((int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4(uVar5,uVar7));
      uVar5 = (uint)lVar4;
      uVar7 = param_1[5];
      param_1[5] = uVar5 + param_1[5];
      lVar4 = (ulonglong)param_2[6] * (ulonglong)param_4 +
              (ulonglong)((int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4(uVar5,uVar7));
      uVar5 = (uint)lVar4;
      uVar7 = param_1[6];
      param_1[6] = uVar5 + param_1[6];
      lVar4 = (ulonglong)param_2[7] * (ulonglong)param_4 +
              (ulonglong)((int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4(uVar5,uVar7));
      uVar5 = (uint)lVar4;
      uVar7 = (int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4(uVar5,param_1[7]);
      param_1[7] = uVar5 + param_1[7];
      param_2 = param_2 + 8;
      param_1 = param_1 + 8;
    }
    param_3 = param_3 & 7;
    if (param_3 != 0) {
      lVar4 = (ulonglong)*param_2 * (ulonglong)param_4 + (ulonglong)uVar7;
      uVar6 = (uint)lVar4;
      uVar7 = (int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4(uVar6,*param_1);
      *param_1 = uVar6 + *param_1;
      if (param_3 != 1) {
        lVar4 = (ulonglong)param_2[1] * (ulonglong)param_4 + (ulonglong)uVar7;
        uVar6 = (uint)lVar4;
        uVar7 = (int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4(uVar6,param_1[1]);
        param_1[1] = uVar6 + param_1[1];
        if (param_3 != 2) {
          lVar4 = (ulonglong)param_2[2] * (ulonglong)param_4 + (ulonglong)uVar7;
          uVar6 = (uint)lVar4;
          uVar7 = (int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4(uVar6,param_1[2]);
          param_1[2] = uVar6 + param_1[2];
          if (param_3 != 3) {
            lVar4 = (ulonglong)param_2[3] * (ulonglong)param_4 + (ulonglong)uVar7;
            uVar6 = (uint)lVar4;
            uVar7 = (int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4(uVar6,param_1[3]);
            param_1[3] = uVar6 + param_1[3];
            if (param_3 != 4) {
              lVar4 = (ulonglong)param_2[4] * (ulonglong)param_4 + (ulonglong)uVar7;
              uVar6 = (uint)lVar4;
              uVar7 = (int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4(uVar6,param_1[4]);
              param_1[4] = uVar6 + param_1[4];
              if (param_3 != 5) {
                lVar4 = (ulonglong)param_2[5] * (ulonglong)param_4 + (ulonglong)uVar7;
                uVar6 = (uint)lVar4;
                uVar7 = (int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4(uVar6,param_1[5]);
                param_1[5] = uVar6 + param_1[5];
                if (param_3 != 6) {
                  lVar4 = (ulonglong)param_2[6] * (ulonglong)param_4 + (ulonglong)uVar7;
                  uVar6 = (uint)lVar4;
                  uVar7 = (int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4(uVar6,param_1[6]);
                  param_1[6] = uVar6 + param_1[6];
                }
              }
            }
          }
        }
      }
    }
    return uVar7;
  }
  uVar8 = 0;
  do {
    if ((param_3 & 0xfffffff8) == 0) goto LAB_00bb95cc;
    uVar7 = param_2[1];
    uVar6 = param_2[2];
    uVar5 = param_2[3];
    uVar8 = uVar8 + *param_1 + (ulonglong)*param_2 * (ulonglong)param_4;
    *param_1 = (uint)uVar8;
    uVar1 = param_2[4];
    uVar2 = param_2[5];
    uVar8 = (uVar8 >> 0x20) + (ulonglong)param_1[1] + (ulonglong)uVar7 * (ulonglong)param_4;
    uVar7 = param_2[6];
    param_1[1] = (uint)uVar8;
    uVar3 = param_2[7];
    param_2 = param_2 + 8;
    uVar8 = (uVar8 >> 0x20) + (ulonglong)param_1[2] + (ulonglong)uVar6 * (ulonglong)param_4;
    param_1[2] = (uint)uVar8;
    uVar8 = (uVar8 >> 0x20) + (ulonglong)uVar5 * (ulonglong)param_4 + (ulonglong)param_1[3];
    param_1[3] = (uint)uVar8;
    uVar8 = (uVar8 >> 0x20) + (ulonglong)uVar1 * (ulonglong)param_4 + (ulonglong)param_1[4];
    param_1[4] = (uint)uVar8;
    uVar8 = (uVar8 >> 0x20) + (ulonglong)uVar2 * (ulonglong)param_4 + (ulonglong)param_1[5];
    param_1[5] = (uint)uVar8;
    uVar8 = (uVar8 >> 0x20) + (ulonglong)uVar7 * (ulonglong)param_4 + (ulonglong)param_1[6];
    param_1[6] = (uint)uVar8;
    uVar8 = (uVar8 >> 0x20) + (ulonglong)uVar3 * (ulonglong)param_4 + (ulonglong)param_1[7];
    param_1[7] = (uint)uVar8;
    param_1 = param_1 + 8;
    uVar8 = uVar8 >> 0x20;
    param_3 = param_3 - 8;
  } while (param_3 != 0);
LAB_00bb95ed:
  return (uint)uVar8;
LAB_00bb95cc:
  do {
    uVar7 = *param_2;
    param_2 = param_2 + 1;
    uVar8 = uVar8 + *param_1 + (ulonglong)uVar7 * (ulonglong)param_4;
    *param_1 = (uint)uVar8;
    param_3 = param_3 - 1;
    uVar8 = uVar8 >> 0x20;
    param_1 = param_1 + 1;
  } while (param_3 != 0);
  goto LAB_00bb95ed;
}



// --- FUN_00bb9790 @ 00bb9790 (369 bytes) ---

uint FUN_00bb9790(undefined4 *param_1,uint *param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  if ((DAT_00d7e078 >> 0x1a & 1) != 0) {
    uVar4 = 0;
    do {
      uVar3 = *param_2;
      param_2 = param_2 + 1;
      uVar5 = uVar4 + (ulonglong)uVar3 * (ulonglong)param_4;
      *param_1 = (int)uVar5;
      param_3 = param_3 - 1;
      uVar4 = uVar5 >> 0x20;
      param_1 = param_1 + 1;
    } while (param_3 != 0);
    return (uint)(uVar5 >> 0x20);
  }
  uVar3 = 0;
  for (uVar2 = param_3 & 0xfffffff8; uVar2 != 0; uVar2 = uVar2 - 8) {
    uVar4 = (ulonglong)*param_2 * (ulonglong)param_4 + (ulonglong)uVar3;
    *param_1 = (int)uVar4;
    uVar4 = (ulonglong)param_2[1] * (ulonglong)param_4 + (uVar4 >> 0x20);
    param_1[1] = (int)uVar4;
    uVar4 = (ulonglong)param_2[2] * (ulonglong)param_4 + (uVar4 >> 0x20);
    param_1[2] = (int)uVar4;
    uVar4 = (ulonglong)param_2[3] * (ulonglong)param_4 + (uVar4 >> 0x20);
    param_1[3] = (int)uVar4;
    uVar4 = (ulonglong)param_2[4] * (ulonglong)param_4 + (uVar4 >> 0x20);
    param_1[4] = (int)uVar4;
    uVar4 = (ulonglong)param_2[5] * (ulonglong)param_4 + (uVar4 >> 0x20);
    param_1[5] = (int)uVar4;
    uVar4 = (ulonglong)param_2[6] * (ulonglong)param_4 + (uVar4 >> 0x20);
    param_1[6] = (int)uVar4;
    lVar1 = (ulonglong)param_2[7] * (ulonglong)param_4 + (uVar4 >> 0x20);
    uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
    param_1[7] = (int)lVar1;
    param_2 = param_2 + 8;
    param_1 = param_1 + 8;
  }
  param_3 = param_3 & 7;
  if (param_3 != 0) {
    lVar1 = (ulonglong)*param_2 * (ulonglong)param_4 + (ulonglong)uVar3;
    uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
    *param_1 = (int)lVar1;
    if (param_3 != 1) {
      lVar1 = (ulonglong)param_2[1] * (ulonglong)param_4 + (ulonglong)uVar3;
      uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
      param_1[1] = (int)lVar1;
      if (param_3 != 2) {
        lVar1 = (ulonglong)param_2[2] * (ulonglong)param_4 + (ulonglong)uVar3;
        uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
        param_1[2] = (int)lVar1;
        if (param_3 != 3) {
          lVar1 = (ulonglong)param_2[3] * (ulonglong)param_4 + (ulonglong)uVar3;
          uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
          param_1[3] = (int)lVar1;
          if (param_3 != 4) {
            lVar1 = (ulonglong)param_2[4] * (ulonglong)param_4 + (ulonglong)uVar3;
            uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
            param_1[4] = (int)lVar1;
            if (param_3 != 5) {
              lVar1 = (ulonglong)param_2[5] * (ulonglong)param_4 + (ulonglong)uVar3;
              uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
              param_1[5] = (int)lVar1;
              if (param_3 != 6) {
                lVar1 = (ulonglong)param_2[6] * (ulonglong)param_4 + (ulonglong)uVar3;
                uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
                param_1[6] = (int)lVar1;
              }
            }
          }
        }
      }
    }
  }
  return uVar3;
}



// --- FUN_00bb9910 @ 00bb9910 (280 bytes) ---

void FUN_00bb9910(longlong *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  
  if ((DAT_00d7e078 >> 0x1a & 1) != 0) {
    do {
      uVar1 = *param_2;
      param_2 = param_2 + 1;
      *param_1 = (ulonglong)uVar1 * (ulonglong)uVar1;
      param_3 = param_3 - 1;
      param_1 = param_1 + 1;
    } while (param_3 != 0);
    return;
  }
  for (uVar1 = param_3 & 0xfffffff8; uVar1 != 0; uVar1 = uVar1 - 8) {
    *param_1 = (ulonglong)*param_2 * (ulonglong)*param_2;
    param_1[1] = (ulonglong)param_2[1] * (ulonglong)param_2[1];
    param_1[2] = (ulonglong)param_2[2] * (ulonglong)param_2[2];
    param_1[3] = (ulonglong)param_2[3] * (ulonglong)param_2[3];
    param_1[4] = (ulonglong)param_2[4] * (ulonglong)param_2[4];
    param_1[5] = (ulonglong)param_2[5] * (ulonglong)param_2[5];
    param_1[6] = (ulonglong)param_2[6] * (ulonglong)param_2[6];
    param_1[7] = (ulonglong)param_2[7] * (ulonglong)param_2[7];
    param_2 = param_2 + 8;
    param_1 = param_1 + 8;
  }
  param_3 = param_3 & 7;
  if ((((param_3 != 0) && (*param_1 = (ulonglong)*param_2 * (ulonglong)*param_2, param_3 != 1)) &&
      (param_1[1] = (ulonglong)param_2[1] * (ulonglong)param_2[1], param_3 != 2)) &&
     (((param_1[2] = (ulonglong)param_2[2] * (ulonglong)param_2[2], param_3 != 3 &&
       (param_1[3] = (ulonglong)param_2[3] * (ulonglong)param_2[3], param_3 != 4)) &&
      ((param_1[4] = (ulonglong)param_2[4] * (ulonglong)param_2[4], param_3 != 5 &&
       (param_1[5] = (ulonglong)param_2[5] * (ulonglong)param_2[5], param_3 != 6)))))) {
    param_1[6] = (ulonglong)param_2[6] * (ulonglong)param_2[6];
  }
  return;
}



// --- FUN_00bb9a40 @ 00bb9a40 (15 bytes) ---

undefined4 FUN_00bb9a40(undefined4 param_1,undefined4 param_2,uint param_3)

{
  return (int)(CONCAT44(param_1,param_2) / (ulonglong)param_3);
}



// --- FUN_00bb9a50 @ 00bb9a50 (428 bytes) ---

uint FUN_00bb9a50(int *param_1,uint *param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = 0;
  for (uVar3 = param_4 & 0xfffffff8; uVar3 != 0; uVar3 = uVar3 - 8) {
    uVar2 = *param_2 + uVar1;
    uVar1 = (uint)CARRY4(*param_2,uVar1) + (uint)CARRY4(uVar2,*param_3);
    *param_1 = uVar2 + *param_3;
    uVar2 = param_2[1] + uVar1;
    uVar1 = (uint)CARRY4(param_2[1],uVar1) + (uint)CARRY4(uVar2,param_3[1]);
    param_1[1] = uVar2 + param_3[1];
    uVar2 = param_2[2] + uVar1;
    uVar1 = (uint)CARRY4(param_2[2],uVar1) + (uint)CARRY4(uVar2,param_3[2]);
    param_1[2] = uVar2 + param_3[2];
    uVar2 = param_2[3] + uVar1;
    uVar1 = (uint)CARRY4(param_2[3],uVar1) + (uint)CARRY4(uVar2,param_3[3]);
    param_1[3] = uVar2 + param_3[3];
    uVar2 = param_2[4] + uVar1;
    uVar1 = (uint)CARRY4(param_2[4],uVar1) + (uint)CARRY4(uVar2,param_3[4]);
    param_1[4] = uVar2 + param_3[4];
    uVar2 = param_2[5] + uVar1;
    uVar1 = (uint)CARRY4(param_2[5],uVar1) + (uint)CARRY4(uVar2,param_3[5]);
    param_1[5] = uVar2 + param_3[5];
    uVar2 = param_2[6] + uVar1;
    uVar1 = (uint)CARRY4(param_2[6],uVar1) + (uint)CARRY4(uVar2,param_3[6]);
    param_1[6] = uVar2 + param_3[6];
    uVar2 = param_2[7] + uVar1;
    uVar1 = (uint)CARRY4(param_2[7],uVar1) + (uint)CARRY4(uVar2,param_3[7]);
    param_1[7] = uVar2 + param_3[7];
    param_2 = param_2 + 8;
    param_3 = param_3 + 8;
    param_1 = param_1 + 8;
  }
  param_4 = param_4 & 7;
  if (param_4 != 0) {
    uVar3 = *param_2 + uVar1;
    uVar1 = (uint)CARRY4(*param_2,uVar1) + (uint)CARRY4(uVar3,*param_3);
    *param_1 = uVar3 + *param_3;
    if (param_4 != 1) {
      uVar3 = param_2[1] + uVar1;
      uVar1 = (uint)CARRY4(param_2[1],uVar1) + (uint)CARRY4(uVar3,param_3[1]);
      param_1[1] = uVar3 + param_3[1];
      if (param_4 != 2) {
        uVar3 = param_2[2] + uVar1;
        uVar1 = (uint)CARRY4(param_2[2],uVar1) + (uint)CARRY4(uVar3,param_3[2]);
        param_1[2] = uVar3 + param_3[2];
        if (param_4 != 3) {
          uVar3 = param_2[3] + uVar1;
          uVar1 = (uint)CARRY4(param_2[3],uVar1) + (uint)CARRY4(uVar3,param_3[3]);
          param_1[3] = uVar3 + param_3[3];
          if (param_4 != 4) {
            uVar3 = param_2[4] + uVar1;
            uVar1 = (uint)CARRY4(param_2[4],uVar1) + (uint)CARRY4(uVar3,param_3[4]);
            param_1[4] = uVar3 + param_3[4];
            if (param_4 != 5) {
              uVar3 = param_2[5] + uVar1;
              uVar1 = (uint)CARRY4(param_2[5],uVar1) + (uint)CARRY4(uVar3,param_3[5]);
              param_1[5] = uVar3 + param_3[5];
              if (param_4 != 6) {
                uVar3 = param_2[6] + uVar1;
                uVar1 = (uint)CARRY4(param_2[6],uVar1) + (uint)CARRY4(uVar3,param_3[6]);
                param_1[6] = uVar3 + param_3[6];
              }
            }
          }
        }
      }
    }
  }
  return uVar1;
}



// --- FUN_00bb9c00 @ 00bb9c00 (428 bytes) ---

uint FUN_00bb9c00(int *param_1,uint *param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = 0;
  for (uVar3 = param_4 & 0xfffffff8; uVar3 != 0; uVar3 = uVar3 - 8) {
    uVar2 = *param_2 - uVar1;
    uVar1 = (uint)(*param_2 < uVar1) + (uint)(uVar2 < *param_3);
    *param_1 = uVar2 - *param_3;
    uVar2 = param_2[1] - uVar1;
    uVar1 = (uint)(param_2[1] < uVar1) + (uint)(uVar2 < param_3[1]);
    param_1[1] = uVar2 - param_3[1];
    uVar2 = param_2[2] - uVar1;
    uVar1 = (uint)(param_2[2] < uVar1) + (uint)(uVar2 < param_3[2]);
    param_1[2] = uVar2 - param_3[2];
    uVar2 = param_2[3] - uVar1;
    uVar1 = (uint)(param_2[3] < uVar1) + (uint)(uVar2 < param_3[3]);
    param_1[3] = uVar2 - param_3[3];
    uVar2 = param_2[4] - uVar1;
    uVar1 = (uint)(param_2[4] < uVar1) + (uint)(uVar2 < param_3[4]);
    param_1[4] = uVar2 - param_3[4];
    uVar2 = param_2[5] - uVar1;
    uVar1 = (uint)(param_2[5] < uVar1) + (uint)(uVar2 < param_3[5]);
    param_1[5] = uVar2 - param_3[5];
    uVar2 = param_2[6] - uVar1;
    uVar1 = (uint)(param_2[6] < uVar1) + (uint)(uVar2 < param_3[6]);
    param_1[6] = uVar2 - param_3[6];
    uVar2 = param_2[7] - uVar1;
    uVar1 = (uint)(param_2[7] < uVar1) + (uint)(uVar2 < param_3[7]);
    param_1[7] = uVar2 - param_3[7];
    param_2 = param_2 + 8;
    param_3 = param_3 + 8;
    param_1 = param_1 + 8;
  }
  param_4 = param_4 & 7;
  if (param_4 != 0) {
    uVar3 = *param_2 - uVar1;
    uVar1 = (uint)(*param_2 < uVar1) + (uint)(uVar3 < *param_3);
    *param_1 = uVar3 - *param_3;
    if (param_4 != 1) {
      uVar3 = param_2[1] - uVar1;
      uVar1 = (uint)(param_2[1] < uVar1) + (uint)(uVar3 < param_3[1]);
      param_1[1] = uVar3 - param_3[1];
      if (param_4 != 2) {
        uVar3 = param_2[2] - uVar1;
        uVar1 = (uint)(param_2[2] < uVar1) + (uint)(uVar3 < param_3[2]);
        param_1[2] = uVar3 - param_3[2];
        if (param_4 != 3) {
          uVar3 = param_2[3] - uVar1;
          uVar1 = (uint)(param_2[3] < uVar1) + (uint)(uVar3 < param_3[3]);
          param_1[3] = uVar3 - param_3[3];
          if (param_4 != 4) {
            uVar3 = param_2[4] - uVar1;
            uVar1 = (uint)(param_2[4] < uVar1) + (uint)(uVar3 < param_3[4]);
            param_1[4] = uVar3 - param_3[4];
            if (param_4 != 5) {
              uVar3 = param_2[5] - uVar1;
              uVar1 = (uint)(param_2[5] < uVar1) + (uint)(uVar3 < param_3[5]);
              param_1[5] = uVar3 - param_3[5];
              if (param_4 != 6) {
                uVar3 = param_2[6] - uVar1;
                uVar1 = (uint)(param_2[6] < uVar1) + (uint)(uVar3 < param_3[6]);
                param_1[6] = uVar3 - param_3[6];
              }
            }
          }
        }
      }
    }
  }
  return uVar1;
}



// --- FUN_00bb9db0 @ 00bb9db0 (1394 bytes) ---

uint FUN_00bb9db0(uint *param_1,uint *param_2,uint *param_3,uint param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  
  uVar1 = 0;
  for (uVar5 = param_4 & 0xfffffff8; uVar5 != 0; uVar5 = uVar5 - 8) {
    uVar3 = *param_2 - uVar1;
    uVar1 = (uint)(*param_2 < uVar1) + (uint)(uVar3 < *param_3);
    *param_1 = uVar3 - *param_3;
    uVar3 = param_2[1] - uVar1;
    uVar1 = (uint)(param_2[1] < uVar1) + (uint)(uVar3 < param_3[1]);
    param_1[1] = uVar3 - param_3[1];
    uVar3 = param_2[2] - uVar1;
    uVar1 = (uint)(param_2[2] < uVar1) + (uint)(uVar3 < param_3[2]);
    param_1[2] = uVar3 - param_3[2];
    uVar3 = param_2[3] - uVar1;
    uVar1 = (uint)(param_2[3] < uVar1) + (uint)(uVar3 < param_3[3]);
    param_1[3] = uVar3 - param_3[3];
    uVar3 = param_2[4] - uVar1;
    uVar1 = (uint)(param_2[4] < uVar1) + (uint)(uVar3 < param_3[4]);
    param_1[4] = uVar3 - param_3[4];
    uVar3 = param_2[5] - uVar1;
    uVar1 = (uint)(param_2[5] < uVar1) + (uint)(uVar3 < param_3[5]);
    param_1[5] = uVar3 - param_3[5];
    uVar3 = param_2[6] - uVar1;
    uVar1 = (uint)(param_2[6] < uVar1) + (uint)(uVar3 < param_3[6]);
    param_1[6] = uVar3 - param_3[6];
    uVar3 = param_2[7] - uVar1;
    uVar1 = (uint)(param_2[7] < uVar1) + (uint)(uVar3 < param_3[7]);
    param_1[7] = uVar3 - param_3[7];
    param_2 = param_2 + 8;
    param_3 = param_3 + 8;
    param_1 = param_1 + 8;
  }
  param_4 = param_4 & 7;
  puVar4 = param_1;
  puVar6 = param_2;
  puVar7 = param_3;
  if (param_4 != 0) {
    uVar5 = *param_2 - uVar1;
    uVar1 = (uint)(*param_2 < uVar1) + (uint)(uVar5 < *param_3);
    *param_1 = uVar5 - *param_3;
    puVar6 = param_2 + 1;
    puVar7 = param_3 + 1;
    puVar4 = param_1 + 1;
    if (param_4 != 1) {
      uVar5 = *puVar6 - uVar1;
      uVar1 = (uint)(*puVar6 < uVar1) + (uint)(uVar5 < *puVar7);
      *puVar4 = uVar5 - *puVar7;
      puVar6 = param_2 + 2;
      puVar7 = param_3 + 2;
      puVar4 = param_1 + 2;
      if (param_4 != 2) {
        uVar5 = *puVar6 - uVar1;
        uVar1 = (uint)(*puVar6 < uVar1) + (uint)(uVar5 < *puVar7);
        *puVar4 = uVar5 - *puVar7;
        puVar6 = param_2 + 3;
        puVar7 = param_3 + 3;
        puVar4 = param_1 + 3;
        if (param_4 != 3) {
          uVar5 = *puVar6 - uVar1;
          uVar1 = (uint)(*puVar6 < uVar1) + (uint)(uVar5 < *puVar7);
          *puVar4 = uVar5 - *puVar7;
          puVar6 = param_2 + 4;
          puVar7 = param_3 + 4;
          puVar4 = param_1 + 4;
          if (param_4 != 4) {
            uVar5 = *puVar6 - uVar1;
            uVar1 = (uint)(*puVar6 < uVar1) + (uint)(uVar5 < *puVar7);
            *puVar4 = uVar5 - *puVar7;
            puVar6 = param_2 + 5;
            puVar7 = param_3 + 5;
            puVar4 = param_1 + 5;
            if (param_4 != 5) {
              uVar5 = *puVar6 - uVar1;
              uVar1 = (uint)(*puVar6 < uVar1) + (uint)(uVar5 < *puVar7);
              *puVar4 = uVar5 - *puVar7;
              puVar6 = param_2 + 6;
              puVar7 = param_3 + 6;
              puVar4 = param_1 + 6;
              if (param_4 != 6) {
                uVar5 = *puVar6 - uVar1;
                uVar1 = (uint)(*puVar6 < uVar1) + (uint)(uVar5 < *puVar7);
                *puVar4 = uVar5 - *puVar7;
                puVar6 = param_2 + 7;
                puVar7 = param_3 + 7;
                puVar4 = param_1 + 7;
              }
            }
          }
        }
      }
    }
  }
  if (param_5 == 0) {
    return uVar1;
  }
  if (param_5 == 0) {
    return uVar1;
  }
  if ((int)param_5 < 0) {
    for (uVar5 = -param_5 & 0xfffffff8; uVar5 != 0; uVar5 = uVar5 - 8) {
      iVar2 = (uint)(uVar1 != 0) + (uint)(-uVar1 < *puVar7);
      *puVar4 = -uVar1 - *puVar7;
      uVar1 = -iVar2;
      iVar2 = (uint)(iVar2 != 0) + (uint)(uVar1 < puVar7[1]);
      puVar4[1] = uVar1 - puVar7[1];
      uVar1 = -iVar2;
      iVar2 = (uint)(iVar2 != 0) + (uint)(uVar1 < puVar7[2]);
      puVar4[2] = uVar1 - puVar7[2];
      uVar1 = -iVar2;
      iVar2 = (uint)(iVar2 != 0) + (uint)(uVar1 < puVar7[3]);
      puVar4[3] = uVar1 - puVar7[3];
      uVar1 = -iVar2;
      iVar2 = (uint)(iVar2 != 0) + (uint)(uVar1 < puVar7[4]);
      puVar4[4] = uVar1 - puVar7[4];
      uVar1 = -iVar2;
      iVar2 = (uint)(iVar2 != 0) + (uint)(uVar1 < puVar7[5]);
      puVar4[5] = uVar1 - puVar7[5];
      uVar1 = -iVar2;
      iVar2 = (uint)(iVar2 != 0) + (uint)(uVar1 < puVar7[6]);
      puVar4[6] = uVar1 - puVar7[6];
      uVar3 = -iVar2;
      uVar1 = (uint)(iVar2 != 0) + (uint)(uVar3 < puVar7[7]);
      puVar4[7] = uVar3 - puVar7[7];
      puVar7 = puVar7 + 8;
      puVar4 = puVar4 + 8;
    }
    uVar5 = -param_5 & 7;
    if (uVar5 == 0) {
      return uVar1;
    }
    uVar3 = (uint)(uVar1 != 0) + (uint)(-uVar1 < *puVar7);
    *puVar4 = -uVar1 - *puVar7;
    if (uVar5 == 1) {
      return uVar3;
    }
    uVar1 = (uint)(uVar3 != 0) + (uint)(-uVar3 < puVar7[1]);
    puVar4[1] = -uVar3 - puVar7[1];
    if (uVar5 == 2) {
      return uVar1;
    }
    uVar3 = (uint)(uVar1 != 0) + (uint)(-uVar1 < puVar7[2]);
    puVar4[2] = -uVar1 - puVar7[2];
    if (uVar5 == 3) {
      return uVar3;
    }
    uVar1 = (uint)(uVar3 != 0) + (uint)(-uVar3 < puVar7[3]);
    puVar4[3] = -uVar3 - puVar7[3];
    if (uVar5 == 4) {
      return uVar1;
    }
    uVar3 = (uint)(uVar1 != 0) + (uint)(-uVar1 < puVar7[4]);
    puVar4[4] = -uVar1 - puVar7[4];
    if (uVar5 == 5) {
      return uVar3;
    }
    uVar1 = (uint)(uVar3 != 0) + (uint)(-uVar3 < puVar7[5]);
    puVar4[5] = -uVar3 - puVar7[5];
    if (uVar5 != 6) {
      uVar5 = puVar7[6];
      puVar4[6] = -uVar1 - uVar5;
      return (uint)(uVar1 != 0) + (uint)(-uVar1 < uVar5);
    }
    return uVar1;
  }
  for (uVar5 = param_5 & 0xfffffff8; uVar5 != 0; uVar5 = uVar5 - 8) {
    uVar3 = *puVar6;
    *puVar4 = uVar3 - uVar1;
    if (uVar1 <= uVar3) goto LAB_00bba2a0;
    uVar3 = puVar6[1];
    puVar4[1] = uVar3 - uVar1;
    if (uVar1 <= uVar3) goto LAB_00bba2a6;
    uVar3 = puVar6[2];
    puVar4[2] = uVar3 - uVar1;
    if (uVar1 <= uVar3) goto LAB_00bba2ac;
    uVar3 = puVar6[3];
    puVar4[3] = uVar3 - uVar1;
    if (uVar1 <= uVar3) goto LAB_00bba2b2;
    uVar3 = puVar6[4];
    puVar4[4] = uVar3 - uVar1;
    if (uVar1 <= uVar3) goto LAB_00bba2b8;
    uVar3 = puVar6[5];
    puVar4[5] = uVar3 - uVar1;
    if (uVar1 <= uVar3) goto LAB_00bba2be;
    uVar3 = puVar6[6];
    puVar4[6] = uVar3 - uVar1;
    if (uVar1 <= uVar3) goto LAB_00bba2c4;
    uVar3 = puVar6[7];
    puVar4[7] = uVar3 - uVar1;
    if (uVar1 <= uVar3) goto LAB_00bba2ca;
    puVar6 = puVar6 + 8;
    puVar4 = puVar4 + 8;
  }
  uVar5 = param_5 & 7;
  if (uVar5 == 0) {
    return uVar1;
  }
  uVar3 = *puVar6;
  *puVar4 = uVar3 - uVar1;
  if (uVar1 <= uVar3) goto LAB_00bba2e2;
  iVar2 = uVar5 - 1;
  if (iVar2 == 0) {
    return uVar1;
  }
  uVar3 = puVar6[1];
  puVar4[1] = uVar3 - uVar1;
  if (uVar1 <= uVar3) goto LAB_00bba2eb;
  iVar2 = uVar5 - 2;
  if (iVar2 == 0) {
    return uVar1;
  }
  uVar3 = puVar6[2];
  puVar4[2] = uVar3 - uVar1;
  if (uVar1 <= uVar3) goto LAB_00bba2f4;
  iVar2 = uVar5 - 3;
  if (iVar2 == 0) {
    return uVar1;
  }
  uVar3 = puVar6[3];
  puVar4[3] = uVar3 - uVar1;
  if (uVar1 <= uVar3) goto LAB_00bba2fd;
  iVar2 = uVar5 - 4;
  if (iVar2 == 0) {
    return uVar1;
  }
  uVar3 = puVar6[4];
  puVar4[4] = uVar3 - uVar1;
  if (uVar3 < uVar1) {
    iVar2 = uVar5 - 5;
    if (iVar2 == 0) {
      return uVar1;
    }
    uVar5 = puVar6[5];
    puVar4[5] = uVar5 - uVar1;
    if (uVar5 < uVar1) {
      if (iVar2 == 1) {
        return uVar1;
      }
      uVar5 = puVar6[6];
      puVar4[6] = uVar5 - uVar1;
      if (uVar1 <= uVar5) {
        return 0;
      }
      return 1;
    }
    goto LAB_00bba30f;
  }
LAB_00bba306:
  iVar2 = iVar2 + -1;
  if (iVar2 == 0) {
    return 0;
  }
  puVar4[5] = puVar6[5];
LAB_00bba30f:
  if (iVar2 != 1) {
    puVar4[6] = puVar6[6];
  }
  return 0;
LAB_00bba2ca:
  while( true ) {
    puVar6 = puVar6 + 8;
    puVar4 = puVar4 + 8;
    uVar5 = uVar5 - 8;
    if (uVar5 == 0) break;
    *puVar4 = *puVar6;
LAB_00bba2a0:
    puVar4[1] = puVar6[1];
LAB_00bba2a6:
    puVar4[2] = puVar6[2];
LAB_00bba2ac:
    puVar4[3] = puVar6[3];
LAB_00bba2b2:
    puVar4[4] = puVar6[4];
LAB_00bba2b8:
    puVar4[5] = puVar6[5];
LAB_00bba2be:
    puVar4[6] = puVar6[6];
LAB_00bba2c4:
    puVar4[7] = puVar6[7];
  }
  if ((param_5 & 7) == 0) {
    return 0;
  }
  *puVar4 = *puVar6;
LAB_00bba2e2:
  iVar2 = (param_5 & 7) - 1;
  if (iVar2 == 0) {
    return 0;
  }
  puVar4[1] = puVar6[1];
LAB_00bba2eb:
  iVar2 = iVar2 + -1;
  if (iVar2 == 0) {
    return 0;
  }
  puVar4[2] = puVar6[2];
LAB_00bba2f4:
  iVar2 = iVar2 + -1;
  if (iVar2 == 0) {
    return 0;
  }
  puVar4[3] = puVar6[3];
LAB_00bba2fd:
  iVar2 = iVar2 + -1;
  if (iVar2 == 0) {
    return 0;
  }
  puVar4[4] = puVar6[4];
  goto LAB_00bba306;
}



// --- FUN_00bba340 @ 00bba340 (1102 bytes) ---

void FUN_00bba340(undefined4 *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  
  uVar7 = (uint)((ulonglong)*param_2 * (ulonglong)*param_3 >> 0x20);
  uVar5 = *param_3;
  *param_1 = (int)((ulonglong)*param_2 * (ulonglong)*param_3);
  lVar2 = (ulonglong)param_2[1] * (ulonglong)uVar5;
  lVar3 = lVar2 + (ulonglong)uVar7;
  uVar6 = (uint)lVar3;
  uVar26 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar8 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[1] >> 0x20);
  uVar4 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[1]);
  uVar1 = (uint)CARRY4(uVar6,uVar4);
  uVar28 = uVar26 + uVar8;
  uVar27 = uVar28 + uVar1;
  uVar5 = *param_3;
  uVar17 = (uint)CARRY4((uint)((ulonglong)lVar2 >> 0x20),(uint)CARRY4(uVar7,(uint)lVar2)) +
           (uint)(CARRY4(uVar26,uVar8) || CARRY4(uVar28,uVar1));
  param_1[1] = uVar6 + uVar4;
  uVar9 = (uint)((ulonglong)param_2[2] * (ulonglong)uVar5 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[2] * (ulonglong)uVar5);
  uVar28 = uVar27 + uVar5;
  uVar1 = (uint)CARRY4(uVar27,uVar5);
  uVar6 = uVar17 + uVar9;
  uVar18 = uVar6 + uVar1;
  uVar27 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[1] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[1]);
  uVar29 = uVar28 + uVar5;
  uVar28 = (uint)CARRY4(uVar28,uVar5);
  uVar7 = uVar18 + uVar27;
  uVar19 = uVar7 + uVar28;
  uVar10 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[2] >> 0x20);
  uVar26 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[2]);
  uVar4 = (uint)CARRY4(uVar29,uVar26);
  uVar8 = uVar19 + uVar10;
  uVar20 = uVar8 + uVar4;
  uVar5 = *param_3;
  uVar10 = (uint)(CARRY4(uVar17,uVar9) || CARRY4(uVar6,uVar1)) +
           (uint)(CARRY4(uVar18,uVar27) || CARRY4(uVar7,uVar28)) +
           (uint)(CARRY4(uVar19,uVar10) || CARRY4(uVar8,uVar4));
  param_1[2] = uVar29 + uVar26;
  uVar29 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar5 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar5);
  uVar28 = uVar20 + uVar5;
  uVar1 = (uint)CARRY4(uVar20,uVar5);
  uVar7 = uVar10 + uVar29;
  uVar17 = uVar7 + uVar1;
  uVar11 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[1] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[1]);
  uVar4 = uVar28 + uVar5;
  uVar28 = (uint)CARRY4(uVar28,uVar5);
  uVar8 = uVar17 + uVar11;
  uVar18 = uVar8 + uVar28;
  uVar12 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[2] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[2]);
  uVar21 = uVar4 + uVar5;
  uVar4 = (uint)CARRY4(uVar4,uVar5);
  uVar26 = uVar18 + uVar12;
  uVar19 = uVar26 + uVar4;
  uVar13 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[3] >> 0x20);
  uVar27 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[3]);
  uVar6 = (uint)CARRY4(uVar21,uVar27);
  uVar9 = uVar19 + uVar13;
  uVar20 = uVar9 + uVar6;
  uVar5 = *param_3;
  uVar13 = (uint)(CARRY4(uVar10,uVar29) || CARRY4(uVar7,uVar1)) +
           (uint)(CARRY4(uVar17,uVar11) || CARRY4(uVar8,uVar28)) +
           (uint)(CARRY4(uVar18,uVar12) || CARRY4(uVar26,uVar4)) +
           (uint)(CARRY4(uVar19,uVar13) || CARRY4(uVar9,uVar6));
  param_1[3] = uVar21 + uVar27;
  uVar19 = (uint)((ulonglong)param_2[4] * (ulonglong)uVar5 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[4] * (ulonglong)uVar5);
  uVar28 = uVar20 + uVar5;
  uVar1 = (uint)CARRY4(uVar20,uVar5);
  uVar8 = uVar13 + uVar19;
  uVar21 = uVar8 + uVar1;
  uVar20 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[1] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[1]);
  uVar4 = uVar28 + uVar5;
  uVar28 = (uint)CARRY4(uVar28,uVar5);
  uVar26 = uVar21 + uVar20;
  uVar30 = uVar26 + uVar28;
  uVar29 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[2] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[2]);
  uVar6 = uVar4 + uVar5;
  uVar4 = (uint)CARRY4(uVar4,uVar5);
  uVar9 = uVar30 + uVar29;
  uVar31 = uVar9 + uVar4;
  uVar11 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[3] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[3]);
  uVar18 = uVar6 + uVar5;
  uVar6 = (uint)CARRY4(uVar6,uVar5);
  uVar27 = uVar31 + uVar11;
  uVar32 = uVar27 + uVar6;
  uVar12 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[4] >> 0x20);
  uVar17 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[4]);
  uVar7 = (uint)CARRY4(uVar18,uVar17);
  uVar10 = uVar32 + uVar12;
  uVar33 = uVar10 + uVar7;
  uVar5 = *param_3;
  uVar30 = (uint)(CARRY4(uVar13,uVar19) || CARRY4(uVar8,uVar1)) +
           (uint)(CARRY4(uVar21,uVar20) || CARRY4(uVar26,uVar28)) +
           (uint)(CARRY4(uVar30,uVar29) || CARRY4(uVar9,uVar4)) +
           (uint)(CARRY4(uVar31,uVar11) || CARRY4(uVar27,uVar6)) +
           (uint)(CARRY4(uVar32,uVar12) || CARRY4(uVar10,uVar7));
  param_1[4] = uVar18 + uVar17;
  uVar20 = (uint)((ulonglong)param_2[5] * (ulonglong)uVar5 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[5] * (ulonglong)uVar5);
  uVar28 = uVar33 + uVar5;
  uVar1 = (uint)CARRY4(uVar33,uVar5);
  uVar26 = uVar30 + uVar20;
  uVar31 = uVar26 + uVar1;
  uVar29 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[1] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[1]);
  uVar4 = uVar28 + uVar5;
  uVar28 = (uint)CARRY4(uVar28,uVar5);
  uVar9 = uVar31 + uVar29;
  uVar32 = uVar9 + uVar28;
  uVar11 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[2] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[2]);
  uVar6 = uVar4 + uVar5;
  uVar4 = (uint)CARRY4(uVar4,uVar5);
  uVar27 = uVar32 + uVar11;
  uVar33 = uVar27 + uVar4;
  uVar12 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[3] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[3]);
  uVar7 = uVar6 + uVar5;
  uVar6 = (uint)CARRY4(uVar6,uVar5);
  uVar10 = uVar33 + uVar12;
  uVar22 = uVar10 + uVar6;
  uVar13 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[4] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[4]);
  uVar34 = uVar7 + uVar5;
  uVar7 = (uint)CARRY4(uVar7,uVar5);
  uVar17 = uVar22 + uVar13;
  uVar23 = uVar17 + uVar7;
  uVar21 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[5] >> 0x20);
  uVar19 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[5]);
  uVar8 = (uint)CARRY4(uVar34,uVar19);
  uVar18 = uVar23 + uVar21;
  uVar24 = uVar18 + uVar8;
  uVar5 = *param_3;
  uVar11 = (uint)(CARRY4(uVar30,uVar20) || CARRY4(uVar26,uVar1)) +
           (uint)(CARRY4(uVar31,uVar29) || CARRY4(uVar9,uVar28)) +
           (uint)(CARRY4(uVar32,uVar11) || CARRY4(uVar27,uVar4)) +
           (uint)(CARRY4(uVar33,uVar12) || CARRY4(uVar10,uVar6)) +
           (uint)(CARRY4(uVar22,uVar13) || CARRY4(uVar17,uVar7)) +
           (uint)(CARRY4(uVar23,uVar21) || CARRY4(uVar18,uVar8));
  param_1[5] = uVar34 + uVar19;
  uVar22 = (uint)((ulonglong)param_2[6] * (ulonglong)uVar5 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[6] * (ulonglong)uVar5);
  uVar28 = uVar24 + uVar5;
  uVar1 = (uint)CARRY4(uVar24,uVar5);
  uVar9 = uVar11 + uVar22;
  uVar12 = uVar9 + uVar1;
  uVar23 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[1] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[1]);
  uVar4 = uVar28 + uVar5;
  uVar28 = (uint)CARRY4(uVar28,uVar5);
  uVar27 = uVar12 + uVar23;
  uVar13 = uVar27 + uVar28;
  uVar24 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[2] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[2]);
  uVar6 = uVar4 + uVar5;
  uVar4 = (uint)CARRY4(uVar4,uVar5);
  uVar10 = uVar13 + uVar24;
  uVar21 = uVar10 + uVar4;
  uVar34 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[3] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[3]);
  uVar7 = uVar6 + uVar5;
  uVar6 = (uint)CARRY4(uVar6,uVar5);
  uVar17 = uVar21 + uVar34;
  uVar30 = uVar17 + uVar6;
  uVar14 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[4] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[4]);
  uVar8 = uVar7 + uVar5;
  uVar7 = (uint)CARRY4(uVar7,uVar5);
  uVar18 = uVar30 + uVar14;
  uVar31 = uVar18 + uVar7;
  uVar15 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[5] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[5]);
  uVar25 = uVar8 + uVar5;
  uVar8 = (uint)CARRY4(uVar8,uVar5);
  uVar19 = uVar31 + uVar15;
  uVar32 = uVar19 + uVar8;
  uVar16 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[6] >> 0x20);
  uVar29 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[6]);
  uVar26 = (uint)CARRY4(uVar25,uVar29);
  uVar20 = uVar32 + uVar16;
  uVar33 = uVar20 + uVar26;
  uVar5 = *param_3;
  uVar34 = (uint)(CARRY4(uVar11,uVar22) || CARRY4(uVar9,uVar1)) +
           (uint)(CARRY4(uVar12,uVar23) || CARRY4(uVar27,uVar28)) +
           (uint)(CARRY4(uVar13,uVar24) || CARRY4(uVar10,uVar4)) +
           (uint)(CARRY4(uVar21,uVar34) || CARRY4(uVar17,uVar6)) +
           (uint)(CARRY4(uVar30,uVar14) || CARRY4(uVar18,uVar7)) +
           (uint)(CARRY4(uVar31,uVar15) || CARRY4(uVar19,uVar8)) +
           (uint)(CARRY4(uVar32,uVar16) || CARRY4(uVar20,uVar26));
  param_1[6] = uVar25 + uVar29;
  uVar21 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar5 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar5);
  uVar28 = uVar33 + uVar5;
  uVar1 = (uint)CARRY4(uVar33,uVar5);
  uVar27 = uVar34 + uVar21;
  uVar14 = uVar27 + uVar1;
  uVar30 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[1] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[1]);
  uVar4 = uVar28 + uVar5;
  uVar28 = (uint)CARRY4(uVar28,uVar5);
  uVar10 = uVar14 + uVar30;
  uVar15 = uVar10 + uVar28;
  uVar31 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[2] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[2]);
  uVar6 = uVar4 + uVar5;
  uVar4 = (uint)CARRY4(uVar4,uVar5);
  uVar17 = uVar15 + uVar31;
  uVar16 = uVar17 + uVar4;
  uVar32 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[3] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[3]);
  uVar7 = uVar6 + uVar5;
  uVar6 = (uint)CARRY4(uVar6,uVar5);
  uVar18 = uVar16 + uVar32;
  uVar25 = uVar18 + uVar6;
  uVar33 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[4] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[4]);
  uVar8 = uVar7 + uVar5;
  uVar7 = (uint)CARRY4(uVar7,uVar5);
  uVar19 = uVar25 + uVar33;
  uVar35 = uVar19 + uVar7;
  uVar22 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[5] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[5]);
  uVar26 = uVar8 + uVar5;
  uVar8 = (uint)CARRY4(uVar8,uVar5);
  uVar20 = uVar35 + uVar22;
  uVar36 = uVar20 + uVar8;
  uVar23 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[6] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[6]);
  uVar13 = uVar26 + uVar5;
  uVar26 = (uint)CARRY4(uVar26,uVar5);
  uVar29 = uVar36 + uVar23;
  uVar37 = uVar29 + uVar26;
  uVar24 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[7] >> 0x20);
  uVar12 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[7]);
  uVar9 = (uint)CARRY4(uVar13,uVar12);
  uVar11 = uVar37 + uVar24;
  uVar38 = uVar11 + uVar9;
  uVar5 = param_3[1];
  uVar33 = (uint)(CARRY4(uVar34,uVar21) || CARRY4(uVar27,uVar1)) +
           (uint)(CARRY4(uVar14,uVar30) || CARRY4(uVar10,uVar28)) +
           (uint)(CARRY4(uVar15,uVar31) || CARRY4(uVar17,uVar4)) +
           (uint)(CARRY4(uVar16,uVar32) || CARRY4(uVar18,uVar6)) +
           (uint)(CARRY4(uVar25,uVar33) || CARRY4(uVar19,uVar7)) +
           (uint)(CARRY4(uVar35,uVar22) || CARRY4(uVar20,uVar8)) +
           (uint)(CARRY4(uVar36,uVar23) || CARRY4(uVar29,uVar26)) +
           (uint)(CARRY4(uVar37,uVar24) || CARRY4(uVar11,uVar9));
  param_1[7] = uVar13 + uVar12;
  uVar11 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar5 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar5);
  uVar28 = uVar38 + uVar5;
  uVar1 = (uint)CARRY4(uVar38,uVar5);
  uVar9 = uVar33 + uVar11;
  uVar22 = uVar9 + uVar1;
  uVar12 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[2] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[2]);
  uVar4 = uVar28 + uVar5;
  uVar28 = (uint)CARRY4(uVar28,uVar5);
  uVar27 = uVar22 + uVar12;
  uVar23 = uVar27 + uVar28;
  uVar13 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[3] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[3]);
  uVar6 = uVar4 + uVar5;
  uVar4 = (uint)CARRY4(uVar4,uVar5);
  uVar10 = uVar23 + uVar13;
  uVar24 = uVar10 + uVar4;
  uVar21 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[4] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[4]);
  uVar7 = uVar6 + uVar5;
  uVar6 = (uint)CARRY4(uVar6,uVar5);
  uVar17 = uVar24 + uVar21;
  uVar34 = uVar17 + uVar6;
  uVar30 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[5] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[5]);
  uVar8 = uVar7 + uVar5;
  uVar7 = (uint)CARRY4(uVar7,uVar5);
  uVar18 = uVar34 + uVar30;
  uVar14 = uVar18 + uVar7;
  uVar31 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[6] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[6]);
  uVar25 = uVar8 + uVar5;
  uVar8 = (uint)CARRY4(uVar8,uVar5);
  uVar19 = uVar14 + uVar31;
  uVar15 = uVar19 + uVar8;
  uVar32 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[7] >> 0x20);
  uVar29 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[7]);
  uVar26 = (uint)CARRY4(uVar25,uVar29);
  uVar20 = uVar15 + uVar32;
  uVar16 = uVar20 + uVar26;
  uVar5 = param_3[2];
  uVar20 = (uint)(CARRY4(uVar33,uVar11) || CARRY4(uVar9,uVar1)) +
           (uint)(CARRY4(uVar22,uVar12) || CARRY4(uVar27,uVar28)) +
           (uint)(CARRY4(uVar23,uVar13) || CARRY4(uVar10,uVar4)) +
           (uint)(CARRY4(uVar24,uVar21) || CARRY4(uVar17,uVar6)) +
           (uint)(CARRY4(uVar34,uVar30) || CARRY4(uVar18,uVar7)) +
           (uint)(CARRY4(uVar14,uVar31) || CARRY4(uVar19,uVar8)) +
           (uint)(CARRY4(uVar15,uVar32) || CARRY4(uVar20,uVar26));
  param_1[8] = uVar25 + uVar29;
  uVar31 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar5 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar5);
  uVar28 = uVar16 + uVar5;
  uVar1 = (uint)CARRY4(uVar16,uVar5);
  uVar26 = uVar20 + uVar31;
  uVar29 = uVar26 + uVar1;
  uVar32 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[3] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[3]);
  uVar4 = uVar28 + uVar5;
  uVar28 = (uint)CARRY4(uVar28,uVar5);
  uVar9 = uVar29 + uVar32;
  uVar11 = uVar9 + uVar28;
  uVar33 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[4] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[4]);
  uVar6 = uVar4 + uVar5;
  uVar4 = (uint)CARRY4(uVar4,uVar5);
  uVar27 = uVar11 + uVar33;
  uVar12 = uVar27 + uVar4;
  uVar22 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[5] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[5]);
  uVar7 = uVar6 + uVar5;
  uVar6 = (uint)CARRY4(uVar6,uVar5);
  uVar10 = uVar12 + uVar22;
  uVar13 = uVar10 + uVar6;
  uVar23 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[6] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[6]);
  uVar34 = uVar7 + uVar5;
  uVar7 = (uint)CARRY4(uVar7,uVar5);
  uVar17 = uVar13 + uVar23;
  uVar21 = uVar17 + uVar7;
  uVar24 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[7] >> 0x20);
  uVar19 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[7]);
  uVar8 = (uint)CARRY4(uVar34,uVar19);
  uVar18 = uVar21 + uVar24;
  uVar30 = uVar18 + uVar8;
  uVar5 = param_3[3];
  uVar13 = (uint)(CARRY4(uVar20,uVar31) || CARRY4(uVar26,uVar1)) +
           (uint)(CARRY4(uVar29,uVar32) || CARRY4(uVar9,uVar28)) +
           (uint)(CARRY4(uVar11,uVar33) || CARRY4(uVar27,uVar4)) +
           (uint)(CARRY4(uVar12,uVar22) || CARRY4(uVar10,uVar6)) +
           (uint)(CARRY4(uVar13,uVar23) || CARRY4(uVar17,uVar7)) +
           (uint)(CARRY4(uVar21,uVar24) || CARRY4(uVar18,uVar8));
  param_1[9] = uVar34 + uVar19;
  uVar19 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar5 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar5);
  uVar28 = uVar30 + uVar5;
  uVar1 = (uint)CARRY4(uVar30,uVar5);
  uVar8 = uVar13 + uVar19;
  uVar21 = uVar8 + uVar1;
  uVar20 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[4] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[4]);
  uVar4 = uVar28 + uVar5;
  uVar28 = (uint)CARRY4(uVar28,uVar5);
  uVar26 = uVar21 + uVar20;
  uVar30 = uVar26 + uVar28;
  uVar29 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[5] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[5]);
  uVar6 = uVar4 + uVar5;
  uVar4 = (uint)CARRY4(uVar4,uVar5);
  uVar9 = uVar30 + uVar29;
  uVar31 = uVar9 + uVar4;
  uVar11 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[6] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[6]);
  uVar18 = uVar6 + uVar5;
  uVar6 = (uint)CARRY4(uVar6,uVar5);
  uVar27 = uVar31 + uVar11;
  uVar32 = uVar27 + uVar6;
  uVar12 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[7] >> 0x20);
  uVar17 = (uint)((ulonglong)param_2[3] * (ulonglong)param_3[7]);
  uVar7 = (uint)CARRY4(uVar18,uVar17);
  uVar10 = uVar32 + uVar12;
  uVar33 = uVar10 + uVar7;
  uVar5 = param_3[4];
  uVar20 = (uint)(CARRY4(uVar13,uVar19) || CARRY4(uVar8,uVar1)) +
           (uint)(CARRY4(uVar21,uVar20) || CARRY4(uVar26,uVar28)) +
           (uint)(CARRY4(uVar30,uVar29) || CARRY4(uVar9,uVar4)) +
           (uint)(CARRY4(uVar31,uVar11) || CARRY4(uVar27,uVar6)) +
           (uint)(CARRY4(uVar32,uVar12) || CARRY4(uVar10,uVar7));
  param_1[10] = uVar18 + uVar17;
  uVar10 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar5 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar5);
  uVar28 = uVar33 + uVar5;
  uVar1 = (uint)CARRY4(uVar33,uVar5);
  uVar7 = uVar20 + uVar10;
  uVar29 = uVar7 + uVar1;
  uVar17 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[5] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[5]);
  uVar4 = uVar28 + uVar5;
  uVar28 = (uint)CARRY4(uVar28,uVar5);
  uVar8 = uVar29 + uVar17;
  uVar11 = uVar8 + uVar28;
  uVar18 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[6] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[6]);
  uVar21 = uVar4 + uVar5;
  uVar4 = (uint)CARRY4(uVar4,uVar5);
  uVar26 = uVar11 + uVar18;
  uVar12 = uVar26 + uVar4;
  uVar19 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[7] >> 0x20);
  uVar27 = (uint)((ulonglong)param_2[4] * (ulonglong)param_3[7]);
  uVar6 = (uint)CARRY4(uVar21,uVar27);
  uVar9 = uVar12 + uVar19;
  uVar13 = uVar9 + uVar6;
  uVar5 = param_3[5];
  uVar9 = (uint)(CARRY4(uVar20,uVar10) || CARRY4(uVar7,uVar1)) +
          (uint)(CARRY4(uVar29,uVar17) || CARRY4(uVar8,uVar28)) +
          (uint)(CARRY4(uVar11,uVar18) || CARRY4(uVar26,uVar4)) +
          (uint)(CARRY4(uVar12,uVar19) || CARRY4(uVar9,uVar6));
  param_1[0xb] = uVar21 + uVar27;
  uVar18 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar5 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar5);
  uVar28 = uVar13 + uVar5;
  uVar1 = (uint)CARRY4(uVar13,uVar5);
  uVar6 = uVar9 + uVar18;
  uVar27 = uVar6 + uVar1;
  uVar19 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[6] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[6]);
  uVar29 = uVar28 + uVar5;
  uVar28 = (uint)CARRY4(uVar28,uVar5);
  uVar7 = uVar27 + uVar19;
  uVar10 = uVar7 + uVar28;
  uVar20 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[7] >> 0x20);
  uVar26 = (uint)((ulonglong)param_2[5] * (ulonglong)param_3[7]);
  uVar4 = (uint)CARRY4(uVar29,uVar26);
  uVar8 = uVar10 + uVar20;
  uVar17 = uVar8 + uVar4;
  uVar5 = param_3[6];
  uVar27 = (uint)(CARRY4(uVar9,uVar18) || CARRY4(uVar6,uVar1)) +
           (uint)(CARRY4(uVar27,uVar19) || CARRY4(uVar7,uVar28)) +
           (uint)(CARRY4(uVar10,uVar20) || CARRY4(uVar8,uVar4));
  param_1[0xc] = uVar29 + uVar26;
  uVar26 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar5 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar5);
  uVar8 = uVar17 + uVar5;
  uVar1 = (uint)CARRY4(uVar17,uVar5);
  uVar4 = uVar27 + uVar26;
  uVar10 = uVar4 + uVar1;
  uVar9 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[7] >> 0x20);
  uVar7 = (uint)((ulonglong)param_2[6] * (ulonglong)param_3[7]);
  uVar28 = (uint)CARRY4(uVar8,uVar7);
  uVar6 = uVar10 + uVar9;
  uVar5 = param_3[7];
  param_1[0xd] = uVar8 + uVar7;
  *(ulonglong *)(param_1 + 0xe) =
       (ulonglong)param_2[7] * (ulonglong)uVar5 +
       CONCAT44((uint)(CARRY4(uVar27,uVar26) || CARRY4(uVar4,uVar1)) +
                (uint)(CARRY4(uVar10,uVar9) || CARRY4(uVar6,uVar28)),uVar6 + uVar28);
  return;
}



// --- FUN_00bba790 @ 00bba790 (318 bytes) ---

void FUN_00bba790(undefined4 *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  
  uVar7 = (uint)((ulonglong)*param_2 * (ulonglong)*param_3 >> 0x20);
  uVar5 = *param_3;
  *param_1 = (int)((ulonglong)*param_2 * (ulonglong)*param_3);
  lVar2 = (ulonglong)param_2[1] * (ulonglong)uVar5;
  lVar3 = lVar2 + (ulonglong)uVar7;
  uVar6 = (uint)lVar3;
  uVar19 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar8 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[1] >> 0x20);
  uVar4 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[1]);
  uVar1 = (uint)CARRY4(uVar6,uVar4);
  uVar21 = uVar19 + uVar8;
  uVar20 = uVar21 + uVar1;
  uVar5 = *param_3;
  uVar14 = (uint)CARRY4((uint)((ulonglong)lVar2 >> 0x20),(uint)CARRY4(uVar7,(uint)lVar2)) +
           (uint)(CARRY4(uVar19,uVar8) || CARRY4(uVar21,uVar1));
  param_1[1] = uVar6 + uVar4;
  uVar9 = (uint)((ulonglong)param_2[2] * (ulonglong)uVar5 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[2] * (ulonglong)uVar5);
  uVar21 = uVar20 + uVar5;
  uVar1 = (uint)CARRY4(uVar20,uVar5);
  uVar6 = uVar14 + uVar9;
  uVar15 = uVar6 + uVar1;
  uVar20 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[1] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[1]);
  uVar22 = uVar21 + uVar5;
  uVar21 = (uint)CARRY4(uVar21,uVar5);
  uVar7 = uVar15 + uVar20;
  uVar16 = uVar7 + uVar21;
  uVar10 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[2] >> 0x20);
  uVar19 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[2]);
  uVar4 = (uint)CARRY4(uVar22,uVar19);
  uVar8 = uVar16 + uVar10;
  uVar17 = uVar8 + uVar4;
  uVar5 = *param_3;
  uVar10 = (uint)(CARRY4(uVar14,uVar9) || CARRY4(uVar6,uVar1)) +
           (uint)(CARRY4(uVar15,uVar20) || CARRY4(uVar7,uVar21)) +
           (uint)(CARRY4(uVar16,uVar10) || CARRY4(uVar8,uVar4));
  param_1[2] = uVar22 + uVar19;
  uVar22 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar5 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar5);
  uVar21 = uVar17 + uVar5;
  uVar1 = (uint)CARRY4(uVar17,uVar5);
  uVar7 = uVar10 + uVar22;
  uVar14 = uVar7 + uVar1;
  uVar11 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[1] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[1]);
  uVar4 = uVar21 + uVar5;
  uVar21 = (uint)CARRY4(uVar21,uVar5);
  uVar8 = uVar14 + uVar11;
  uVar15 = uVar8 + uVar21;
  uVar12 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[2] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[2]);
  uVar18 = uVar4 + uVar5;
  uVar4 = (uint)CARRY4(uVar4,uVar5);
  uVar19 = uVar15 + uVar12;
  uVar16 = uVar19 + uVar4;
  uVar13 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[3] >> 0x20);
  uVar20 = (uint)((ulonglong)*param_2 * (ulonglong)param_3[3]);
  uVar6 = (uint)CARRY4(uVar18,uVar20);
  uVar9 = uVar16 + uVar13;
  uVar17 = uVar9 + uVar6;
  uVar5 = param_3[1];
  uVar15 = (uint)(CARRY4(uVar10,uVar22) || CARRY4(uVar7,uVar1)) +
           (uint)(CARRY4(uVar14,uVar11) || CARRY4(uVar8,uVar21)) +
           (uint)(CARRY4(uVar15,uVar12) || CARRY4(uVar19,uVar4)) +
           (uint)(CARRY4(uVar16,uVar13) || CARRY4(uVar9,uVar6));
  param_1[3] = uVar18 + uVar20;
  uVar20 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar5 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar5);
  uVar21 = uVar17 + uVar5;
  uVar1 = (uint)CARRY4(uVar17,uVar5);
  uVar6 = uVar15 + uVar20;
  uVar16 = uVar6 + uVar1;
  uVar10 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[2] >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[2]);
  uVar9 = uVar21 + uVar5;
  uVar21 = (uint)CARRY4(uVar21,uVar5);
  uVar7 = uVar16 + uVar10;
  uVar17 = uVar7 + uVar21;
  uVar14 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[3] >> 0x20);
  uVar19 = (uint)((ulonglong)param_2[1] * (ulonglong)param_3[3]);
  uVar4 = (uint)CARRY4(uVar9,uVar19);
  uVar8 = uVar17 + uVar14;
  uVar22 = uVar8 + uVar4;
  uVar5 = param_3[2];
  uVar20 = (uint)(CARRY4(uVar15,uVar20) || CARRY4(uVar6,uVar1)) +
           (uint)(CARRY4(uVar16,uVar10) || CARRY4(uVar7,uVar21)) +
           (uint)(CARRY4(uVar17,uVar14) || CARRY4(uVar8,uVar4));
  param_1[4] = uVar9 + uVar19;
  uVar8 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar5 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar5);
  uVar10 = uVar22 + uVar5;
  uVar1 = (uint)CARRY4(uVar22,uVar5);
  uVar4 = uVar20 + uVar8;
  uVar9 = uVar4 + uVar1;
  uVar19 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[3] >> 0x20);
  uVar7 = (uint)((ulonglong)param_2[2] * (ulonglong)param_3[3]);
  uVar21 = (uint)CARRY4(uVar10,uVar7);
  uVar6 = uVar9 + uVar19;
  uVar5 = param_3[3];
  param_1[5] = uVar10 + uVar7;
  *(ulonglong *)(param_1 + 6) =
       (ulonglong)param_2[3] * (ulonglong)uVar5 +
       CONCAT44((uint)(CARRY4(uVar20,uVar8) || CARRY4(uVar4,uVar1)) +
                (uint)(CARRY4(uVar9,uVar19) || CARRY4(uVar6,uVar21)),uVar6 + uVar21);
  return;
}



// --- FUN_00bba8d0 @ 00bba8d0 (802 bytes) ---

void FUN_00bba8d0(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  
  lVar2 = (ulonglong)*param_2 * (ulonglong)*param_2;
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar4 = *param_2;
  *param_1 = (int)lVar2;
  uVar6 = (uint)((ulonglong)param_2[1] * (ulonglong)uVar4 >> 0x20);
  uVar3 = (uint)((ulonglong)param_2[1] * (ulonglong)uVar4);
  uVar7 = uVar6 * 2 + (uint)CARRY4(uVar3,uVar3);
  uVar1 = (uint)CARRY4(uVar5,uVar3 * 2);
  uVar22 = uVar7 + uVar1;
  uVar4 = param_2[2];
  uVar16 = (uint)(CARRY4(uVar6,uVar6) || CARRY4(uVar6 * 2,(uint)CARRY4(uVar3,uVar3))) +
           (uint)CARRY4(uVar7,uVar1);
  param_1[1] = uVar5 + uVar3 * 2;
  uVar8 = (uint)((ulonglong)uVar4 * (ulonglong)*param_2 >> 0x20);
  uVar7 = (uint)((ulonglong)uVar4 * (ulonglong)*param_2);
  uVar9 = uVar8 * 2 + (uint)CARRY4(uVar7,uVar7);
  uVar23 = uVar22 + uVar7 * 2;
  uVar1 = (uint)CARRY4(uVar22,uVar7 * 2);
  uVar5 = uVar16 + uVar9;
  uVar17 = uVar5 + uVar1;
  lVar2 = (ulonglong)param_2[1] * (ulonglong)param_2[1];
  uVar10 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar22 = (uint)lVar2;
  uVar3 = (uint)CARRY4(uVar23,uVar22);
  uVar6 = uVar17 + uVar10;
  uVar18 = uVar6 + uVar3;
  uVar4 = *param_2;
  uVar8 = (uint)(CARRY4(uVar8,uVar8) || CARRY4(uVar8 * 2,(uint)CARRY4(uVar7,uVar7))) +
          (uint)(CARRY4(uVar16,uVar9) || CARRY4(uVar5,uVar1)) +
          (uint)(CARRY4(uVar17,uVar10) || CARRY4(uVar6,uVar3));
  param_1[2] = uVar23 + uVar22;
  uVar16 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar4 >> 0x20);
  uVar7 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar4);
  uVar17 = uVar16 * 2 + (uint)CARRY4(uVar7,uVar7);
  uVar19 = uVar18 + uVar7 * 2;
  uVar1 = (uint)CARRY4(uVar18,uVar7 * 2);
  uVar5 = uVar8 + uVar17;
  uVar9 = uVar5 + uVar1;
  uVar18 = (uint)((ulonglong)param_2[2] * (ulonglong)param_2[1] >> 0x20);
  uVar22 = (uint)((ulonglong)param_2[2] * (ulonglong)param_2[1]);
  uVar23 = uVar18 * 2 + (uint)CARRY4(uVar22,uVar22);
  uVar3 = (uint)CARRY4(uVar19,uVar22 * 2);
  uVar6 = uVar9 + uVar23;
  uVar10 = uVar6 + uVar3;
  uVar4 = param_2[4];
  uVar24 = (uint)(CARRY4(uVar16,uVar16) || CARRY4(uVar16 * 2,(uint)CARRY4(uVar7,uVar7))) +
           (uint)(CARRY4(uVar8,uVar17) || CARRY4(uVar5,uVar1)) +
           (uint)(CARRY4(uVar18,uVar18) || CARRY4(uVar18 * 2,(uint)CARRY4(uVar22,uVar22))) +
           (uint)(CARRY4(uVar9,uVar23) || CARRY4(uVar6,uVar3));
  param_1[3] = uVar19 + uVar22 * 2;
  uVar17 = (uint)((ulonglong)uVar4 * (ulonglong)*param_2 >> 0x20);
  uVar8 = (uint)((ulonglong)uVar4 * (ulonglong)*param_2);
  uVar18 = uVar17 * 2 + (uint)CARRY4(uVar8,uVar8);
  uVar4 = uVar10 + uVar8 * 2;
  uVar1 = (uint)CARRY4(uVar10,uVar8 * 2);
  uVar6 = uVar24 + uVar18;
  uVar25 = uVar6 + uVar1;
  uVar23 = (uint)((ulonglong)param_2[3] * (ulonglong)param_2[1] >> 0x20);
  uVar9 = (uint)((ulonglong)param_2[3] * (ulonglong)param_2[1]);
  uVar19 = uVar23 * 2 + (uint)CARRY4(uVar9,uVar9);
  uVar16 = uVar4 + uVar9 * 2;
  uVar3 = (uint)CARRY4(uVar4,uVar9 * 2);
  uVar7 = uVar25 + uVar19;
  uVar26 = uVar7 + uVar3;
  lVar2 = (ulonglong)param_2[2] * (ulonglong)param_2[2];
  uVar11 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar10 = (uint)lVar2;
  uVar5 = (uint)CARRY4(uVar16,uVar10);
  uVar22 = uVar26 + uVar11;
  uVar27 = uVar22 + uVar5;
  uVar4 = *param_2;
  uVar24 = (uint)(CARRY4(uVar17,uVar17) || CARRY4(uVar17 * 2,(uint)CARRY4(uVar8,uVar8))) +
           (uint)(CARRY4(uVar24,uVar18) || CARRY4(uVar6,uVar1)) +
           (uint)(CARRY4(uVar23,uVar23) || CARRY4(uVar23 * 2,(uint)CARRY4(uVar9,uVar9))) +
           (uint)(CARRY4(uVar25,uVar19) || CARRY4(uVar7,uVar3)) +
           (uint)(CARRY4(uVar26,uVar11) || CARRY4(uVar22,uVar5));
  param_1[4] = uVar16 + uVar10;
  uVar16 = (uint)((ulonglong)param_2[5] * (ulonglong)uVar4 >> 0x20);
  uVar8 = (uint)((ulonglong)param_2[5] * (ulonglong)uVar4);
  uVar17 = uVar16 * 2 + (uint)CARRY4(uVar8,uVar8);
  uVar4 = uVar27 + uVar8 * 2;
  uVar1 = (uint)CARRY4(uVar27,uVar8 * 2);
  uVar6 = uVar24 + uVar17;
  uVar25 = uVar6 + uVar1;
  uVar18 = (uint)((ulonglong)param_2[4] * (ulonglong)param_2[1] >> 0x20);
  uVar9 = (uint)((ulonglong)param_2[4] * (ulonglong)param_2[1]);
  uVar23 = uVar18 * 2 + (uint)CARRY4(uVar9,uVar9);
  uVar27 = uVar4 + uVar9 * 2;
  uVar3 = (uint)CARRY4(uVar4,uVar9 * 2);
  uVar7 = uVar25 + uVar23;
  uVar26 = uVar7 + uVar3;
  uVar19 = (uint)((ulonglong)param_2[3] * (ulonglong)param_2[2] >> 0x20);
  uVar10 = (uint)((ulonglong)param_2[3] * (ulonglong)param_2[2]);
  uVar11 = uVar19 * 2 + (uint)CARRY4(uVar10,uVar10);
  uVar5 = (uint)CARRY4(uVar27,uVar10 * 2);
  uVar22 = uVar26 + uVar11;
  uVar20 = uVar22 + uVar5;
  uVar4 = param_2[6];
  uVar23 = (uint)(CARRY4(uVar16,uVar16) || CARRY4(uVar16 * 2,(uint)CARRY4(uVar8,uVar8))) +
           (uint)(CARRY4(uVar24,uVar17) || CARRY4(uVar6,uVar1)) +
           (uint)(CARRY4(uVar18,uVar18) || CARRY4(uVar18 * 2,(uint)CARRY4(uVar9,uVar9))) +
           (uint)(CARRY4(uVar25,uVar23) || CARRY4(uVar7,uVar3)) +
           (uint)(CARRY4(uVar19,uVar19) || CARRY4(uVar19 * 2,(uint)CARRY4(uVar10,uVar10))) +
           (uint)(CARRY4(uVar26,uVar11) || CARRY4(uVar22,uVar5));
  param_1[5] = uVar27 + uVar10 * 2;
  uVar26 = (uint)((ulonglong)uVar4 * (ulonglong)*param_2 >> 0x20);
  uVar10 = (uint)((ulonglong)uVar4 * (ulonglong)*param_2);
  uVar27 = uVar26 * 2 + (uint)CARRY4(uVar10,uVar10);
  uVar4 = uVar20 + uVar10 * 2;
  uVar1 = (uint)CARRY4(uVar20,uVar10 * 2);
  uVar7 = uVar23 + uVar27;
  uVar19 = uVar7 + uVar1;
  uVar20 = (uint)((ulonglong)param_2[5] * (ulonglong)param_2[1] >> 0x20);
  uVar16 = (uint)((ulonglong)param_2[5] * (ulonglong)param_2[1]);
  uVar12 = uVar20 * 2 + (uint)CARRY4(uVar16,uVar16);
  uVar5 = uVar4 + uVar16 * 2;
  uVar3 = (uint)CARRY4(uVar4,uVar16 * 2);
  uVar22 = uVar19 + uVar12;
  uVar11 = uVar22 + uVar3;
  uVar13 = (uint)((ulonglong)param_2[4] * (ulonglong)param_2[2] >> 0x20);
  uVar17 = (uint)((ulonglong)param_2[4] * (ulonglong)param_2[2]);
  uVar14 = uVar13 * 2 + (uint)CARRY4(uVar17,uVar17);
  uVar21 = uVar5 + uVar17 * 2;
  uVar5 = (uint)CARRY4(uVar5,uVar17 * 2);
  uVar8 = uVar11 + uVar14;
  uVar24 = uVar8 + uVar5;
  lVar2 = (ulonglong)param_2[3] * (ulonglong)param_2[3];
  uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar18 = (uint)lVar2;
  uVar6 = (uint)CARRY4(uVar21,uVar18);
  uVar9 = uVar24 + uVar15;
  uVar25 = uVar9 + uVar6;
  uVar4 = *param_2;
  uVar13 = (uint)(CARRY4(uVar26,uVar26) || CARRY4(uVar26 * 2,(uint)CARRY4(uVar10,uVar10))) +
           (uint)(CARRY4(uVar23,uVar27) || CARRY4(uVar7,uVar1)) +
           (uint)(CARRY4(uVar20,uVar20) || CARRY4(uVar20 * 2,(uint)CARRY4(uVar16,uVar16))) +
           (uint)(CARRY4(uVar19,uVar12) || CARRY4(uVar22,uVar3)) +
           (uint)(CARRY4(uVar13,uVar13) || CARRY4(uVar13 * 2,(uint)CARRY4(uVar17,uVar17))) +
           (uint)(CARRY4(uVar11,uVar14) || CARRY4(uVar8,uVar5)) +
           (uint)(CARRY4(uVar24,uVar15) || CARRY4(uVar9,uVar6));
  param_1[6] = uVar21 + uVar18;
  uVar19 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar4 >> 0x20);
  uVar10 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar4);
  uVar11 = uVar19 * 2 + (uint)CARRY4(uVar10,uVar10);
  uVar4 = uVar25 + uVar10 * 2;
  uVar1 = (uint)CARRY4(uVar25,uVar10 * 2);
  uVar7 = uVar13 + uVar11;
  uVar14 = uVar7 + uVar1;
  uVar24 = (uint)((ulonglong)param_2[6] * (ulonglong)param_2[1] >> 0x20);
  uVar16 = (uint)((ulonglong)param_2[6] * (ulonglong)param_2[1]);
  uVar25 = uVar24 * 2 + (uint)CARRY4(uVar16,uVar16);
  uVar5 = uVar4 + uVar16 * 2;
  uVar3 = (uint)CARRY4(uVar4,uVar16 * 2);
  uVar22 = uVar14 + uVar25;
  uVar15 = uVar22 + uVar3;
  uVar26 = (uint)((ulonglong)param_2[5] * (ulonglong)param_2[2] >> 0x20);
  uVar17 = (uint)((ulonglong)param_2[5] * (ulonglong)param_2[2]);
  uVar27 = uVar26 * 2 + (uint)CARRY4(uVar17,uVar17);
  uVar23 = uVar5 + uVar17 * 2;
  uVar5 = (uint)CARRY4(uVar5,uVar17 * 2);
  uVar8 = uVar15 + uVar27;
  uVar21 = uVar8 + uVar5;
  uVar20 = (uint)((ulonglong)param_2[4] * (ulonglong)param_2[3] >> 0x20);
  uVar18 = (uint)((ulonglong)param_2[4] * (ulonglong)param_2[3]);
  uVar12 = uVar20 * 2 + (uint)CARRY4(uVar18,uVar18);
  uVar6 = (uint)CARRY4(uVar23,uVar18 * 2);
  uVar9 = uVar21 + uVar12;
  uVar28 = uVar9 + uVar6;
  uVar4 = param_2[7];
  uVar20 = (uint)(CARRY4(uVar19,uVar19) || CARRY4(uVar19 * 2,(uint)CARRY4(uVar10,uVar10))) +
           (uint)(CARRY4(uVar13,uVar11) || CARRY4(uVar7,uVar1)) +
           (uint)(CARRY4(uVar24,uVar24) || CARRY4(uVar24 * 2,(uint)CARRY4(uVar16,uVar16))) +
           (uint)(CARRY4(uVar14,uVar25) || CARRY4(uVar22,uVar3)) +
           (uint)(CARRY4(uVar26,uVar26) || CARRY4(uVar26 * 2,(uint)CARRY4(uVar17,uVar17))) +
           (uint)(CARRY4(uVar15,uVar27) || CARRY4(uVar8,uVar5)) +
           (uint)(CARRY4(uVar20,uVar20) || CARRY4(uVar20 * 2,(uint)CARRY4(uVar18,uVar18))) +
           (uint)(CARRY4(uVar21,uVar12) || CARRY4(uVar9,uVar6));
  param_1[7] = uVar23 + uVar18 * 2;
  uVar23 = (uint)((ulonglong)uVar4 * (ulonglong)param_2[1] >> 0x20);
  uVar10 = (uint)((ulonglong)uVar4 * (ulonglong)param_2[1]);
  uVar19 = uVar23 * 2 + (uint)CARRY4(uVar10,uVar10);
  uVar4 = uVar28 + uVar10 * 2;
  uVar1 = (uint)CARRY4(uVar28,uVar10 * 2);
  uVar7 = uVar20 + uVar19;
  uVar12 = uVar7 + uVar1;
  uVar11 = (uint)((ulonglong)param_2[6] * (ulonglong)param_2[2] >> 0x20);
  uVar16 = (uint)((ulonglong)param_2[6] * (ulonglong)param_2[2]);
  uVar24 = uVar11 * 2 + (uint)CARRY4(uVar16,uVar16);
  uVar5 = uVar4 + uVar16 * 2;
  uVar3 = (uint)CARRY4(uVar4,uVar16 * 2);
  uVar22 = uVar12 + uVar24;
  uVar13 = uVar22 + uVar3;
  uVar25 = (uint)((ulonglong)param_2[5] * (ulonglong)param_2[3] >> 0x20);
  uVar17 = (uint)((ulonglong)param_2[5] * (ulonglong)param_2[3]);
  uVar26 = uVar25 * 2 + (uint)CARRY4(uVar17,uVar17);
  uVar21 = uVar5 + uVar17 * 2;
  uVar5 = (uint)CARRY4(uVar5,uVar17 * 2);
  uVar8 = uVar13 + uVar26;
  uVar14 = uVar8 + uVar5;
  lVar2 = (ulonglong)param_2[4] * (ulonglong)param_2[4];
  uVar27 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar18 = (uint)lVar2;
  uVar6 = (uint)CARRY4(uVar21,uVar18);
  uVar9 = uVar14 + uVar27;
  uVar15 = uVar9 + uVar6;
  uVar4 = param_2[2];
  uVar16 = (uint)(CARRY4(uVar23,uVar23) || CARRY4(uVar23 * 2,(uint)CARRY4(uVar10,uVar10))) +
           (uint)(CARRY4(uVar20,uVar19) || CARRY4(uVar7,uVar1)) +
           (uint)(CARRY4(uVar11,uVar11) || CARRY4(uVar11 * 2,(uint)CARRY4(uVar16,uVar16))) +
           (uint)(CARRY4(uVar12,uVar24) || CARRY4(uVar22,uVar3)) +
           (uint)(CARRY4(uVar25,uVar25) || CARRY4(uVar25 * 2,(uint)CARRY4(uVar17,uVar17))) +
           (uint)(CARRY4(uVar13,uVar26) || CARRY4(uVar8,uVar5)) +
           (uint)(CARRY4(uVar14,uVar27) || CARRY4(uVar9,uVar6));
  param_1[8] = uVar21 + uVar18;
  uVar19 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar4 >> 0x20);
  uVar8 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar4);
  uVar11 = uVar19 * 2 + (uint)CARRY4(uVar8,uVar8);
  uVar4 = uVar15 + uVar8 * 2;
  uVar1 = (uint)CARRY4(uVar15,uVar8 * 2);
  uVar6 = uVar16 + uVar11;
  uVar17 = uVar6 + uVar1;
  uVar24 = (uint)((ulonglong)param_2[6] * (ulonglong)param_2[3] >> 0x20);
  uVar9 = (uint)((ulonglong)param_2[6] * (ulonglong)param_2[3]);
  uVar25 = uVar24 * 2 + (uint)CARRY4(uVar9,uVar9);
  uVar20 = uVar4 + uVar9 * 2;
  uVar3 = (uint)CARRY4(uVar4,uVar9 * 2);
  uVar7 = uVar17 + uVar25;
  uVar18 = uVar7 + uVar3;
  uVar26 = (uint)((ulonglong)param_2[5] * (ulonglong)param_2[4] >> 0x20);
  uVar10 = (uint)((ulonglong)param_2[5] * (ulonglong)param_2[4]);
  uVar27 = uVar26 * 2 + (uint)CARRY4(uVar10,uVar10);
  uVar5 = (uint)CARRY4(uVar20,uVar10 * 2);
  uVar22 = uVar18 + uVar27;
  uVar23 = uVar22 + uVar5;
  uVar4 = param_2[7];
  uVar24 = (uint)(CARRY4(uVar19,uVar19) || CARRY4(uVar19 * 2,(uint)CARRY4(uVar8,uVar8))) +
           (uint)(CARRY4(uVar16,uVar11) || CARRY4(uVar6,uVar1)) +
           (uint)(CARRY4(uVar24,uVar24) || CARRY4(uVar24 * 2,(uint)CARRY4(uVar9,uVar9))) +
           (uint)(CARRY4(uVar17,uVar25) || CARRY4(uVar7,uVar3)) +
           (uint)(CARRY4(uVar26,uVar26) || CARRY4(uVar26 * 2,(uint)CARRY4(uVar10,uVar10))) +
           (uint)(CARRY4(uVar18,uVar27) || CARRY4(uVar22,uVar5));
  param_1[9] = uVar20 + uVar10 * 2;
  uVar17 = (uint)((ulonglong)uVar4 * (ulonglong)param_2[3] >> 0x20);
  uVar8 = (uint)((ulonglong)uVar4 * (ulonglong)param_2[3]);
  uVar18 = uVar17 * 2 + (uint)CARRY4(uVar8,uVar8);
  uVar4 = uVar23 + uVar8 * 2;
  uVar1 = (uint)CARRY4(uVar23,uVar8 * 2);
  uVar6 = uVar24 + uVar18;
  uVar25 = uVar6 + uVar1;
  uVar23 = (uint)((ulonglong)param_2[6] * (ulonglong)param_2[4] >> 0x20);
  uVar9 = (uint)((ulonglong)param_2[6] * (ulonglong)param_2[4]);
  uVar19 = uVar23 * 2 + (uint)CARRY4(uVar9,uVar9);
  uVar16 = uVar4 + uVar9 * 2;
  uVar3 = (uint)CARRY4(uVar4,uVar9 * 2);
  uVar7 = uVar25 + uVar19;
  uVar26 = uVar7 + uVar3;
  lVar2 = (ulonglong)param_2[5] * (ulonglong)param_2[5];
  uVar11 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar10 = (uint)lVar2;
  uVar5 = (uint)CARRY4(uVar16,uVar10);
  uVar22 = uVar26 + uVar11;
  uVar27 = uVar22 + uVar5;
  uVar4 = param_2[4];
  uVar17 = (uint)(CARRY4(uVar17,uVar17) || CARRY4(uVar17 * 2,(uint)CARRY4(uVar8,uVar8))) +
           (uint)(CARRY4(uVar24,uVar18) || CARRY4(uVar6,uVar1)) +
           (uint)(CARRY4(uVar23,uVar23) || CARRY4(uVar23 * 2,(uint)CARRY4(uVar9,uVar9))) +
           (uint)(CARRY4(uVar25,uVar19) || CARRY4(uVar7,uVar3)) +
           (uint)(CARRY4(uVar26,uVar11) || CARRY4(uVar22,uVar5));
  param_1[10] = uVar16 + uVar10;
  uVar8 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar4 >> 0x20);
  uVar7 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar4);
  uVar9 = uVar8 * 2 + (uint)CARRY4(uVar7,uVar7);
  uVar19 = uVar27 + uVar7 * 2;
  uVar1 = (uint)CARRY4(uVar27,uVar7 * 2);
  uVar5 = uVar17 + uVar9;
  uVar18 = uVar5 + uVar1;
  uVar10 = (uint)((ulonglong)param_2[6] * (ulonglong)param_2[5] >> 0x20);
  uVar22 = (uint)((ulonglong)param_2[6] * (ulonglong)param_2[5]);
  uVar16 = uVar10 * 2 + (uint)CARRY4(uVar22,uVar22);
  uVar3 = (uint)CARRY4(uVar19,uVar22 * 2);
  uVar6 = uVar18 + uVar16;
  uVar23 = uVar6 + uVar3;
  uVar4 = param_2[7];
  uVar8 = (uint)(CARRY4(uVar8,uVar8) || CARRY4(uVar8 * 2,(uint)CARRY4(uVar7,uVar7))) +
          (uint)(CARRY4(uVar17,uVar9) || CARRY4(uVar5,uVar1)) +
          (uint)(CARRY4(uVar10,uVar10) || CARRY4(uVar10 * 2,(uint)CARRY4(uVar22,uVar22))) +
          (uint)(CARRY4(uVar18,uVar16) || CARRY4(uVar6,uVar3));
  param_1[0xb] = uVar19 + uVar22 * 2;
  uVar16 = (uint)((ulonglong)uVar4 * (ulonglong)param_2[5] >> 0x20);
  uVar7 = (uint)((ulonglong)uVar4 * (ulonglong)param_2[5]);
  uVar17 = uVar16 * 2 + (uint)CARRY4(uVar7,uVar7);
  uVar19 = uVar23 + uVar7 * 2;
  uVar1 = (uint)CARRY4(uVar23,uVar7 * 2);
  uVar5 = uVar8 + uVar17;
  uVar9 = uVar5 + uVar1;
  lVar2 = (ulonglong)param_2[6] * (ulonglong)param_2[6];
  uVar18 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar22 = (uint)lVar2;
  uVar3 = (uint)CARRY4(uVar19,uVar22);
  uVar6 = uVar9 + uVar18;
  uVar10 = uVar6 + uVar3;
  uVar4 = param_2[6];
  uVar8 = (uint)(CARRY4(uVar16,uVar16) || CARRY4(uVar16 * 2,(uint)CARRY4(uVar7,uVar7))) +
          (uint)(CARRY4(uVar8,uVar17) || CARRY4(uVar5,uVar1)) +
          (uint)(CARRY4(uVar9,uVar18) || CARRY4(uVar6,uVar3));
  param_1[0xc] = uVar19 + uVar22;
  uVar6 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar4 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[7] * (ulonglong)uVar4);
  uVar7 = uVar6 * 2 + (uint)CARRY4(uVar5,uVar5);
  uVar1 = (uint)CARRY4(uVar10,uVar5 * 2);
  uVar3 = uVar8 + uVar7;
  uVar4 = param_2[7];
  param_1[0xd] = uVar10 + uVar5 * 2;
  *(ulonglong *)(param_1 + 0xe) =
       (ulonglong)uVar4 * (ulonglong)uVar4 +
       CONCAT44((uint)(CARRY4(uVar6,uVar6) || CARRY4(uVar6 * 2,(uint)CARRY4(uVar5,uVar5))) +
                (uint)(CARRY4(uVar8,uVar7) || CARRY4(uVar3,uVar1)),uVar3 + uVar1);
  return;
}



// --- FUN_00bbac00 @ 00bbac00 (234 bytes) ---

void FUN_00bbac00(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  
  lVar3 = (ulonglong)*param_2 * (ulonglong)*param_2;
  uVar5 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar1 = *param_2;
  *param_1 = (int)lVar3;
  uVar6 = (uint)((ulonglong)param_2[1] * (ulonglong)uVar1 >> 0x20);
  uVar4 = (uint)((ulonglong)param_2[1] * (ulonglong)uVar1);
  uVar7 = uVar6 * 2 + (uint)CARRY4(uVar4,uVar4);
  uVar2 = (uint)CARRY4(uVar5,uVar4 * 2);
  uVar15 = uVar7 + uVar2;
  uVar1 = param_2[2];
  uVar11 = (uint)(CARRY4(uVar6,uVar6) || CARRY4(uVar6 * 2,(uint)CARRY4(uVar4,uVar4))) +
           (uint)CARRY4(uVar7,uVar2);
  param_1[1] = uVar5 + uVar4 * 2;
  uVar8 = (uint)((ulonglong)uVar1 * (ulonglong)*param_2 >> 0x20);
  uVar7 = (uint)((ulonglong)uVar1 * (ulonglong)*param_2);
  uVar9 = uVar8 * 2 + (uint)CARRY4(uVar7,uVar7);
  uVar16 = uVar15 + uVar7 * 2;
  uVar2 = (uint)CARRY4(uVar15,uVar7 * 2);
  uVar5 = uVar11 + uVar9;
  uVar12 = uVar5 + uVar2;
  lVar3 = (ulonglong)param_2[1] * (ulonglong)param_2[1];
  uVar10 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar15 = (uint)lVar3;
  uVar4 = (uint)CARRY4(uVar16,uVar15);
  uVar6 = uVar12 + uVar10;
  uVar13 = uVar6 + uVar4;
  uVar1 = *param_2;
  uVar8 = (uint)(CARRY4(uVar8,uVar8) || CARRY4(uVar8 * 2,(uint)CARRY4(uVar7,uVar7))) +
          (uint)(CARRY4(uVar11,uVar9) || CARRY4(uVar5,uVar2)) +
          (uint)(CARRY4(uVar12,uVar10) || CARRY4(uVar6,uVar4));
  param_1[2] = uVar16 + uVar15;
  uVar11 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar1 >> 0x20);
  uVar7 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar1);
  uVar12 = uVar11 * 2 + (uint)CARRY4(uVar7,uVar7);
  uVar14 = uVar13 + uVar7 * 2;
  uVar2 = (uint)CARRY4(uVar13,uVar7 * 2);
  uVar5 = uVar8 + uVar12;
  uVar9 = uVar5 + uVar2;
  uVar13 = (uint)((ulonglong)param_2[2] * (ulonglong)param_2[1] >> 0x20);
  uVar15 = (uint)((ulonglong)param_2[2] * (ulonglong)param_2[1]);
  uVar16 = uVar13 * 2 + (uint)CARRY4(uVar15,uVar15);
  uVar4 = (uint)CARRY4(uVar14,uVar15 * 2);
  uVar6 = uVar9 + uVar16;
  uVar10 = uVar6 + uVar4;
  uVar1 = param_2[3];
  uVar12 = (uint)(CARRY4(uVar11,uVar11) || CARRY4(uVar11 * 2,(uint)CARRY4(uVar7,uVar7))) +
           (uint)(CARRY4(uVar8,uVar12) || CARRY4(uVar5,uVar2)) +
           (uint)(CARRY4(uVar13,uVar13) || CARRY4(uVar13 * 2,(uint)CARRY4(uVar15,uVar15))) +
           (uint)(CARRY4(uVar9,uVar16) || CARRY4(uVar6,uVar4));
  param_1[3] = uVar14 + uVar15 * 2;
  uVar9 = (uint)((ulonglong)uVar1 * (ulonglong)param_2[1] >> 0x20);
  uVar7 = (uint)((ulonglong)uVar1 * (ulonglong)param_2[1]);
  uVar11 = uVar9 * 2 + (uint)CARRY4(uVar7,uVar7);
  uVar8 = uVar10 + uVar7 * 2;
  uVar2 = (uint)CARRY4(uVar10,uVar7 * 2);
  uVar5 = uVar12 + uVar11;
  uVar13 = uVar5 + uVar2;
  lVar3 = (ulonglong)param_2[2] * (ulonglong)param_2[2];
  uVar10 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar15 = (uint)lVar3;
  uVar4 = (uint)CARRY4(uVar8,uVar15);
  uVar6 = uVar13 + uVar10;
  uVar16 = uVar6 + uVar4;
  uVar1 = param_2[2];
  uVar9 = (uint)(CARRY4(uVar9,uVar9) || CARRY4(uVar9 * 2,(uint)CARRY4(uVar7,uVar7))) +
          (uint)(CARRY4(uVar12,uVar11) || CARRY4(uVar5,uVar2)) +
          (uint)(CARRY4(uVar13,uVar10) || CARRY4(uVar6,uVar4));
  param_1[4] = uVar8 + uVar15;
  uVar6 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar1 >> 0x20);
  uVar5 = (uint)((ulonglong)param_2[3] * (ulonglong)uVar1);
  uVar7 = uVar6 * 2 + (uint)CARRY4(uVar5,uVar5);
  uVar2 = (uint)CARRY4(uVar16,uVar5 * 2);
  uVar4 = uVar9 + uVar7;
  uVar1 = param_2[3];
  param_1[5] = uVar16 + uVar5 * 2;
  *(ulonglong *)(param_1 + 6) =
       (ulonglong)uVar1 * (ulonglong)uVar1 +
       CONCAT44((uint)(CARRY4(uVar6,uVar6) || CARRY4(uVar6 * 2,(uint)CARRY4(uVar5,uVar5))) +
                (uint)(CARRY4(uVar9,uVar7) || CARRY4(uVar4,uVar2)),uVar4 + uVar2);
  return;
}



// --- FUN_00bbad00 @ 00bbad00 (1348 bytes) ---

/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_00bbad00(int param_1,int param_2,int param_3,int param_4,int *param_5,uint param_6)

{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  uint *puVar16;
  bool bVar17;
  ulonglong uVar18;
  longlong lVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined1 auStack_30 [32];
  
  uVar4 = 0;
  if (3 < (int)param_6) {
    iVar5 = (param_6 + 2) * -4 + -0x30;
    piVar15 = (int *)((uint)(auStack_30 +
                            ((-((uint)(auStack_30 + (iVar5 - (int)&param_2) + 0x30) & 0x7ff) + iVar5
                             ) - (((uint)&param_2 ^
                                  (uint)(auStack_30 +
                                        -((uint)(auStack_30 + (iVar5 - (int)&param_2) + 0x30) &
                                         0x7ff) + iVar5 + 0x30)) & 0x800 ^ 0x800)) + 0x30) &
                     0xffffffc0);
    iVar5 = *param_5;
    piVar15[1] = param_1;
    piVar15[2] = param_2;
    piVar15[3] = param_3;
    piVar15[4] = param_4;
    piVar15[5] = iVar5;
    iVar5 = param_6 - 1;
    piVar15[6] = (int)&stack0xfffffff0;
    if ((DAT_00d7e078 >> 0x1a & 1) == 0) {
      puVar16 = (uint *)piVar15[2];
      puVar1 = (uint *)piVar15[3];
      uVar12 = *puVar1;
      if ((param_6 & 1) == 0 && puVar16 == puVar1) {
        *piVar15 = iVar5;
        piVar15[3] = 0;
        uVar10 = (uint)((ulonglong)uVar12 * (ulonglong)uVar12 >> 0x20);
        piVar15[8] = (int)((ulonglong)uVar12 * (ulonglong)uVar12);
        uVar9 = uVar10 >> 1;
        uVar10 = uVar10 & 1;
        iVar5 = 1;
        do {
          iVar6 = iVar5;
          lVar19 = (ulonglong)puVar16[iVar6] * (ulonglong)uVar12 + (ulonglong)uVar9;
          iVar14 = (int)lVar19;
          iVar5 = iVar6 + 1;
          uVar9 = (uint)((ulonglong)lVar19 >> 0x20);
          iVar8 = uVar10 + iVar14 * 2;
          uVar10 = -(iVar14 >> 0x1f);
          iVar14 = *piVar15;
          piVar15[iVar6 + 8] = iVar8;
        } while (iVar5 < iVar14);
        lVar19 = (ulonglong)puVar16[iVar5] * (ulonglong)uVar12 + (ulonglong)uVar9;
        iVar8 = (int)lVar19;
        uVar9 = (uint)((ulonglong)lVar19 >> 0x20);
        puVar16 = (uint *)piVar15[4];
        uVar13 = piVar15[5] * piVar15[8];
        piVar15[iVar6 + 9] = uVar10 + iVar8 * 2;
        uVar12 = *puVar16;
        piVar15[iVar6 + 10] = uVar9 * 2 - (iVar8 >> 0x1f);
        piVar15[iVar6 + 0xb] = uVar9 >> 0x1f;
        uVar10 = (int)((ulonglong)uVar12 * (ulonglong)uVar13 >> 0x20) +
                 (uint)CARRY4((uint)((ulonglong)uVar12 * (ulonglong)uVar13),piVar15[8]);
        uVar12 = puVar16[1];
        iVar8 = 1;
        while( true ) {
          do {
            lVar19 = (ulonglong)uVar12 * (ulonglong)uVar13 +
                     (ulonglong)
                     CONCAT14(CARRY4(uVar10,piVar15[iVar8 + 8]),uVar10 + piVar15[iVar8 + 8]);
            uVar12 = puVar16[iVar8 + 1];
            uVar10 = (uint)((ulonglong)lVar19 >> 0x20);
            piVar15[iVar8 + 7] = (int)lVar19;
            iVar14 = iVar8 + 2;
            lVar19 = (ulonglong)uVar12 * (ulonglong)uVar13 +
                     (ulonglong)
                     CONCAT14(CARRY4(uVar10,piVar15[iVar8 + 9]),uVar10 + piVar15[iVar8 + 9]);
            uVar12 = puVar16[iVar14];
            uVar10 = (uint)((ulonglong)lVar19 >> 0x20);
            piVar15[iVar8 + 8] = (int)lVar19;
            iVar8 = iVar14;
          } while (iVar14 < iVar5);
          lVar19 = (ulonglong)uVar12 * (ulonglong)uVar13 +
                   (ulonglong)
                   CONCAT14(CARRY4(uVar10,piVar15[iVar5 + 8]),uVar10 + piVar15[iVar5 + 8]);
          uVar12 = (uint)((ulonglong)lVar19 >> 0x20);
          piVar15[iVar5 + 7] = (int)lVar19;
          iVar8 = piVar15[3];
          iVar14 = piVar15[2];
          piVar15[iVar5 + 8] = uVar12 + piVar15[iVar5 + 9];
          piVar15[iVar5 + 9] = piVar15[iVar5 + 10] + (uint)CARRY4(uVar12,piVar15[iVar5 + 9]);
          if (iVar8 == iVar5) break;
          uVar12 = *(uint *)(iVar14 + 4 + iVar8 * 4);
          piVar15[3] = iVar8 + 1;
          uVar10 = (uint)((ulonglong)uVar12 * (ulonglong)uVar12);
          uVar9 = (int)((ulonglong)uVar12 * (ulonglong)uVar12 >> 0x20) +
                  (uint)CARRY4(uVar10,piVar15[iVar8 + 9]);
          piVar15[iVar8 + 9] = uVar10 + piVar15[iVar8 + 9];
          iVar7 = 0;
          iVar6 = iVar8 + 2;
          if (iVar8 + 1 != iVar5) {
            uVar13 = uVar9 >> 1;
            uVar10 = uVar9 & 1;
            iVar5 = iVar6;
            do {
              lVar19 = (ulonglong)*(uint *)(iVar14 + iVar5 * 4) * (ulonglong)uVar12 +
                       (ulonglong)uVar13;
              iVar8 = (int)lVar19;
              uVar9 = iVar8 * 2;
              uVar13 = (uint)((ulonglong)lVar19 >> 0x20);
              uVar11 = uVar9 + piVar15[iVar5 + 8];
              iVar6 = iVar5 + 1;
              iVar7 = uVar11 + uVar10;
              uVar10 = ((uint)CARRY4(uVar9,piVar15[iVar5 + 8]) - (iVar8 >> 0x1f)) +
                       (uint)CARRY4(uVar11,uVar10);
              iVar8 = *piVar15;
              piVar15[iVar5 + 8] = iVar7;
              iVar5 = iVar6;
            } while (iVar6 <= iVar8);
            uVar9 = uVar13 * 2 + uVar10;
            iVar7 = (uint)CARRY4(uVar13 * 2,uVar10) - ((int)uVar13 >> 0x1f);
          }
          puVar16 = (uint *)piVar15[4];
          uVar13 = piVar15[5] * piVar15[8];
          uVar12 = piVar15[iVar6 + 8];
          uVar10 = *puVar16;
          piVar15[iVar6 + 8] = uVar9 + piVar15[iVar6 + 8];
          piVar15[iVar6 + 9] = iVar7 + (uint)CARRY4(uVar9,uVar12);
          iVar5 = iVar6 + -1;
          uVar10 = (int)((ulonglong)uVar10 * (ulonglong)uVar13 >> 0x20) +
                   (uint)CARRY4((uint)((ulonglong)uVar10 * (ulonglong)uVar13),piVar15[8]);
          iVar8 = 1;
          uVar12 = puVar16[1];
        }
      }
      else {
        piVar15[7] = (int)(puVar1 + param_6);
        uVar10 = *puVar16;
        uVar9 = 0;
        iVar8 = 0;
        do {
          lVar19 = (ulonglong)uVar10 * (ulonglong)uVar12 + (ulonglong)uVar9;
          iVar14 = iVar8 + 1;
          uVar9 = (uint)((ulonglong)lVar19 >> 0x20);
          uVar10 = puVar16[iVar14];
          piVar15[iVar8 + 8] = (int)lVar19;
          iVar8 = iVar14;
        } while (iVar14 < iVar5);
        lVar19 = (ulonglong)uVar10 * (ulonglong)uVar12 + (ulonglong)uVar9;
        puVar16 = (uint *)piVar15[4];
        uVar9 = piVar15[5] * piVar15[8];
        piVar15[param_6 + 7] = (int)lVar19;
        piVar15[param_6 + 8] = (int)((ulonglong)lVar19 >> 0x20);
        piVar15[param_6 + 9] = 0;
        uVar12 = puVar16[1];
        uVar10 = (int)((ulonglong)*puVar16 * (ulonglong)uVar9 >> 0x20) +
                 (uint)CARRY4((uint)((ulonglong)*puVar16 * (ulonglong)uVar9),piVar15[8]);
        iVar8 = 1;
        while( true ) {
          do {
            iVar14 = iVar8 + 1;
            lVar19 = (ulonglong)uVar12 * (ulonglong)uVar9 +
                     (ulonglong)
                     CONCAT14(CARRY4(uVar10,piVar15[iVar8 + 8]),uVar10 + piVar15[iVar8 + 8]);
            uVar12 = puVar16[iVar14];
            uVar10 = (uint)((ulonglong)lVar19 >> 0x20);
            piVar15[iVar8 + 7] = (int)lVar19;
            iVar8 = iVar14;
          } while (iVar14 < iVar5);
          lVar19 = (ulonglong)uVar12 * (ulonglong)uVar9 +
                   (ulonglong)
                   CONCAT14(CARRY4(uVar10,piVar15[param_6 + 7]),uVar10 + piVar15[param_6 + 7]);
          uVar12 = (uint)((ulonglong)lVar19 >> 0x20);
          piVar15[param_6 + 6] = (int)lVar19;
          puVar16 = (uint *)(piVar15[3] + 4);
          piVar15[param_6 + 7] = uVar12 + piVar15[param_6 + 8];
          puVar1 = (uint *)piVar15[7];
          piVar15[param_6 + 8] = piVar15[param_6 + 9] + (uint)CARRY4(uVar12,piVar15[param_6 + 8]);
          if (puVar16 == puVar1) break;
          uVar12 = *puVar16;
          puVar1 = (uint *)piVar15[2];
          piVar15[3] = (int)puVar16;
          uVar13 = 0;
          uVar10 = *puVar1;
          iVar8 = 0;
          do {
            iVar14 = iVar8 + 1;
            lVar19 = (ulonglong)uVar10 * (ulonglong)uVar12 +
                     (ulonglong)
                     CONCAT14(CARRY4(uVar13,piVar15[iVar8 + 8]),uVar13 + piVar15[iVar8 + 8]);
            uVar10 = puVar1[iVar14];
            uVar13 = (uint)((ulonglong)lVar19 >> 0x20);
            piVar15[iVar8 + 8] = (int)lVar19;
            iVar8 = iVar14;
          } while (iVar14 < iVar5);
          lVar19 = (ulonglong)uVar10 * (ulonglong)uVar12;
          uVar12 = (uint)lVar19;
          uVar10 = uVar12 + piVar15[param_6 + 7];
          puVar16 = (uint *)piVar15[4];
          uVar11 = (int)((ulonglong)lVar19 >> 0x20) + (uint)CARRY4(uVar12,piVar15[param_6 + 7]) +
                   (uint)CARRY4(uVar13,uVar10);
          uVar9 = piVar15[5] * piVar15[8];
          uVar12 = piVar15[param_6 + 8];
          piVar15[param_6 + 7] = uVar13 + uVar10;
          uVar10 = *puVar16;
          piVar15[param_6 + 8] = uVar11 + piVar15[param_6 + 8];
          piVar15[param_6 + 9] = (uint)CARRY4(uVar11,uVar12);
          uVar12 = puVar16[1];
          uVar10 = (int)((ulonglong)uVar10 * (ulonglong)uVar9 >> 0x20) +
                   (uint)CARRY4((uint)((ulonglong)uVar10 * (ulonglong)uVar9),piVar15[8]);
          iVar8 = 1;
        }
      }
    }
    else {
      puVar16 = (uint *)piVar15[2];
      puVar1 = (uint *)piVar15[3];
      puVar2 = (uint *)piVar15[4];
      uVar12 = *puVar1;
      uVar21 = (ulonglong)*puVar16 * (ulonglong)uVar12;
      uVar22 = (uVar21 & 0xffffffff) * (ulonglong)(uint)piVar15[5];
      uVar10 = puVar2[1];
      uVar9 = puVar16[1];
      uVar18 = uVar21 >> 0x20;
      uVar21 = (ulonglong)*puVar2 * (uVar22 & 0xffffffff) + (uVar21 & 0xffffffff) >> 0x20;
      iVar8 = 1;
      do {
        iVar14 = iVar8;
        uVar20 = (ulonglong)uVar10;
        uVar18 = uVar18 + (ulonglong)uVar9 * (ulonglong)uVar12;
        uVar10 = puVar2[iVar14 + 1];
        uVar21 = uVar21 + uVar20 * (uVar22 & 0xffffffff) + (uVar18 & 0xffffffff);
        uVar9 = puVar16[iVar14 + 1];
        uVar18 = uVar18 >> 0x20;
        piVar15[iVar14 + 7] = (int)uVar21;
        uVar21 = uVar21 >> 0x20;
        iVar8 = iVar14 + 1;
      } while (iVar14 + 1 < iVar5);
      uVar18 = uVar18 + (ulonglong)uVar9 * (ulonglong)uVar12;
      uVar21 = uVar21 + (ulonglong)uVar10 * (uVar22 & 0xffffffff) + (uVar18 & 0xffffffff);
      piVar15[iVar14 + 8] = (int)uVar21;
      *(ulonglong *)(piVar15 + param_6 + 7) = (uVar21 >> 0x20) + (uVar18 >> 0x20);
      iVar8 = 1;
      do {
        uVar12 = puVar1[iVar8];
        uVar21 = (ulonglong)*puVar16 * (ulonglong)uVar12 + (ulonglong)(uint)piVar15[8];
        uVar22 = (uVar21 & 0xffffffff) * (ulonglong)(uint)piVar15[5];
        uVar10 = puVar2[1];
        uVar9 = puVar16[1];
        uVar18 = (ulonglong)*puVar2 * (uVar22 & 0xffffffff) + (uVar21 & 0xffffffff) >> 0x20;
        lVar19 = (uVar21 >> 0x20) + (ulonglong)(uint)piVar15[9];
        iVar14 = iVar5 + -1;
        iVar5 = 1;
        do {
          iVar6 = iVar5;
          uVar21 = (ulonglong)uVar10;
          uVar20 = lVar19 + (ulonglong)uVar9 * (ulonglong)uVar12;
          uVar10 = puVar2[iVar6 + 1];
          uVar18 = uVar18 + uVar21 * (uVar22 & 0xffffffff) + (uVar20 & 0xffffffff);
          uVar9 = puVar16[iVar6 + 1];
          piVar15[iVar6 + 7] = (int)uVar18;
          uVar18 = uVar18 >> 0x20;
          lVar19 = (uVar20 >> 0x20) + (ulonglong)(uint)piVar15[iVar6 + 9];
          iVar14 = iVar14 + -1;
          iVar5 = iVar6 + 1;
        } while (iVar14 != 0);
        uVar21 = lVar19 + (ulonglong)uVar9 * (ulonglong)uVar12;
        uVar18 = uVar18 + (ulonglong)uVar10 * (uVar22 & 0xffffffff) + (uVar21 & 0xffffffff);
        piVar15[iVar6 + 8] = (int)uVar18;
        *(ulonglong *)(piVar15 + iVar6 + 9) =
             (uVar18 >> 0x20) + (uVar21 >> 0x20) + (ulonglong)(uint)piVar15[iVar6 + 10];
        iVar8 = iVar8 + 1;
      } while (iVar8 <= iVar5);
    }
    iVar14 = piVar15[4];
    uVar12 = piVar15[1];
    uVar10 = piVar15[8];
    bVar17 = false;
    iVar8 = 0;
    iVar6 = iVar5;
    do {
      uVar9 = (uint)bVar17;
      uVar13 = uVar10 - *(uint *)(iVar14 + iVar8 * 4);
      bVar17 = uVar10 < *(uint *)(iVar14 + iVar8 * 4) || uVar13 < uVar9;
      *(uint *)(uVar12 + iVar8 * 4) = uVar13 - uVar9;
      iVar7 = iVar6 + -1;
      uVar10 = piVar15[iVar8 + 9];
      iVar8 = iVar8 + 1;
      bVar3 = 0 < iVar6;
      iVar6 = iVar7;
    } while (bVar3);
    do {
      *(undefined4 *)(uVar12 + iVar5 * 4) =
           *(undefined4 *)
            (((uint)(piVar15 + 8) & uVar10 - bVar17 | uVar12 & ~(uVar10 - bVar17)) + iVar5 * 4);
      piVar15[iVar5 + 8] = iVar7;
      bVar3 = 0 < iVar5;
      iVar5 = iVar5 + -1;
    } while (bVar3);
    uVar4 = 1;
  }
  return uVar4;
}



// --- FUN_00bbd140 @ 00bbd140 (639 bytes) ---

void FUN_00bbd140(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int unaff_EBP;
  int *piVar11;
  int *piVar12;
  uint unaff_ESI;
  uint *puVar13;
  uint uVar14;
  uint *in_stack_000000bc;
  uint *in_stack_000000c0;
  uint *in_stack_000000c4;
  int iStack_28;
  
  piVar11 = &DAT_00bbd3c0;
  do {
    uVar7 = *param_2;
    puVar13 = param_2 + 0x10;
    uVar6 = *param_1;
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    uVar9 = param_1[4];
    uVar3 = param_1[5];
    uVar4 = param_1[6];
    do {
      uVar8 = (uVar9 >> 0xe | uVar9 << 0x12) ^ uVar9;
      uVar8 = (uVar8 >> 5 | uVar8 << 0x1b) ^ uVar9;
      iVar10 = (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18) +
               (uVar8 >> 6 | uVar8 << 0x1a) + ((uVar3 ^ uVar4) & uVar9 ^ uVar4) + param_1[7];
      uVar9 = (uVar6 >> 9 | uVar6 << 0x17) ^ uVar6;
      uVar8 = (uVar9 >> 0xb | uVar9 << 0x15) ^ uVar6;
      iVar5 = *piVar11;
      piVar11 = piVar11 + 1;
      uVar9 = param_1[3] + iVar10 + iVar5;
      uVar6 = ((uVar6 | uVar1) & uVar2 | uVar6 & uVar1) + iVar10 + (uVar8 >> 2 | uVar8 << 0x1e) +
              iVar5;
    } while (iVar5 != -0x3e640e8c);
    do {
      piVar12 = piVar11;
      uVar8 = uVar9;
      uVar7 = uVar6;
      uVar9 = (unaff_ESI >> 0xb | unaff_ESI << 0x15) ^ unaff_ESI;
      uVar14 = ((uint)puVar13 >> 2 | (int)param_2 << 0x1e) ^ (uint)puVar13;
      uVar6 = (uVar8 >> 0xe | uVar8 << 0x12) ^ uVar8;
      uVar6 = (uVar6 >> 5 | uVar6 << 0x1b) ^ uVar8;
      iVar10 = (unaff_ESI >> 3 ^ (uVar9 >> 7 | uVar9 << 0x19)) + unaff_EBP + iStack_28 +
               ((uVar14 >> 0x11 | uVar14 << 0xf) ^ (uint)puVar13 >> 10) +
               (uVar6 >> 6 | uVar6 << 0x1a) + ((uVar3 ^ uVar4) & uVar8 ^ uVar4) + param_1[7];
      uVar6 = (uVar7 >> 9 | uVar7 << 0x17) ^ uVar7;
      uVar6 = (uVar6 >> 0xb | uVar6 << 0x15) ^ uVar7;
      iVar5 = *piVar12;
      uVar9 = param_1[3] + iVar10 + iVar5;
      uVar6 = ((uVar7 | uVar1) & uVar2 | uVar7 & uVar1) + iVar10 + (uVar6 >> 2 | uVar6 << 0x1e) +
              iVar5;
      piVar11 = piVar12 + 1;
    } while (iVar5 != -0x398e870e);
    *in_stack_000000bc = uVar6 + *in_stack_000000bc;
    in_stack_000000bc[1] = uVar7 + in_stack_000000bc[1];
    in_stack_000000bc[2] = uVar1 + in_stack_000000bc[2];
    in_stack_000000bc[3] = uVar2 + in_stack_000000bc[3];
    in_stack_000000bc[4] = uVar9 + in_stack_000000bc[4];
    in_stack_000000bc[5] = uVar8 + in_stack_000000bc[5];
    in_stack_000000bc[6] = uVar3 + in_stack_000000bc[6];
    in_stack_000000bc[7] = uVar4 + in_stack_000000bc[7];
    piVar11 = piVar12 + -0x3f;
    param_1 = in_stack_000000bc;
    param_2 = in_stack_000000c0;
  } while (in_stack_000000c0 < in_stack_000000c4);
  return;
}



// --- FUN_00bbd4c0 @ 00bbd4c0 (2317 bytes) ---

void FUN_00bbd4c0(ulonglong *param_1,uint *param_2,int param_3,undefined4 param_4,undefined4 param_5
                 ,ulonglong param_6,ulonglong param_7,longlong param_8,uint param_9,uint param_10,
                 uint param_11,int param_12)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  int unaff_ESI;
  uint unaff_EDI;
  uint *puVar14;
  bool bVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong lVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  uint *in_stack_00000230;
  ulonglong *in_stack_00000238;
  uint *in_stack_0000023c;
  uint *in_stack_00000240;
  uint local_100 [4];
  uint local_f0;
  uint local_ec;
  uint local_e8;
  int local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  int local_c4;
  undefined4 local_98;
  undefined4 uStack_94;
  uint local_48;
  uint uStack_44;
  uint *local_38;
  undefined1 *local_34;
  longlong local_20;
  
  local_34 = &stack0xfffffff0;
  puVar13 = (uint *)&DAT_00bbde00;
  local_38 = param_2 + param_3 * 0x20;
  if ((DAT_00d7e078 >> 0x1a & 1) == 0) {
    do {
      uVar7 = *param_2;
      uVar11 = param_2[1];
      uStack_44 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
      local_48 = uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 | uVar11 << 0x18
      ;
      puVar14 = local_100;
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar14 = (uint)*param_1;
        param_1 = (ulonglong *)((int)param_1 + 4);
        puVar14 = puVar14 + 1;
      }
      do {
        uVar7 = local_dc >> 9 ^ local_dc << 0xe ^ local_e0 >> 0xe ^ local_dc << 0x12 ^
                local_e0 >> 0x12 ^ local_e0 << 0x17;
        uVar11 = uVar7 + local_c8;
        uVar1 = uVar11 + local_48;
        uVar9 = (local_d8 ^ local_d0) & local_e0 ^ local_d0;
        uVar12 = uVar1 + uVar9;
        uVar2 = uVar12 + *puVar13;
        bVar15 = CARRY4(uVar2,local_e8);
        local_e8 = uVar2 + local_e8;
        local_e4 = (local_e0 >> 9 ^ local_e0 << 0xe ^ local_dc >> 0xe ^ local_e0 << 0x12 ^
                    local_dc >> 0x12 ^ local_dc << 0x17) + local_c4 + (uint)CARRY4(uVar7,local_c8) +
                   uStack_44 + (uint)CARRY4(uVar11,local_48) +
                   ((local_d4 ^ local_cc) & local_dc ^ local_cc) + (uint)CARRY4(uVar1,uVar9) +
                   puVar13[1] + (uint)CARRY4(uVar12,*puVar13) + local_e4 + (uint)bVar15;
        uVar7 = *puVar13;
        puVar13 = puVar13 + 2;
      } while ((char)uVar7 != -0x6c);
      do {
        puVar14 = puVar13;
        uVar7 = param_9 >> 1 ^ param_10 << 0x18 ^ param_9 >> 7 ^ param_10 << 0x19 ^ param_9 >> 8 ^
                param_10 << 0x1f;
        uVar11 = (uint)local_38 >> 6 ^ (int)local_38 << 3 ^ (uint)local_38 >> 0x13 ^
                 (int)local_34 << 0xd ^ (uint)local_34 >> 0x1d ^ (int)local_34 << 0x1a;
        uVar1 = uVar11 + uVar7;
        uVar12 = uVar1 + param_11;
        uVar2 = uVar12 + unaff_EDI;
        uVar9 = local_dc >> 9 ^ local_dc << 0xe ^ local_e0 >> 0xe ^ local_dc << 0x12 ^
                local_e0 >> 0x12 ^ local_e0 << 0x17;
        uVar3 = uVar9 + local_c8;
        uVar4 = uVar3 + uVar2;
        uVar10 = (local_d8 ^ local_d0) & local_e0 ^ local_d0;
        uVar5 = uVar4 + uVar10;
        uVar6 = uVar5 + *puVar14;
        iVar8 = (local_e0 >> 9 ^ local_e0 << 0xe ^ local_dc >> 0xe ^ local_e0 << 0x12 ^
                 local_dc >> 0x12 ^ local_dc << 0x17) + local_c4 + (uint)CARRY4(uVar9,local_c8) +
                ((uint)local_34 >> 6 ^ (int)local_34 << 3 ^ (uint)local_34 >> 0x13 ^
                 (int)local_38 << 0xd ^ (uint)local_38 >> 0x1d) +
                (param_10 >> 1 ^ param_9 << 0x18 ^ param_10 >> 7 ^ param_9 << 0x1f ^ param_10 >> 8)
                + (uint)CARRY4(uVar11,uVar7) + param_12 + (uint)CARRY4(uVar1,param_11) + unaff_ESI +
                (uint)CARRY4(uVar12,unaff_EDI) + (uint)CARRY4(uVar3,uVar2) +
                ((local_d4 ^ local_cc) & local_dc ^ local_cc) + (uint)CARRY4(uVar4,uVar10) +
                puVar14[1] + (uint)CARRY4(uVar5,*puVar14);
        bVar15 = CARRY4(uVar6,local_e8);
        local_e8 = uVar6 + local_e8;
        local_e4 = iVar8 + local_e4 + (uint)bVar15;
        uVar7 = local_100[1] >> 2 ^ local_100[1] << 4 ^ local_100[1] >> 7 ^ local_100[0] << 0x19 ^
                local_100[0] >> 0x1c ^ local_100[0] << 0x1e;
        uVar11 = uVar7 + uVar6;
        uVar12 = (local_100[0] | local_100[2]) & local_f0 | local_100[2] & local_100[0];
        uVar1 = uVar11 + uVar12;
        puVar13 = puVar14 + 2;
      } while ((char)*puVar14 != '\x17');
      uVar18 = *in_stack_00000238;
      uVar19 = in_stack_00000238[1];
      *(uint *)in_stack_00000238 = (uint)uVar18 + uVar1;
      *(uint *)((int)in_stack_00000238 + 4) =
           *(uint *)((int)in_stack_00000238 + 4) +
           (local_100[0] >> 2 ^ local_100[0] << 4 ^ local_100[0] >> 7 ^ local_100[1] << 0x19 ^
            local_100[1] >> 0x1c ^ local_100[1] << 0x1e) + iVar8 + (uint)CARRY4(uVar7,uVar6) +
           ((local_100[1] | local_100[3]) & local_ec | local_100[3] & local_100[1]) +
           (uint)CARRY4(uVar11,uVar12) + (uint)CARRY4((uint)uVar18,uVar1);
      *(uint *)(in_stack_00000238 + 1) = (uint)uVar19 + local_100[0];
      *(uint *)((int)in_stack_00000238 + 0xc) =
           *(uint *)((int)in_stack_00000238 + 0xc) + local_100[1] +
           (uint)CARRY4((uint)uVar19,local_100[0]);
      uVar18 = in_stack_00000238[2];
      uVar19 = in_stack_00000238[3];
      *(uint *)(in_stack_00000238 + 2) = (uint)uVar18 + local_100[2];
      *(uint *)((int)in_stack_00000238 + 0x14) =
           *(uint *)((int)in_stack_00000238 + 0x14) + local_100[3] +
           (uint)CARRY4((uint)uVar18,local_100[2]);
      *(uint *)(in_stack_00000238 + 3) = (uint)uVar19 + local_f0;
      *(uint *)((int)in_stack_00000238 + 0x1c) =
           *(uint *)((int)in_stack_00000238 + 0x1c) + local_ec + (uint)CARRY4((uint)uVar19,local_f0)
      ;
      uVar18 = in_stack_00000238[4];
      uVar19 = in_stack_00000238[5];
      *(uint *)(in_stack_00000238 + 4) = (uint)uVar18 + local_e8;
      *(uint *)((int)in_stack_00000238 + 0x24) =
           *(uint *)((int)in_stack_00000238 + 0x24) + local_e4 + (uint)CARRY4((uint)uVar18,local_e8)
      ;
      *(uint *)(in_stack_00000238 + 5) = (uint)uVar19 + local_e0;
      *(uint *)((int)in_stack_00000238 + 0x2c) =
           *(uint *)((int)in_stack_00000238 + 0x2c) + local_dc + (uint)CARRY4((uint)uVar19,local_e0)
      ;
      uVar18 = in_stack_00000238[6];
      uVar19 = in_stack_00000238[7];
      *(uint *)(in_stack_00000238 + 6) = (uint)uVar18 + local_d8;
      *(uint *)((int)in_stack_00000238 + 0x34) =
           *(uint *)((int)in_stack_00000238 + 0x34) + local_d4 + (uint)CARRY4((uint)uVar18,local_d8)
      ;
      *(uint *)(in_stack_00000238 + 7) = (uint)uVar19 + local_d0;
      *(uint *)((int)in_stack_00000238 + 0x3c) =
           *(uint *)((int)in_stack_00000238 + 0x3c) + local_cc + (uint)CARRY4((uint)uVar19,local_d0)
      ;
      puVar13 = puVar14 + -0x9e;
      param_1 = in_stack_00000238;
      param_2 = in_stack_0000023c;
    } while (in_stack_0000023c < in_stack_00000240);
    return;
  }
  uVar18 = *param_1;
  uVar19 = param_1[1];
  uVar20 = param_1[2];
  uVar22 = param_1[3];
  uVar25 = param_1[4];
  uVar26 = param_1[5];
  uVar27 = param_1[6];
  uVar28 = param_1[7];
  do {
    uVar7 = *param_2;
    uVar11 = param_2[1];
    param_2 = param_2 + 2;
    uVar7 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
    uVar11 = uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 | uVar11 << 0x18;
    do {
      uVar23 = uVar25;
      uVar16 = uVar18;
      puVar14 = puVar13;
      uVar1 = *param_2;
      uVar12 = param_2[1];
      param_2 = param_2 + 2;
      uVar1 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
      uVar12 = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 | uVar12 << 0x18;
      lVar21 = (uVar23 >> 0xe ^ uVar23 << 0x17 ^ uVar23 >> 0x12 ^ uVar23 << 0x2e ^ uVar23 >> 0x29 ^
               uVar23 << 0x32) + ((uVar26 ^ uVar27) & uVar23 ^ uVar27) +
               uVar28 + *(longlong *)puVar14 + CONCAT44(uVar7,uVar11);
      uVar24 = uVar22 + lVar21;
      uVar17 = lVar21 + (uVar16 >> 0x1c ^ uVar16 << 0x19 ^ uVar16 >> 0x22 ^ uVar16 << 0x1e ^
                         uVar16 >> 0x27 ^ uVar16 << 0x24) +
                        (uVar16 & uVar20 | (uVar16 | uVar20) & uVar19);
      puVar13 = puVar14 + 2;
      uVar18 = uVar17;
      uVar25 = uVar24;
    } while ((char)*puVar14 != '5');
    lVar21 = (uVar24 >> 0xe ^ uVar24 * 0x800000 ^ uVar24 >> 0x12 ^ uVar24 << 0x2e ^ uVar24 >> 0x29 ^
             uVar24 << 0x32) + ((uVar23 ^ uVar26) & uVar24 ^ uVar26) +
             uVar27 + *(longlong *)(puVar14 + 2) + CONCAT44(uVar1,uVar12);
    uVar22 = CONCAT44(uVar7,uVar11);
    puVar14 = puVar14 + 4;
    uVar18 = lVar21 + (uVar17 >> 0x1c ^ uVar17 * 0x2000000 ^ uVar17 >> 0x22 ^ uVar17 * 0x40000000 ^
                       uVar17 >> 0x27 ^ uVar17 << 0x24) +
                      (uVar17 & uVar19 | (uVar17 | uVar19) & uVar16);
    uVar27 = param_7;
    uVar25 = uVar20 + lVar21;
    do {
      uVar28 = uVar25;
      uVar20 = uVar18;
      puVar13 = puVar14;
      lVar21 = (uVar28 >> 0xe ^ uVar28 << 0x17 ^ uVar28 >> 0x12 ^ uVar28 << 0x2e ^ uVar28 >> 0x29 ^
               uVar28 << 0x32) + ((uVar24 ^ uVar23) & uVar28 ^ uVar23) +
               uVar26 + *(longlong *)puVar13 +
               (uVar27 >> 1 ^ uVar27 >> 7 ^ uVar27 >> 8 ^ uVar27 << 0x38 ^ uVar27 << 0x3f) +
               (uVar22 >> 6 ^ uVar22 >> 0x13 ^ uVar22 >> 0x3d ^ uVar22 << 3 ^ uVar22 << 0x2d) +
               param_8 + local_20;
      uVar25 = uVar19 + lVar21;
      uVar22 = CONCAT44(uVar1,uVar12);
      uVar18 = lVar21 + (uVar20 >> 0x1c ^ uVar20 << 0x19 ^ uVar20 >> 0x22 ^ uVar20 << 0x1e ^
                         uVar20 >> 0x27 ^ uVar20 << 0x24) +
                        (uVar20 & uVar17 | (uVar20 | uVar17) & CONCAT44(uStack_94,local_98));
      puVar14 = puVar13 + 2;
      uVar27 = param_6;
    } while ((char)*puVar13 != '\x17');
    uVar18 = uVar18 + *param_1;
    uVar19 = uVar20 + param_1[1];
    uVar20 = CONCAT44(uStack_94,local_98) + param_1[2];
    uVar22 = uVar17 + param_1[3];
    uVar25 = uVar25 + param_1[4];
    uVar26 = uVar28 + param_1[5];
    uVar27 = uVar24 + param_1[6];
    uVar28 = uVar23 + param_1[7];
    *param_1 = uVar18;
    param_1[1] = uVar19;
    param_1[2] = uVar20;
    param_1[3] = uVar22;
    param_1[4] = uVar25;
    param_1[5] = uVar26;
    param_1[6] = uVar27;
    param_1[7] = uVar28;
    puVar13 = puVar13 + -0x9e;
  } while (param_2 < in_stack_00000230);
  return;
}



// --- FUN_00bbe080 @ 00bbe080 (283 bytes) ---

undefined4 FUN_00bbe080(undefined1 *param_1,undefined4 *param_2)

{
  undefined4 *_Dst;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  _Dst = param_2 + 6;
  iVar1 = param_2[0x16];
  *(undefined1 *)(iVar1 + (int)_Dst) = 0x80;
  uVar3 = iVar1 + 1;
  if (0x38 < uVar3) {
    _memset((void *)(uVar3 + (int)_Dst),0,0x40 - uVar3);
    uVar3 = 0;
    FUN_00bb8ac0(param_2,_Dst,1);
  }
  _memset((void *)(uVar3 + (int)_Dst),0,0x38 - uVar3);
  *(undefined1 *)(param_2 + 0x14) = *(undefined1 *)(param_2 + 4);
  *(undefined1 *)((int)param_2 + 0x51) = *(undefined1 *)((int)param_2 + 0x11);
  *(undefined1 *)((int)param_2 + 0x52) = *(undefined1 *)((int)param_2 + 0x12);
  *(undefined1 *)((int)param_2 + 0x53) = *(undefined1 *)((int)param_2 + 0x13);
  *(undefined1 *)(param_2 + 0x15) = *(undefined1 *)(param_2 + 5);
  *(undefined1 *)((int)param_2 + 0x55) = *(undefined1 *)((int)param_2 + 0x15);
  *(undefined1 *)((int)param_2 + 0x56) = *(undefined1 *)((int)param_2 + 0x16);
  *(undefined1 *)((int)param_2 + 0x57) = *(undefined1 *)((int)param_2 + 0x17);
  FUN_00bb8ac0(param_2,_Dst,1);
  param_2[0x16] = 0;
  _memset(_Dst,0,0x40);
  uVar2 = *param_2;
  *param_1 = (char)uVar2;
  param_1[1] = (char)((uint)uVar2 >> 8);
  param_1[2] = (char)((uint)uVar2 >> 0x10);
  param_1[3] = (char)((uint)uVar2 >> 0x18);
  uVar2 = param_2[1];
  param_1[4] = (char)uVar2;
  param_1[5] = (char)((uint)uVar2 >> 8);
  param_1[6] = (char)((uint)uVar2 >> 0x10);
  param_1[7] = (char)((uint)uVar2 >> 0x18);
  uVar2 = param_2[2];
  param_1[8] = (char)uVar2;
  param_1[9] = (char)((uint)uVar2 >> 8);
  param_1[10] = (char)((uint)uVar2 >> 0x10);
  param_1[0xb] = (char)((uint)uVar2 >> 0x18);
  uVar2 = param_2[3];
  param_1[0xc] = (char)uVar2;
  param_1[0xd] = (char)((uint)uVar2 >> 8);
  param_1[0xe] = (char)((uint)uVar2 >> 0x10);
  param_1[0xf] = (char)((uint)uVar2 >> 0x18);
  return 1;
}



// --- FUN_00bbe1a0 @ 00bbe1a0 (52 bytes) ---

undefined4 FUN_00bbe1a0(undefined4 *param_1)

{
  _memset(param_1,0,0x5c);
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  return 1;
}



// --- FUN_00bbe1e0 @ 00bbe1e0 (213 bytes) ---

undefined4 FUN_00bbe1e0(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  size_t _Size;
  uint uVar2;
  
  if (param_3 != 0) {
    uVar2 = *(uint *)(param_1 + 0x10) + param_3 * 8;
    if (uVar2 < *(uint *)(param_1 + 0x10)) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    }
    *(uint *)(param_1 + 0x10) = uVar2;
    iVar1 = *(int *)(param_1 + 0x58);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
    if (iVar1 != 0) {
      if ((param_3 < 0x40) && (iVar1 + param_3 < 0x40)) {
        _memcpy((void *)(param_1 + 0x18 + iVar1),param_2,param_3);
        *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + param_3;
        return 1;
      }
      _Size = 0x40 - iVar1;
      _memcpy((void *)(param_1 + 0x18 + iVar1),param_2,_Size);
      FUN_00bb8ac0(param_1,param_1 + 0x18,1);
      *(undefined4 *)(param_1 + 0x58) = 0;
      param_2 = (void *)((int)param_2 + _Size);
      param_3 = param_3 - _Size;
      _memset((void *)(param_1 + 0x18),0,0x40);
    }
    uVar2 = param_3 >> 6;
    if (uVar2 != 0) {
      FUN_00bb8ac0(param_1,param_2,uVar2);
      param_2 = (void *)((int)param_2 + uVar2 * 0x40);
      param_3 = param_3 + uVar2 * -0x40;
    }
    if (param_3 != 0) {
      *(size_t *)(param_1 + 0x58) = param_3;
      _memcpy((void *)(param_1 + 0x18),param_2,param_3);
    }
  }
  return 1;
}



// --- FUN_00bbe2c0 @ 00bbe2c0 (281 bytes) ---

void FUN_00bbe2c0(int param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = FUN_00bc0e10(param_1 + 0x38,0xffffffff,9,".\\crypto\\rsa\\rsa_lib.c",0xdd);
    if (iVar2 < 1) {
      pcVar1 = *(code **)(*(int *)(param_1 + 8) + 0x20);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(param_1);
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        FUN_00bc2c20(*(int *)(param_1 + 0xc));
      }
      FUN_00bc09b0(6,param_1,param_1 + 0x30);
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_00bbfd60(*(int *)(param_1 + 0x10));
      }
      if (*(int *)(param_1 + 0x14) != 0) {
        FUN_00bbfd60(*(int *)(param_1 + 0x14));
      }
      if (*(int *)(param_1 + 0x18) != 0) {
        FUN_00bbfd60(*(int *)(param_1 + 0x18));
      }
      if (*(int *)(param_1 + 0x1c) != 0) {
        FUN_00bbfd60(*(int *)(param_1 + 0x1c));
      }
      if (*(int *)(param_1 + 0x20) != 0) {
        FUN_00bbfd60(*(int *)(param_1 + 0x20));
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        FUN_00bbfd60(*(int *)(param_1 + 0x24));
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        FUN_00bbfd60(*(int *)(param_1 + 0x28));
      }
      if (*(int *)(param_1 + 0x2c) != 0) {
        FUN_00bbfd60(*(int *)(param_1 + 0x2c));
      }
      if (*(int *)(param_1 + 0x50) != 0) {
        FUN_00bc17e0(*(int *)(param_1 + 0x50));
      }
      if (*(int *)(param_1 + 0x54) != 0) {
        FUN_00bc17e0(*(int *)(param_1 + 0x54));
      }
      if (*(int *)(param_1 + 0x4c) != 0) {
        FUN_00bc13b0(*(int *)(param_1 + 0x4c));
      }
      FUN_00bc1370(param_1);
    }
  }
  return;
}



// --- FUN_00bbe3e0 @ 00bbe3e0 (11 bytes) ---

void FUN_00bbe3e0(void)

{
  FUN_00bbe3f0(0);
  return;
}



// --- FUN_00bbe3f0 @ 00bbe3f0 (431 bytes) ---

undefined4 * FUN_00bbe3f0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_00bc13f0(0x58,".\\crypto\\rsa\\rsa_lib.c",0x8b);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00bbf3d0(4,0x6a,0x41,0,0);
    return (undefined4 *)0x0;
  }
  if (DAT_00d7d6e8 == 0) {
    DAT_00d7d6e8 = FUN_00bc2a40();
  }
  puVar1[2] = DAT_00d7d6e8;
  if (param_1 == 0) {
    uVar3 = FUN_00bc2c10();
    puVar1[3] = uVar3;
  }
  else {
    iVar2 = FUN_00bc2cf0(param_1);
    if (iVar2 == 0) {
      FUN_00bbf3d0(4,0x6a,0x26,0,0);
      FUN_00bc1370(puVar1);
      return (undefined4 *)0x0;
    }
    puVar1[3] = param_1;
  }
  if (puVar1[3] != 0) {
    iVar2 = FUN_00bccfe0(puVar1[3]);
    puVar1[2] = iVar2;
    if (iVar2 == 0) {
      FUN_00bbf3d0(4,0x6a,0x26,0,0);
      FUN_00bc2c20(puVar1[3]);
      FUN_00bc1370(puVar1);
      return (undefined4 *)0x0;
    }
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xe] = 1;
  puVar1[0x10] = 0;
  puVar1[0x11] = 0;
  puVar1[0x12] = 0;
  puVar1[0x14] = 0;
  puVar1[0x15] = 0;
  puVar1[0x13] = 0;
  puVar1[0xf] = *(uint *)(puVar1[2] + 0x24) & 0xfffffbff;
  iVar2 = FUN_00bc0a10(6,puVar1,puVar1 + 0xc);
  if (iVar2 == 0) {
    if (puVar1[3] != 0) {
      FUN_00bc2c20(puVar1[3]);
    }
    FUN_00bc1370(puVar1);
    return (undefined4 *)0x0;
  }
  if (*(code **)(puVar1[2] + 0x1c) != (code *)0x0) {
    iVar2 = (**(code **)(puVar1[2] + 0x1c))(puVar1);
    if (iVar2 == 0) {
      if (puVar1[3] != 0) {
        FUN_00bc2c20(puVar1[3]);
      }
      FUN_00bc09b0(6,puVar1,puVar1 + 0xc);
      FUN_00bc1370(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}



// --- FUN_00bbe8e0 @ 00bbe8e0 (53 bytes) ---

void FUN_00bbe8e0(int *param_1)

{
  int iVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    iVar1 = FUN_00bc0e10(&DAT_00d7d6fc,0xffffffff,1,".\\crypto\\err\\err.c",0x1d5);
    if (iVar1 < 1) {
      *param_1 = 0;
    }
  }
  return;
}



// --- FUN_00bbe920 @ 00bbe920 (183 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bbe920(undefined4 param_1)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  int iStack_4;
  
  iStack_4 = 0xbbe92a;
  if (DAT_00d7d6f0 == (undefined **)0x0) {
    FUN_00bc0fb0(9,1,".\\crypto\\err\\err.c",0x127);
    ppuVar2 = &PTR_LAB_00cc5548;
    if (DAT_00d7d6f0 != (undefined **)0x0) {
      ppuVar2 = DAT_00d7d6f0;
    }
    DAT_00d7d6f0 = ppuVar2;
    FUN_00bc0fb0(10,1,".\\crypto\\err\\err.c",0x12a);
  }
  iStack_4 = (*(code *)DAT_00d7d6f0[5])(0);
  if (iStack_4 == 0) {
    return 0;
  }
  FUN_00bc0fb0(5,1,".\\crypto\\err\\err.c",0x1ef);
  uVar1 = FUN_00bc49a0(iStack_4,param_1);
  FUN_00bc0fb0(6,1,".\\crypto\\err\\err.c",0x1f1);
  (*(code *)DAT_00d7d6f0[6])(&iStack_4);
  return uVar1;
}



// --- FUN_00bbe9e0 @ 00bbe9e0 (183 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bbe9e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  int iStack_4;
  
  iStack_4 = 0xbbe9ea;
  if (DAT_00d7d6f0 == (undefined **)0x0) {
    FUN_00bc0fb0(9,1,".\\crypto\\err\\err.c",0x127);
    ppuVar2 = &PTR_LAB_00cc5548;
    if (DAT_00d7d6f0 != (undefined **)0x0) {
      ppuVar2 = DAT_00d7d6f0;
    }
    DAT_00d7d6f0 = ppuVar2;
    FUN_00bc0fb0(10,1,".\\crypto\\err\\err.c",0x12a);
  }
  iStack_4 = (*(code *)DAT_00d7d6f0[5])(1);
  if (iStack_4 == 0) {
    return 0;
  }
  FUN_00bc0fb0(9,1,".\\crypto\\err\\err.c",0x201);
  uVar1 = FUN_00bc47f0(iStack_4,param_1);
  FUN_00bc0fb0(10,1,".\\crypto\\err\\err.c",0x203);
  (*(code *)DAT_00d7d6f0[6])(&iStack_4);
  return uVar1;
}



// --- FUN_00bbeaa0 @ 00bbeaa0 (254 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00bbeaa0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  int iStack_4;
  
  iStack_4 = 0xbbeaaa;
  if (DAT_00d7d6f0 == (undefined **)0x0) {
    FUN_00bc0fb0(9,1,".\\crypto\\err\\err.c",0x127);
    ppuVar3 = &PTR_LAB_00cc5548;
    if (DAT_00d7d6f0 != (undefined **)0x0) {
      ppuVar3 = DAT_00d7d6f0;
    }
    DAT_00d7d6f0 = ppuVar3;
    FUN_00bc0fb0(10,1,".\\crypto\\err\\err.c",0x12a);
  }
  iStack_4 = (*(code *)DAT_00d7d6f0[5])(0);
  if (iStack_4 != 0) {
    FUN_00bc0fb0(9,1,".\\crypto\\err\\err.c",0x213);
    iVar1 = FUN_00bc46f0(iStack_4,param_1);
    if (((DAT_00d7d6fc == 1) && (DAT_00d7d6f8 != 0)) &&
       (iVar2 = FUN_00bc4990(DAT_00d7d6f8), iVar2 == 0)) {
      FUN_00bc47a0(DAT_00d7d6f8);
      DAT_00d7d6f8 = 0;
    }
    FUN_00bc0fb0(10,1,".\\crypto\\err\\err.c",0x21c);
    (*(code *)DAT_00d7d6f0[6])(&iStack_4);
    if (iVar1 != 0) {
      FUN_00bbebe0(iVar1);
    }
  }
  return;
}



// --- FUN_00bbebe0 @ 00bbebe0 (75 bytes) ---

void FUN_00bbebe0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != 0) {
    piVar1 = (int *)(param_1 + 0x88);
    iVar2 = 0x10;
    do {
      if ((*piVar1 != 0) && ((*(byte *)(piVar1 + 0x10) & 1) != 0)) {
        FUN_00bc1370(*piVar1);
        *piVar1 = 0;
      }
      piVar1[0x10] = 0;
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_00bc1370(param_1);
  }
  return;
}



// --- FUN_00bbec30 @ 00bbec30 (18 bytes) ---

void FUN_00bbec30(undefined4 param_1)

{
  FUN_00bbec50(param_1,&stack0x00000008);
  return;
}



// --- FUN_00bbec50 @ 00bbec50 (286 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00bbec50(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined1 *puVar9;
  char *local_8;
  
  local_8 = (char *)0x50;
  puVar4 = (undefined1 *)FUN_00bc13f0(0x51,".\\crypto\\err\\err.c",0x438);
  if (puVar4 != (undefined1 *)0x0) {
    pcVar7 = (char *)0x0;
    *puVar4 = 0;
    iVar8 = 0;
    if (0 < param_1) {
      param_2 = param_2 + -4;
      puVar9 = puVar4;
      do {
        pcVar2 = *(char **)(param_2 + 4);
        param_2 = param_2 + 4;
        puVar4 = puVar9;
        if (pcVar2 != (char *)0x0) {
          pcVar5 = pcVar2;
          do {
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          pcVar7 = pcVar5 + ((int)pcVar7 - (int)(pcVar2 + 1));
          if ((int)local_8 < (int)pcVar7) {
            local_8 = pcVar7 + 0x14;
            puVar4 = (undefined1 *)FUN_00bc1460(puVar9,pcVar7 + 0x15,".\\crypto\\err\\err.c",0x447);
            if (puVar4 == (undefined1 *)0x0) {
              FUN_00bc1370(puVar9);
              return;
            }
          }
          FUN_00bc3430(puVar4,pcVar2,local_8 + 1);
        }
        iVar8 = iVar8 + 1;
        puVar9 = puVar4;
      } while (iVar8 < param_1);
    }
    iVar6 = FUN_00bbf0f0();
    iVar8 = *(int *)(iVar6 + 0x188);
    if (iVar8 == 0) {
      iVar8 = 0xf;
    }
    iVar3 = *(int *)(iVar6 + 0x88 + iVar8 * 4);
    if ((iVar3 != 0) && ((*(byte *)(iVar6 + 200 + iVar8 * 4) & 1) != 0)) {
      FUN_00bc1370(iVar3);
      *(undefined4 *)(iVar6 + 0x88 + iVar8 * 4) = 0;
    }
    *(undefined1 **)(iVar6 + 0x88 + iVar8 * 4) = puVar4;
    *(undefined4 *)(iVar6 + 200 + iVar8 * 4) = 3;
  }
  return;
}



// --- FUN_00bbed80 @ 00bbed80 (113 bytes) ---

void FUN_00bbed80(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_00bbf0f0();
  iVar3 = 0x10;
  piVar2 = (int *)(iVar1 + 0x88);
  do {
    piVar2[-0x20] = 0;
    piVar2[-0x10] = 0;
    if ((*piVar2 != 0) && ((*(byte *)(piVar2 + 0x10) & 1) != 0)) {
      FUN_00bc1370(*piVar2);
      *piVar2 = 0;
    }
    piVar2[0x10] = 0;
    piVar2[0x20] = 0;
    piVar2[0x30] = -1;
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(iVar1 + 0x18c) = 0;
  *(undefined4 *)(iVar1 + 0x188) = 0;
  return;
}



// --- FUN_00bbee00 @ 00bbee00 (37 bytes) ---

undefined * FUN_00bbee00(undefined4 param_1,undefined *param_2)

{
  undefined *puVar1;
  
  puVar1 = &DAT_00d7d700;
  if (param_2 != (undefined *)0x0) {
    puVar1 = param_2;
  }
  FUN_00bbee30(param_1,puVar1,0x100);
  return puVar1;
}



// --- FUN_00bbee30 @ 00bbee30 (324 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00bbee30(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int iVar7;
  undefined1 local_c0 [64];
  undefined1 local_80 [64];
  undefined1 local_40 [60];
  undefined4 uStack_4;
  
  uStack_4 = 0xbbee3a;
  puVar2 = (undefined1 *)FUN_00bbf230(param_1);
  puVar3 = (undefined1 *)FUN_00bbefe0(param_1);
  puVar4 = (undefined1 *)FUN_00bbf4b0(param_1);
  if (puVar2 == (undefined1 *)0x0) {
    FUN_00bc3540(local_40,0x40,"lib(%lu)",param_1 >> 0x18);
  }
  if (puVar3 == (undefined1 *)0x0) {
    FUN_00bc3540(local_80,0x40,"func(%lu)",param_1 >> 0xc & 0xfff);
  }
  if (puVar4 == (undefined1 *)0x0) {
    FUN_00bc3540(local_c0,0x40,"reason(%lu)",param_1 & 0xfff);
  }
  puVar5 = local_c0;
  if (puVar4 != (undefined1 *)0x0) {
    puVar5 = puVar4;
  }
  puVar4 = local_80;
  if (puVar3 != (undefined1 *)0x0) {
    puVar4 = puVar3;
  }
  puVar3 = local_40;
  if (puVar2 != (undefined1 *)0x0) {
    puVar3 = puVar2;
  }
  FUN_00bc3540(param_2,param_3,"error:%08lX:%s:%s:%s",param_1,puVar3,puVar4,puVar5);
  pcVar6 = param_2;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  if (((int)pcVar6 - (int)(param_2 + 1) == param_3 - 1) && (4 < param_3)) {
    iVar7 = 0;
    pcVar6 = param_2;
    do {
      pcVar6 = _strchr(pcVar6,0x3a);
      if ((pcVar6 == (char *)0x0) || (param_2 + iVar7 + (param_3 - 5) < pcVar6)) {
        pcVar6 = param_2 + iVar7 + (param_3 - 5);
        *pcVar6 = ':';
      }
      iVar7 = iVar7 + 1;
      pcVar6 = pcVar6 + 1;
    } while (iVar7 < 4);
  }
  return;
}



// --- FUN_00bbef80 @ 00bbef80 (81 bytes) ---

void FUN_00bbef80(void)

{
  undefined **ppuVar1;
  
  if (DAT_00d7d6f0 == (undefined **)0x0) {
    FUN_00bc0fb0(9,1,".\\crypto\\err\\err.c",0x127);
    ppuVar1 = &PTR_LAB_00cc5548;
    if (DAT_00d7d6f0 != (undefined **)0x0) {
      ppuVar1 = DAT_00d7d6f0;
    }
    DAT_00d7d6f0 = ppuVar1;
    FUN_00bc0fb0(10,1,".\\crypto\\err\\err.c",0x12a);
  }
                    /* WARNING: Could not recover jumptable at 0x00bbefcf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)DAT_00d7d6f0[1])();
  return;
}



// --- FUN_00bbefe0 @ 00bbefe0 (143 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bbefe0(uint param_1)

{
  int iVar1;
  undefined **ppuVar2;
  uint local_8 [2];
  
  local_8[1] = 0xbbefea;
  if (DAT_00d7d6f0 == (undefined **)0x0) {
    FUN_00bc0fb0(9,1,".\\crypto\\err\\err.c",0x127);
    ppuVar2 = &PTR_LAB_00cc5548;
    if (DAT_00d7d6f0 != (undefined **)0x0) {
      ppuVar2 = DAT_00d7d6f0;
    }
    DAT_00d7d6f0 = ppuVar2;
    FUN_00bc0fb0(10,1,".\\crypto\\err\\err.c",0x12a);
  }
  local_8[0] = (param_1 >> 0xc & 0xfff) << 0xc | param_1 & 0xff000000;
  iVar1 = (*(code *)DAT_00d7d6f0[2])(local_8);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 4);
}



// --- FUN_00bbf070 @ 00bbf070 (119 bytes) ---

undefined4 FUN_00bbf070(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = FUN_00bbf0f0();
  if (*(int *)(iVar3 + 0x18c) == *(int *)(iVar3 + 0x188)) {
    return 0;
  }
  uVar4 = *(int *)(iVar3 + 0x18c) + 1U & 0x8000000f;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffff0) + 1;
  }
  uVar1 = *(undefined4 *)(iVar3 + 0x48 + uVar4 * 4);
  *(uint *)(iVar3 + 0x18c) = uVar4;
  iVar2 = *(int *)(iVar3 + 0x88 + uVar4 * 4);
  *(undefined4 *)(iVar3 + 0x48 + uVar4 * 4) = 0;
  if ((iVar2 != 0) && ((*(byte *)(iVar3 + 200 + uVar4 * 4) & 1) != 0)) {
    FUN_00bc1370(iVar2);
    *(undefined4 *)(iVar3 + 0x88 + uVar4 * 4) = 0;
  }
  *(undefined4 *)(iVar3 + 200 + uVar4 * 4) = 0;
  return uVar1;
}




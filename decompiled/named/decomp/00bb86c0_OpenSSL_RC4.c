// Address:   0x00bb86c0
// Name:      FUN_00bb86c0
// Size:      739 bytes
// Signature: undefined FUN_00bb86c0()
// Callers:   0x00a486f5 (FUN_00a486f5), 0x00a48c8a (FUN_00a48c8a)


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
    goto LAB_00bb89ab;
  }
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
      if (param_3 == puVar1) goto LAB_00bb89ab;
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
      if (param_3 == puVar1) goto LAB_00bb89ab;
    }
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
LAB_00bb89ab:
  cVar10 = (char)uVar11 + -1;
  *(uint *)(param_1 + 4) = uVar16;
  *param_1 = cVar10;
  return cVar10;
}


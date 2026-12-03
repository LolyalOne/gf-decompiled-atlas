// Address:   0x00a2c700
// Name:      FUN_00a2c700
// Size:      385 bytes
// Signature: undefined FUN_00a2c700()
// Callers:   0x00a2bbb0 (FUN_00a2bbb0)


short * FUN_00a2c700(short *param_1,byte *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int *piVar10;
  uint uVar11;
  bool bVar12;
  
  psVar6 = param_1;
  if ((((*param_1 != 0x5a4d) ||
       (iVar7 = *(int *)(param_1 + 0x1e) + (int)param_1,
       *(int *)(*(int *)(param_1 + 0x1e) + (int)param_1) != 0x4550)) ||
      (*(short *)(iVar7 + 0x14) != 0xe0)) || (*(short *)(iVar7 + 0x18) != 0x10b)) {
    return (short *)0x0;
  }
  iVar5 = *(int *)(iVar7 + 0x78);
  iVar7 = FUN_00a2c6b0(iVar5,iVar7);
  if (iVar7 == 0) {
    return (short *)0x0;
  }
  if (iVar5 == 0) {
    return (short *)0x0;
  }
  piVar2 = (int *)(iVar5 + 0x24 + (int)param_1);
  piVar3 = (int *)(iVar5 + 0x20 + (int)param_1);
  piVar10 = (int *)(*(int *)((int)param_1 + iVar5 + 0x1c) + (int)param_1);
  if ((uint)param_2 >> 0x10 == 0) {
    pbVar9 = *(byte **)((int)param_1 + iVar5 + 0x10);
    uVar11 = 0;
    while ((param_2 != pbVar9 || (piVar10[uVar11] == 0))) {
      uVar11 = uVar11 + 1;
      pbVar9 = pbVar9 + 1;
      if (*(int *)((int)param_1 + iVar5 + 0x14) - 1U < uVar11) {
        return (short *)0x0;
      }
    }
    return param_1 + piVar10[uVar11] * 0x20;
  }
  piVar1 = (int *)((int)param_1 + iVar5 + 0x14);
  param_1 = (short *)0x0;
  do {
    if (*piVar10 != 0) {
      uVar11 = 0;
      do {
        if ((short *)(uint)*(ushort *)((int)psVar6 + uVar11 * 2 + *piVar2) == param_1) {
          pbVar8 = (byte *)(*(int *)((int)psVar6 + uVar11 * 4 + *piVar3) + (int)psVar6);
          pbVar9 = param_2;
          do {
            bVar4 = *pbVar8;
            bVar12 = bVar4 < *pbVar9;
            if (bVar4 != *pbVar9) {
LAB_00a2c7f9:
              iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
              goto LAB_00a2c7fe;
            }
            if (bVar4 == 0) break;
            bVar4 = pbVar8[1];
            bVar12 = bVar4 < pbVar9[1];
            if (bVar4 != pbVar9[1]) goto LAB_00a2c7f9;
            pbVar8 = pbVar8 + 2;
            pbVar9 = pbVar9 + 2;
          } while (bVar4 != 0);
          iVar7 = 0;
LAB_00a2c7fe:
          if (iVar7 == 0) {
            return (short *)(piVar10[(int)param_1] + (int)psVar6);
          }
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 <= *(int *)((int)psVar6 + iVar5 + 0x18) - 1U);
    }
    param_1 = (short *)((int)param_1 + 1);
    if (*piVar1 - 1U < param_1) {
      return (short *)0x0;
    }
  } while( true );
}


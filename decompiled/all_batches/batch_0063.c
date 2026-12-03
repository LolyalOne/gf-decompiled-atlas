// === GrandFantasia.exe FULL DECOMPILE batch_0063.c (funcs 2481..2520 / 52225) ===

// --- FUN_0046e2c0 @ 0046e2c0 (9 bytes) ---

void FUN_0046e2c0(void)

{
  FUN_00480000();
  return;
}



// --- FUN_0046e2d0 @ 0046e2d0 (9 bytes) ---

void FUN_0046e2d0(void)

{
  FUN_00480010();
  return;
}



// --- FUN_0046e2e0 @ 0046e2e0 (19 bytes) ---

void __thiscall FUN_0046e2e0(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xc) = param_2;
  *(undefined2 *)(param_1 + 0x34) = param_2;
  return;
}



// --- FUN_0046e300 @ 0046e300 (25 bytes) ---

void __thiscall FUN_0046e300(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x94) = param_2;
  *(undefined2 *)(param_1 + 0x96) = param_2;
  return;
}



// --- FUN_0046e330 @ 0046e330 (130 bytes) ---

void __thiscall
FUN_0046e330(int param_1,uint param_2,undefined2 *param_3,undefined2 *param_4,undefined2 *param_5)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  iVar5 = *(int *)(param_1 + 0xa0);
  uVar2 = **(ushort **)(param_1 + 0x9c);
  uVar1 = uVar2 - 2;
  uVar3 = (uint)uVar1;
  uVar7 = 0;
  if (uVar1 <= (ushort)param_2) {
    uVar6 = (uint)uVar2;
    do {
      param_2 = param_2 - uVar3;
      iVar5 = iVar5 + uVar6 * 2;
      uVar7 = uVar7 + 1;
      uVar6 = (uint)(*(ushort **)(param_1 + 0x9c))[uVar7 & 0xffff];
      uVar3 = uVar6 - 2 & 0xffff;
    } while ((ushort)(uVar6 - 2) <= (ushort)param_2);
  }
  uVar3 = param_2 & 0xffff;
  if ((param_2 & 1) == 0) {
    *param_3 = *(undefined2 *)(iVar5 + uVar3 * 2);
    uVar4 = *(undefined2 *)(iVar5 + 2 + uVar3 * 2);
  }
  else {
    *param_3 = *(undefined2 *)(iVar5 + 2 + uVar3 * 2);
    uVar4 = *(undefined2 *)(iVar5 + uVar3 * 2);
  }
  *param_4 = uVar4;
  *param_5 = *(undefined2 *)(iVar5 + 4 + uVar3 * 2);
  return;
}



// --- FUN_0046e3c0 @ 0046e3c0 (9 bytes) ---

void FUN_0046e3c0(void)

{
  FUN_0046e330();
  return;
}



// --- FUN_0046e3d0 @ 0046e3d0 (67 bytes) ---

void __thiscall
FUN_0046e3d0(int param_1,undefined2 *param_2,undefined4 *param_3,undefined4 *param_4,uint *param_5)

{
  *param_2 = *(undefined2 *)(param_1 + 0x98);
  *param_3 = *(undefined4 *)(param_1 + 0x9c);
  *param_4 = *(undefined4 *)(param_1 + 0xa0);
  *param_5 = (uint)(ushort)(*(short *)(param_1 + 0x98) * 2 + *(short *)(param_1 + 0x94));
  return;
}



// --- FUN_0046e420 @ 0046e420 (186 bytes) ---

uint __thiscall FUN_0046e420(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  
  uVar2 = FUN_004b8a60(param_2);
  if ((char)uVar2 != '\0') {
    uVar1 = *(ushort *)(param_1 + 0x98);
    uVar2 = (uint)uVar1;
    if (uVar1 == *(ushort *)(param_2 + 0x98)) {
      uVar2 = 0;
      if (uVar1 != 0) {
        psVar3 = *(short **)(param_1 + 0x9c);
        iVar5 = *(int *)(param_2 + 0x9c) - (int)psVar3;
        do {
          if (*psVar3 != *(short *)(iVar5 + (int)psVar3)) goto LAB_0046e4d1;
          uVar2 = uVar2 + 1;
          psVar3 = psVar3 + 1;
        } while (uVar2 < uVar1);
      }
      uVar2 = (uint)(ushort)(*(short *)(param_1 + 0x98) * 2 + *(short *)(param_1 + 0x94));
      psVar3 = *(short **)(param_1 + 0xa0);
      if (psVar3 == (short *)0x0) {
        if (*(int *)(param_2 + 0xa0) != 0) goto LAB_0046e4d1;
      }
      else {
        if (*(int *)(param_2 + 0xa0) == 0) {
LAB_0046e4d1:
          return (uint)psVar3 & 0xffffff00;
        }
        uVar4 = 0;
        if (uVar2 != 0) {
          iVar5 = *(int *)(param_2 + 0xa0) - (int)psVar3;
          do {
            if (*psVar3 != *(short *)(iVar5 + (int)psVar3)) goto LAB_0046e4d1;
            uVar4 = uVar4 + 1;
            psVar3 = psVar3 + 1;
          } while (uVar4 < uVar2);
        }
      }
      return CONCAT31((int3)((uint)psVar3 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}



// --- FUN_0046e510 @ 0046e510 (130 bytes) ---

void __fastcall FUN_0046e510(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c4be48;
  iVar2 = FUN_004c3dc0();
  if (iVar2 == 0) {
    FUN_004d98b0(param_1[0x27]);
    FUN_004d98b0(param_1[0x28]);
  }
  else {
    iVar2 = FUN_004c3dc0();
    piVar1 = (int *)(iVar2 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00469b80();
      FUN_004d9690(iVar2,0x10);
    }
    iVar2 = FUN_004c3dc0();
    piVar1 = (int *)(iVar2 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00469b80();
      FUN_004d9690(iVar2,0x10);
      FUN_004b8a40();
      return;
    }
  }
  FUN_004b8a40();
  return;
}



// --- FUN_0046e5a0 @ 0046e5a0 (188 bytes) ---

void __thiscall FUN_0046e5a0(int *param_1,undefined2 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x40))();
  if (iVar2 == 0) {
    if (param_3 != param_1[0x27]) {
      FUN_004d98b0(param_1[0x27]);
    }
    if (param_4 != param_1[0x28]) {
      FUN_004d98b0(param_1[0x28]);
    }
  }
  else {
    if (param_3 != param_1[0x27]) {
      iVar2 = (**(code **)(*param_1 + 0x40))();
      piVar1 = (int *)(iVar2 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00469b80();
        FUN_004d9690(iVar2,0x10);
      }
    }
    if (param_4 != param_1[0x28]) {
      iVar2 = (**(code **)(*param_1 + 0x40))();
      piVar1 = (int *)(iVar2 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00469b80();
        FUN_004d9690(iVar2,0x10);
      }
    }
  }
  param_1[0x28] = param_4;
  *(undefined2 *)(param_1 + 0x26) = param_2;
  param_1[0x27] = param_3;
  return;
}



// --- FUN_0046e660 @ 0046e660 (359 bytes) ---

void __thiscall FUN_0046e660(int *param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_c;
  char local_5;
  
  iVar4 = param_2;
  FUN_004b8af0(param_2);
  iVar4 = *(int *)(iVar4 + 0x188);
  puVar1 = (ushort *)(param_1 + 0x26);
  local_c = 2;
  iVar3 = (**(code **)(iVar4 + 8))(iVar4,puVar1,2,&local_c,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar3;
  if (*puVar1 != 0) {
    iVar4 = (**(code **)(*param_1 + 0x40))();
    if (iVar4 == 0) {
      iVar4 = FUN_004d9830((uint)*puVar1 * 2);
      param_1[0x27] = iVar4;
    }
    else {
      uVar2 = *puVar1;
      iVar3 = (**(code **)(*param_1 + 0x40))();
      iVar4 = *(int *)(iVar3 + 8);
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
      *(uint *)(iVar3 + 8) = iVar4 + (uint)uVar2 * 2;
      param_1[0x27] = iVar4;
    }
    iVar4 = *(int *)(param_2 + 0x188);
    local_c = 2;
    iVar3 = (**(code **)(iVar4 + 8))(iVar4,param_1[0x27],(uint)*puVar1 * 2,&local_c,1);
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar3;
    iVar4 = *(int *)(param_2 + 0x188);
    local_c = 1;
    iVar3 = (**(code **)(iVar4 + 8))(iVar4,&local_5,1,&local_c,1);
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar3;
    if (local_5 != '\0') {
      uVar5 = (uint)(ushort)(*puVar1 * 2 + (short)param_1[0x25]);
      iVar4 = (**(code **)(*param_1 + 0x40))();
      if (iVar4 == 0) {
        iVar4 = FUN_004d9830(uVar5 * 2);
        param_1[0x28] = iVar4;
      }
      else {
        iVar3 = (**(code **)(*param_1 + 0x40))();
        iVar4 = *(int *)(iVar3 + 8);
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
        *(uint *)(iVar3 + 8) = uVar5 * 2 + iVar4;
        param_1[0x28] = iVar4;
      }
      iVar4 = *(int *)(param_2 + 0x188);
      param_2 = 2;
      iVar3 = (**(code **)(iVar4 + 8))(iVar4,param_1[0x28],uVar5 * 2,&param_2,1);
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar3;
    }
  }
  return;
}



// --- FUN_0046e7d0 @ 0046e7d0 (241 bytes) ---

void __thiscall FUN_0046e7d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar3 = param_2;
  local_8 = param_1;
  FUN_004b8b40(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x98,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  if (*(ushort *)(param_1 + 0x98) != 0) {
    iVar1 = *(int *)(iVar3 + 0x18c);
    local_8 = 2;
    iVar2 = (**(code **)(iVar1 + 0xc))
                      (iVar1,*(undefined4 *)(param_1 + 0x9c),(uint)*(ushort *)(param_1 + 0x98) * 2,
                       &local_8,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    iVar1 = *(int *)(iVar3 + 0x18c);
    local_8 = 1;
    param_2._3_1_ = *(int *)(param_1 + 0xa0) != 0;
    iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_8,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    if (param_2._3_1_ != '\0') {
      iVar1 = *(int *)(iVar3 + 0x18c);
      local_8 = 2;
      iVar3 = (**(code **)(iVar1 + 0xc))
                        (iVar1,*(undefined4 *)(param_1 + 0xa0),
                         (uint)(ushort)(*(short *)(param_1 + 0x98) * 2 + *(short *)(param_1 + 0x94))
                         * 2,&local_8,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    }
  }
  return;
}



// --- FUN_0046e8d0 @ 0046e8d0 (38 bytes) ---

undefined4 __thiscall FUN_0046e8d0(undefined4 param_1,byte param_2)

{
  FUN_0046e510();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xa4);
  }
  return param_1;
}



// --- FUN_0046e900 @ 0046e900 (279 bytes) ---

void __thiscall FUN_0046e900(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004b8b80(param_2);
  param_2 = FUN_0045f240(DAT_00d6fe14);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("m_usStrips",*(undefined2 *)(param_1 + 0x98));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_pusStripLengths",*(undefined4 *)(param_1 + 0x9c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_pusStripLists",*(undefined4 *)(param_1 + 0xa0));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_0046ea20 @ 0046ea20 (104 bytes) ---

undefined4 * __thiscall
FUN_0046ea20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_004b89c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  param_1[0x27] = param_10;
  param_1[0x28] = 0;
  *(undefined2 *)(param_1 + 0x29) = 0;
  param_1[0x2a] = 0;
  *param_1 = &PTR_FUN_00c4bee0;
  param_1[0x26] = (uint)*(ushort *)(param_1 + 0x25) * 3;
  return param_1;
}



// --- FUN_0046ea90 @ 0046ea90 (51 bytes) ---

undefined4 * __fastcall FUN_0046ea90(undefined4 *param_1)

{
  FUN_004b8a10();
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  *(undefined2 *)(param_1 + 0x29) = 0;
  param_1[0x2a] = 0;
  *param_1 = &PTR_FUN_00c4bee0;
  return param_1;
}



// --- FUN_0046ead0 @ 0046ead0 (70 bytes) ---

void __thiscall FUN_0046ead0(int *param_1,undefined4 param_2,int param_3)

{
  if (param_3 != param_1[0x27]) {
    FUN_004d98b0(param_1[0x27]);
  }
  (**(code **)(*param_1 + 100))(param_2);
  param_1[0x27] = param_3;
  param_1[0x26] = (uint)*(ushort *)(param_1 + 0x25) * 3;
  return;
}



// --- FUN_0046eb20 @ 0046eb20 (55 bytes) ---

void __thiscall
FUN_0046eb20(int param_1,undefined2 *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5)

{
  *param_2 = *(undefined2 *)(param_1 + 0x94);
  *param_3 = 0;
  *param_4 = *(undefined4 *)(param_1 + 0x9c);
  *param_5 = (uint)*(ushort *)(param_1 + 0x94) * 3;
  return;
}



// --- FUN_0046ebb0 @ 0046ebb0 (244 bytes) ---

uint __thiscall FUN_0046ebb0(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  
  uVar2 = FUN_004b8a60(param_2);
  if (((char)uVar2 == '\0') ||
     (uVar2 = *(uint *)(param_1 + 0x98), uVar2 != *(uint *)(param_2 + 0x98))) {
LAB_0046ec9c:
    return uVar2 & 0xffffff00;
  }
  pbVar4 = *(byte **)(param_1 + 0x9c);
  if (pbVar4 == (byte *)0x0) {
    if (*(int *)(param_2 + 0x9c) == 0) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
    goto LAB_0046ec9c;
  }
  pbVar3 = *(byte **)(param_2 + 0x9c);
  if (pbVar3 == (byte *)0x0) goto LAB_0046ec9c;
  for (uVar2 = uVar2 * 2; 3 < uVar2; uVar2 = uVar2 - 4) {
    if (*(int *)pbVar4 != *(int *)pbVar3) goto LAB_0046ec29;
    pbVar3 = pbVar3 + 4;
    pbVar4 = pbVar4 + 4;
  }
  if (uVar2 == 0) {
LAB_0046ec8f:
    bVar1 = false;
  }
  else {
LAB_0046ec29:
    iVar5 = (uint)*pbVar4 - (uint)*pbVar3;
    if (iVar5 == 0) {
      if (uVar2 == 1) goto LAB_0046ec8f;
      iVar5 = (uint)pbVar4[1] - (uint)pbVar3[1];
      if (iVar5 == 0) {
        if (uVar2 == 2) goto LAB_0046ec8f;
        iVar5 = (uint)pbVar4[2] - (uint)pbVar3[2];
        if (iVar5 == 0) {
          if ((uVar2 == 3) || (iVar5 = (uint)pbVar4[3] - (uint)pbVar3[3], iVar5 == 0))
          goto LAB_0046ec8f;
        }
      }
    }
    bVar1 = true;
    if (iVar5 < 1) {
      return 0xffffff00;
    }
  }
  return (uint)!bVar1;
}



// --- FUN_0046ecc0 @ 0046ecc0 (79 bytes) ---

void __fastcall FUN_0046ecc0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_00c4bee0;
  FUN_004d98b0(param_1[0x27]);
  iVar1 = param_1[0x2a];
  if (iVar1 != 0) {
    FUN_0046ed60();
    FUN_004d9690(iVar1,0x14);
  }
  FUN_004d96c0(param_1[0x28],8);
  FUN_004b8a40();
  return;
}



// --- FUN_0046ed10 @ 0046ed10 (66 bytes) ---

void __thiscall
FUN_0046ed10(int param_1,ushort param_2,undefined2 *param_3,undefined2 *param_4,undefined2 *param_5)

{
  uint uVar1;
  
  uVar1 = (uint)param_2;
  *param_3 = *(undefined2 *)(*(int *)(param_1 + 0x9c) + uVar1 * 6);
  *param_4 = *(undefined2 *)(*(int *)(param_1 + 0x9c) + 2 + uVar1 * 6);
  *param_5 = *(undefined2 *)(*(int *)(param_1 + 0x9c) + 4 + uVar1 * 6);
  return;
}



// --- FUN_0046ed60 @ 0046ed60 (41 bytes) ---

void __fastcall FUN_0046ed60(undefined4 *param_1)

{
  int iVar1;
  
  FUN_004d98b0(*param_1);
  iVar1 = param_1[4];
  if (iVar1 != 0) {
    FUN_0046ed60();
    FUN_004d9690(iVar1,0x14);
  }
  return;
}



// --- FUN_0046ed90 @ 0046ed90 (669 bytes) ---

void __thiscall FUN_0046ed90(int param_1,int param_2)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 local_14;
  uint local_10;
  ushort local_c [3];
  char local_5;
  
  FUN_004b8af0(param_2);
  iVar3 = *(int *)(param_2 + 0x188);
  local_10 = 4;
  iVar5 = (**(code **)(iVar3 + 8))(iVar3,param_1 + 0x98,4,&local_10,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar5;
  iVar3 = *(int *)(param_2 + 0x188);
  local_10 = 1;
  iVar5 = (**(code **)(iVar3 + 8))(iVar3,&local_5,1,&local_10,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar5;
  if ((local_5 != '\0') && (*(int *)(param_1 + 0x98) != 0)) {
    uVar6 = FUN_004d9830(*(int *)(param_1 + 0x98) * 2);
    *(undefined4 *)(param_1 + 0x9c) = uVar6;
    iVar3 = *(int *)(param_2 + 0x188);
    local_10 = 2;
    iVar5 = (**(code **)(iVar3 + 8))(iVar3,uVar6,*(int *)(param_1 + 0x98) * 2,&local_10,1);
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar5;
  }
  iVar3 = *(int *)(param_2 + 0x188);
  local_10 = 2;
  iVar5 = (**(code **)(iVar3 + 8))(iVar3,(ushort *)(param_1 + 0xa4),2,&local_10,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar5;
  uVar2 = *(ushort *)(param_1 + 0xa4);
  if (uVar2 != 0) {
    uVar10 = (uint)uVar2;
    puVar7 = (undefined2 *)FUN_004d9620(uVar10 * 8);
    puVar4 = puVar7;
    if (puVar7 == (undefined2 *)0x0) {
      puVar7 = (undefined2 *)0x0;
    }
    else {
      while (uVar10 = uVar10 - 1, -1 < (int)uVar10) {
        *puVar4 = 0;
        *(undefined4 *)(puVar4 + 2) = 0;
        puVar4 = puVar4 + 4;
      }
    }
    *(undefined2 **)(param_1 + 0xa0) = puVar7;
    puVar8 = (undefined4 *)FUN_004d95b0(0x14);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      uVar10 = (uint)*(ushort *)(param_1 + 0xa4);
      uVar6 = FUN_004d9830(uVar10 * 2);
      *puVar8 = uVar6;
      puVar8[1] = uVar6;
      puVar8[2] = uVar10;
      puVar8[3] = uVar10;
      puVar8[4] = 0;
    }
    *(undefined4 **)(param_1 + 0xa8) = puVar8;
    local_10 = 0;
    if (*(short *)(param_1 + 0xa4) != 0) {
      do {
        iVar3 = *(int *)(param_2 + 0x188);
        iVar5 = 0;
        local_14 = 2;
        iVar9 = (**(code **)(iVar3 + 8))(iVar3,local_c,2,&local_14,1);
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar9;
        if (local_c[0] != 0) {
          puVar8 = *(undefined4 **)(param_1 + 0xa8);
          if (puVar8 != (undefined4 *)0x0) {
            do {
              if ((uint)local_c[0] <= (uint)puVar8[3]) goto LAB_0046efa4;
              puVar8 = (undefined4 *)puVar8[4];
            } while (puVar8 != (undefined4 *)0x0);
          }
          puVar8 = (undefined4 *)FUN_004d95b0(0x14);
          if (puVar8 == (undefined4 *)0x0) {
            puVar8 = (undefined4 *)0x0;
          }
          else {
            iVar3 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
            iVar5 = iVar3 * 2;
            uVar6 = FUN_004d9830(iVar3 << 2);
            *puVar8 = uVar6;
            puVar8[1] = uVar6;
            puVar8[2] = iVar5;
            puVar8[3] = iVar5;
            puVar8[4] = 0;
          }
          puVar8[4] = *(undefined4 *)(param_1 + 0xa8);
          *(undefined4 **)(param_1 + 0xa8) = puVar8;
LAB_0046efa4:
          iVar5 = puVar8[1];
          puVar8[3] = puVar8[3] - (uint)local_c[0];
          puVar8[1] = iVar5 + (uint)local_c[0] * 2;
          iVar3 = *(int *)(param_2 + 0x188);
          local_14 = 2;
          iVar9 = (**(code **)(iVar3 + 8))(iVar3,iVar5,(uint)local_c[0] * 2,&local_14,1);
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar9;
        }
        puVar1 = (ushort *)(*(int *)(param_1 + 0xa0) + (local_10 & 0xffff) * 8);
        if ((local_c[0] == 0) || (iVar5 == 0)) {
          *puVar1 = 0;
          puVar1[2] = 0;
          puVar1[3] = 0;
        }
        else {
          *puVar1 = local_c[0];
          *(int *)(puVar1 + 2) = iVar5;
        }
        local_10 = local_10 + 1;
      } while ((ushort)local_10 < *(ushort *)(param_1 + 0xa4));
    }
  }
  return;
}



// --- FUN_0046f030 @ 0046f030 (376 bytes) ---

void __thiscall FUN_0046f030(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  char local_5;
  
  FUN_004b8b40(param_2);
  iVar1 = *(int *)(param_2 + 0x18c);
  local_10 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x98,4,&local_10,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  local_5 = *(int *)(param_1 + 0x9c) != 0;
  iVar1 = *(int *)(param_2 + 0x18c);
  local_10 = 1;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,&local_5,1,&local_10,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  if (local_5 != '\0') {
    iVar1 = *(int *)(param_2 + 0x18c);
    local_10 = 2;
    iVar2 = (**(code **)(iVar1 + 0xc))
                      (iVar1,*(undefined4 *)(param_1 + 0x9c),*(int *)(param_1 + 0x98) * 2,&local_10,
                       1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  }
  iVar1 = *(int *)(param_2 + 0x18c);
  local_10 = 2;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xa4,2,&local_10,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  local_c = 0;
  if (*(short *)(param_1 + 0xa4) != 0) {
    do {
      iVar1 = *(int *)(param_2 + 0x18c);
      iVar2 = (local_c & 0xffff) * 8;
      local_10 = (uint)*(ushort *)(iVar2 + *(int *)(param_1 + 0xa0));
      local_14 = 2;
      iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&local_10,2,&local_14,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
      if ((short)local_10 != 0) {
        iVar1 = *(int *)(param_2 + 0x18c);
        local_14 = 2;
        iVar2 = (**(code **)(iVar1 + 0xc))
                          (iVar1,*(undefined4 *)(*(int *)(param_1 + 0xa0) + 4 + iVar2),
                           (local_10 & 0xffff) * 2,&local_14,1);
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
      }
      local_c = local_c + 1;
    } while ((ushort)local_c < *(ushort *)(param_1 + 0xa4));
  }
  return;
}



// --- FUN_0046f1b0 @ 0046f1b0 (213 bytes) ---

void __thiscall FUN_0046f1b0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004b8b80(param_2);
  param_2 = FUN_0045f240(DAT_00d6fe1c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_uiTriListLength",*(undefined4 *)(param_1 + 0x98));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_pusTriList",*(undefined4 *)(param_1 + 0x9c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_0046f290 @ 0046f290 (156 bytes) ---

uint __thiscall FUN_0046f290(byte *param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  
  uVar1 = *(uint *)(param_2 + 4);
  if ((((uVar1 == *(uint *)(param_1 + 4)) && (uVar1 = 0, ((*param_2 ^ *param_1) & 0xfe) == 0)) &&
      (*(int *)(param_2 + 8) == *(int *)(param_1 + 8))) &&
     ((uVar1 = 0, param_2[2] == param_1[2] && (param_2[1] == param_1[1])))) {
    uVar1 = *(uint *)(param_1 + 0xc);
    if ((*(uint *)(param_2 + 0xc) == uVar1) ||
       ((uVar1 == 0xffffffff || (*(uint *)(param_2 + 0xc) == 0xffffffff)))) {
      iVar4 = 0;
      pbVar3 = param_2 + 0x1c;
      pbVar2 = param_1 + 0x14;
      while ((((*(int *)(pbVar2 + ((int)param_2 - (int)param_1)) == *(int *)pbVar2 &&
               (*(int *)(pbVar3 + -4) == *(int *)(pbVar2 + 4))) && (*pbVar3 == pbVar2[8])) &&
             (pbVar3[1] == pbVar2[9]))) {
        iVar4 = iVar4 + 1;
        pbVar3 = pbVar3 + 0xc;
        pbVar2 = pbVar2 + 0xc;
        if (3 < iVar4) {
          return CONCAT31((int3)((uint)pbVar2 >> 8),1);
        }
      }
      return (uint)pbVar2 & 0xffffff00;
    }
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_0046f330 @ 0046f330 (661 bytes) ---

void __thiscall FUN_0046f330(undefined4 *param_1,undefined4 param_2,char param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(char *)((int)param_1 + 1) = param_3;
  *(undefined1 *)((int)param_1 + 2) = 0;
  param_1[1] = param_2;
  param_1[3] = 0xffffffff;
  param_1[4] = 0;
  *(undefined1 *)param_1 = 1;
  param_1[2] = 0;
  switch(param_2) {
  case 0:
    if (param_3 == '\x10') {
      if (((*param_4 == 0xf800) && (param_4[1] == 0x7e0)) &&
         ((param_4[2] == 0x1f && (param_4[3] == 0)))) {
        puVar2 = &DAT_00d38f00;
        for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
          *param_1 = *puVar2;
          puVar2 = puVar2 + 1;
          param_1 = param_1 + 1;
        }
        return;
      }
    }
    else if (param_3 == '\x18') {
      if (((*param_4 == 0xff) && (param_4[1] == 0xff00)) &&
         ((param_4[2] == 0xff0000 && (param_4[3] == 0)))) {
        puVar2 = &DAT_00d38648;
        for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
          *param_1 = *puVar2;
          puVar2 = puVar2 + 1;
          param_1 = param_1 + 1;
        }
        return;
      }
      if ((((*param_4 == 0xff0000) && (param_4[1] == 0xff00)) && (param_4[2] == 0xff)) &&
         (param_4[3] == 0)) {
        puVar2 = &DAT_00d390b0;
        for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
          *param_1 = *puVar2;
          puVar2 = puVar2 + 1;
          param_1 = param_1 + 1;
        }
        return;
      }
    }
    break;
  case 1:
    if (param_3 == '\x10') {
      iVar1 = *param_4;
      if ((((iVar1 == 0x1f) && (param_4[1] == 0x3e0)) && (param_4[2] == 0x7c00)) &&
         (param_4[3] == 0x8000)) {
        puVar2 = &DAT_00d38690;
        for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
          *param_1 = *puVar2;
          puVar2 = puVar2 + 1;
          param_1 = param_1 + 1;
        }
        return;
      }
      if (((iVar1 == 0x7c00) && (param_4[1] == 0x3e0)) &&
         ((param_4[2] == 0x1f && (param_4[3] == 0x8000)))) {
        puVar2 = &DAT_00d386d8;
        for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
          *param_1 = *puVar2;
          puVar2 = puVar2 + 1;
          param_1 = param_1 + 1;
        }
        return;
      }
      if (((iVar1 == 0xf00) && (param_4[1] == 0xf0)) &&
         ((param_4[2] == 0xf && (param_4[3] == 0xf000)))) {
        puVar2 = &DAT_00d39020;
        for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
          *param_1 = *puVar2;
          puVar2 = puVar2 + 1;
          param_1 = param_1 + 1;
        }
        return;
      }
    }
    else if (param_3 == ' ') {
      if ((((*param_4 == 0xff0000) && (param_4[1] == 0xff00)) && (param_4[2] == 0xff)) &&
         (param_4[3] == -0x1000000)) {
        puVar2 = &DAT_00d390f8;
        for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
          *param_1 = *puVar2;
          puVar2 = puVar2 + 1;
          param_1 = param_1 + 1;
        }
        return;
      }
      puVar2 = &DAT_00d38600;
      for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
        *param_1 = *puVar2;
        puVar2 = puVar2 + 1;
        param_1 = param_1 + 1;
      }
      return;
    }
    break;
  case 2:
    if (param_3 == '\b') {
      puVar2 = &DAT_00d38570;
      for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
        *param_1 = *puVar2;
        puVar2 = puVar2 + 1;
        param_1 = param_1 + 1;
      }
      return;
    }
    break;
  case 3:
    if (param_3 == '\b') {
      puVar2 = &DAT_00d385b8;
      for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
        *param_1 = *puVar2;
        puVar2 = puVar2 + 1;
        param_1 = param_1 + 1;
      }
      return;
    }
    break;
  case 4:
    puVar2 = &DAT_00d387b0;
    for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *puVar2;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
    return;
  case 5:
    puVar2 = &DAT_00d387f8;
    for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *puVar2;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
    return;
  case 6:
    puVar2 = &DAT_00d38840;
    for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *puVar2;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
    return;
  case 9:
    puVar2 = &DAT_00d38720;
    for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *puVar2;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
    return;
  case 10:
    puVar2 = &DAT_00d38768;
    for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *puVar2;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
    return;
  }
  param_1[1] = 0x11;
  return;
}



// --- FUN_0046f600 @ 0046f600 (109 bytes) ---

void __fastcall FUN_0046f600(undefined1 *param_1)

{
  param_1[1] = 8;
  param_1[0x1c] = 8;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 2;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *param_1 = 1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x10;
  *(undefined4 *)(param_1 + 0x18) = 3;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0x13;
  *(undefined4 *)(param_1 + 0x24) = 5;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0x13;
  *(undefined4 *)(param_1 + 0x30) = 5;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  *(undefined4 *)(param_1 + 0x38) = 0x13;
  *(undefined4 *)(param_1 + 0x3c) = 5;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  return;
}



// --- FUN_0046f670 @ 0046f670 (414 bytes) ---

byte * FUN_0046f670(byte *param_1,byte param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  undefined1 uStack00000009;
  undefined1 uStack0000000a;
  undefined1 uStack0000000b;
  undefined4 local_24 [4];
  uint local_14 [4];
  
  FUN_0046f600();
  iVar8 = 0;
  *param_1 = *param_1 | 1;
  param_1[1] = param_2;
  param_1[0xc] = 0xff;
  param_1[0xd] = 0xff;
  param_1[0xe] = 0xff;
  param_1[0xf] = 0xff;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  local_14[0] = param_3;
  *(uint *)(param_1 + 4) = (uint)(param_6 != 0);
  iVar5 = 0;
  param_2 = 0;
  local_24[0] = 0;
  for (; param_3 != 0; param_3 = param_3 >> 1) {
    iVar5 = iVar5 + (param_3 & 1);
    param_2 = (byte)iVar5;
  }
  iVar5 = 0;
  uStack00000009 = 0;
  local_14[1] = param_4;
  local_24[1] = 1;
  for (; param_4 != 0; param_4 = param_4 >> 1) {
    iVar5 = iVar5 + (param_4 & 1);
    uStack00000009 = (undefined1)iVar5;
  }
  iVar5 = 0;
  uStack0000000a = 0;
  local_14[2] = param_5;
  local_24[2] = 2;
  for (; param_5 != 0; param_5 = param_5 >> 1) {
    iVar5 = iVar5 + (param_5 & 1);
    uStack0000000a = (undefined1)iVar5;
  }
  iVar5 = 0;
  uStack0000000b = 0;
  local_14[3] = param_6;
  local_24[3] = 3;
  for (; param_6 != 0; param_6 = param_6 >> 1) {
    iVar5 = iVar5 + (param_6 & 1);
    uStack0000000b = (undefined1)iVar5;
  }
  iVar5 = 4 - (int)local_14;
  param_4 = iVar5;
  do {
    puVar10 = local_14 + iVar8;
    if ((local_14[iVar8] != 0) && (iVar8 < 2)) {
      puVar6 = &stack0x00000009 + iVar8;
      iVar3 = iVar5 + (int)puVar10;
      do {
        param_6 = *(uint *)((int)local_14 + iVar3);
        if (*(uint *)((int)local_14 + iVar3) < *puVar10) {
          uVar1 = *puVar6;
          *(uint *)((int)local_14 + iVar3) = *puVar10;
          param_3 = *(undefined4 *)((int)local_24 + iVar3);
          uVar2 = local_24[iVar8];
          *puVar6 = (&param_2)[iVar8];
          *(undefined4 *)((int)local_24 + iVar3) = uVar2;
          (&param_2)[iVar8] = uVar1;
          puVar10 = local_14 + iVar8;
          *puVar10 = param_6;
          local_24[iVar8] = param_3;
        }
        iVar3 = iVar3 + 4;
        puVar6 = puVar6 + 1;
        iVar5 = param_4;
      } while (iVar3 < 0xc);
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 3);
  uVar9 = 0;
  uVar7 = 0;
  pbVar4 = param_1 + 0x1c;
  do {
    if (local_14[uVar7] != 0) {
      *pbVar4 = (&param_2)[uVar7];
      uVar2 = local_24[uVar7];
      pbVar4[1] = 0;
      pbVar4[-0xffffffff00000004] = 0;
      pbVar4[-0xffffffff00000003] = 0;
      pbVar4[-0xffffffff00000002] = 0;
      pbVar4[-0xffffffff00000001] = 0;
      *(undefined4 *)(pbVar4 + -8) = uVar2;
      uVar9 = uVar9 + 1;
      pbVar4 = pbVar4 + 0xc;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 4);
  if (uVar9 < 4) {
    iVar5 = 4 - uVar9;
    pbVar4 = param_1 + uVar9 * 0xc + 0x1c;
    do {
      pbVar4[1] = 0;
      *pbVar4 = 0;
      pbVar4[-0xffffffff00000004] = 5;
      pbVar4[-0xffffffff00000003] = 0;
      pbVar4[-0xffffffff00000002] = 0;
      pbVar4[-0xffffffff00000001] = 0;
      pbVar4[-0xffffffff00000008] = 0x13;
      pbVar4[-0xffffffff00000007] = 0;
      pbVar4[-0xffffffff00000006] = 0;
      pbVar4[-0xffffffff00000005] = 0;
      pbVar4 = pbVar4 + 0xc;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return param_1;
}



// --- FUN_0046f810 @ 0046f810 (814 bytes) ---

void __thiscall FUN_0046f810(int param_1,undefined1 *param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_24 [16];
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar4 = (int)param_2;
  puVar1 = (uint *)((int)param_2 + 0x14);
  iVar2 = *(int *)((int)param_2 + 0x188);
  param_2 = (undefined1 *)0x4;
  if (*puVar1 < 0xa030003) {
    iVar3 = (**(code **)(iVar2 + 8))(iVar2,&local_8,4,&param_2,1);
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
    param_2 = local_24;
    *(int *)(param_1 + 4) = local_8;
    local_8 = 4;
    do {
      iVar2 = *(int *)(iVar4 + 0x188);
      local_c = 4;
      iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_2,4,&local_c,1);
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
      param_2 = param_2 + 4;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    iVar2 = *(int *)(iVar4 + 0x188);
    param_2 = (undefined1 *)0x4;
    iVar3 = (**(code **)(iVar2 + 8))(iVar2,&local_10,4,&param_2,1);
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
    *(undefined1 *)(param_1 + 1) = (undefined1)local_10;
    iVar2 = *(int *)(iVar4 + 0x188);
    param_2 = (undefined1 *)0x4;
    iVar3 = (**(code **)(iVar2 + 8))(iVar2,&local_14,4,&param_2,1);
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
    iVar2 = *(int *)(iVar4 + 0x188);
    param_2 = (undefined1 *)0x4;
    iVar3 = (**(code **)(iVar2 + 8))(iVar2,&local_14,4,&param_2,1);
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
    iVar2 = *(int *)(iVar4 + 0x188);
    param_2 = (undefined1 *)0x4;
    iVar4 = (**(code **)(iVar2 + 8))(iVar2,&local_c,4,&param_2,1);
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar4;
    FUN_0046f330(*(undefined4 *)(param_1 + 4),*(undefined1 *)(param_1 + 1),local_24);
    return;
  }
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,&local_14,4,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  *(undefined4 *)(param_1 + 4) = local_14;
  iVar2 = *(int *)(iVar4 + 0x188);
  param_2 = (undefined1 *)0x1;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 1,1,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(iVar4 + 0x188);
  param_2 = (undefined1 *)0x4;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(iVar4 + 0x188);
  param_2 = (undefined1 *)0x4;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0x10,4,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(iVar4 + 0x188);
  param_2 = (undefined1 *)0x1;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1,1,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(iVar4 + 0x188);
  param_2 = (undefined1 *)0x4;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,&local_14,4,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  *(undefined4 *)(param_1 + 8) = local_14;
  if (*(uint *)(iVar4 + 0x14) < 0x14030004) {
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    iVar2 = *(int *)(iVar4 + 0x188);
    param_2 = (undefined1 *)((uint)param_2 & 0xffffff);
    local_14 = 1;
    iVar3 = (**(code **)(iVar2 + 8))(iVar2,(int)&param_2 + 3,1,&local_14,1);
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
    *(bool *)(param_1 + 2) = param_2._3_1_ != '\0';
  }
  piVar5 = (int *)(param_1 + 0x14);
  local_8 = 4;
  do {
    iVar2 = *(int *)(iVar4 + 0x188);
    local_14 = 4;
    iVar3 = (**(code **)(iVar2 + 8))(iVar2,&local_10,4,&local_14,1);
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
    *piVar5 = local_10;
    iVar2 = *(int *)(iVar4 + 0x188);
    local_14 = 4;
    iVar3 = (**(code **)(iVar2 + 8))(iVar2,&local_c,4,&local_14,1);
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
    piVar5[1] = local_c;
    iVar2 = *(int *)(iVar4 + 0x188);
    local_14 = 1;
    iVar3 = (**(code **)(iVar2 + 8))(iVar2,piVar5 + 2,1,&local_14,1);
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
    iVar2 = *(int *)(iVar4 + 0x188);
    local_14 = 1;
    iVar3 = (**(code **)(iVar2 + 8))(iVar2,(int)&param_2 + 3,1,&local_14,1);
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
    if (*(uint *)(iVar4 + 0x14) < 0x14030004) {
      iVar2 = *piVar5;
      if ((((iVar2 == 5) || (iVar2 == 6)) || (iVar2 == 7)) ||
         (((iVar2 == 8 || (piVar5[1] == 2)) || (piVar5[1] == 1)))) {
        *(undefined1 *)((int)piVar5 + 9) = 1;
      }
      else {
        *(undefined1 *)((int)piVar5 + 9) = 0;
      }
    }
    else {
      *(bool *)((int)piVar5 + 9) = param_2._3_1_ != '\0';
    }
    piVar5 = piVar5 + 3;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}



// --- FUN_0046fb40 @ 0046fb40 (436 bytes) ---

void __thiscall FUN_0046fb40(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_10;
  int local_c;
  undefined1 local_5;
  
  iVar2 = param_2;
  iVar1 = *(int *)(param_2 + 0x18c);
  local_c = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 4,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = *(int *)(iVar2 + 0x18c);
  local_c = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 1,1,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = *(int *)(iVar2 + 0x18c);
  local_c = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xc,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = *(int *)(iVar2 + 0x18c);
  local_c = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x10,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = *(int *)(iVar2 + 0x18c);
  local_c = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1,1,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = *(int *)(iVar2 + 0x18c);
  local_c = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 8,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = CONCAT13(*(undefined1 *)(param_1 + 2),(undefined3)param_2);
  local_c = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  param_1 = param_1 + 0x18;
  local_c = 4;
  do {
    iVar1 = *(int *)(iVar2 + 0x18c);
    local_10 = 4;
    iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + -4,4,&local_10,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    iVar1 = *(int *)(iVar2 + 0x18c);
    local_10 = 4;
    iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1,4,&local_10,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    iVar1 = *(int *)(iVar2 + 0x18c);
    local_10 = 1;
    iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 4,1,&local_10,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    local_5 = *(undefined1 *)(param_1 + 5);
    iVar1 = *(int *)(iVar2 + 0x18c);
    local_10 = 1;
    iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&local_5,1,&local_10,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    param_1 = param_1 + 0xc;
    local_c = local_c + -1;
  } while (local_c != 0);
  return;
}



// --- FUN_0046fd00 @ 0046fd00 (69 bytes) ---

uint FUN_0046fd00(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
    for (param_1 = param_1 >> 1; param_1 != 0; param_1 = param_1 >> 1) {
      uVar2 = uVar2 + 1;
    }
    uVar1 = 1;
    for (param_2 = param_2 >> 1; param_2 != 0; param_2 = param_2 >> 1) {
      uVar1 = uVar1 + 1;
    }
    if (uVar2 <= uVar1) {
      return uVar1;
    }
  }
  return uVar2;
}



// --- FUN_0046fd50 @ 0046fd50 (77 bytes) ---

void FUN_0046fd50(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  
  if (param_2 != 0) {
    do {
      uVar1 = *param_1;
      *param_1 = param_1[7];
      param_1[7] = uVar1;
      uVar1 = param_1[1];
      param_1[1] = param_1[6];
      param_1[6] = uVar1;
      uVar1 = param_1[2];
      param_1[2] = param_1[5];
      param_1[5] = uVar1;
      uVar1 = param_1[3];
      param_1[3] = param_1[4];
      param_1[4] = uVar1;
      param_1 = param_1 + 8;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_0046fda0 @ 0046fda0 (66 bytes) ---

bool __thiscall
FUN_0046fda0(int param_1,int param_2,int *param_3,undefined4 *param_4,undefined1 *param_5,
            undefined1 *param_6)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0xc;
  *param_6 = *(undefined1 *)(iVar1 + 0x1d);
  *param_5 = *(undefined1 *)(iVar1 + 0x1c);
  *param_4 = *(undefined4 *)(param_1 + (param_2 * 3 + 6) * 4);
  iVar1 = *(int *)(iVar1 + 0x14);
  *param_3 = iVar1;
  return iVar1 != 0x13;
}



// --- FUN_0046fdf0 @ 0046fdf0 (27 bytes) ---

uint __fastcall FUN_0046fdf0(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)(param_1 + 0x14);
  do {
    if (*piVar2 == 0x13) {
      return uVar1;
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 3;
  } while (uVar1 < 4);
  return 4;
}



// --- FUN_0046fe10 @ 0046fe10 (22 bytes) ---

undefined4 __fastcall FUN_0046fe10(int param_1)

{
  if ((3 < *(int *)(param_1 + 4)) && (*(int *)(param_1 + 4) < 8)) {
    return 1;
  }
  return 0;
}



// --- FUN_0046fe30 @ 0046fe30 (137 bytes) ---

uint __thiscall FUN_0046fe30(char *param_1,char *param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 4);
  if ((((iVar3 == *(int *)(param_1 + 4)) && (*param_2 == *param_1)) &&
      (iVar3 = *(int *)(param_2 + 8), iVar3 == *(int *)(param_1 + 8))) && (param_2[1] == param_1[1])
     ) {
    iVar3 = *(int *)(param_1 + 0xc);
    if (((*(int *)(param_2 + 0xc) == iVar3) || (iVar3 == -1)) || (*(int *)(param_2 + 0xc) == -1)) {
      iVar3 = 0;
      pcVar2 = param_2 + 0x1c;
      piVar1 = (int *)(param_1 + 0x14);
      while (((*(int *)(((int)param_2 - (int)param_1) + (int)piVar1) == *piVar1 &&
              (*(int *)(pcVar2 + -4) == piVar1[1])) &&
             ((*pcVar2 == (char)piVar1[2] && (pcVar2[1] == *(char *)((int)piVar1 + 9)))))) {
        iVar3 = iVar3 + 1;
        pcVar2 = pcVar2 + 0xc;
        piVar1 = piVar1 + 3;
        if (3 < iVar3) {
          return (uint)piVar1 & 0xffffff00;
        }
      }
      return CONCAT31((int3)((uint)piVar1 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}



// --- FUN_0046fec0 @ 0046fec0 (71 bytes) ---

int __thiscall FUN_0046fec0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  if ((3 < *(int *)(param_1 + 0xc)) && (*(int *)(param_1 + 0xc) < 8)) {
    return 0;
  }
  return (*(int *)(*(int *)(param_1 + 0x54) + param_4 * 4) * param_3 + param_2) *
         *(int *)(param_1 + 100) +
         *(int *)(*(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x60) * 4) * param_5 +
         *(int *)(*(int *)(param_1 + 0x5c) + param_4 * 4) + *(int *)(param_1 + 0x50);
}



// --- FUN_0046ff10 @ 0046ff10 (80 bytes) ---

int * __thiscall FUN_0046ff10(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  FUN_00a77a20(param_2);
  piVar3 = (int *)FUN_00456430();
  piVar2 = *(int **)(param_1 + 0x4c);
  piVar4 = piVar3;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      piVar4 = piVar2 + 1;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x4c) = piVar3;
    if (piVar3 != (int *)0x0) {
      piVar3 = piVar3 + 1;
      LOCK();
      piVar4 = (int *)*piVar3;
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
  }
  return piVar4;
}



// --- FUN_0046ff60 @ 0046ff60 (49 bytes) ---

undefined1 __thiscall FUN_0046ff60(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_00459f10(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x18))(param_2);
  }
  return 1;
}




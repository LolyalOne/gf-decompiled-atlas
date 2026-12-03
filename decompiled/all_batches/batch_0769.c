// === GrandFantasia.exe FULL DECOMPILE batch_0769.c (funcs 30721..30760 / 52225) ===

// --- FUN_00bc4a90 @ 00bc4a90 (83 bytes) ---

int FUN_00bc4a90(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x24) == 0) && (*(int *)(param_1 + 0x28) == 0)) {
    iVar1 = FUN_00bc4c10(param_1);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x28) = 1;
      FUN_00bbf3d0(3,0x74,0x6d,0);
      return 0;
    }
    FUN_00bc0250(iVar1,0);
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    return iVar1;
  }
  return 0;
}



// --- FUN_00bc4af0 @ 00bc4af0 (120 bytes) ---

undefined4 * FUN_00bc4af0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00bc13f0(0x2c,".\\crypto\\bn\\bn_ctx.c",0xd8);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00bbf3d0(3,0x6a,0x41,0,0);
    return (undefined4 *)0x0;
  }
  puVar1[2] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  return puVar1;
}



// --- FUN_00bc4b70 @ 00bc4b70 (66 bytes) ---

void FUN_00bc4b70(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x24) == 0) && (*(int *)(param_1 + 0x28) == 0)) {
    iVar1 = FUN_00bc4d10(param_1 + 0x14,*(undefined4 *)(param_1 + 0x20));
    if (iVar1 == 0) {
      FUN_00bbf3d0(3,0x81,0x6d,0,0);
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      return;
    }
  }
  else {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  return;
}



// --- FUN_00bc4bc0 @ 00bc4bc0 (77 bytes) ---

void FUN_00bc4bc0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  while (iVar2 != 0) {
    piVar1 = (int *)*param_1;
    iVar2 = 0x10;
    do {
      if (*piVar1 != 0) {
        FUN_00bbfd60(piVar1);
      }
      piVar1 = piVar1 + 5;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    param_1[1] = *(int *)(*param_1 + 0x144);
    FUN_00bc1370(*param_1);
    iVar2 = param_1[1];
    *param_1 = iVar2;
  }
  return;
}



// --- FUN_00bc4c10 @ 00bc4c10 (185 bytes) ---

int FUN_00bc4c10(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = param_1[3];
  if (uVar1 == param_1[4]) {
    iVar2 = FUN_00bc13f0(0x148,".\\crypto\\bn\\bn_ctx.c",0x199);
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = 0x10;
    iVar4 = iVar2;
    do {
      FUN_00bbffa0(iVar4);
      iVar4 = iVar4 + 0x14;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar4 = param_1[2];
    *(undefined4 *)(iVar2 + 0x144) = 0;
    *(int *)(iVar2 + 0x140) = iVar4;
    if (*param_1 == 0) {
      param_1[4] = param_1[4] + 0x10;
      param_1[3] = param_1[3] + 1;
      *param_1 = iVar2;
      param_1[1] = iVar2;
      param_1[2] = iVar2;
      return iVar2;
    }
    *(int *)(param_1[2] + 0x144) = iVar2;
    param_1[4] = param_1[4] + 0x10;
    param_1[3] = param_1[3] + 1;
    param_1[1] = iVar2;
    param_1[2] = iVar2;
    return iVar2;
  }
  if (uVar1 == 0) {
    iVar2 = *param_1;
  }
  else {
    if ((uVar1 & 0xf) != 0) goto LAB_00bc4cb3;
    iVar2 = *(int *)(param_1[1] + 0x144);
  }
  param_1[1] = iVar2;
LAB_00bc4cb3:
  param_1[3] = uVar1 + 1;
  return param_1[1] + (uVar1 & 0xf) * 0x14;
}



// --- FUN_00bc4cd0 @ 00bc4cd0 (60 bytes) ---

void FUN_00bc4cd0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0xc) - 1U & 0xf;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - param_2;
  if (param_2 != 0) {
    do {
      param_2 = param_2 + -1;
      if (uVar1 == 0) {
        uVar1 = 0xf;
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x140);
      }
      else {
        uVar1 = uVar1 - 1;
      }
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_00bc4d10 @ 00bc4d10 (134 bytes) ---

undefined4 FUN_00bc4d10(int *param_1,undefined4 param_2)

{
  int iVar1;
  void *_Dst;
  uint uVar2;
  
  iVar1 = param_1[2];
  if (param_1[1] == iVar1) {
    if (iVar1 == 0) {
      uVar2 = 0x20;
    }
    else {
      uVar2 = (uint)(iVar1 * 3) >> 1;
    }
    _Dst = (void *)FUN_00bc13f0(uVar2 * 4,".\\crypto\\bn\\bn_ctx.c",0x152);
    if (_Dst == (void *)0x0) {
      return 0;
    }
    if (param_1[1] != 0) {
      _memcpy(_Dst,(void *)*param_1,param_1[1] << 2);
    }
    if (param_1[2] != 0) {
      FUN_00bc1370(*param_1);
    }
    *param_1 = (int)_Dst;
    param_1[2] = uVar2;
  }
  *(undefined4 *)(*param_1 + param_1[1] * 4) = param_2;
  param_1[1] = param_1[1] + 1;
  return 1;
}



// --- FUN_00bc4da0 @ 00bc4da0 (143 bytes) ---

undefined4 FUN_00bc4da0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_2 + 0xc);
  if (*(int *)(param_3 + 0xc) == iVar1) {
    uVar2 = FUN_00bc4f00(param_1,param_2,param_3);
    *(int *)(param_1 + 0xc) = iVar1;
    return uVar2;
  }
  iVar3 = param_2;
  if (iVar1 != 0) {
    iVar3 = param_3;
    param_3 = param_2;
  }
  iVar1 = FUN_00bc02b0(iVar3,param_3);
  if (iVar1 < 0) {
    iVar1 = FUN_00bc4fd0(param_1,param_3,iVar3);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0xc) = 1;
      return 1;
    }
  }
  else {
    iVar1 = FUN_00bc4fd0(param_1,iVar3,param_3);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      return 1;
    }
  }
  return 0;
}



// --- FUN_00bc4e30 @ 00bc4e30 (194 bytes) ---

undefined4 FUN_00bc4e30(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (*(int *)(param_2 + 0xc) == 0) {
    iVar3 = param_3;
    iVar5 = param_2;
    if (*(int *)(param_3 + 0xc) != 0) {
      uVar4 = 0;
      goto LAB_00bc4e73;
    }
  }
  else {
    iVar3 = param_2;
    iVar5 = param_3;
    if (*(int *)(param_3 + 0xc) == 0) {
      uVar4 = 1;
LAB_00bc4e73:
      iVar3 = FUN_00bc4f00(param_1,param_2,param_3);
      if (iVar3 == 0) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0xc) = uVar4;
      return 1;
    }
  }
  iVar2 = *(int *)(iVar3 + 4);
  if (*(int *)(iVar3 + 4) < *(int *)(iVar5 + 4)) {
    iVar2 = *(int *)(iVar5 + 4);
  }
  iVar1 = param_1;
  if (*(int *)(param_1 + 8) < iVar2) {
    iVar1 = FUN_00bc03f0(param_1,iVar2);
  }
  if (iVar1 != 0) {
    iVar2 = FUN_00bc02b0(iVar5,iVar3);
    if (iVar2 < 0) {
      iVar3 = FUN_00bc4fd0(param_1,iVar3,iVar5);
      if (iVar3 != 0) {
        *(undefined4 *)(param_1 + 0xc) = 1;
        return 1;
      }
    }
    else {
      iVar3 = FUN_00bc4fd0(param_1,iVar5,iVar3);
      if (iVar3 != 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00bc4f00 @ 00bc4f00 (196 bytes) ---

undefined4 FUN_00bc4f00(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  
  piVar5 = param_3;
  if (param_2[1] < param_3[1]) {
    param_3 = param_2;
    param_2 = piVar5;
  }
  iVar1 = param_2[1];
  iVar2 = param_3[1];
  iVar8 = iVar1 - iVar2;
  piVar5 = param_1;
  if (param_1[2] < iVar1 + 1) {
    piVar5 = (int *)FUN_00bc03f0(param_1,iVar1 + 1);
  }
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  param_1[1] = iVar1;
  iVar1 = *param_2;
  iVar3 = *param_1;
  iVar4 = FUN_00bb9a50(iVar3,iVar1,*param_3,iVar2);
  piVar5 = (int *)(iVar3 + iVar2 * 4);
  piVar6 = (int *)(iVar1 + iVar2 * 4);
  if (iVar4 != 0) {
    do {
      if (iVar8 == 0) {
        *piVar5 = 1;
        param_1[1] = param_1[1] + 1;
        iVar8 = 0;
        break;
      }
      iVar1 = *piVar6;
      iVar8 = iVar8 + -1;
      piVar6 = piVar6 + 1;
      *piVar5 = iVar1 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar1 + 1 == 0);
  }
  if ((iVar8 != 0) && (piVar5 != piVar6)) {
    piVar7 = piVar6;
    do {
      iVar1 = *piVar7;
      piVar7 = piVar7 + 1;
      *(int *)((int)piVar5 + (-4 - (int)piVar6) + (int)piVar7) = iVar1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  param_1[3] = 0;
  return 1;
}



// --- FUN_00bc4fd0 @ 00bc4fd0 (364 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bc4fd0(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  bool bVar13;
  
  iVar8 = param_3[1];
  iVar9 = param_2[1];
  iVar11 = iVar9 - iVar8;
  if (iVar11 < 0) {
    FUN_00bbf3d0(3,0x73,100,0,0);
    return 0;
  }
  piVar4 = param_1;
  if (param_1[2] < iVar9) {
    piVar4 = (int *)FUN_00bc03f0(param_1,iVar9);
  }
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  puVar7 = (uint *)*param_2;
  bVar13 = false;
  puVar12 = (uint *)*param_1;
  puVar10 = (uint *)*param_3;
  if (iVar8 != 0) {
    do {
      uVar2 = *puVar7;
      uVar3 = *puVar10;
      puVar7 = puVar7 + 1;
      if (bVar13) {
        bVar13 = uVar2 <= uVar3;
        iVar5 = -1 - uVar3;
      }
      else {
        bVar13 = uVar2 < uVar3;
        iVar5 = -uVar3;
      }
      *puVar12 = uVar2 + iVar5;
      puVar12 = puVar12 + 1;
      iVar8 = iVar8 + -1;
      puVar10 = puVar10 + 1;
    } while (iVar8 != 0);
    if (bVar13) {
      if (iVar11 == 0) {
        return 0;
      }
      do {
        uVar2 = *puVar7;
        iVar11 = iVar11 + -1;
        puVar7 = puVar7 + 1;
        *puVar12 = uVar2 - 1;
        puVar12 = puVar12 + 1;
        if (uVar2 != 0) break;
      } while (iVar11 != 0);
    }
  }
  if ((puVar12 != puVar7) && (iVar11 != 0)) {
    puVar10 = puVar7 + 2;
    puVar6 = puVar12 + 2;
    do {
      puVar6[-2] = *(uint *)((int)puVar7 + (-8 - (int)puVar12) + (int)puVar6);
      if ((iVar11 == 1) || (puVar6[-1] = puVar10[-1], iVar11 == 2)) break;
      *puVar6 = *puVar10;
      iVar8 = iVar11 + -4;
      if (iVar11 == 3) break;
      puVar1 = puVar10 + 1;
      puVar10 = puVar10 + 4;
      puVar6[1] = *puVar1;
      puVar6 = puVar6 + 4;
      iVar11 = iVar8;
    } while (iVar8 != 0);
  }
  param_1[1] = iVar9;
  param_1[3] = 0;
  if (0 < iVar9) {
    piVar4 = (int *)(*param_1 + -4 + iVar9 * 4);
    do {
      iVar8 = *piVar4;
      piVar4 = piVar4 + -1;
      if (iVar8 != 0) break;
      iVar9 = iVar9 + -1;
    } while (0 < iVar9);
    param_1[1] = iVar9;
  }
  return 1;
}



// --- FUN_00bc5140 @ 00bc5140 (716 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

undefined4 FUN_00bc5140(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 local_4;
  
  local_4 = 0;
  iVar9 = param_2[1];
  iVar2 = param_3[1];
  if ((iVar9 == 0) || (iVar2 == 0)) {
    FUN_00bc0250(param_1,0);
    return 1;
  }
  iVar1 = iVar2 + iVar9;
  FUN_00bc4b70(param_4);
  if (((param_1 == param_2) || (piVar4 = param_1, param_1 == param_3)) &&
     (piVar4 = (int *)FUN_00bc4a90(param_4), piVar4 == (int *)0x0)) goto LAB_00bc53dc;
  piVar4[3] = param_2[3] ^ param_3[3];
  iVar10 = iVar9 - iVar2;
  if ((iVar10 == 0) && (iVar9 == 8)) {
    piVar5 = piVar4;
    if (piVar4[2] < 0x10) {
      piVar5 = (int *)FUN_00bc03f0(piVar4,0x10);
    }
    if (piVar5 == (int *)0x0) goto LAB_00bc53dc;
    piVar4[1] = 0x10;
    FUN_00bba340(*piVar4,*param_2,*param_3);
  }
  else if ((iVar9 < 0x10) || ((iVar2 < 0x10 || (2 < iVar10 + 1U)))) {
    piVar5 = piVar4;
    if (piVar4[2] < iVar1) {
      piVar5 = (int *)FUN_00bc03f0(piVar4,iVar1);
    }
    if (piVar5 == (int *)0x0) goto LAB_00bc53dc;
    piVar4[1] = iVar1;
    FUN_00bc5410(*piVar4,*param_2,iVar9,*param_3,iVar2);
  }
  else {
    if (iVar10 < 0) {
      cVar3 = '\0';
    }
    else {
      cVar3 = FUN_00bc0140(iVar9);
    }
    if (iVar10 == -1) {
      cVar3 = FUN_00bc0140(iVar2);
    }
    iVar10 = 1 << (cVar3 - 1U & 0x1f);
    puVar6 = (undefined4 *)FUN_00bc4a90(param_4);
    if (puVar6 == (undefined4 *)0x0) goto LAB_00bc53dc;
    if ((iVar10 < iVar9) || (iVar10 < iVar2)) {
      iVar8 = iVar10 << 3;
      puVar7 = puVar6;
      if ((int)puVar6[2] < iVar8) {
        puVar7 = (undefined4 *)FUN_00bc03f0(puVar6,iVar8);
      }
      if (puVar7 == (undefined4 *)0x0) goto LAB_00bc53dc;
      piVar5 = piVar4;
      if (piVar4[2] < iVar8) {
        piVar5 = (int *)FUN_00bc03f0(piVar4,iVar8);
      }
      if (piVar5 == (int *)0x0) goto LAB_00bc53dc;
      FUN_00bc5520(*piVar4,*param_2,*param_3,iVar10,iVar9 - iVar10,iVar2 - iVar10,*puVar6);
      piVar4[1] = iVar1;
    }
    else {
      iVar8 = iVar10 << 2;
      puVar7 = puVar6;
      if ((int)puVar6[2] < iVar8) {
        puVar7 = (undefined4 *)FUN_00bc03f0(puVar6,iVar8);
      }
      if (puVar7 == (undefined4 *)0x0) goto LAB_00bc53dc;
      piVar5 = piVar4;
      if (piVar4[2] < iVar8) {
        piVar5 = (int *)FUN_00bc03f0(piVar4,iVar8);
      }
      if (piVar5 == (int *)0x0) goto LAB_00bc53dc;
      FUN_00bc5960(*piVar4,*param_2,*param_3,iVar10,iVar9 - iVar10,iVar2 - iVar10,*puVar6);
      piVar4[1] = iVar1;
    }
  }
  iVar9 = piVar4[1];
  if (0 < iVar9) {
    piVar5 = (int *)(*piVar4 + (iVar9 + -1) * 4);
    do {
      iVar2 = *piVar5;
      piVar5 = piVar5 + -1;
      if (iVar2 != 0) break;
      iVar9 = iVar9 + -1;
    } while (0 < iVar9);
    piVar4[1] = iVar9;
  }
  if (param_1 != piVar4) {
    FUN_00bbfe50(param_1,piVar4);
  }
  local_4 = 1;
LAB_00bc53dc:
  FUN_00bc4a20(param_4);
  return local_4;
}



// --- FUN_00bc5410 @ 00bc5410 (260 bytes) ---

void FUN_00bc5410(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = param_2;
  iVar4 = param_5;
  if (param_3 < param_5) {
    puVar1 = param_4;
    param_4 = param_2;
    iVar4 = param_3;
    param_3 = param_5;
  }
  puVar3 = (undefined4 *)(param_1 + param_3 * 4);
  if (iVar4 < 1) {
    FUN_00bb9790(param_1,puVar1,param_3,0);
    return;
  }
  uVar2 = FUN_00bb9790(param_1,puVar1,param_3,*param_4);
  iVar4 = iVar4 + -1;
  *puVar3 = uVar2;
  if (0 < iVar4) {
    puVar3 = puVar3 + 2;
    param_4 = param_4 + 2;
    param_1 = param_1 + 8;
    do {
      uVar2 = FUN_00bb94c0(param_1 + -4,puVar1,param_3,param_4[-1]);
      puVar3[-1] = uVar2;
      if (iVar4 + -1 < 1) {
        return;
      }
      uVar2 = FUN_00bb94c0(param_1,puVar1,param_3,*param_4);
      *puVar3 = uVar2;
      if (iVar4 + -2 < 1) {
        return;
      }
      uVar2 = FUN_00bb94c0(param_1 + 4,puVar1,param_3,param_4[1]);
      puVar3[1] = uVar2;
      if (iVar4 + -3 < 1) {
        return;
      }
      uVar2 = FUN_00bb94c0(param_1 + 8,puVar1,param_3,param_4[2]);
      puVar3[2] = uVar2;
      iVar4 = iVar4 + -4;
      param_1 = param_1 + 0x10;
      puVar3 = puVar3 + 4;
      param_4 = param_4 + 4;
    } while (0 < iVar4);
  }
  return;
}



// --- FUN_00bc5520 @ 00bc5520 (1041 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00bc5520(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  size_t _Size;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  void *local_14;
  int local_c;
  
  if (param_4 < 8) {
    FUN_00bc5410(param_1,param_2,param_5 + param_4,param_3,param_6 + param_4);
    return;
  }
  iVar9 = param_4 - param_5;
  iVar7 = param_2 + param_4 * 4;
  iVar4 = FUN_00bc0300(param_2,iVar7,param_5,iVar9);
  iVar10 = param_6 - param_4;
  bVar3 = false;
  iVar6 = param_3 + param_4 * 4;
  iVar5 = FUN_00bc0300(iVar6,param_3,param_6,iVar10);
  switch(iVar5 + 4 + iVar4 * 3) {
  case 0:
    FUN_00bb9db0(param_7,iVar7,param_2,param_5,param_5 - param_4);
    FUN_00bb9db0(param_7 + param_4 * 4,param_3,iVar6,param_6,param_4 - param_6);
    break;
  case 1:
  case 2:
    FUN_00bb9db0(param_7,iVar7,param_2,param_5,param_5 - param_4);
    iVar4 = iVar6;
    iVar5 = param_3;
    goto LAB_00bc561f;
  case 3:
  case 4:
  case 5:
  case 6:
    FUN_00bb9db0(param_7,param_2,iVar7,param_5,iVar9);
    iVar10 = param_4 - param_6;
    iVar4 = param_3;
    iVar5 = iVar6;
LAB_00bc561f:
    FUN_00bb9db0(param_7 + param_4 * 4,iVar4,iVar5,param_6,iVar10);
    bVar3 = true;
    break;
  case 7:
  case 8:
    FUN_00bb9db0(param_7,param_2,iVar7,param_5,iVar9);
    FUN_00bb9db0(param_7 + param_4 * 4,iVar6,param_3,param_6,iVar10);
  }
  if (param_4 == 8) {
    local_c = param_7 + 0x40;
    FUN_00bba340(local_c,param_7,param_7 + 0x20);
    FUN_00bba340(param_1,param_2,param_3);
    local_14 = (void *)(param_1 + 0x40);
    FUN_00bc5410(local_14,param_2 + 0x20,param_5,param_3 + 0x20,param_6);
    _memset((void *)(param_1 + (param_5 + 0x10 + param_6) * 4),0,((0x10 - param_5) - param_6) * 4);
  }
  else {
    iVar4 = param_7 + param_4 * 0x10;
    _Size = param_4 * 8;
    local_c = _Size + param_7;
    FUN_00bc5960(local_c,param_7,param_7 + param_4 * 4,param_4,0,0,iVar4);
    FUN_00bc5960(param_1,param_2,param_3,param_4,0,0,iVar4);
    iVar5 = param_4 / 2;
    iVar10 = param_5;
    if (param_5 <= param_6) {
      iVar10 = param_6;
    }
    if (iVar10 == iVar5) {
      FUN_00bc5960(param_1 + _Size,iVar7,iVar6,iVar5,param_5 - iVar5,param_6 - iVar5,iVar4);
      iVar7 = param_4 * 2 + iVar5 * -2;
      param_6 = iVar5 * 2 + param_4 * 2;
    }
    else {
      if (iVar10 == iVar5 || iVar10 - iVar5 < 0) {
        local_14 = (void *)(param_1 + _Size);
        _memset(local_14,0,_Size);
        if ((param_5 < 0x10) && (param_6 < 0x10)) {
          FUN_00bc5410(local_14,iVar7,param_5,iVar6,param_6);
        }
        else {
          do {
            iVar5 = iVar5 / 2;
            if ((iVar5 < param_5) || (iVar5 < param_6)) {
              FUN_00bc5520(local_14,iVar7,iVar6,iVar5,param_5 - iVar5,param_6 - iVar5,iVar4);
              goto LAB_00bc5895;
            }
          } while ((iVar5 != param_5) && (iVar5 != param_6));
          FUN_00bc5960(local_14,iVar7,iVar6,iVar5,param_5 - iVar5,param_6 - iVar5,iVar4);
        }
        goto LAB_00bc5895;
      }
      FUN_00bc5520(_Size + param_1,iVar7,iVar6,iVar5,param_5 - iVar5,param_6 - iVar5,iVar4);
      iVar7 = (param_4 * 2 - param_5) - param_6;
      param_6 = param_4 * 2 + param_5 + param_6;
    }
    local_14 = (void *)(param_1 + _Size);
    _memset((void *)(param_1 + param_6 * 4),0,iVar7 * 4);
  }
LAB_00bc5895:
  iVar7 = param_4 * 2;
  iVar6 = FUN_00bb9a50(param_7,param_1,local_14,iVar7);
  if (bVar3) {
    iVar4 = FUN_00bb9c00(local_c,param_7,local_c);
    iVar4 = -iVar4;
  }
  else {
    iVar4 = FUN_00bb9a50(local_c,local_c,param_7,iVar7);
  }
  iVar5 = param_1 + param_4 * 4;
  iVar7 = FUN_00bb9a50(iVar5,iVar5,local_c,iVar7);
  uVar11 = iVar6 + iVar4 + iVar7;
  if (uVar11 != 0) {
    puVar8 = (uint *)(param_1 + param_4 * 0xc);
    uVar2 = *puVar8;
    *puVar8 = uVar2 + uVar11;
    if (uVar2 + uVar11 < uVar11) {
      do {
        puVar1 = puVar8 + 1;
        *puVar1 = *puVar1 + 1;
        puVar8 = puVar8 + 1;
      } while (*puVar1 == 0);
    }
  }
  return;
}



// --- FUN_00bc5960 @ 00bc5960 (973 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00bc5960(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 *_Dst;
  
  iVar3 = param_4;
  iVar13 = param_4 / 2;
  iVar8 = param_6 + iVar13;
  if (param_4 == 8) {
    if ((param_5 == 0) && (param_6 == 0)) {
      FUN_00bba340(param_1,param_2,param_3);
      return;
    }
LAB_00bc59bf:
    FUN_00bc5410(param_1,param_2,param_4 + param_5,param_3,param_4 + param_6);
    if (-1 < param_5 + param_6) {
      return;
    }
    _memset((void *)((param_5 + param_4 * 2 + param_6) * 4 + param_1),0,(param_5 + param_6) * -4);
    return;
  }
  if (param_4 < 0x10) goto LAB_00bc59bf;
  iVar14 = iVar13 - (param_5 + iVar13);
  iVar12 = iVar13 * 4 + param_2;
  iVar5 = FUN_00bc0300(param_2,iVar12,param_5 + iVar13,iVar14);
  bVar2 = false;
  iVar6 = iVar8 - iVar13;
  iVar9 = param_3 + iVar13 * 4;
  iVar7 = FUN_00bc0300(iVar9,param_3,iVar8,iVar6);
  switch(iVar7 + 4 + iVar5 * 3) {
  case 0:
    FUN_00bb9db0(param_7,iVar12,param_2,param_5 + iVar13,(param_5 + iVar13) - iVar13);
    iVar6 = iVar13 - iVar8;
    iVar5 = param_3;
    iVar7 = iVar9;
    break;
  case 1:
  case 3:
  case 4:
  case 5:
  case 7:
    bVar4 = true;
    goto LAB_00bc5b4e;
  case 2:
    FUN_00bb9db0(param_7,iVar12,param_2,param_5 + iVar13,(param_5 + iVar13) - iVar13);
    iVar5 = iVar9;
    iVar7 = param_3;
    goto LAB_00bc5add;
  case 6:
    FUN_00bb9db0(param_7,param_2,iVar12,param_5 + iVar13,iVar14);
    iVar6 = iVar13 - iVar8;
    iVar5 = param_3;
    iVar7 = iVar9;
LAB_00bc5add:
    FUN_00bb9db0(param_7 + iVar13 * 4,iVar5,iVar7,iVar8,iVar6);
    bVar2 = true;
    goto switchD_00bc5a77_default;
  case 8:
    FUN_00bb9db0(param_7,param_2,iVar12,param_5 + iVar13,iVar14);
    iVar5 = iVar9;
    iVar7 = param_3;
    break;
  default:
    goto switchD_00bc5a77_default;
  }
  FUN_00bb9db0(param_7 + iVar13 * 4,iVar5,iVar7,iVar8,iVar6);
switchD_00bc5a77_default:
  bVar4 = false;
LAB_00bc5b4e:
  if (iVar13 == 4) {
    if ((param_5 == 0) && (param_6 == 0)) {
      _Dst = (undefined4 *)(param_7 + param_4 * 4);
      if (bVar4) {
        *_Dst = 0;
        _Dst[1] = 0;
        _Dst[2] = 0;
        _Dst[3] = 0;
        _Dst[4] = 0;
        _Dst[5] = 0;
        _Dst[6] = 0;
        _Dst[7] = 0;
      }
      else {
        FUN_00bba790(_Dst,param_7,param_7 + 0x10);
      }
      FUN_00bba790(param_1,param_2,param_3);
      param_4 = param_4 * 4 + param_1;
      FUN_00bba790(param_4,param_2 + 0x10,param_3 + 0x10);
      goto LAB_00bc5cac;
    }
  }
  else if (((iVar13 == 8) && (param_5 == 0)) && (param_6 == 0)) {
    _Dst = (undefined4 *)(param_7 + param_4 * 4);
    if (bVar4) {
      _memset(_Dst,0,0x40);
    }
    else {
      FUN_00bba340(_Dst,param_7,param_7 + 0x20);
    }
    FUN_00bba340(param_1,param_2,param_3);
    param_4 = param_4 * 4 + param_1;
    FUN_00bba340(param_4,param_2 + 0x20,param_3 + 0x20);
    goto LAB_00bc5cac;
  }
  if (bVar4) {
    _Dst = (undefined4 *)(param_4 * 4 + param_7);
    _memset(_Dst,0,param_4 * 4);
  }
  else {
    _Dst = (undefined4 *)(param_7 + param_4 * 4);
    FUN_00bc5960(_Dst,param_7,param_7 + iVar13 * 4,iVar13,0,0,param_7 + param_4 * 8);
  }
  FUN_00bc5960(param_1,param_2,param_3,iVar13,0,0,param_7 + param_4 * 8);
  iVar8 = param_4 * 8;
  param_4 = param_4 * 4 + param_1;
  FUN_00bc5960(param_4,iVar12,iVar9,iVar13,param_5,param_6,param_7 + iVar8);
LAB_00bc5cac:
  iVar8 = FUN_00bb9a50(param_7,param_1,param_4,iVar3);
  if (bVar2) {
    iVar9 = FUN_00bb9c00(_Dst,param_7,_Dst);
    iVar9 = -iVar9;
  }
  else {
    iVar9 = FUN_00bb9a50(_Dst,_Dst,param_7,iVar3);
  }
  iVar5 = iVar13 * 4 + param_1;
  iVar5 = FUN_00bb9a50(iVar5,iVar5,_Dst,iVar3);
  uVar15 = iVar8 + iVar9 + iVar5;
  if (uVar15 != 0) {
    iVar8 = (iVar13 + iVar3) * 4;
    puVar11 = (uint *)(iVar8 + param_1);
    uVar10 = *(int *)(iVar8 + param_1) + uVar15;
    *puVar11 = uVar10;
    if (uVar10 < uVar15) {
      do {
        puVar1 = puVar11 + 1;
        *puVar1 = *puVar1 + 1;
        puVar11 = puVar11 + 1;
      } while (*puVar1 == 0);
    }
  }
  return;
}



// --- FUN_00bc5d60 @ 00bc5d60 (156 bytes) ---

undefined4 FUN_00bc5d60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  FUN_00bc4b70(param_4);
  iVar1 = FUN_00bc4a90(param_4);
  iVar2 = FUN_00bc4a90(param_4);
  if ((iVar1 != 0) && (iVar2 != 0)) {
    iVar3 = FUN_00bbfe50(iVar1,param_2);
    if (iVar3 != 0) {
      iVar3 = FUN_00bbfe50(iVar2,param_3);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        *(undefined4 *)(iVar2 + 0xc) = 0;
        iVar4 = FUN_00bbfdb0(iVar1,iVar2);
        iVar3 = iVar2;
        if (iVar4 < 0) {
          iVar3 = iVar1;
          iVar1 = iVar2;
        }
        iVar1 = FUN_00bc6690(iVar1,iVar3);
        if (iVar1 != 0) {
          iVar1 = FUN_00bbfe50(param_1,iVar1);
          if (iVar1 != 0) {
            uVar5 = 1;
          }
        }
      }
    }
  }
  FUN_00bc4a20(param_4);
  return uVar5;
}



// --- FUN_00bc5e00 @ 00bc5e00 (1484 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bc5e00(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *local_18;
  undefined4 *local_10;
  int local_8;
  
  if (((*(byte *)(param_2 + 0x10) & 4) != 0) || ((*(byte *)(param_3 + 4) & 4) != 0)) {
    iVar8 = FUN_00bc63d0();
    return iVar8;
  }
  FUN_00bc4b70(param_4);
  puVar3 = (undefined4 *)FUN_00bc4a90(param_4);
  puVar4 = (undefined4 *)FUN_00bc4a90(param_4);
  puVar5 = (undefined4 *)FUN_00bc4a90(param_4);
  puVar6 = (undefined4 *)FUN_00bc4a90(param_4);
  local_10 = (undefined4 *)FUN_00bc4a90(param_4);
  puVar7 = (undefined4 *)FUN_00bc4a90(param_4);
  iVar8 = FUN_00bc4a90(param_4);
  if (iVar8 == 0) {
    iVar9 = 0;
    goto LAB_00bc6389;
  }
  iVar9 = param_1;
  if (param_1 == 0) {
    iVar9 = FUN_00bc0080();
  }
  if (iVar9 == 0) goto LAB_00bc6389;
  FUN_00bc0250(puVar5,1);
  FUN_00bc0250(puVar7,0);
  iVar10 = FUN_00bbfe50(puVar4,param_2);
  if (((iVar10 == 0) || (iVar10 = FUN_00bbfe50(puVar3,param_3), iVar10 == 0)) ||
     (((puVar3[3] = 0, puVar4[3] != 0 || (iVar10 = FUN_00bc02b0(puVar4,puVar3), -1 < iVar10)) &&
      (iVar10 = FUN_00bc7940(puVar4,puVar4,puVar3,param_4), iVar10 == 0)))) goto LAB_00bc6389;
  local_8 = -1;
  if ((((int)param_3[1] < 1) || ((*(byte *)*param_3 & 1) == 0)) ||
     (iVar10 = FUN_00bc00d0(param_3), 0x800 < iVar10)) {
    puVar2 = puVar7;
    local_18 = puVar3;
    iVar10 = local_8;
    if (puVar4[1] != 0) {
LAB_00bc60a0:
      local_8 = iVar10;
      puVar7 = puVar5;
      puVar3 = puVar4;
      puVar12 = puVar2;
      iVar10 = FUN_00bc00d0(puVar3);
      iVar11 = FUN_00bc00d0(local_18);
      if (iVar11 == iVar10) {
        iVar10 = FUN_00bc0250(puVar6,1);
        if (iVar10 == 0) goto LAB_00bc6389;
        iVar10 = FUN_00bc4e30(local_10,local_18,puVar3);
      }
      else {
        iVar10 = FUN_00bc00d0(puVar3);
        iVar11 = FUN_00bc00d0(local_18);
        if (iVar11 == iVar10 + 1) {
          iVar10 = FUN_00bcb7c0(iVar8,puVar3);
          if (iVar10 == 0) goto LAB_00bc6389;
          iVar10 = FUN_00bc02b0(local_18,iVar8);
          if (iVar10 < 0) {
            iVar10 = FUN_00bc0250(puVar6,1);
            if (iVar10 == 0) goto LAB_00bc6389;
            iVar10 = FUN_00bc4e30(local_10,local_18,puVar3);
          }
          else {
            iVar10 = FUN_00bc4e30(local_10,local_18,iVar8);
            if ((iVar10 == 0) || (iVar10 = FUN_00bc4da0(puVar6,iVar8,puVar3), iVar10 == 0))
            goto LAB_00bc6389;
            iVar10 = FUN_00bc02b0(local_18,puVar6);
            if (iVar10 < 0) {
              iVar10 = FUN_00bc0250(puVar6,2);
            }
            else {
              iVar10 = FUN_00bc0250(puVar6,3);
              if (iVar10 == 0) goto LAB_00bc6389;
              iVar10 = FUN_00bc4e30(local_10,local_10,puVar3);
            }
          }
        }
        else {
          iVar10 = FUN_00bc8a30(puVar6,local_10,local_18,puVar3,param_4);
        }
      }
      if (iVar10 == 0) goto LAB_00bc6389;
      if (puVar6[1] == 1) {
        if ((*(int *)*puVar6 == 1) && (puVar4 = puVar7, puVar6[3] == 0)) goto LAB_00bc62b6;
        if (puVar6[1] != 1) goto LAB_00bc6298;
        if ((*(int *)*puVar6 == 2) && (puVar6[3] == 0)) {
          iVar10 = FUN_00bcb7c0(local_18,puVar7);
          goto LAB_00bc62a7;
        }
        if (puVar6[1] != 1) goto LAB_00bc6298;
        if ((*(int *)*puVar6 == 4) && (puVar6[3] == 0)) {
          iVar10 = FUN_00bcb670(local_18,puVar7,2);
        }
        else {
          if (puVar6[1] != 1) goto LAB_00bc6298;
          iVar10 = FUN_00bbfe50(local_18,puVar7);
          if (iVar10 == 0) goto LAB_00bc6389;
          iVar10 = FUN_00bcb540(local_18,*(undefined4 *)*puVar6);
        }
      }
      else {
LAB_00bc6298:
        iVar10 = FUN_00bc5140(local_18,puVar6,puVar7,param_4);
      }
LAB_00bc62a7:
      puVar4 = local_18;
      if (iVar10 == 0) goto LAB_00bc6389;
LAB_00bc62b6:
      iVar10 = FUN_00bc4da0(local_18,puVar4,puVar12);
      if (iVar10 == 0) goto LAB_00bc6389;
      piVar1 = local_10 + 1;
      puVar2 = puVar7;
      puVar4 = local_10;
      puVar5 = local_18;
      local_18 = puVar3;
      local_10 = puVar12;
      iVar10 = -local_8;
      if (*piVar1 == 0) goto code_r0x00bc62e4;
      goto LAB_00bc60a0;
    }
  }
  else {
    iVar8 = puVar4[1];
    while (iVar8 != 0) {
      iVar10 = 0;
      iVar8 = FUN_00bbffc0(puVar4,0);
      if (iVar8 == 0) {
        do {
          iVar10 = iVar10 + 1;
          if ((((0 < (int)puVar5[1]) && ((*(byte *)*puVar5 & 1) != 0)) &&
              (iVar8 = FUN_00bc4f00(puVar5,puVar5,param_3), iVar8 == 0)) ||
             (iVar8 = FUN_00bcb9b0(puVar5,puVar5), iVar8 == 0)) goto LAB_00bc6389;
          iVar8 = FUN_00bbffc0(puVar4,iVar10);
        } while (iVar8 == 0);
        if ((0 < iVar10) && (iVar8 = FUN_00bcb860(puVar4,puVar4,iVar10), iVar8 == 0))
        goto LAB_00bc6389;
      }
      iVar10 = 0;
      iVar8 = FUN_00bbffc0(puVar3,0);
      if (iVar8 == 0) {
        do {
          iVar10 = iVar10 + 1;
          if ((((0 < (int)puVar7[1]) && ((*(byte *)*puVar7 & 1) != 0)) &&
              (iVar8 = FUN_00bc4f00(puVar7,puVar7,param_3), iVar8 == 0)) ||
             (iVar8 = FUN_00bcb9b0(puVar7,puVar7), iVar8 == 0)) goto LAB_00bc6389;
          iVar8 = FUN_00bbffc0(puVar3,iVar10);
        } while (iVar8 == 0);
        if ((0 < iVar10) && (iVar8 = FUN_00bcb860(puVar3,puVar3,iVar10), iVar8 == 0))
        goto LAB_00bc6389;
      }
      iVar8 = FUN_00bc02b0(puVar4,puVar3);
      if (iVar8 < 0) {
        iVar8 = FUN_00bc4f00(puVar7,puVar7,puVar5);
        puVar6 = puVar3;
        puVar2 = puVar4;
      }
      else {
        iVar8 = FUN_00bc4f00(puVar5,puVar5,puVar7);
        puVar6 = puVar4;
        puVar2 = puVar3;
      }
      if ((iVar8 == 0) || (iVar8 = FUN_00bc4fd0(puVar6,puVar6,puVar2), iVar8 == 0))
      goto LAB_00bc6389;
      iVar8 = puVar4[1];
    }
  }
LAB_00bc62e8:
  iVar8 = FUN_00bc4e30(puVar7,param_3,puVar7);
  if (iVar8 == 0) goto LAB_00bc6389;
LAB_00bc6305:
  if (((puVar3[1] == 1) && (*(int *)*puVar3 == 1)) && (puVar3[3] == 0)) {
    if ((puVar7[3] == 0) && (iVar8 = FUN_00bc02b0(puVar7,param_3), iVar8 < 0)) {
      iVar8 = FUN_00bbfe50(iVar9,puVar7);
    }
    else {
      iVar8 = FUN_00bc7940(iVar9,puVar7,param_3,param_4);
    }
    if (iVar8 != 0) {
      FUN_00bc4a20(param_4);
      return iVar9;
    }
  }
  else {
    FUN_00bbf3d0(3,0x6e,0x6c,0,0);
  }
LAB_00bc6389:
  if (param_1 == 0) {
    FUN_00bbff60(iVar9);
  }
  FUN_00bc4a20(param_4);
  return 0;
code_r0x00bc62e4:
  if (0 < local_8) goto LAB_00bc62e8;
  goto LAB_00bc6305;
}



// --- FUN_00bc63d0 @ 00bc63d0 (701 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00bc63d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *local_3c;
  undefined4 *local_38;
  int local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_4 = 0xbc63da;
  FUN_00bc4b70(param_4);
  puVar3 = (undefined4 *)FUN_00bc4a90(param_4);
  puVar4 = (undefined4 *)FUN_00bc4a90(param_4);
  puVar5 = (undefined4 *)FUN_00bc4a90(param_4);
  uVar6 = FUN_00bc4a90(param_4);
  local_38 = (undefined4 *)FUN_00bc4a90(param_4);
  local_3c = (undefined4 *)FUN_00bc4a90(param_4);
  iVar7 = FUN_00bc4a90(param_4);
  if (iVar7 == 0) {
    iVar7 = 0;
    goto LAB_00bc665a;
  }
  iVar7 = param_1;
  if (param_1 == 0) {
    iVar7 = FUN_00bc0080();
  }
  if (iVar7 == 0) goto LAB_00bc665a;
  FUN_00bc0250(puVar5,1);
  FUN_00bc0250(local_3c,0);
  iVar8 = FUN_00bbfe50(puVar4,param_2);
  if ((iVar8 == 0) || (iVar8 = FUN_00bbfe50(puVar3,param_3), iVar8 == 0)) goto LAB_00bc665a;
  puVar3[3] = 0;
  if ((puVar4[3] != 0) || (iVar8 = FUN_00bc02b0(puVar4,puVar3), -1 < iVar8)) {
    local_28 = *puVar4;
    local_24 = puVar4[1];
    local_20 = puVar4[2];
    local_1c = puVar4[3];
    local_18 = puVar4[4] & 0xfffffffe | local_18 & 1 | 6;
    iVar8 = FUN_00bc7940(puVar4,&local_28,puVar3,param_4);
    if (iVar8 == 0) goto LAB_00bc665a;
  }
  local_30 = -1;
  puVar2 = local_3c;
  iVar8 = local_30;
  if (puVar4[1] == 0) {
LAB_00bc65b6:
    iVar8 = FUN_00bc4e30(local_3c,param_3,local_3c);
    if (iVar8 == 0) goto LAB_00bc665a;
  }
  else {
    do {
      local_30 = iVar8;
      local_3c = puVar5;
      puVar5 = puVar3;
      puVar3 = puVar4;
      puVar9 = puVar2;
      local_14 = *puVar5;
      local_10 = puVar5[1];
      local_c = puVar5[2];
      local_8 = puVar5[3];
      local_4 = puVar5[4] & 0xfffffffe | local_4 & 1 | 6;
      iVar8 = FUN_00bc8a30(uVar6,local_38,&local_14,puVar3,param_4);
      if (((iVar8 == 0) || (iVar8 = FUN_00bc5140(puVar5,uVar6,local_3c,param_4), iVar8 == 0)) ||
         (iVar8 = FUN_00bc4da0(puVar5,puVar5,puVar9), iVar8 == 0)) goto LAB_00bc665a;
      piVar1 = local_38 + 1;
      puVar2 = local_3c;
      puVar4 = local_38;
      local_38 = puVar9;
      iVar8 = -local_30;
    } while (*piVar1 != 0);
    if (0 < local_30) goto LAB_00bc65b6;
  }
  if (((puVar3[1] == 1) && (*(int *)*puVar3 == 1)) && (puVar3[3] == 0)) {
    if ((local_3c[3] == 0) && (iVar8 = FUN_00bc02b0(local_3c,param_3), iVar8 < 0)) {
      iVar8 = FUN_00bbfe50(iVar7,local_3c);
    }
    else {
      iVar8 = FUN_00bc7940(iVar7,local_3c,param_3,param_4);
    }
    if (iVar8 != 0) {
      FUN_00bc4a20(param_4);
      return iVar7;
    }
  }
  else {
    FUN_00bbf3d0(3,0x8b,0x6c,0,0);
  }
LAB_00bc665a:
  if (param_1 == 0) {
    FUN_00bbff60(iVar7);
  }
  FUN_00bc4a20(param_4);
  return 0;
}



// --- FUN_00bc6690 @ 00bc6690 (183 bytes) ---

undefined4 * FUN_00bc6690(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar2 = 0;
  iVar1 = param_2[1];
  puVar3 = param_1;
  if (iVar1 != 0) {
    do {
      param_1 = puVar3;
      if (((int)puVar3[1] < 1) || ((*(byte *)*puVar3 & 1) == 0)) {
        if ((0 < iVar1) && (puVar4 = puVar3, (*(byte *)*param_2 & 1) != 0)) goto LAB_00bc66e2;
        iVar1 = FUN_00bcb9b0(puVar3,puVar3);
        if (iVar1 == 0) {
          return (undefined4 *)0x0;
        }
        iVar1 = FUN_00bcb9b0(param_2,param_2);
        if (iVar1 == 0) {
          return (undefined4 *)0x0;
        }
        iVar2 = iVar2 + 1;
      }
      else {
        puVar4 = param_2;
        if (((0 < iVar1) && ((*(byte *)*param_2 & 1) != 0)) &&
           (iVar1 = FUN_00bc4e30(puVar3,puVar3,param_2), puVar4 = puVar3, iVar1 == 0)) {
          return (undefined4 *)0x0;
        }
LAB_00bc66e2:
        iVar1 = FUN_00bcb9b0(puVar4,puVar4);
        if (iVar1 == 0) {
          return (undefined4 *)0x0;
        }
        iVar1 = FUN_00bbfdb0(puVar3,param_2);
        if (iVar1 < 0) {
          param_1 = param_2;
          param_2 = puVar3;
        }
      }
      iVar1 = param_2[1];
      puVar3 = param_1;
    } while (iVar1 != 0);
    if ((iVar2 != 0) && (iVar1 = FUN_00bcb670(param_1,param_1,iVar2), iVar1 == 0)) {
      return (undefined4 *)0x0;
    }
  }
  return param_1;
}



// --- FUN_00bc67e0 @ 00bc67e0 (791 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bc67e0(int param_1,int param_2,double param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 local_3c;
  int local_38;
  undefined1 local_34 [8];
  uint local_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined4 local_1c;
  undefined1 local_18 [20];
  undefined4 uStack_4;
  
  uStack_4 = 0xbc67ea;
  if (param_2 == 0) {
    return;
  }
  if (DAT_00d7da5c == 0) {
    bVar6 = false;
  }
  else {
    FUN_00bc0dc0(local_34);
    FUN_00bc0fb0(5,0x13,".\\crypto\\rand\\md_rand.c",0xe0);
    iVar1 = FUN_00bc0d50(&DAT_00d7de8c,local_34);
    bVar6 = iVar1 == 0;
    FUN_00bc0fb0(6,0x13,".\\crypto\\rand\\md_rand.c",0xe2);
    if (bVar6) goto LAB_00bc6870;
  }
  FUN_00bc0fb0(9,0x12,".\\crypto\\rand\\md_rand.c",0xe7);
LAB_00bc6870:
  iVar1 = DAT_00d7da44;
  local_3c = DAT_00d7da48;
  DAT_00d7da44 = DAT_00d7da44 + param_2;
  local_38 = DAT_00d7da4c;
  local_1c = DAT_00d7da74;
  local_2c = _DAT_00d7da64;
  uStack_28 = uRam00d7da68;
  uStack_24 = uRam00d7da6c;
  uStack_20 = uRam00d7da70;
  if (DAT_00d7da44 < 0x3ff) {
    if ((DAT_00d7da40 < 0x3ff) && (DAT_00d7da40 < DAT_00d7da44)) {
      DAT_00d7da40 = DAT_00d7da44;
    }
  }
  else {
    DAT_00d7da40 = 0x3ff;
    iVar3 = (int)((ulonglong)((longlong)DAT_00d7da44 * 0x7fdff7fd) >> 0x20) - DAT_00d7da44;
    DAT_00d7da44 = DAT_00d7da44 + ((iVar3 >> 9) - (iVar3 >> 0x1f)) * 0x3ff;
  }
  DAT_00d7da4c = DAT_00d7da4c +
                 (uint)(param_2 != (param_2 / 0x14) * 0x14 && -1 < param_2 % 0x14) + param_2 / 0x14;
  if (!bVar6) {
    FUN_00bc0fb0(10,0x12,".\\crypto\\rand\\md_rand.c",0x107);
  }
  FUN_00bcbf60(local_18);
  if (0 < param_2) {
    iVar3 = param_2;
    param_2 = (param_2 - 1U) / 0x14 + 1;
    do {
      iVar5 = iVar3;
      if (0x14 < iVar3) {
        iVar5 = 0x14;
      }
      uVar2 = FUN_00bcc090(0);
      FUN_00bcbb80(local_18,uVar2);
      FUN_00bcbd10(local_18,&local_2c,0x14);
      iVar4 = iVar1 + -0x3ff + iVar5;
      if (iVar4 < 1) {
        FUN_00bcbd10(local_18,&DAT_00d7da78 + iVar1,iVar5);
      }
      else {
        FUN_00bcbd10(local_18,&DAT_00d7da78 + iVar1,iVar5 - iVar4);
        FUN_00bcbd10(local_18,&DAT_00d7da78,iVar4);
      }
      FUN_00bcbd10(local_18,param_1,iVar5);
      FUN_00bcbd10(local_18,&local_3c,8);
      FUN_00bcbb00(local_18,&local_2c,0);
      local_38 = local_38 + 1;
      param_1 = param_1 + iVar5;
      iVar4 = 0;
      if (0 < iVar5) {
        do {
          (&DAT_00d7da78)[iVar1] = (&DAT_00d7da78)[iVar1] ^ *(byte *)((int)&local_2c + iVar4);
          iVar1 = iVar1 + 1;
          if (0x3fe < iVar1) {
            iVar1 = 0;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar5);
      }
      iVar3 = iVar3 + -0x14;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  FUN_00bcbd20(local_18);
  if (!bVar6) {
    FUN_00bc0fb0(9,0x12,".\\crypto\\rand\\md_rand.c",0x13a);
  }
  iVar3 = 4;
  _DAT_00d7da64 = _DAT_00d7da64 ^ local_2c;
  uRam00d7da68 = uRam00d7da68 ^ uStack_28;
  uRam00d7da6c = uRam00d7da6c ^ uStack_24;
  uRam00d7da70 = uRam00d7da70 ^ uStack_20;
  iVar1 = 0;
  do {
    *(byte *)((int)&DAT_00d7da74 + iVar1) =
         *(byte *)((int)&DAT_00d7da74 + iVar1) ^ local_18[iVar1 + -4];
    iVar3 = iVar3 + -1;
    iVar1 = iVar1 + 1;
  } while (iVar3 != 0);
  if (DAT_00d7da50 < _DAT_00cc55f0) {
    DAT_00d7da50 = DAT_00d7da50 + param_3;
  }
  if (!bVar6) {
    FUN_00bc0fb0(10,0x12,".\\crypto\\rand\\md_rand.c",0x145);
  }
  return;
}



// --- FUN_00bc6b50 @ 00bc6b50 (273 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00bc6b50(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_8 [4];
  undefined4 uStack_4;
  
  uStack_4 = 0xbc6b5a;
  FUN_00bc0dc0(local_8);
  if (DAT_00d7da5c == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00bc0fb0(5,0x13,".\\crypto\\rand\\md_rand.c",0x23c);
    iVar2 = FUN_00bc0d50(&DAT_00d7de8c,local_8);
    uVar3 = (uint)(iVar2 == 0);
    FUN_00bc0fb0(6,0x13,".\\crypto\\rand\\md_rand.c",0x23e);
    if (uVar3 != 0) goto LAB_00bc6c0c;
  }
  FUN_00bc0fb0(9,0x12,".\\crypto\\rand\\md_rand.c",0x245);
  FUN_00bc0fb0(9,0x13,".\\crypto\\rand\\md_rand.c",0x248);
  FUN_00bc0da0(&DAT_00d7de8c,local_8);
  FUN_00bc0fb0(10,0x13,".\\crypto\\rand\\md_rand.c",0x24a);
  DAT_00d7da5c = 1;
LAB_00bc6c0c:
  if (DAT_00d7da58 == 0) {
    FUN_00bbfac0();
    DAT_00d7da58 = 1;
  }
  bVar1 = _DAT_00cc55f0 <= DAT_00d7da50;
  if (uVar3 == 0) {
    DAT_00d7da5c = uVar3;
    FUN_00bc0fb0(10,0x12,".\\crypto\\rand\\md_rand.c",0x25b);
  }
  return bVar1;
}



// --- FUN_00bc6c70 @ 00bc6c70 (6 bytes) ---

undefined ** FUN_00bc6c70(void)

{
  return &PTR_LAB_00d5767c;
}



// --- FUN_00bc6c80 @ 00bc6c80 (1153 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00bc6c80(undefined1 *param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined1 local_18 [20];
  undefined4 uStack_4;
  
  uStack_4 = 0xbc6c8a;
  if (0 < param_2) {
    FUN_00bcbf60();
    FUN_00bc0fb0(9,0x12,".\\crypto\\rand\\md_rand.c",0x186);
    FUN_00bc0fb0(9,0x13,".\\crypto\\rand\\md_rand.c",0x189);
    FUN_00bc0dc0(&DAT_00d7de8c);
    FUN_00bc0fb0(10,0x13,".\\crypto\\rand\\md_rand.c",0x18b);
    DAT_00d7da5c = 1;
    if (DAT_00d7da58 == 0) {
      FUN_00bbfac0();
      DAT_00d7da58 = 1;
    }
    bVar1 = _DAT_00cc55f0 <= DAT_00d7da50;
    if ((!bVar1) && (DAT_00d7da50 = DAT_00d7da50 - (double)param_2, DAT_00d7da50 < 0.0)) {
      DAT_00d7da50 = 0.0;
    }
    if (DAT_00d7da60 == 0) {
      iVar5 = 0x34;
      do {
        FUN_00bc67e0("....................",0x14,0);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      if (bVar1) {
        DAT_00d7da60 = 1;
      }
    }
    iVar6 = DAT_00d7da44;
    iVar5 = DAT_00d7da40;
    DAT_00d7da44 = DAT_00d7da44 + ((param_2 + -1) / 10 + 1) * 10;
    local_30 = DAT_00d7da4c;
    local_34 = DAT_00d7da48;
    local_1c = DAT_00d7da74;
    local_2c = _DAT_00d7da64;
    uStack_28 = uRam00d7da68;
    uStack_24 = uRam00d7da6c;
    uStack_20 = uRam00d7da70;
    if (DAT_00d7da40 < DAT_00d7da44) {
      DAT_00d7da44 = DAT_00d7da44 % DAT_00d7da40;
    }
    DAT_00d7da48 = DAT_00d7da48 + 1;
    DAT_00d7da5c = 0;
    FUN_00bc0fb0(10,0x12,".\\crypto\\rand\\md_rand.c",0x1d8);
    do {
      iVar4 = param_2;
      if (9 < param_2) {
        iVar4 = 10;
      }
      param_2 = param_2 - iVar4;
      uVar2 = FUN_00bcc090();
      FUN_00bcbb80(local_18,uVar2);
      FUN_00bcbd10(local_18,&local_2c,0x14);
      FUN_00bcbd10(local_18,&local_34,8);
      FUN_00bcbd10(local_18,param_1,iVar4);
      iVar3 = (iVar6 - iVar5) + 10;
      if (iVar3 < 1) {
        FUN_00bcbd10(local_18,&DAT_00d7da78 + iVar6,10);
      }
      else {
        FUN_00bcbd10(local_18,&DAT_00d7da78 + iVar6,10 - iVar3);
        FUN_00bcbd10(local_18,&DAT_00d7da78,iVar3);
      }
      FUN_00bcbb00(local_18,&local_2c);
      (&DAT_00d7da78)[iVar6] = (&DAT_00d7da78)[iVar6] ^ (byte)local_2c;
      iVar6 = iVar6 + 1;
      if (iVar5 <= iVar6) {
        iVar6 = 0;
      }
      if (0 < iVar4) {
        *param_1 = uStack_24._2_1_;
        param_1 = param_1 + 1;
      }
      (&DAT_00d7da78)[iVar6] = (&DAT_00d7da78)[iVar6] ^ local_2c._1_1_;
      iVar6 = iVar6 + 1;
      if (iVar5 <= iVar6) {
        iVar6 = 0;
      }
      if (1 < iVar4) {
        *param_1 = uStack_24._3_1_;
        param_1 = param_1 + 1;
      }
      (&DAT_00d7da78)[iVar6] = (&DAT_00d7da78)[iVar6] ^ local_2c._2_1_;
      iVar6 = iVar6 + 1;
      if (iVar5 <= iVar6) {
        iVar6 = 0;
      }
      if (2 < iVar4) {
        *param_1 = (undefined1)uStack_20;
        param_1 = param_1 + 1;
      }
      (&DAT_00d7da78)[iVar6] = (&DAT_00d7da78)[iVar6] ^ local_2c._3_1_;
      iVar6 = iVar6 + 1;
      if (iVar5 <= iVar6) {
        iVar6 = 0;
      }
      if (3 < iVar4) {
        *param_1 = uStack_20._1_1_;
        param_1 = param_1 + 1;
      }
      (&DAT_00d7da78)[iVar6] = (&DAT_00d7da78)[iVar6] ^ (byte)uStack_28;
      iVar6 = iVar6 + 1;
      if (iVar5 <= iVar6) {
        iVar6 = 0;
      }
      if (4 < iVar4) {
        *param_1 = uStack_20._2_1_;
        param_1 = param_1 + 1;
      }
      (&DAT_00d7da78)[iVar6] = (&DAT_00d7da78)[iVar6] ^ uStack_28._1_1_;
      iVar6 = iVar6 + 1;
      if (iVar5 <= iVar6) {
        iVar6 = 0;
      }
      if (5 < iVar4) {
        *param_1 = uStack_20._3_1_;
        param_1 = param_1 + 1;
      }
      (&DAT_00d7da78)[iVar6] = (&DAT_00d7da78)[iVar6] ^ uStack_28._2_1_;
      iVar6 = iVar6 + 1;
      if (iVar5 <= iVar6) {
        iVar6 = 0;
      }
      if (6 < iVar4) {
        *param_1 = (char)local_1c;
        param_1 = param_1 + 1;
      }
      (&DAT_00d7da78)[iVar6] = (&DAT_00d7da78)[iVar6] ^ uStack_28._3_1_;
      iVar6 = iVar6 + 1;
      if (iVar5 <= iVar6) {
        iVar6 = 0;
      }
      if (7 < iVar4) {
        *param_1 = (char)((uint)local_1c >> 8);
        param_1 = param_1 + 1;
      }
      (&DAT_00d7da78)[iVar6] = (&DAT_00d7da78)[iVar6] ^ (byte)uStack_24;
      iVar6 = iVar6 + 1;
      if (iVar5 <= iVar6) {
        iVar6 = 0;
      }
      if (8 < iVar4) {
        *param_1 = local_1c._2_1_;
        param_1 = param_1 + 1;
      }
      (&DAT_00d7da78)[iVar6] = (&DAT_00d7da78)[iVar6] ^ uStack_24._1_1_;
      iVar6 = iVar6 + 1;
      if (iVar5 <= iVar6) {
        iVar6 = 0;
      }
      if (9 < iVar4) {
        *param_1 = local_1c._3_1_;
        param_1 = param_1 + 1;
      }
    } while (0 < param_2);
    uVar2 = FUN_00bcc090();
    FUN_00bcbb80(local_18,uVar2);
    FUN_00bcbd10(local_18,&local_34,8);
    FUN_00bcbd10(local_18,&local_2c,0x14);
    FUN_00bc0fb0(9,0x12,".\\crypto\\rand\\md_rand.c",0x20f);
    FUN_00bcbd10(local_18,&DAT_00d7da64,0x14);
    FUN_00bcbb00(local_18,&DAT_00d7da64,0);
    FUN_00bc0fb0(10,0x12,".\\crypto\\rand\\md_rand.c",0x215);
    FUN_00bcbd20(local_18);
    if (!bVar1) {
      if (param_3 == 0) {
        FUN_00bbf3d0(0x24,100,100,0,0);
        FUN_00bbec30(1,"You need to read the OpenSSL FAQ, http://www.openssl.org/support/faq.html");
      }
      return 0;
    }
  }
  return 1;
}



// --- FUN_00bc7110 @ 00bc7110 (8 bytes) ---

undefined4 FUN_00bc7110(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



// --- FUN_00bc7120 @ 00bc7120 (16 bytes) ---

void FUN_00bc7120(void)

{
  FUN_00bca350(&DAT_00d7de94,1);
  return;
}



// --- FUN_00bc7130 @ 00bc7130 (124 bytes) ---

int FUN_00bc7130(size_t *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (size_t *)0x0) {
    if ((_PtFuncCompare *)param_1[4] == (_PtFuncCompare *)0x0) {
      if (0 < (int)*param_1) {
        piVar2 = (int *)param_1[1];
        iVar1 = 0;
        do {
          if (*piVar2 == param_2) {
            return iVar1;
          }
          iVar1 = iVar1 + 1;
          piVar2 = piVar2 + 1;
        } while (iVar1 < (int)*param_1);
      }
    }
    else {
      if (param_1[2] == 0) {
        _qsort((void *)param_1[1],*param_1,4,(_PtFuncCompare *)param_1[4]);
        param_1[2] = 1;
      }
      if ((param_2 != 0) &&
         (iVar1 = FUN_00bcc0c0(&param_2,param_1[1],*param_1,4,param_1[4],param_3), iVar1 != 0)) {
        return (int)(iVar1 - param_1[1]) >> 2;
      }
    }
  }
  return -1;
}



// --- FUN_00bc71b0 @ 00bc71b0 (64 bytes) ---

undefined4 FUN_00bc71b0(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((param_1 != (int *)0x0) && (-1 < param_2)) && (param_2 < *param_1)) {
    iVar2 = *param_1 + -1;
    uVar1 = *(undefined4 *)(param_1[1] + param_2 * 4);
    if (param_2 < iVar2) {
      do {
        *(undefined4 *)(param_1[1] + param_2 * 4) = *(undefined4 *)(param_1[1] + 4 + param_2 * 4);
        param_2 = param_2 + 1;
      } while (param_2 < iVar2);
    }
    *param_1 = *param_1 + -1;
    return uVar1;
  }
  return 0;
}



// --- FUN_00bc71f0 @ 00bc71f0 (96 bytes) ---

int FUN_00bc71f0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = 0;
  iVar2 = *param_1;
  if (0 < iVar2) {
    piVar5 = (int *)param_1[1];
    do {
      if (*piVar5 == param_2) {
        if ((-1 < iVar4) && (iVar4 < iVar2)) {
          iVar3 = ((int *)param_1[1])[iVar4];
          for (; iVar4 < iVar2 + -1; iVar4 = iVar4 + 1) {
            puVar1 = (undefined4 *)(param_1[1] + iVar4 * 4);
            *puVar1 = puVar1[1];
          }
          *param_1 = *param_1 + -1;
          return iVar3;
        }
        return 0;
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < iVar2);
  }
  return 0;
}



// --- FUN_00bc7250 @ 00bc7250 (19 bytes) ---

void FUN_00bc7250(undefined4 param_1,undefined4 param_2)

{
  FUN_00bc7130(param_1,param_2,2);
  return;
}



// --- FUN_00bc7270 @ 00bc7270 (36 bytes) ---

void FUN_00bc7270(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_00bc1370(*(int *)(param_1 + 4));
    }
    FUN_00bc1370(param_1);
  }
  return;
}



// --- FUN_00bc72a0 @ 00bc72a0 (162 bytes) ---

int FUN_00bc72a0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_1[3] <= *param_1 + 1) {
    iVar3 = FUN_00bc1460(param_1[1],param_1[3] * 8,".\\crypto\\stack\\stack.c",0x96);
    if (iVar3 == 0) {
      return 0;
    }
    param_1[1] = iVar3;
    param_1[3] = param_1[3] * 2;
  }
  iVar3 = *param_1;
  if ((param_3 < iVar3) && (-1 < param_3)) {
    iVar2 = param_1[1];
    iVar1 = iVar2 + 4;
    if (param_3 <= iVar3) {
      iVar5 = (iVar3 - param_3) + 1;
      puVar4 = (undefined4 *)(iVar1 + iVar3 * 4);
      do {
        *puVar4 = *(undefined4 *)((iVar2 - iVar1) + (int)puVar4);
        iVar5 = iVar5 + -1;
        puVar4 = puVar4 + -1;
      } while (iVar5 != 0);
    }
    *(undefined4 *)(param_1[1] + param_3 * 4) = param_2;
    *param_1 = *param_1 + 1;
    param_1[2] = 0;
    return *param_1;
  }
  *(undefined4 *)(param_1[1] + iVar3 * 4) = param_2;
  *param_1 = *param_1 + 1;
  param_1[2] = 0;
  return *param_1;
}



// --- FUN_00bc7350 @ 00bc7350 (18 bytes) ---

undefined4 FUN_00bc7350(int param_1)

{
  if (param_1 == 0) {
    return 1;
  }
  return *(undefined4 *)(param_1 + 8);
}



// --- FUN_00bc7370 @ 00bc7370 (128 bytes) ---

undefined4 * FUN_00bc7370(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00bc13f0(0x14,".\\crypto\\stack\\stack.c",0x7d);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_00bc13f0(0x10,".\\crypto\\stack\\stack.c",0x7f);
    puVar1[1] = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      *(undefined4 *)(puVar1[1] + 4) = 0;
      *(undefined4 *)(puVar1[1] + 8) = 0;
      *(undefined4 *)(puVar1[1] + 0xc) = 0;
      puVar1[4] = param_1;
      puVar1[3] = 4;
      *puVar1 = 0;
      puVar1[2] = 0;
      return puVar1;
    }
    FUN_00bc1370(puVar1);
  }
  return (undefined4 *)0x0;
}



// --- FUN_00bc73f0 @ 00bc73f0 (11 bytes) ---

void FUN_00bc73f0(void)

{
  FUN_00bc7370(0);
  return;
}



// --- FUN_00bc7400 @ 00bc7400 (15 bytes) ---

undefined4 FUN_00bc7400(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  return *param_1;
}



// --- FUN_00bc7410 @ 00bc7410 (29 bytes) ---

undefined4 FUN_00bc7410(int *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != (int *)0x0) && (0 < *param_1)) {
    uVar1 = FUN_00bc71b0(param_1,*param_1 + -1);
    return uVar1;
  }
  return 0;
}



// --- FUN_00bc7430 @ 00bc7430 (71 bytes) ---

void FUN_00bc7430(int *param_1,code *param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    iVar2 = 0;
    if (0 < *param_1) {
      do {
        iVar1 = *(int *)(param_1[1] + iVar2 * 4);
        if (iVar1 != 0) {
          (*param_2)(iVar1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *param_1);
    }
    if (param_1[1] != 0) {
      FUN_00bc1370(param_1[1]);
    }
    FUN_00bc1370(param_1);
  }
  return;
}



// --- FUN_00bc7480 @ 00bc7480 (20 bytes) ---

void FUN_00bc7480(undefined4 *param_1,undefined4 param_2)

{
  FUN_00bc72a0(param_1,param_2,*param_1);
  return;
}



// --- FUN_00bc74a0 @ 00bc74a0 (34 bytes) ---

undefined4 FUN_00bc74a0(int *param_1,int param_2,undefined4 param_3)

{
  if (((param_1 != (int *)0x0) && (-1 < param_2)) && (param_2 < *param_1)) {
    *(undefined4 *)(param_1[1] + param_2 * 4) = param_3;
    return param_3;
  }
  return 0;
}



// --- FUN_00bc74f0 @ 00bc74f0 (42 bytes) ---

void FUN_00bc74f0(size_t *param_1)

{
  if ((param_1 != (size_t *)0x0) && (param_1[2] == 0)) {
    _qsort((void *)param_1[1],*param_1,4,(_PtFuncCompare *)param_1[4]);
    param_1[2] = 1;
  }
  return;
}




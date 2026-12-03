// === GrandFantasia.exe FULL DECOMPILE batch_0074.c (funcs 2921..2960 / 52225) ===

// --- FUN_004806d0 @ 004806d0 (114 bytes) ---

undefined4 __thiscall FUN_004806d0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  cVar3 = FUN_00475ba0(param_2);
  if (cVar3 == '\0') {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x100);
  piVar2 = *(int **)(param_2 + 0x100);
  if (piVar1 != (int *)0x0) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if (piVar1 != (int *)0x0) goto LAB_0048070c;
  }
  if (piVar2 != (int *)0x0) {
    return 0;
  }
  if (piVar1 == (int *)0x0) {
    return 1;
  }
LAB_0048070c:
  if (piVar2 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar1 + 8))();
    iVar5 = (**(code **)(*piVar2 + 8))();
    if ((iVar4 == iVar5) &&
       (cVar3 = (**(code **)(**(int **)(param_1 + 0x100) + 0x20))(piVar2), cVar3 == '\0')) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_00480750 @ 00480750 (100 bytes) ---

undefined4 * __thiscall FUN_00480750(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c4d3e0;
  piVar1 = (int *)param_1[0x40];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  param_1[0x3c] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[0x3d]);
  FUN_0045dcd0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x108);
  }
  return param_1;
}



// --- FUN_004807c0 @ 004807c0 (108 bytes) ---

undefined4 * FUN_004807c0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x108);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004760d0();
    *puVar1 = &PTR_FUN_00c4d3e0;
    puVar1[0x40] = 0;
    puVar1[0x39] = 0;
    *(undefined1 *)(puVar1 + 0x41) = 1;
    FUN_00480670(puVar1,param_1);
    return puVar1;
  }
  FUN_00480670(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_00480880 @ 00480880 (157 bytes) ---

void __thiscall FUN_00480880(int param_1,char *param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = (int)param_2;
  FUN_00476230(param_2);
  param_2 = (char *)FUN_0045f240(DAT_00d6ffd0);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  if (*(int **)(param_1 + 0x100) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x100) + 0x24))(iVar2);
    return;
  }
  uVar1 = *(ushort *)(iVar2 + 10);
  param_2 = "NULL LOD Data";
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00480920 @ 00480920 (110 bytes) ---

void __thiscall FUN_00480920(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  FUN_00462310(param_2,param_3);
  if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    uVar1 = FUN_004d9830(*(int *)(param_1 + 0xc) * 4);
    *(undefined4 *)(param_2 + 0x10) = uVar1;
    uVar2 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        *(undefined4 *)(*(int *)(param_2 + 0x10) + uVar2 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x10) + uVar2 * 4);
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + 0xc));
      return;
    }
  }
  return;
}



// --- FUN_004809a0 @ 004809a0 (92 bytes) ---

undefined4 * FUN_004809a0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00462290();
    *puVar1 = &PTR_FUN_00c4d490;
    puVar1[4] = 0;
    puVar1[3] = 0;
    FUN_00480920(puVar1,param_1);
    return puVar1;
  }
  FUN_00480920(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_00480a40 @ 00480a40 (62 bytes) ---

undefined4 * __thiscall FUN_00480a40(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4d490;
  FUN_004d98b0(param_1[4]);
  param_1[4] = 0;
  FUN_004622c0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_00480a80 @ 00480a80 (121 bytes) ---

uint __thiscall FUN_00480a80(int param_1,int *param_2)

{
  uint uVar1;
  int *in_EAX;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  if (param_2 == (int *)0x0) goto LAB_00480a8e;
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 8))();
  in_EAX = (int *)CONCAT31((int3)((uint)puVar2 >> 8),puVar2 == &DAT_00d6ffd8);
  if ((puVar2 != &DAT_00d6ffd8) || (uVar1 = *(uint *)(param_1 + 0xc), uVar1 != param_2[3]))
  goto LAB_00480a8e;
  in_EAX = *(int **)(param_1 + 0x10);
  if (in_EAX == (int *)0x0) {
LAB_00480ac4:
    if (param_2[4] != 0) {
LAB_00480a8e:
      return (uint)in_EAX & 0xffffff00;
    }
    if (in_EAX == (int *)0x0) goto LAB_00480af1;
  }
  else {
    if (param_2[4] == 0) goto LAB_00480a8e;
    if (in_EAX == (int *)0x0) goto LAB_00480ac4;
  }
  uVar3 = 0;
  if (uVar1 != 0) {
    iVar4 = param_2[4] - (int)in_EAX;
    do {
      if (*in_EAX != *(int *)(iVar4 + (int)in_EAX)) goto LAB_00480a8e;
      uVar3 = uVar3 + 1;
      in_EAX = in_EAX + 1;
    } while (uVar3 < uVar1);
  }
LAB_00480af1:
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



// --- FUN_00480b00 @ 00480b00 (238 bytes) ---

void __thiscall FUN_00480b00(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_2;
  FUN_004623a0(param_2);
  param_2 = FUN_0045f240(DAT_00d6ffd8);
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
      param_2 = FUN_0045f3d0("m_piValue[i]",*(undefined4 *)(*(int *)(param_1 + 0x10) + uVar3 * 4));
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



// --- FUN_00480c00 @ 00480c00 (73 bytes) ---

undefined4 * __thiscall FUN_00480c00(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00462290();
    *puVar1 = &PTR_FUN_00c4d4f0;
    puVar1[3] = 0;
  }
  FUN_00462310(puVar1,param_2);
  puVar1[3] = *(undefined4 *)(param_1 + 0xc);
  return puVar1;
}



// --- FUN_00480c80 @ 00480c80 (41 bytes) ---

undefined4 * __thiscall FUN_00480c80(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4d4f0;
  FUN_004622c0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00480cb0 @ 00480cb0 (59 bytes) ---

void __thiscall FUN_00480cb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_004621f0(param_2);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00480cf0 @ 00480cf0 (58 bytes) ---

uint __thiscall FUN_00480cf0(int param_1,int *param_2)

{
  uint in_EAX;
  undefined4 *puVar1;
  
  if (param_2 != (int *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
    in_EAX = CONCAT31((int3)((uint)puVar1 >> 8),puVar1 == &DAT_00d6ffe0);
    if (puVar1 == &DAT_00d6ffe0) {
      return CONCAT31((int3)((uint)*(int *)(param_1 + 0xc) >> 8),
                      *(int *)(param_1 + 0xc) == param_2[3]);
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_00480d30 @ 00480d30 (145 bytes) ---

void __thiscall FUN_00480d30(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004623a0(param_2);
  param_2 = FUN_0045f240(DAT_00d6ffe0);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f3d0("m_iValue",*(undefined4 *)(param_1 + 0xc));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00480dd0 @ 00480dd0 (66 bytes) ---

undefined4 * __fastcall FUN_00480dd0(undefined4 *param_1)

{
  FUN_0045ab60();
  *param_1 = &PTR_FUN_00c4d550;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  param_1[8] = 0x3f800000;
  param_1[9] = DAT_00d6f92c;
  param_1[10] = DAT_00d6f930;
  param_1[0xb] = DAT_00d6f934;
  return param_1;
}



// --- FUN_00480e30 @ 00480e30 (35 bytes) ---

undefined4 __thiscall FUN_00480e30(undefined4 param_1,byte param_2)

{
  FUN_0045aba0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x30);
  }
  return param_1;
}



// --- FUN_00480e60 @ 00480e60 (142 bytes) ---

undefined4 * __thiscall FUN_00480e60(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0045ab60();
    *puVar1 = &PTR_FUN_00c4d550;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    *(undefined2 *)(puVar1 + 7) = 0;
    puVar1[8] = 0x3f800000;
    puVar1[9] = DAT_00d6f92c;
    puVar1[10] = DAT_00d6f930;
    puVar1[0xb] = DAT_00d6f934;
  }
  FUN_0046cbf0(puVar1,param_2);
  *(undefined2 *)(puVar1 + 7) = *(undefined2 *)(param_1 + 0x1c);
  puVar1[8] = *(undefined4 *)(param_1 + 0x20);
  puVar1[9] = *(undefined4 *)(param_1 + 0x24);
  puVar1[10] = *(undefined4 *)(param_1 + 0x28);
  puVar1[0xb] = *(undefined4 *)(param_1 + 0x2c);
  return puVar1;
}



// --- FUN_00480f50 @ 00480f50 (104 bytes) ---

void __thiscall FUN_00480f50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2;
  FUN_00469bc0(param_2);
  iVar1 = *(int *)(iVar2 + 0x188);
  param_2 = 2;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x1c,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = *(int *)(iVar2 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x20,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  FUN_004559e0(iVar2);
  return;
}



// --- FUN_00480fc0 @ 00480fc0 (104 bytes) ---

void __thiscall FUN_00480fc0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2;
  FUN_0046cc10(param_2);
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = 2;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x1c,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x20,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  FUN_00455a60(iVar2);
  return;
}



// --- FUN_00481030 @ 00481030 (86 bytes) ---

undefined2 __thiscall FUN_00481030(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00469be0(param_2);
  if ((cVar1 != '\0') && (((*(byte *)(param_2 + 0x1c) ^ *(byte *)(param_1 + 0x1c)) & 1) == 0)) {
    if (((NAN(*(float *)(param_2 + 0x20)) || NAN(*(float *)(param_1 + 0x20))) !=
         (*(float *)(param_2 + 0x20) == *(float *)(param_1 + 0x20))) &&
       (((*(byte *)(param_2 + 0x1c) ^ *(byte *)(param_1 + 0x1c)) & 6) == 0)) {
      cVar1 = FUN_00418780(param_2 + 0x24);
      if (cVar1 == '\0') {
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00481090 @ 00481090 (140 bytes) ---

int * FUN_00481090(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)FUN_004d95b0(0x30);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_0045ab60();
    *piVar3 = (int)&PTR_FUN_00c4d550;
    piVar3[9] = 0;
    piVar3[10] = 0;
    piVar3[0xb] = 0;
    *(undefined2 *)(piVar3 + 7) = 0;
    piVar3[8] = 0x3f800000;
    piVar3[9] = DAT_00d6f92c;
    piVar3[10] = DAT_00d6f930;
    piVar3[0xb] = DAT_00d6f934;
  }
  piVar2 = DAT_00d6fff0;
  piVar4 = DAT_00d6fff0;
  if (DAT_00d6fff0 != piVar3) {
    if (DAT_00d6fff0 != (int *)0x0) {
      piVar4 = DAT_00d6fff0 + 1;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    DAT_00d6fff0 = piVar3;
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



// --- FUN_00481120 @ 00481120 (41 bytes) ---

void FUN_00481120(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6fff0;
  if (DAT_00d6fff0 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d6fff0[1] + -1;
    DAT_00d6fff0[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d6fff0 = (int *)0x0;
  }
  return;
}



// --- FUN_00481150 @ 00481150 (128 bytes) ---

undefined4 FUN_00481150(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (0x14 - (int)(param_1 + 1));
  uVar3 = FUN_004d9830(pcVar2);
  if (param_2 == 0) {
    FUN_00413c30(uVar3,pcVar2,"%s = FOG_Z_LINEAR",param_1);
  }
  else {
    if (param_2 == 1) {
      FUN_00413c30(uVar3,pcVar2,"%s = FOG_RANGE_SQ",param_1);
      return uVar3;
    }
    if (param_2 == 2) {
      FUN_00413c30(uVar3,pcVar2,"%s = FOG_VERTEX_ALPHA",param_1);
      return uVar3;
    }
  }
  return uVar3;
}



// --- FUN_004811d0 @ 004811d0 (345 bytes) ---

void __thiscall FUN_004811d0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0046cc50(param_2);
  param_2 = FUN_0045f240(DAT_00d6ffe8);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,*(undefined1 *)(param_1 + 0x1c)) & 0xffffff01;
  param_2 = FUN_0045f280("Enable",param_2);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Depth",*(undefined4 *)(param_1 + 0x20));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00481150("Function",*(byte *)(param_1 + 0x1c) >> 1 & 3);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455c20("Color");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00481340 @ 00481340 (71 bytes) ---

undefined4 * __thiscall FUN_00481340(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00462290();
    puVar1[3] = 0;
    *puVar1 = &PTR_FUN_00c4d608;
  }
  FUN_00462310(puVar1,param_2);
  puVar1[3] = *(undefined4 *)(param_1 + 0xc);
  return puVar1;
}



// --- FUN_004813c0 @ 004813c0 (41 bytes) ---

undefined4 * __thiscall FUN_004813c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4d608;
  FUN_004622c0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_004813f0 @ 004813f0 (59 bytes) ---

void __thiscall FUN_004813f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_00462220(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00481430 @ 00481430 (64 bytes) ---

uint __thiscall FUN_00481430(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  uint in_EAX;
  undefined4 *puVar3;
  
  if (param_2 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))();
    in_EAX = CONCAT31((int3)((uint)puVar3 >> 8),puVar3 == &DAT_00d6fff4);
    if (puVar3 == &DAT_00d6fff4) {
      fVar1 = (float)param_2[3];
      fVar2 = *(float *)(param_1 + 0xc);
      in_EAX = CONCAT22(0xd6,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                             | (ushort)(fVar1 == fVar2) << 0xe);
      if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_00481470 @ 00481470 (148 bytes) ---

void __thiscall FUN_00481470(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004623a0(param_2);
  param_2 = FUN_0045f240(DAT_00d6fff4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fValue",*(undefined4 *)(param_1 + 0xc));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00481520 @ 00481520 (74 bytes) ---

undefined4 * __thiscall FUN_00481520(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0045ab60();
    *puVar1 = &PTR__scalar_deleting_destructor__00c4d668;
    *(undefined2 *)(puVar1 + 7) = 0;
  }
  FUN_0046cbf0(puVar1,param_2);
  *(undefined2 *)(puVar1 + 7) = *(undefined2 *)(param_1 + 0x1c);
  return puVar1;
}



// --- FUN_004815a0 @ 004815a0 (98 bytes) ---

int * FUN_004815a0(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)FUN_004d95b0(0x20);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_0045ab60();
    *piVar3 = (int)&PTR__scalar_deleting_destructor__00c4d668;
    *(undefined2 *)(piVar3 + 7) = 0;
  }
  piVar2 = DAT_00d70004;
  piVar4 = DAT_00d70004;
  if (DAT_00d70004 != piVar3) {
    if (DAT_00d70004 != (int *)0x0) {
      piVar4 = DAT_00d70004 + 1;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    DAT_00d70004 = piVar3;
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



// --- FUN_00481610 @ 00481610 (41 bytes) ---

void FUN_00481610(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d70004;
  if (DAT_00d70004 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d70004[1] + -1;
    DAT_00d70004[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d70004 = (int *)0x0;
  }
  return;
}



// --- FUN_00481640 @ 00481640 (154 bytes) ---

void __thiscall FUN_00481640(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0046cc50(param_2);
  param_2 = FUN_0045f240(DAT_00d6fffc);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,*(undefined1 *)(param_1 + 0x1c)) & 0xffffff01;
  param_2 = FUN_0045f280("m_bDither",param_2);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004816e0 @ 004816e0 (9 bytes) ---

void FUN_004816e0(void)

{
  FUN_00463e30();
  return;
}



// --- FUN_004816f0 @ 004816f0 (74 bytes) ---

undefined4 * __fastcall FUN_004816f0(undefined4 *param_1)

{
  FUN_00463c70();
  *param_1 = &PTR_FUN_00c4d6c8;
  param_1[0x44] = 0x3f800000;
  *(undefined1 *)((int)param_1 + 0xb1) = 3;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  return param_1;
}



// --- FUN_00481750 @ 00481750 (38 bytes) ---

undefined4 __thiscall FUN_00481750(undefined4 param_1,byte param_2)

{
  FUN_00463b90();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x11c);
  }
  return param_1;
}



// --- FUN_00481780 @ 00481780 (44 bytes) ---

void __fastcall FUN_00481780(int param_1)

{
  FUN_0046ba30();
  *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x7c);
  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
  return;
}



// --- FUN_004817b0 @ 004817b0 (93 bytes) ---

int __thiscall FUN_004817b0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d95b0(0x11c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004816f0();
  }
  FUN_00463bb0(iVar1,param_2);
  *(undefined4 *)(iVar1 + 0x110) = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 *)(iVar1 + 0x114) = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(iVar1 + 0x118) = *(undefined4 *)(param_1 + 0x118);
  return iVar1;
}



// --- FUN_00481830 @ 00481830 (79 bytes) ---

void FUN_00481830(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_00463eb0(param_1);
  param_1 = FUN_0045f240(DAT_00d70008);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00481880 @ 00481880 (11 bytes) ---

void __fastcall FUN_00481880(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c4d750;
  FUN_0045b890();
  return;
}




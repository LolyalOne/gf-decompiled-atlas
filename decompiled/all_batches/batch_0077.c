// === GrandFantasia.exe FULL DECOMPILE batch_0077.c (funcs 3041..3080 / 52225) ===

// --- FUN_004855d0 @ 004855d0 (9 bytes) ---

void FUN_004855d0(void)

{
  FUN_00463c50();
  return;
}



// --- FUN_004855e0 @ 004855e0 (9 bytes) ---

void FUN_004855e0(void)

{
  FUN_00463dc0();
  return;
}



// --- FUN_00485600 @ 00485600 (38 bytes) ---

undefined4 __thiscall FUN_00485600(undefined4 param_1,byte param_2)

{
  FUN_00463b90();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x110);
  }
  return param_1;
}



// --- FUN_00485630 @ 00485630 (88 bytes) ---

undefined4 * FUN_00485630(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x110);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00463c70();
    *puVar1 = &PTR_FUN_00c4dc28;
    *(undefined1 *)((int)puVar1 + 0xb1) = 0;
    FUN_00463bb0(puVar1,param_1);
    return puVar1;
  }
  FUN_00463bb0(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_00485690 @ 00485690 (79 bytes) ---

void FUN_00485690(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_00463eb0(param_1);
  param_1 = FUN_0045f240(DAT_00d70048);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004856e0 @ 004856e0 (52 bytes) ---

uint __thiscall FUN_004856e0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00469be0(param_2);
  if ((((char)uVar1 != '\0') &&
      (uVar1 = *(uint *)(param_1 + 0x1c), uVar1 == *(uint *)(param_2 + 0x1c))) &&
     (*(char *)(param_1 + 0x20) == *(char *)(param_2 + 0x20))) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_00485720 @ 00485720 (29 bytes) ---

undefined4 * __fastcall FUN_00485720(undefined4 *param_1)

{
  FUN_0045ab60();
  *param_1 = NiAlphaProperty::vftable;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[7] = 0x10000ec;
  return param_1;
}



// --- FUN_00485740 @ 00485740 (6 bytes) ---

undefined4 * FUN_00485740(void)

{
  return &DAT_00d70050;
}



// --- FUN_00485750 @ 00485750 (35 bytes) ---

undefined4 __thiscall FUN_00485750(undefined4 param_1,byte param_2)

{
  FUN_0045aba0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x24);
  }
  return param_1;
}



// --- FUN_00485780 @ 00485780 (83 bytes) ---

undefined4 * __thiscall FUN_00485780(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x24);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0045ab60();
    *puVar1 = NiAlphaProperty::vftable;
    *(undefined1 *)(puVar1 + 8) = 0;
    puVar1[7] = 0x10000ec;
  }
  FUN_0046cbf0(puVar1,param_2);
  puVar1[7] = *(undefined4 *)(param_1 + 0x1c);
  *(undefined1 *)(puVar1 + 8) = *(undefined1 *)(param_1 + 0x20);
  return puVar1;
}



// --- FUN_00485820 @ 00485820 (154 bytes) ---

void __thiscall FUN_00485820(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_8;
  
  uVar2 = param_2;
  local_8 = param_1;
  FUN_00469bc0(param_2);
  iVar1 = *(int *)(uVar2 + 0x188);
  if (*(uint *)(uVar2 + 0x14) < 0x14030100) {
    local_8 = 2;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,&param_2,2,&local_8);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    *(undefined2 *)(param_1 + 0x1c) = 0;
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | param_2 & 0xffff;
  }
  else {
    param_2 = 4;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x1c,4,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  }
  iVar1 = *(int *)(uVar2 + 0x188);
  param_2 = 1;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x20,1,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004858c0 @ 004858c0 (95 bytes) ---

void __thiscall FUN_004858c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_0046cc10(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x1c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x20,1,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00485920 @ 00485920 (103 bytes) ---

int * FUN_00485920(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)FUN_004d95b0(0x24);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_0045ab60();
    *piVar3 = (int)NiAlphaProperty::vftable;
    *(undefined1 *)(piVar3 + 8) = 0;
    piVar3[7] = 0x10000ec;
  }
  piVar2 = DAT_00d70058;
  piVar4 = DAT_00d70058;
  if (DAT_00d70058 != piVar3) {
    if (DAT_00d70058 != (int *)0x0) {
      piVar4 = DAT_00d70058 + 1;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    DAT_00d70058 = piVar3;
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



// --- FUN_00485990 @ 00485990 (41 bytes) ---

void FUN_00485990(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d70058;
  if (DAT_00d70058 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d70058[1] + -1;
    DAT_00d70058[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d70058 = (int *)0x0;
  }
  return;
}



// --- FUN_004859c0 @ 004859c0 (336 bytes) ---

undefined4 FUN_004859c0(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (0x16 - (int)(param_1 + 1));
  uVar3 = FUN_004d9830(pcVar2);
  switch(param_2) {
  case 0:
    FUN_00413c30(uVar3,pcVar2,"%s = ALPHA_ONE",param_1);
    return uVar3;
  case 1:
    FUN_00413c30(uVar3,pcVar2,"%s = ALPHA_ZERO",param_1);
    return uVar3;
  case 2:
    FUN_00413c30(uVar3,pcVar2,"%s = ALPHA_SRCCOLOR",param_1);
    return uVar3;
  case 3:
    FUN_00413c30(uVar3,pcVar2,"%s = ALPHA_INVSRCCOLOR",param_1);
    return uVar3;
  case 4:
    FUN_00413c30(uVar3,pcVar2,"%s = ALPHA_DESTCOLOR",param_1);
    return uVar3;
  case 5:
    FUN_00413c30(uVar3,pcVar2,"%s = ALPHA_INVDESTCOLOR",param_1);
    return uVar3;
  case 6:
    FUN_00413c30(uVar3,pcVar2,"%s = ALPHA_SRCALPHA",param_1);
    return uVar3;
  case 7:
    FUN_00413c30(uVar3,pcVar2,"%s = ALPHA_INVSRCALPHA",param_1);
    return uVar3;
  case 8:
    FUN_00413c30(uVar3,pcVar2,"%s = ALPHA_DESTALPHA",param_1);
    return uVar3;
  case 9:
    FUN_00413c30(uVar3,pcVar2,"%s = ALPHA_INVDESTALPHA",param_1);
    return uVar3;
  case 10:
    FUN_00413c30(uVar3,pcVar2,"%s = ALPHA_SRCALPHASAT",param_1);
    return uVar3;
  default:
    FUN_00413c30(uVar3,pcVar2,"%s = UNKNOWN!!!",param_1);
    return uVar3;
  }
}



// --- FUN_00485b40 @ 00485b40 (267 bytes) ---

undefined4 FUN_00485b40(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (0x16 - (int)(param_1 + 1));
  uVar3 = FUN_004d9830(pcVar2);
  switch(param_2) {
  case 0:
    FUN_00413c30(uVar3,pcVar2,"%s = TEST_ALWAYS",param_1);
    return uVar3;
  case 1:
    FUN_00413c30(uVar3,pcVar2,"%s = TEST_LESS",param_1);
    return uVar3;
  case 2:
    FUN_00413c30(uVar3,pcVar2,"%s = TEST_EQUAL",param_1);
    return uVar3;
  case 3:
    FUN_00413c30(uVar3,pcVar2,"%s = TEST_LESSEQUAL",param_1);
    return uVar3;
  case 4:
    FUN_00413c30(uVar3,pcVar2,"%s = TEST_GREATER",param_1);
    return uVar3;
  case 5:
    FUN_00413c30(uVar3,pcVar2,"%s = TEST_NOTEQUAL",param_1);
    return uVar3;
  case 6:
    FUN_00413c30(uVar3,pcVar2,"%s = TEST_GREATEREQUAL",param_1);
    return uVar3;
  case 7:
    FUN_00413c30(uVar3,pcVar2,"%s = TEST_NEVER",param_1);
    return uVar3;
  default:
    FUN_00413c30(uVar3,pcVar2,"%s = UNKNOWN!!!",param_1);
    return uVar3;
  }
}



// --- FUN_00485c70 @ 00485c70 (194 bytes) ---

undefined4 FUN_00485c70(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (0x16 - (int)(param_1 + 1));
  uVar3 = FUN_004d9830(pcVar2);
  switch(param_2) {
  case 0:
    FUN_00413c30(uVar3,pcVar2,"%s = OP_ADD",param_1);
    return uVar3;
  case 1:
    FUN_00413c30(uVar3,pcVar2,"%s = OP_SUBTRACT",param_1);
    return uVar3;
  case 2:
    FUN_00413c30(uVar3,pcVar2,"%s = OP_REV_SUBTRACT",param_1);
    return uVar3;
  case 3:
    FUN_00413c30(uVar3,pcVar2,"%s = OP_MIN",param_1);
    return uVar3;
  case 4:
    FUN_00413c30(uVar3,pcVar2,"%s = OP_MAX",param_1);
    return uVar3;
  default:
    FUN_00413c30(uVar3,pcVar2,"%s = UNKNOWN!!!",param_1);
    return uVar3;
  }
}



// --- FUN_00485d50 @ 00485d50 (638 bytes) ---

void __thiscall FUN_00485d50(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0046cc50(param_2);
  param_2 = FUN_0045f240(DAT_00d70050);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,*(undefined1 *)(param_1 + 0x1c)) & 0xffffff01;
  param_2 = FUN_0045f280("m_bAlpha",param_2);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_004859c0("m_eSrcBlend",*(uint *)(param_1 + 0x1c) >> 1 & 0xf);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_004859c0("m_eDestBlend",*(uint *)(param_1 + 0x1c) >> 5 & 0xf);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00485c70("m_eOpBlend",*(byte *)(param_1 + 0x1e) & 7);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,(char)(*(uint *)(param_1 + 0x1c) >> 9)) & 0xffffff01;
  param_2 = FUN_0045f280("m_bAlphaTest",param_2);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00485b40("m_eTestMode",*(uint *)(param_1 + 0x1c) >> 10 & 7);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,*(undefined1 *)(param_1 + 0x20));
  param_2 = FUN_0045f2e0("m_ucTestRef",param_2);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,(char)(*(uint *)(param_1 + 0x1c) >> 0xd)) & 0xffffff01;
  param_2 = FUN_0045f280("m_bNoSorter",param_2);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00486000 @ 00486000 (9 bytes) ---

void FUN_00486000(void)

{
  FUN_004379b0();
  return;
}



// --- FUN_00486010 @ 00486010 (9 bytes) ---

void FUN_00486010(void)

{
  FUN_0047d650();
  return;
}



// --- FUN_00486020 @ 00486020 (21 bytes) ---

bool FUN_00486020(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_004bb010(param_1);
  return cVar1 != '\0';
}



// --- FUN_00486050 @ 00486050 (41 bytes) ---

undefined4 * __thiscall FUN_00486050(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4de58;
  FUN_004bb0b0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x34);
  }
  return param_1;
}



// --- FUN_00486080 @ 00486080 (258 bytes) ---

void __fastcall FUN_00486080(int param_1)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  iVar7 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x1c) = iVar7;
  if (iVar7 != 0) {
    if (*(int *)(param_1 + 0x20) < iVar7) {
      FUN_004d98b0(*(undefined4 *)(param_1 + 0x24));
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x1c);
      uVar6 = FUN_004d9830(*(int *)(param_1 + 0x1c) * 4);
      *(undefined4 *)(param_1 + 0x24) = uVar6;
      FUN_004d98b0(*(undefined4 *)(param_1 + 0x28));
      uVar6 = FUN_004d9830(*(int *)(param_1 + 0x20) * 4);
      *(undefined4 *)(param_1 + 0x28) = uVar6;
    }
    iVar7 = *(int *)(param_1 + 8);
    fVar2 = *(float *)(iVar7 + 100);
    puVar8 = *(undefined4 **)(param_1 + 0x10);
    fVar3 = *(float *)(iVar7 + 0x70);
    fVar4 = *(float *)(iVar7 + 0x7c);
    if (*(char *)(param_1 + 0x31) == '\0') {
      iVar7 = 0;
      if (0 < *(int *)(param_1 + 0x1c)) {
        do {
          puVar1 = puVar8 + 2;
          puVar8 = (undefined4 *)*puVar8;
          *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar7 * 4) = *puVar1;
          iVar5 = *(int *)(*(int *)(param_1 + 0x24) + iVar7 * 4);
          iVar7 = iVar7 + 1;
          *(float *)(*(int *)(param_1 + 0x28) + -4 + iVar7 * 4) =
               fVar2 * *(float *)(iVar5 + 0x20) +
               *(float *)(iVar5 + 0x24) * fVar3 + *(float *)(iVar5 + 0x28) * fVar4;
        } while (iVar7 < *(int *)(param_1 + 0x1c));
      }
    }
    else {
      iVar7 = 0;
      if (0 < *(int *)(param_1 + 0x1c)) {
        do {
          puVar1 = puVar8 + 2;
          puVar8 = (undefined4 *)*puVar8;
          *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar7 * 4) = *puVar1;
          iVar5 = *(int *)(*(int *)(param_1 + 0x24) + iVar7 * 4);
          iVar7 = iVar7 + 1;
          *(float *)(*(int *)(param_1 + 0x28) + -4 + iVar7 * 4) =
               (*(float *)(iVar5 + 0x20) * fVar2 +
               *(float *)(iVar5 + 0x24) * fVar3 + *(float *)(iVar5 + 0x28) * fVar4) -
               *(float *)(iVar5 + 0x2c);
        } while (iVar7 < *(int *)(param_1 + 0x1c));
      }
    }
    FUN_004bb1e0(0,*(int *)(param_1 + 0x1c) + -1);
  }
  return;
}



// --- FUN_00486190 @ 00486190 (80 bytes) ---

undefined4 * __thiscall FUN_00486190(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x34);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_004bb400();
    *puVar1 = &PTR_FUN_00c4de58;
    *(undefined1 *)(puVar1 + 0xc) = 1;
    *(undefined1 *)((int)puVar1 + 0x31) = 0;
  }
  FUN_004379a0(puVar1,param_2);
  *(undefined1 *)(puVar1 + 0xc) = *(undefined1 *)(param_1 + 0x30);
  *(undefined1 *)((int)puVar1 + 0x31) = *(undefined1 *)(param_1 + 0x31);
  return puVar1;
}



// --- FUN_004861e0 @ 004861e0 (228 bytes) ---

void __thiscall FUN_004861e0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  uVar6 = DAT_00d6fcd8;
  uVar3 = param_2[1];
  uVar8 = 0;
  if (uVar3 != 0) {
    do {
      piVar4 = *(int **)(*param_2 + uVar8 * 4);
      piVar5 = (int *)piVar4[0x2c];
      if (piVar5 != (int *)0x0) {
        piVar1 = piVar5 + 1;
        LOCK();
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = iVar2 + -1;
        UNLOCK();
        if (iVar2 + -1 == 0) {
          (**(code **)(*piVar5 + 4))();
        }
      }
      if (((*(byte *)(piVar5[2] + 0x1c) & 1) == 0) ||
         (((*(char *)(param_1 + 0x30) != '\0' && ((*(uint *)(piVar5[2] + 0x1c) >> 0xd & 1) != 0)) ||
          ((~(*(byte *)(piVar4 + 0x2b) >> 6) & 1) == 0)))) {
        (**(code **)(*piVar4 + 0x88))(uVar6);
      }
      else {
        puVar7 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0xc) + 4))();
        puVar7[2] = piVar4;
        *puVar7 = 0;
        puVar7[1] = *(undefined4 *)(param_1 + 0x14);
        if (*(undefined4 **)(param_1 + 0x14) == (undefined4 *)0x0) {
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
          *(undefined4 **)(param_1 + 0x10) = puVar7;
          *(undefined4 **)(param_1 + 0x14) = puVar7;
        }
        else {
          **(undefined4 **)(param_1 + 0x14) = puVar7;
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
          *(undefined4 **)(param_1 + 0x14) = puVar7;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar3);
  }
  return;
}



// --- FUN_004862d0 @ 004862d0 (194 bytes) ---

void __thiscall FUN_004862d0(int param_1,int param_2,int *param_3)

{
  switch(*(undefined4 *)(param_1 + 4)) {
  case 4:
  case 8:
  case 0xc:
    *(undefined4 *)(param_2 + *param_3 * 4) = 4;
    *param_3 = *param_3 + 1;
  case 3:
  case 7:
  case 0xb:
    *(undefined4 *)(param_2 + *param_3 * 4) = 4;
    *param_3 = *param_3 + 1;
  case 2:
  case 6:
  case 10:
    *(undefined4 *)(param_2 + *param_3 * 4) = 4;
    *param_3 = *param_3 + 1;
  case 1:
  case 5:
  case 9:
    *(undefined4 *)(param_2 + *param_3 * 4) = 4;
    *param_3 = *param_3 + 1;
    return;
  case 0x10:
  case 0x14:
    *(undefined4 *)(param_2 + *param_3 * 4) = 2;
    *param_3 = *param_3 + 1;
  case 0xf:
  case 0x13:
    *(undefined4 *)(param_2 + *param_3 * 4) = 2;
    *param_3 = *param_3 + 1;
  case 0xe:
  case 0x12:
    *(undefined4 *)(param_2 + *param_3 * 4) = 2;
    *param_3 = *param_3 + 1;
  case 0xd:
  case 0x11:
    *(undefined4 *)(param_2 + *param_3 * 4) = 2;
    *param_3 = *param_3 + 1;
    return;
  case 0x18:
  case 0x1c:
  case 0x20:
    *(undefined4 *)(param_2 + *param_3 * 4) = 1;
    *param_3 = *param_3 + 1;
  case 0x17:
  case 0x1b:
  case 0x1f:
    *(undefined4 *)(param_2 + *param_3 * 4) = 1;
    *param_3 = *param_3 + 1;
  case 0x16:
  case 0x1a:
  case 0x1e:
    *(undefined4 *)(param_2 + *param_3 * 4) = 1;
    *param_3 = *param_3 + 1;
  case 0x15:
  case 0x19:
  case 0x1d:
    *(undefined4 *)(param_2 + *param_3 * 4) = 1;
    *param_3 = *param_3 + 1;
    return;
  default:
    return;
  }
}



// --- FUN_004863f0 @ 004863f0 (171 bytes) ---

uint __thiscall FUN_004863f0(uint *param_1,uint *param_2)

{
  bool bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  
  uVar2 = *param_1;
  if (uVar2 != *param_2) {
    return uVar2 & 0xffffff00;
  }
  pbVar4 = (byte *)param_2[1];
  pbVar3 = (byte *)param_1[1];
  for (; 3 < uVar2; uVar2 = uVar2 - 4) {
    if (*(int *)pbVar3 != *(int *)pbVar4) goto LAB_00486428;
    pbVar4 = pbVar4 + 4;
    pbVar3 = pbVar3 + 4;
  }
  if (uVar2 == 0) {
LAB_0048648e:
    bVar1 = false;
  }
  else {
LAB_00486428:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar4;
    if (iVar5 == 0) {
      if (uVar2 == 1) goto LAB_0048648e;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar4[1];
      if (iVar5 == 0) {
        if (uVar2 == 2) goto LAB_0048648e;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar4[2];
        if (iVar5 == 0) {
          if ((uVar2 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar4[3], iVar5 == 0))
          goto LAB_0048648e;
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



// --- FUN_004864a0 @ 004864a0 (158 bytes) ---

undefined4 __thiscall FUN_004864a0(int param_1,uint param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = param_2;
  if ((param_2 < *(ushort *)(param_1 + 0x22)) &&
     (iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4), iVar3 != 0)) {
    FUN_004d98b0(*(undefined4 *)(iVar3 + 4));
    FUN_004d9690(iVar3,8);
    uVar5 = 0;
    param_2 = 0;
    FUN_00865de0(uVar2,&param_2);
    if ((param_3 != '\0') && (uVar4 = *(uint *)(param_1 + 0x10), uVar4 != 0)) {
      iVar3 = 0;
      do {
        iVar1 = *(int *)(param_1 + 0x14);
        if (((uVar2 == *(uint *)(iVar3 + 0x14 + iVar1)) && (uVar5 < uVar4)) && (iVar1 != 0)) {
          *(undefined4 *)(iVar3 + 4 + iVar1) = 0;
          *(undefined4 *)(iVar3 + 0xc + iVar1) = 0;
          *(undefined4 *)(iVar3 + 8 + iVar1) = 0;
          *(undefined4 *)(iVar3 + 0x10 + iVar1) = 0;
          *(undefined4 *)(iVar3 + 0x14 + iVar1) = 0;
          *(undefined4 *)(iVar3 + 0x18 + iVar1) = 0;
        }
        uVar4 = *(uint *)(param_1 + 0x10);
        uVar5 = uVar5 + 1;
        iVar3 = iVar3 + 0x1c;
      } while (uVar5 < uVar4);
    }
    return 1;
  }
  return 0;
}



// --- FUN_00486550 @ 00486550 (136 bytes) ---

undefined4 __thiscall
FUN_00486550(int param_1,uint param_2,int *param_3,int *param_4,undefined2 *param_5,
            undefined4 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  if ((*(uint *)(param_1 + 0x10) <= param_2) || (iVar1 = *(int *)(param_1 + 0x14), iVar1 == 0)) {
    return 0;
  }
  iVar2 = *(int *)(iVar1 + 4 + param_2 * 0x1c);
  iVar1 = iVar1 + param_2 * 0x1c;
  *param_4 = iVar2;
  if (iVar2 != 0) {
    *param_5 = *(undefined2 *)(param_1 + 0xc);
    *param_6 = *(undefined4 *)(iVar1 + 0xc);
    *param_7 = *(undefined4 *)(iVar1 + 8);
    *param_8 = *(undefined4 *)(iVar1 + 0x10);
    if (((*(uint *)(iVar1 + 0x14) <= (uint)*(ushort *)(param_1 + 0x22)) &&
        (puVar3 = *(uint **)(*(int *)(param_1 + 0x1c) + *(uint *)(iVar1 + 0x14) * 4),
        puVar3 != (uint *)0x0)) && (*(uint *)(iVar1 + 0x18) <= *puVar3)) {
      *param_3 = puVar3[1] + *(uint *)(iVar1 + 0x18);
      return 1;
    }
  }
  return 0;
}



// --- FUN_004865e0 @ 004865e0 (238 bytes) ---

undefined1 __thiscall FUN_004865e0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  cVar3 = FUN_00459f80(param_2);
  if (cVar3 == '\0') {
    return 0;
  }
  if ((*(short *)(param_1 + 0xc) != *(short *)(param_2 + 0xc)) ||
     (uVar8 = *(uint *)(param_1 + 0x10), uVar8 != *(uint *)(param_2 + 0x10))) {
    return 0;
  }
  uVar7 = 0;
  if (uVar8 != 0) {
    pcVar4 = *(char **)(param_1 + 0x14);
    piVar5 = (int *)(*(int *)(param_2 + 0x14) + 8);
    iVar6 = *(int *)(param_2 + 0x14) - (int)pcVar4;
    do {
      if (*(int *)(pcVar4 + 4) != piVar5[-1]) {
        return 0;
      }
      if (*(int *)(pcVar4 + 8) != *piVar5) {
        return 0;
      }
      if (*(int *)(pcVar4 + 0xc) != piVar5[1]) {
        return 0;
      }
      if (*(int *)(pcVar4 + 0x10) != piVar5[2]) {
        return 0;
      }
      if (*(int *)(pcVar4 + 0x14) != piVar5[3]) {
        return 0;
      }
      if (*(int *)(pcVar4 + 0x18) != piVar5[4]) {
        return 0;
      }
      if (*pcVar4 != pcVar4[iVar6]) {
        return 0;
      }
      uVar7 = uVar7 + 1;
      piVar5 = piVar5 + 7;
      pcVar4 = pcVar4 + 0x1c;
    } while (uVar7 < uVar8);
  }
  uVar1 = *(ushort *)(param_1 + 0x22);
  if (uVar1 != 0) {
    piVar5 = *(int **)(param_2 + 0x1c);
    iVar6 = *(int *)(param_1 + 0x1c) - (int)piVar5;
    uVar8 = 0;
    do {
      iVar2 = *(int *)(iVar6 + (int)piVar5);
      if (*piVar5 == 0) {
        if (iVar2 != 0) {
          return 0;
        }
      }
      else {
        if (iVar2 == 0) {
          return 0;
        }
        cVar3 = FUN_004863f0(*piVar5);
        if (cVar3 == '\0') {
          return 0;
        }
      }
      uVar8 = uVar8 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar8 < uVar1);
  }
  return 1;
}



// --- FUN_004866d0 @ 004866d0 (259 bytes) ---

void __thiscall FUN_004866d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  iVar1 = *(int *)(param_2 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 4,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x10,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x14,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x18,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 1;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1,1,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004867e0 @ 004867e0 (259 bytes) ---

void __thiscall FUN_004867e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  iVar1 = *(int *)(param_2 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 4,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x10,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x14,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x18,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1,1,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004868f0 @ 004868f0 (346 bytes) ---

void __thiscall FUN_004868f0(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ushort in_stack_00000014;
  int local_d8 [25];
  int local_74 [25];
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar2 = param_2;
  iVar1 = *(int *)(param_2 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  uVar4 = FUN_004d9830(*param_1);
  param_1[1] = uVar4;
  iVar1 = *(int *)(iVar2 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = *(int *)(iVar2 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,local_d8,local_c * 4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  local_10 = 0;
  if (local_c != 0) {
    do {
      iVar1 = *(int *)(iVar2 + 0x188);
      local_8 = 4;
      iVar3 = (**(code **)(iVar1 + 8))(iVar1,&param_2,4,&local_8,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
      iVar1 = *(int *)(iVar2 + 0x188);
      local_8 = 4;
      iVar3 = (**(code **)(iVar1 + 8))(iVar1,local_74,param_2 * 4,&local_8,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
      iVar1 = *(int *)(iVar2 + 0x188);
      iVar3 = 0;
      local_8 = 0;
      if (param_2 != 0) {
        do {
          iVar3 = iVar3 + local_74[local_8];
          local_8 = local_8 + 1;
        } while (local_8 < param_2);
      }
      iVar3 = (**(code **)(iVar1 + 8))
                        (iVar1,local_74[local_10 - 0x19] + param_1[1],
                         (uint)in_stack_00000014 * iVar3,local_74,param_2);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
      local_10 = local_10 + 1;
    } while (local_10 < local_c);
  }
  return;
}



// --- FUN_00486a50 @ 00486a50 (602 bytes) ---

void __thiscall
FUN_00486a50(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,ushort param_6)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_19c [25];
  int local_138 [25];
  uint local_d4 [25];
  uint local_70 [25];
  int local_c;
  uint local_8;
  
  iVar3 = param_2;
  iVar1 = *(int *)(param_2 + 0x18c);
  local_8 = 4;
  local_c = param_1;
  iVar4 = (**(code **)(iVar1 + 0xc))(iVar1,param_1,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
  uVar8 = 0;
  local_8 = 0;
  uVar5 = param_4;
  if (param_5 != 0) {
    do {
      if (*(int *)(uVar5 + 0x14) == param_3) {
        local_70[uVar8] = uVar5;
        uVar8 = uVar8 + 1;
      }
      param_5 = param_5 + -1;
      uVar5 = uVar5 + 0x1c;
    } while (param_5 != 0);
    local_8 = uVar8;
  }
  uVar8 = 0;
  uVar5 = local_8;
  if (local_8 != 0) {
    do {
      uVar7 = local_70[uVar8];
      if (uVar8 != 0) {
        uVar6 = 0;
        do {
          uVar5 = local_70[uVar6];
          if (*(uint *)(uVar7 + 0x18) < *(uint *)(uVar5 + 0x18)) {
            local_70[uVar6] = uVar7;
            uVar7 = uVar5;
          }
          uVar6 = uVar6 + 1;
          uVar5 = local_8;
        } while (uVar6 < uVar8);
      }
      local_70[uVar8] = uVar7;
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar5);
  }
  uVar8 = 1;
  local_d4[0] = 0;
  local_19c[0] = 0;
  param_2 = 1;
  param_5 = local_70[0];
  uVar7 = 1;
  if (1 < uVar5) {
    do {
      param_4 = *(uint *)(local_70[uVar7] + 0x18);
      if ((uint)(*(int *)(param_5 + 0x18) + *(int *)(param_5 + 0xc)) < param_4) {
        local_19c[uVar8] = param_4;
        param_5 = local_70[uVar7];
        local_d4[uVar8] = uVar7;
        uVar8 = uVar8 + 1;
        param_2 = uVar8;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar5);
  }
  iVar1 = *(int *)(iVar3 + 0x18c);
  pcVar2 = *(code **)(iVar1 + 0xc);
  local_d4[uVar8] = uVar5;
  param_5 = 4;
  iVar4 = (*pcVar2)(iVar1,&param_2,4,&param_5,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_5 = 4;
  iVar4 = (**(code **)(iVar1 + 0xc))(iVar1,local_19c,param_2 * 4,&param_5,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
  param_4 = 0;
  if (param_2 != 0) {
    do {
      uVar5 = local_d4[param_4];
      local_8 = local_d4[param_4 + 1];
      param_3 = 0;
      uVar8 = uVar5;
      if (uVar5 < local_8) {
        do {
          FUN_004862d0(local_138,&param_3,0x19);
          uVar8 = uVar8 + 1;
        } while (uVar8 < local_8);
      }
      iVar1 = *(int *)(iVar3 + 0x18c);
      param_5 = param_3;
      param_3 = 4;
      iVar4 = (**(code **)(iVar1 + 0xc))(iVar1,&param_5,4,&param_3,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
      iVar1 = *(int *)(iVar3 + 0x18c);
      param_3 = 4;
      iVar4 = (**(code **)(iVar1 + 0xc))(iVar1,local_138,param_5 * 4,&param_3,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
      iVar1 = *(int *)(iVar3 + 0x18c);
      iVar4 = 0;
      uVar8 = 0;
      if (param_5 != 0) {
        do {
          iVar4 = iVar4 + local_138[uVar8];
          uVar8 = uVar8 + 1;
        } while (uVar8 < param_5);
      }
      iVar4 = (**(code **)(iVar1 + 0xc))
                        (iVar1,*(int *)(local_70[uVar5] + 0x18) + *(int *)(local_c + 4),
                         (uint)param_6 * iVar4,local_138,param_5);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
      param_4 = param_4 + 1;
    } while (param_4 < param_2);
  }
  return;
}



// --- FUN_00486cb0 @ 00486cb0 (85 bytes) ---

void __fastcall FUN_00486cb0(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  *param_1 = &PTR_FUN_00c4deb0;
  if (*(short *)((int)param_1 + 0x22) != 0) {
    do {
      FUN_004864a0(uVar1,1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)((int)param_1 + 0x22));
  }
  if (param_1[5] != 0) {
    FUN_004d96c0(param_1[5],0x1c);
  }
  param_1[6] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[7]);
  FUN_00456260();
  return;
}



// --- FUN_00486d20 @ 00486d20 (298 bytes) ---

void __thiscall FUN_00486d20(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_c;
  uint local_8;
  
  iVar2 = param_2;
  FUN_00a77a20(param_2);
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = 2;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xc,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x10,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  uVar4 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    param_2 = 0;
    do {
      FUN_004867e0(iVar2);
      param_2 = param_2 + 0x1c;
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x10));
  }
  local_8 = (uint)*(ushort *)(param_1 + 0x22);
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2._0_3_ = 4;
  param_2._3_1_ = 0;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  local_8 = 0;
  if (*(short *)(param_1 + 0x22) != 0) {
    do {
      iVar1 = *(int *)(iVar2 + 0x18c);
      param_2._3_1_ = *(int *)(*(int *)(param_1 + 0x1c) + local_8 * 4) != 0;
      local_c = 1;
      iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_c,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
      if (param_2._3_1_ != '\0') {
        FUN_00486a50(iVar2,local_8,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10),
                     *(undefined2 *)(param_1 + 0xc));
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(ushort *)(param_1 + 0x22));
  }
  return;
}



// --- FUN_00486e50 @ 00486e50 (35 bytes) ---

undefined4 __thiscall FUN_00486e50(undefined4 param_1,byte param_2)

{
  FUN_00486cb0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x28);
  }
  return param_1;
}



// --- FUN_00486e80 @ 00486e80 (48 bytes) ---

undefined4 * __thiscall FUN_00486e80(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[1]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00486eb0 @ 00486eb0 (456 bytes) ---

void __thiscall FUN_00486eb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *local_10;
  uint local_c;
  uint local_8;
  
  iVar1 = param_2;
  FUN_0045a1c0(param_2);
  iVar3 = *(int *)(iVar1 + 0x188);
  param_2 = 2;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,param_1 + 0xc,2,&param_2,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  iVar3 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,param_1 + 0x10,4,&param_2,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  uVar5 = *(uint *)(param_1 + 0x10);
  if (uVar5 != 0) {
    iVar3 = FUN_004d9620(-(uint)((int)((ulonglong)uVar5 * 0x1c >> 0x20) != 0) |
                         (uint)((ulonglong)uVar5 * 0x1c));
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar2 = uVar5 - 1;
      if (-1 < iVar2) {
        puVar4 = (undefined4 *)(iVar3 + 8);
        do {
          puVar4[-1] = 0;
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = 0;
          puVar4[3] = 0;
          puVar4[4] = 0;
          *(undefined1 *)(puVar4 + -2) = 2;
          puVar4 = puVar4 + 7;
          iVar2 = iVar2 + -1;
        } while (-1 < iVar2);
      }
    }
    uVar5 = 0;
    *(int *)(param_1 + 0x14) = iVar3;
    if (*(int *)(param_1 + 0x10) != 0) {
      param_2 = 0;
      do {
        FUN_004866d0(iVar1);
        param_2 = param_2 + 0x1c;
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + 0x10));
    }
  }
  iVar3 = *(int *)(iVar1 + 0x188);
  local_c = 0;
  param_2 = 4;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,&local_c,4,&param_2,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  FUN_0045f970(local_c);
  local_8 = 0;
  if (local_c != 0) {
    do {
      iVar3 = *(int *)(iVar1 + 0x188);
      local_10 = (undefined4 *)0x1;
      iVar2 = (**(code **)(iVar3 + 8))(iVar3,(int)&param_2 + 3,1,&local_10,1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
      if (param_2._3_1_ == '\0') {
        local_10 = (undefined4 *)0x0;
        FUN_00865de0(local_8,&local_10);
      }
      else {
        local_10 = (undefined4 *)FUN_004d95b0(8);
        uVar5 = local_8;
        if (local_10 == (undefined4 *)0x0) {
          local_10 = (undefined4 *)0x0;
        }
        else {
          *local_10 = 0;
          local_10[1] = 0;
        }
        FUN_004868f0(iVar1,local_8,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10),
                     *(undefined2 *)(param_1 + 0xc));
        FUN_00865de0(uVar5,&local_10);
        local_8 = uVar5;
      }
      local_8 = local_8 + 1;
    } while (local_8 < local_c);
  }
  return;
}



// --- FUN_00487080 @ 00487080 (115 bytes) ---

undefined4 * __fastcall FUN_00487080(undefined4 *param_1)

{
  ushort uVar1;
  uint uVar2;
  
  FUN_00459f40();
  *param_1 = &PTR_FUN_00c4deb0;
  param_1[6] = &PTR_FUN_00c7301c;
  param_1[7] = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 1;
  FUN_0045f970(0);
  param_1[6] = &PTR_FUN_00c72a14;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  uVar1 = 0;
  if (*(short *)((int)param_1 + 0x22) != 0) {
    do {
      uVar2 = (uint)uVar1;
      uVar1 = uVar1 + 1;
      *(undefined4 *)(param_1[7] + uVar2 * 4) = 0;
    } while (uVar1 < *(ushort *)((int)param_1 + 0x22));
  }
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  return param_1;
}




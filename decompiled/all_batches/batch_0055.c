// === GrandFantasia.exe FULL DECOMPILE batch_0055.c (funcs 2161..2200 / 52225) ===

// --- FUN_00463540 @ 00463540 (133 bytes) ---

undefined4 __thiscall FUN_00463540(float *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_004d9830();
  FUN_00413c30(uVar3,pcVar2 + (0x80 - (int)(param_2 + 1)),"%s = ((%g,%g,%g),(%g,%g,%g),(%g,%g,%g))",
               param_2,(double)*param_1,(double)param_1[1],(double)param_1[2],(double)param_1[3],
               (double)param_1[4],(double)param_1[5],(double)param_1[6],(double)param_1[7],
               (double)param_1[8]);
  return uVar3;
}



// --- FUN_004635d0 @ 004635d0 (110 bytes) ---

void __thiscall FUN_004635d0(int param_1,int param_2,undefined4 param_3)

{
  FUN_0046cbf0(param_2,param_3);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(param_2 + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_1 + 0x54);
  return;
}



// --- FUN_00463640 @ 00463640 (9 bytes) ---

void FUN_00463640(void)

{
  FUN_0046cc00();
  return;
}



// --- FUN_00463650 @ 00463650 (144 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00463650(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0045ab60();
  *param_1 = &PTR_FUN_00c4ae40;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  uVar1 = _DAT_00c468a4;
  param_1[10] = _DAT_00c468a4;
  param_1[9] = uVar1;
  param_1[8] = uVar1;
  param_1[0xd] = uVar1;
  param_1[0xc] = uVar1;
  param_1[0xb] = uVar1;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = _DAT_00c4ae10;
  param_1[0x15] = 0x3f800000;
  LOCK();
  UNLOCK();
  iVar2 = DAT_00d3847c + 1;
  DAT_00d3847c = DAT_00d3847c + 1;
  param_1[7] = iVar2;
  param_1[0x16] = 1;
  param_1[0x17] = 0;
  return param_1;
}



// --- FUN_004636f0 @ 004636f0 (72 bytes) ---

undefined4 FUN_004636f0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x60);
  if (iVar1 != 0) {
    uVar2 = FUN_00463650();
    FUN_004635d0(uVar2,param_1);
    return uVar2;
  }
  FUN_004635d0(0,param_1);
  return 0;
}



// --- FUN_00463760 @ 00463760 (52 bytes) ---

undefined4 * __thiscall FUN_00463760(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4ae40;
  FUN_0046cda0(param_1);
  FUN_0045aba0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x60);
  }
  return param_1;
}



// --- FUN_004637a0 @ 004637a0 (131 bytes) ---

void __thiscall FUN_004637a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_00469bc0(param_2);
  FUN_004559e0(iVar3);
  FUN_004559e0(iVar3);
  FUN_004559e0(iVar3);
  FUN_004559e0(iVar3);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x50,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x54,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00463830 @ 00463830 (131 bytes) ---

void __thiscall FUN_00463830(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_0046cc10(param_2);
  FUN_00455a60(iVar3);
  FUN_00455a60(iVar3);
  FUN_00455a60(iVar3);
  FUN_00455a60(iVar3);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x50,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x54,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004638c0 @ 004638c0 (126 bytes) ---

uint __thiscall FUN_004638c0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined2 uVar4;
  
  uVar3 = FUN_00469be0(param_2);
  if ((char)uVar3 != '\0') {
    uVar3 = FUN_00418780(param_2 + 0x20);
    if ((char)uVar3 == '\0') {
      uVar3 = FUN_00418780(param_2 + 0x2c);
      if ((char)uVar3 == '\0') {
        uVar3 = FUN_00418780(param_2 + 0x38);
        if ((char)uVar3 == '\0') {
          uVar3 = FUN_00418780(param_2 + 0x44);
          if ((char)uVar3 == '\0') {
            fVar1 = *(float *)(param_2 + 0x50);
            fVar2 = *(float *)(param_1 + 0x50);
            uVar4 = (undefined2)(uVar3 >> 0x10);
            uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 |
                                   (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                   (ushort)(fVar1 == fVar2) << 0xe);
            if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
              fVar1 = *(float *)(param_2 + 0x54);
              fVar2 = *(float *)(param_1 + 0x54);
              uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 |
                                     (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                     (ushort)(fVar1 == fVar2) << 0xe);
              if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
                return CONCAT31((int3)(uVar3 >> 8),1);
              }
            }
          }
        }
      }
    }
  }
  return uVar3 & 0xffffff00;
}



// --- FUN_00463940 @ 00463940 (86 bytes) ---

int * FUN_00463940(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar2 = FUN_004d95b0(0x60);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00463650();
  }
  piVar1 = DAT_00d6fa28;
  piVar4 = DAT_00d6fa28;
  if (DAT_00d6fa28 != piVar3) {
    if (DAT_00d6fa28 != (int *)0x0) {
      piVar4 = DAT_00d6fa28 + 1;
      LOCK();
      iVar2 = *piVar4;
      *piVar4 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar1 + 4))();
      }
    }
    DAT_00d6fa28 = piVar3;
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



// --- FUN_004639a0 @ 004639a0 (41 bytes) ---

void FUN_004639a0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6fa28;
  if (DAT_00d6fa28 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d6fa28[1] + -1;
    DAT_00d6fa28[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d6fa28 = (int *)0x0;
  }
  return;
}



// --- FUN_004639d0 @ 004639d0 (445 bytes) ---

void __thiscall FUN_004639d0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0046cc50(param_2);
  param_2 = FUN_0045f240(DAT_00d6fa20);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455c20("m_amb");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455c20("m_diff");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455c20("m_spec");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455c20("m_emit");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fShine",*(undefined4 *)(param_1 + 0x50));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fAlpha",*(undefined4 *)(param_1 + 0x54));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00463b90 @ 00463b90 (26 bytes) ---

void __fastcall FUN_00463b90(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c4aee0;
  FUN_0046cd60(param_1);
  FUN_0046c530();
  return;
}



// --- FUN_00463bb0 @ 00463bb0 (142 bytes) ---

void __thiscall FUN_00463bb0(int param_1,int param_2,undefined4 param_3)

{
  FUN_0046c2c0(param_2,param_3);
  *(undefined4 *)(param_2 + 0xe4) = *(undefined4 *)(param_1 + 0xe4);
  *(undefined4 *)(param_2 + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)(param_2 + 0xec) = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)(param_2 + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(param_2 + 0xf4) = *(undefined4 *)(param_1 + 0xf4);
  *(undefined4 *)(param_2 + 0xf8) = *(undefined4 *)(param_1 + 0xf8);
  *(undefined4 *)(param_2 + 0xfc) = *(undefined4 *)(param_1 + 0xfc);
  *(undefined4 *)(param_2 + 0x100) = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)(param_2 + 0x104) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(param_2 + 0x108) = *(undefined4 *)(param_1 + 0x108);
  return;
}



// --- FUN_00463c40 @ 00463c40 (9 bytes) ---

void FUN_00463c40(void)

{
  FUN_0046c820();
  return;
}



// --- FUN_00463c50 @ 00463c50 (9 bytes) ---

void FUN_00463c50(void)

{
  FUN_0046c310();
  return;
}



// --- FUN_00463c70 @ 00463c70 (146 bytes) ---

undefined4 * __fastcall FUN_00463c70(undefined4 *param_1)

{
  FUN_0046c990();
  *param_1 = &PTR_FUN_00c4aee0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x39] = 0x3f800000;
  param_1[0x3a] = 0x3f800000;
  param_1[0x3b] = 0x3f800000;
  param_1[0x3c] = 0x3f800000;
  param_1[0x3d] = 0x3f800000;
  param_1[0x3e] = 0x3f800000;
  param_1[0x3f] = 0x3f800000;
  param_1[0x40] = 0x3f800000;
  param_1[0x41] = 0x3f800000;
  param_1[0x42] = 0x3f800000;
  return param_1;
}



// --- FUN_00463d10 @ 00463d10 (55 bytes) ---

undefined4 * __thiscall FUN_00463d10(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4aee0;
  FUN_0046cd60(param_1);
  FUN_0046c530();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x110);
  }
  return param_1;
}



// --- FUN_00463d50 @ 00463d50 (100 bytes) ---

void __thiscall FUN_00463d50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2;
  FUN_0046c7c0(param_2);
  iVar1 = *(int *)(iVar2 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0xe4,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  FUN_004559e0(iVar2);
  FUN_004559e0(iVar2);
  FUN_004559e0(iVar2);
  return;
}



// --- FUN_00463dc0 @ 00463dc0 (100 bytes) ---

void __thiscall FUN_00463dc0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2;
  FUN_0046c8a0(param_2);
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xe4,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  FUN_00455a60(iVar2);
  FUN_00455a60(iVar2);
  FUN_00455a60(iVar2);
  return;
}



// --- FUN_00463e30 @ 00463e30 (121 bytes) ---

undefined4 __thiscall FUN_00463e30(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_0046c440(param_2);
  if (cVar1 != '\0') {
    if ((NAN(*(float *)(param_2 + 0xe4)) || NAN(*(float *)(param_1 + 0xe4))) !=
        (*(float *)(param_2 + 0xe4) == *(float *)(param_1 + 0xe4))) {
      cVar1 = FUN_00418780(param_2 + 0xe8);
      if (cVar1 == '\0') {
        cVar1 = FUN_00418780(param_2 + 0xf4);
        if (cVar1 == '\0') {
          cVar1 = FUN_00418780(param_2 + 0x100);
          if (cVar1 == '\0') {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}



// --- FUN_00463eb0 @ 00463eb0 (334 bytes) ---

void __thiscall FUN_00463eb0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0046ca90(param_2);
  param_2 = FUN_0045f240(DAT_00d6fa2c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fDimmer",*(undefined4 *)(param_1 + 0xe4));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455c20("m_kAmb");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455c20("m_kDiff");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455c20("m_kSpec");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00464000 @ 00464000 (46 bytes) ---

void FUN_00464000(void)

{
  if (DAT_00d6fa34 != (int *)0x0) {
    (**(code **)(*DAT_00d6fa34 + 0x58))();
    if (DAT_00d6fa34 != (int *)0x0) {
      (**(code **)*DAT_00d6fa34)(1);
    }
    DAT_00d6fa34 = (int *)0x0;
  }
  return;
}



// --- FUN_00464030 @ 00464030 (300 bytes) ---

void FUN_00464030(int param_1,float param_2,int param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = 0;
  if (3 < (int)param_4) {
    iVar7 = (param_4 - 4 >> 2) + 1;
    uVar8 = iVar7 * 4;
    pfVar4 = (float *)(param_1 + 0x14);
    pfVar6 = (float *)(param_3 + 0x20);
    do {
      pfVar5 = pfVar4 + 0xc;
      iVar7 = iVar7 + -1;
      fVar1 = pfVar6[-7];
      fVar2 = pfVar6[-6];
      pfVar4[-5] = pfVar6[-8] * param_2 + pfVar4[-5];
      pfVar4[-4] = fVar1 * param_2 + pfVar4[-4];
      pfVar4[-3] = fVar2 * param_2 + pfVar4[-3];
      fVar1 = *(float *)((param_3 - param_1) + -0x34 + (int)pfVar5);
      fVar2 = *(float *)((param_3 - param_1) + -0x30 + (int)pfVar5);
      pfVar4[-2] = pfVar4[-2] + pfVar6[-5] * param_2;
      pfVar4[-1] = fVar1 * param_2 + pfVar4[-1];
      *pfVar4 = param_2 * fVar2 + *pfVar4;
      fVar1 = pfVar6[-1];
      fVar2 = *pfVar6;
      pfVar4[1] = pfVar4[1] + pfVar6[-2] * param_2;
      pfVar4[2] = fVar1 * param_2 + pfVar4[2];
      pfVar4[3] = fVar2 * param_2 + pfVar4[3];
      fVar1 = pfVar6[2];
      fVar2 = pfVar6[3];
      pfVar4[4] = pfVar4[4] + pfVar6[1] * param_2;
      pfVar4[5] = fVar1 * param_2 + pfVar4[5];
      pfVar4[6] = fVar2 * param_2 + pfVar4[6];
      pfVar4 = pfVar5;
      pfVar6 = pfVar6 + 0xc;
    } while (iVar7 != 0);
  }
  if (uVar8 < param_4) {
    pfVar4 = (float *)(uVar8 * 0xc + param_3);
    iVar7 = param_4 - uVar8;
    pfVar6 = (float *)(uVar8 * 0xc + 8 + param_1);
    do {
      fVar1 = *pfVar4;
      pfVar4 = pfVar4 + 3;
      pfVar5 = pfVar6 + 3;
      iVar7 = iVar7 + -1;
      fVar2 = *(float *)((param_3 - param_1) + -0x10 + (int)pfVar5);
      fVar3 = *(float *)((param_3 - param_1) + -0xc + (int)pfVar5);
      pfVar6[-2] = pfVar6[-2] + fVar1 * param_2;
      pfVar6[-1] = fVar2 * param_2 + pfVar6[-1];
      *pfVar6 = fVar3 * param_2 + *pfVar6;
      pfVar6 = pfVar5;
    } while (iVar7 != 0);
  }
  return;
}



// --- FUN_00464160 @ 00464160 (16 bytes) ---

void __thiscall FUN_00464160(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xd4) = param_2;
  return;
}



// --- FUN_00464170 @ 00464170 (9 bytes) ---

void FUN_00464170(void)

{
  FUN_0045aea0();
  return;
}



// --- FUN_00464180 @ 00464180 (47 bytes) ---

void __thiscall FUN_00464180(int *param_1,undefined4 param_2)

{
  if (param_1[1] == param_1[2]) {
    FUN_0046d480(param_1[3] + param_1[2]);
  }
  *(undefined4 *)(*param_1 + param_1[1] * 4) = param_2;
  param_1[1] = param_1[1] + 1;
  return;
}



// --- FUN_004641b0 @ 004641b0 (125 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004641b0(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d6fa58);
  _DAT_00d6fa70 = GetCurrentThreadId();
  _DAT_00d6fa74 = _DAT_00d6fa74 + 1;
  if (DAT_00d6fa48 == 0) {
    DAT_00d6fa48 = param_1;
  }
  if (DAT_00d6fa4c == 0) {
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  else {
    *(int *)(DAT_00d6fa4c + 0xec) = param_1;
    *(int *)(param_1 + 0xe8) = DAT_00d6fa4c;
  }
  DAT_00d6fa4c = param_1;
  *(undefined4 *)(param_1 + 0xec) = 0;
  _DAT_00d6fa74 = _DAT_00d6fa74 + -1;
  if (_DAT_00d6fa74 == 0) {
    _DAT_00d6fa70 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d6fa58);
  return;
}



// --- FUN_00464230 @ 00464230 (150 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00464230(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d6fa58);
  _DAT_00d6fa70 = GetCurrentThreadId();
  _DAT_00d6fa74 = _DAT_00d6fa74 + 1;
  if (DAT_00d6fa48 == param_1) {
    DAT_00d6fa48 = *(int *)(param_1 + 0xec);
  }
  if (DAT_00d6fa4c == param_1) {
    DAT_00d6fa4c = *(int *)(param_1 + 0xe8);
  }
  if (*(int *)(param_1 + 0xe8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xe8) + 0xec) = *(undefined4 *)(param_1 + 0xec);
  }
  if (*(int *)(param_1 + 0xec) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xec) + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
  }
  _DAT_00d6fa74 = _DAT_00d6fa74 + -1;
  if (_DAT_00d6fa74 == 0) {
    _DAT_00d6fa70 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d6fa58);
  return;
}



// --- FUN_004642d0 @ 004642d0 (86 bytes) ---

void __thiscall FUN_004642d0(int param_1,int *param_2)

{
  int *piVar1;
  
  if (*(char *)((int)param_2 + 9) == '\0') {
    piVar1 = (int *)param_2[3];
    if (piVar1[1] == piVar1[2]) {
      FUN_0046d480(piVar1[3] + piVar1[2]);
    }
    *(int *)(*piVar1 + piVar1[1] * 4) = param_1;
    piVar1[1] = piVar1[1] + 1;
  }
  else {
    (**(code **)(*param_2 + 0x10))(param_1);
  }
  if ((char)param_2[2] != '\0') {
    *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) | 0x20;
  }
  return;
}



// --- FUN_00464330 @ 00464330 (7 bytes) ---

undefined4 __fastcall FUN_00464330(int param_1)

{
  return *(undefined4 *)(param_1 + 200);
}



// --- FUN_00464340 @ 00464340 (19 bytes) ---

int __thiscall FUN_00464340(int param_1,int param_2)

{
  return param_2 * 0x10 + *(int *)(param_1 + 0xc0);
}



// --- FUN_00464360 @ 00464360 (53 bytes) ---

void __thiscall FUN_00464360(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 200);
  if (iVar2 != 0) {
    iVar1 = 0;
    do {
      *(uint *)(*(int *)(param_1 + 0xc0) + 0xc + iVar1) = (uint)(param_2 != '\0');
      iVar1 = iVar1 + 0x10;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}



// --- FUN_004643b0 @ 004643b0 (76 bytes) ---

void __fastcall FUN_004643b0(int param_1)

{
  undefined1 local_14 [16];
  
  if (*(int *)(param_1 + 0xbc) != 0) {
    FUN_00466d70(local_14);
    FUN_004660c0(local_14,param_1 + 100);
    return;
  }
  FUN_004660c0(*(int *)(param_1 + 0xb8) + 0x14,param_1 + 100);
  return;
}



// --- FUN_00464400 @ 00464400 (132 bytes) ---

void __thiscall FUN_00464400(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[0x2d];
  if (param_2 == (int *)0x0) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      param_1[0x2d] = 0;
    }
  }
  else if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[0x2d] = (int)param_2;
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
    (**(code **)(*param_1 + 0x54))(1);
    return;
  }
  (**(code **)(*param_1 + 0x54))(1);
  return;
}



// --- FUN_00464490 @ 00464490 (544 bytes) ---

void __thiscall FUN_00464490(int param_1,undefined4 param_2,float *param_3,char param_4)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  uint uVar6;
  float *pfVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 local_8c [12];
  undefined1 local_80 [36];
  undefined1 local_5c [36];
  undefined1 local_38 [12];
  float local_2c;
  float local_28;
  float local_24;
  undefined4 *local_20;
  float *local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  iVar2 = *(int *)(param_1 + 0xb8);
  pfVar4 = *(float **)(iVar2 + 0x24);
  uVar6 = (uint)*(ushort *)(iVar2 + 0x34);
  local_20 = *(undefined4 **)(iVar2 + 0x28);
  local_1c = pfVar4;
  local_18 = param_1;
  local_8 = uVar6;
  if (param_4 == '\0') {
    if ((pfVar4 != (float *)0x0) && (*(ushort *)(iVar2 + 0x34) != 0)) {
      do {
        pfVar7 = (float *)FUN_00462940(local_38,pfVar4);
        local_14 = *param_3 + *pfVar7;
        uVar6 = uVar6 - 1;
        local_10 = pfVar7[1] + param_3[1];
        local_c = pfVar7[2] + param_3[2];
        *pfVar4 = local_14;
        pfVar4[1] = local_10;
        pfVar4[2] = local_c;
        pfVar4 = pfVar4 + 3;
      } while (uVar6 != 0);
    }
    uVar6 = local_8;
    puVar8 = local_20;
    if ((local_20 != (undefined4 *)0x0) && (FUN_00462a00(local_5c), (short)uVar6 != 0)) {
      uVar9 = uVar6 & 0xffff;
      do {
        puVar5 = (undefined4 *)FUN_004629a0(local_38,puVar8,local_5c);
        *puVar8 = *puVar5;
        puVar8[1] = puVar5[1];
        puVar8[2] = puVar5[2];
        puVar8 = puVar8 + 3;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  else {
    uVar3 = FUN_004627f0(local_5c,param_1 + 0x30);
    FUN_00462b60(local_80,uVar3);
    iVar2 = local_18;
    pfVar7 = (float *)(local_18 + 0x54);
    pfVar4 = (float *)FUN_00462940(local_8c,pfVar7);
    local_14 = (*pfVar4 + *param_3) - *pfVar7;
    local_10 = (pfVar4[1] + param_3[1]) - *(float *)(iVar2 + 0x58);
    local_c = (pfVar4[2] + param_3[2]) - *(float *)(iVar2 + 0x5c);
    fVar1 = *(float *)(local_18 + 0x60);
    pfVar4 = (float *)FUN_004629a0(local_38,&local_14,param_1 + 0x30);
    fVar1 = 1.0 / fVar1;
    local_2c = *pfVar4 * fVar1;
    local_28 = pfVar4[1] * fVar1;
    local_24 = fVar1 * pfVar4[2];
    if ((local_1c != (float *)0x0) && ((short)local_8 != 0)) {
      uVar6 = local_8 & 0xffff;
      pfVar4 = local_1c;
      do {
        pfVar7 = (float *)FUN_00462940(local_38,pfVar4);
        local_14 = local_2c + *pfVar7;
        uVar6 = uVar6 - 1;
        local_10 = pfVar7[1] + local_28;
        local_c = pfVar7[2];
        *pfVar4 = local_14;
        local_c = local_c + local_24;
        pfVar4[1] = local_10;
        pfVar4[2] = local_c;
        pfVar4 = pfVar4 + 3;
      } while (uVar6 != 0);
    }
    puVar8 = local_20;
    uVar6 = local_8;
    if (local_20 != (undefined4 *)0x0) {
      FUN_00462a00(local_5c);
      uVar6 = local_8;
      if ((short)local_8 != 0) {
        uVar9 = local_8 & 0xffff;
        do {
          puVar5 = (undefined4 *)FUN_004629a0(local_38,puVar8,local_5c);
          *puVar8 = *puVar5;
          puVar8[1] = puVar5[1];
          puVar8[2] = puVar5[2];
          puVar8 = puVar8 + 3;
          uVar9 = uVar9 - 1;
          uVar6 = local_8;
        } while (uVar9 != 0);
      }
    }
  }
  FUN_00465b70(uVar6 & 0xffff,local_1c);
  return;
}



// --- FUN_004646b0 @ 004646b0 (64 bytes) ---

void __thiscall FUN_004646b0(int param_1,int *param_2,undefined4 param_3)

{
  (**(code **)(*param_2 + 0x8c))(*(undefined4 *)(param_1 + 0xb8));
  (**(code **)(*param_2 + 0x58))(*(undefined1 *)(param_1 + 0xd4));
  FUN_0045c3d0(param_2,param_3);
  return;
}



// --- FUN_004646f0 @ 004646f0 (119 bytes) ---

int __thiscall FUN_004646f0(int param_1,int param_2)

{
  int *piVar1;
  char extraout_AL;
  int iVar2;
  uint3 uVar3;
  uint3 extraout_var;
  
  iVar2 = FUN_0045bfa0(param_2);
  if ((char)iVar2 == '\0') {
    return iVar2;
  }
  piVar1 = *(int **)(param_1 + 0xbc);
  uVar3 = (uint3)((uint)iVar2 >> 8);
  if ((piVar1 == (int *)0x0) == (*(int *)(param_2 + 0xbc) == 0)) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x20))(*(int *)(param_2 + 0xbc));
      uVar3 = extraout_var;
      if (extraout_AL == '\0') goto LAB_00464743;
    }
    if (*(char *)(param_1 + 0xd4) == *(char *)(param_2 + 0xd4)) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0xb8) + 0x20))(*(undefined4 *)(param_2 + 0xb8));
      return iVar2;
    }
  }
LAB_00464743:
  return (uint)uVar3 << 8;
}



// --- FUN_00464770 @ 00464770 (30 bytes) ---

void __thiscall FUN_00464770(int *param_1,int param_2)

{
  *param_1 = param_2;
  if (param_2 != 0) {
    LOCK();
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    UNLOCK();
  }
  return;
}



// --- FUN_00464790 @ 00464790 (132 bytes) ---

int * __thiscall FUN_00464790(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)*param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar2 = *param_2;
    *param_1 = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
  }
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)param_2[1]) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar2 = param_2[1];
    param_1[1] = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
  }
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  return param_1;
}




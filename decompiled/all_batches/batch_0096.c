// === GrandFantasia.exe FULL DECOMPILE batch_0096.c (funcs 3801..3840 / 52225) ===

// --- FUN_004cc260 @ 004cc260 (16 bytes) ---

void __thiscall FUN_004cc260(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x24) = param_2;
  return;
}



// --- FUN_004cc270 @ 004cc270 (78 bytes) ---

undefined4 * FUN_004cc270(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d9100();
    *puVar1 = &PTR__scalar_deleting_destructor__00c54e28;
    FUN_004d8f30(puVar1,param_1);
    return puVar1;
  }
  FUN_004d8f30(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004cc2c0 @ 004cc2c0 (79 bytes) ---

void FUN_004cc2c0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d92f0(param_1);
  param_1 = FUN_0045f240(DAT_00d7040c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004cc340 @ 004cc340 (9 bytes) ---

void FUN_004cc340(void)

{
  FUN_00425750();
  return;
}



// --- FUN_004cc360 @ 004cc360 (78 bytes) ---

undefined4 * FUN_004cc360(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d9100();
    *puVar1 = &PTR__scalar_deleting_destructor__00c54ed8;
    FUN_004d8f30(puVar1,param_1);
    return puVar1;
  }
  FUN_004d8f30(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004cc3b0 @ 004cc3b0 (79 bytes) ---

void FUN_004cc3b0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d92f0(param_1);
  param_1 = FUN_0045f240(DAT_00d70414);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004cc440 @ 004cc440 (82 bytes) ---

ushort __thiscall FUN_004cc440(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  
  uVar3 = FUN_004d6eb0(param_2);
  if ((char)uVar3 != '\0') {
    fVar1 = *(float *)(param_2 + 0x18);
    fVar2 = *(float *)(param_1 + 0x18);
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if (((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) &&
       (uVar3 = *(ushort *)(param_1 + 0x1c), uVar3 == *(ushort *)(param_2 + 0x1c))) {
      fVar1 = *(float *)(param_2 + 0x20);
      fVar2 = *(float *)(param_1 + 0x20);
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if (((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) &&
         (*(short *)(param_1 + 0x24) == *(short *)(param_2 + 0x24))) {
        return CONCAT11((char)(uVar3 >> 8),1);
      }
    }
  }
  return uVar3 & 0xff00;
}



// --- FUN_004cc4b0 @ 004cc4b0 (35 bytes) ---

undefined4 __thiscall FUN_004cc4b0(undefined4 param_1,byte param_2)

{
  FUN_004d6f30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x28);
  }
  return param_1;
}



// --- FUN_004cc4e0 @ 004cc4e0 (212 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004cc4e0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  short sVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  uint uVar8;
  
  uVar7 = 0;
  if (*(short *)(param_3 + 0x34) != 0) {
    fVar6 = 1.0;
    do {
      uVar8 = (uint)uVar7;
      sVar2 = *(short *)(*(int *)(param_3 + 0xa8) + 0x18 + uVar8 * 0x1c);
      iVar1 = *(int *)(param_3 + 0xa8) + uVar8 * 0x1c;
      fVar3 = fVar6;
      if (((sVar2 == *(short *)(param_1 + 0x1c)) &&
          (*(float *)(iVar1 + 0xc) < *(float *)(param_1 + 0x18))) &&
         (NAN(*(float *)(param_1 + 0x18)) == (*(float *)(param_1 + 0x18) == 0.0))) {
        fVar3 = *(float *)(iVar1 + 0xc) / *(float *)(param_1 + 0x18);
      }
      fVar5 = *(float *)(iVar1 + 0x10) - *(float *)(iVar1 + 0xc);
      fVar4 = fVar6;
      if (((sVar2 == *(short *)(param_1 + 0x24)) &&
          (fVar5 < *(float *)(param_1 + 0x20) != (NAN(fVar5) || NAN(*(float *)(param_1 + 0x20)))))
         && (NAN(*(float *)(param_1 + 0x20)) == (*(float *)(param_1 + 0x20) == 0.0))) {
        fVar4 = fVar5 / *(float *)(param_1 + 0x20);
      }
      if (fVar3 < fVar4) {
        fVar4 = fVar3;
      }
      if (fVar4 < _DAT_00c56438) {
        fVar4 = _DAT_00c56438;
      }
      uVar7 = uVar7 + 1;
      *(float *)(*(int *)(param_3 + 0x98) + uVar8 * 4) = fVar4;
    } while (uVar7 < *(ushort *)(param_3 + 0x34));
  }
  return;
}



// --- FUN_004cc5c0 @ 004cc5c0 (108 bytes) ---

undefined4 * __thiscall FUN_004cc5c0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_004d6f00();
    puVar1[6] = 0;
    *puVar1 = &PTR_FUN_00c54f88;
    puVar1[8] = 0;
    *(undefined2 *)(puVar1 + 7) = 0;
    *(undefined2 *)(puVar1 + 9) = 0;
  }
  FUN_004d6f80(puVar1,param_2);
  puVar1[6] = *(undefined4 *)(param_1 + 0x18);
  *(undefined2 *)(puVar1 + 7) = *(undefined2 *)(param_1 + 0x1c);
  puVar1[8] = *(undefined4 *)(param_1 + 0x20);
  *(undefined2 *)(puVar1 + 9) = *(undefined2 *)(param_1 + 0x24);
  return puVar1;
}



// --- FUN_004cc630 @ 004cc630 (163 bytes) ---

void __thiscall FUN_004cc630(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_004d7040(param_2);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x18,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x1c,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x20,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 2;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x24,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004cc6e0 @ 004cc6e0 (163 bytes) ---

void __thiscall FUN_004cc6e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_004d70e0(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x18,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x1c,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x20,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 2;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x24,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004cc790 @ 004cc790 (339 bytes) ---

void __thiscall FUN_004cc790(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004d7170(param_2);
  param_2 = FUN_0045f240(DAT_00d7041c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Grow Time",*(undefined4 *)(param_1 + 0x18));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("Grow Generation",*(undefined2 *)(param_1 + 0x1c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Fade Time",*(undefined4 *)(param_1 + 0x20));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("Fade Generation",*(undefined2 *)(param_1 + 0x24));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004cc920 @ 004cc920 (9 bytes) ---

void FUN_004cc920(void)

{
  FUN_004d9170();
  return;
}



// --- FUN_004cc940 @ 004cc940 (16 bytes) ---

void __thiscall FUN_004cc940(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x2c) = param_2;
  return;
}



// --- FUN_004cc950 @ 004cc950 (78 bytes) ---

undefined4 * FUN_004cc950(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d9100();
    *puVar1 = &PTR__scalar_deleting_destructor__00c55020;
    FUN_004d8f30(puVar1,param_1);
    return puVar1;
  }
  FUN_004d8f30(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004cc9a0 @ 004cc9a0 (78 bytes) ---

uint __thiscall FUN_004cc9a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004d8ca0(param_2);
  if (((char)piVar1 != '\0') && (piVar1 = (int *)FUN_004c9410(param_1 + 0x3c), piVar1 != (int *)0x0)
     ) {
    for (piVar1 = (int *)(**(code **)(*piVar1 + 8))(); piVar1 != (int *)0x0;
        piVar1 = (int *)piVar1[1]) {
      if (piVar1 == &DAT_00d70434) {
        return 0xd70401;
      }
    }
  }
  return (uint)piVar1 & 0xffffff00;
}



// --- FUN_004cc9f0 @ 004cc9f0 (79 bytes) ---

void FUN_004cc9f0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d92f0(param_1);
  param_1 = FUN_0045f240(DAT_00d70424);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004cca40 @ 004cca40 (31 bytes) ---

void FUN_004cca40(undefined4 param_1)

{
  FUN_004d7480(param_1);
  FUN_00455a60(param_1);
  return;
}



// --- FUN_004cca70 @ 004cca70 (35 bytes) ---

undefined4 __thiscall FUN_004cca70(undefined4 param_1,byte param_2)

{
  FUN_004d6f30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x48);
  }
  return param_1;
}



// --- FUN_004ccaa0 @ 004ccaa0 (98 bytes) ---

undefined4 * __fastcall FUN_004ccaa0(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  FUN_004d7280();
  *param_1 = &PTR_FUN_00c550d0;
  fVar3 = DAT_00d38350;
  fVar1 = -DAT_00d38348;
  fVar2 = -DAT_00d3834c;
  param_1[0xc] = fVar1;
  param_1[0xf] = fVar1;
  param_1[0xd] = fVar2;
  param_1[0x10] = fVar2;
  param_1[0xe] = -fVar3;
  param_1[0x11] = -fVar3;
  FUN_0040b670();
  return param_1;
}



// --- FUN_004ccb10 @ 004ccb10 (326 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004ccb10(int param_1,float param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  ushort uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined1 local_e0 [52];
  undefined4 local_ac [13];
  undefined1 local_78 [52];
  undefined4 local_44 [13];
  float local_10;
  float local_c;
  float local_8;
  
  puVar9 = (undefined4 *)(*(int *)(param_1 + 0x18) + 100);
  puVar10 = local_44;
  for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  puVar9 = (undefined4 *)(*(int *)(param_1 + 0x10) + 100);
  puVar10 = local_ac;
  for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  FUN_004697d0(local_78);
  FUN_00469860(local_e0,local_44);
  FUN_00462940(&local_10,param_1 + 0x30);
  fVar2 = SQRT(local_10 * local_10 + local_c * local_c + local_8 * local_8);
  fVar3 = 0.0;
  fVar4 = fVar3;
  fVar5 = fVar3;
  if (_DAT_00c46890 < fVar2 != (NAN(_DAT_00c46890) || NAN(fVar2))) {
    fVar2 = 1.0 / fVar2;
    fVar3 = local_8 * fVar2;
    fVar4 = local_c * fVar2;
    fVar5 = local_10 * fVar2;
  }
  fVar2 = *(float *)(param_1 + 0x1c);
  uVar8 = 0;
  if (*(short *)(param_3 + 0x34) != 0) {
    do {
      pfVar1 = (float *)(*(int *)(param_3 + 0xa8) + (uint)uVar8 * 0x1c);
      fVar6 = param_2 - pfVar1[5];
      if (NAN(fVar6) == (fVar6 == 0.0)) {
        *pfVar1 = *pfVar1 + fVar2 * fVar5 * fVar6;
        pfVar1[1] = fVar4 * fVar2 * fVar6 + pfVar1[1];
        pfVar1[2] = fVar2 * fVar3 * fVar6 + pfVar1[2];
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(ushort *)(param_3 + 0x34));
  }
  return;
}



// --- FUN_004ccc80 @ 004ccc80 (77 bytes) ---

void __thiscall FUN_004ccc80(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  FUN_004d73c0(param_2);
  puVar1 = (undefined4 *)(param_1 + 0x30);
  FUN_004559e0(param_2);
  *puVar1 = *puVar1;
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = *puVar1;
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x38);
  FUN_0040b670();
  return;
}



// --- FUN_004cccd0 @ 004cccd0 (582 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004cccd0(int param_1,float param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  undefined1 local_124 [52];
  undefined4 local_f0 [13];
  undefined4 local_bc [13];
  undefined1 local_88 [36];
  float local_64;
  float local_60;
  float local_5c;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  uint local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (((NAN(*(float *)(param_1 + 0x1c)) == (*(float *)(param_1 + 0x1c) == 0.0)) &&
      (*(short *)(param_3 + 0x34) != 0)) && (*(int *)(param_1 + 0x18) != 0)) {
    if ((*(char *)(param_1 + 0x24) == '\0') &&
       (NAN(*(float *)(param_1 + 0x20)) != (*(float *)(param_1 + 0x20) == 0.0))) {
      FUN_004ccb10(param_2,param_3);
      return;
    }
    puVar6 = (undefined4 *)(*(int *)(param_1 + 0x18) + 100);
    puVar7 = local_bc;
    for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar6 = (undefined4 *)(*(int *)(param_1 + 0x10) + 100);
    puVar7 = local_f0;
    for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_004697d0(local_124);
    FUN_00469860(local_88,local_bc);
    local_48 = *(float *)(param_1 + 0x20) * _DAT_00c468a4;
    local_2c = local_64;
    local_28 = local_60;
    local_24 = local_5c;
    FUN_00462940(&local_20,param_1 + 0x3c);
    local_14 = 0;
    if (*(short *)(param_3 + 0x34) != 0) {
      do {
        pfVar1 = (float *)(*(int *)(param_3 + 0xa8) + (local_14 & 0xffff) * 0x1c);
        fVar3 = param_2 - pfVar1[5];
        if (NAN(fVar3) == (fVar3 == 0.0)) {
          pfVar2 = (float *)(*(int *)(param_3 + 0x24) + (local_14 & 0xffff) * 0xc);
          local_54 = *pfVar2;
          local_50 = pfVar2[1];
          local_4c = pfVar2[2];
          fVar4 = (local_4c - local_24) * (local_4c - local_24) +
                  (local_50 - local_28) * (local_50 - local_28) +
                  (local_54 - local_2c) * (local_54 - local_2c);
          if ((*(char *)(param_1 + 0x24) == '\0') ||
             (fVar4 < *(float *)(param_1 + 0x2c) != (fVar4 == *(float *)(param_1 + 0x2c)))) {
            if ((NAN(*(float *)(param_1 + 0x20)) == (*(float *)(param_1 + 0x20) == 0.0)) &&
               (NAN(fVar4) == (fVar4 == 0.0))) {
              fVar8 = (float10)FUN_004df860();
              if (fVar8 < (float10)1) {
                fVar8 = (float10)1;
              }
              fVar8 = ((float10)fVar3 / fVar8) * (float10)*(float *)(param_1 + 0x1c);
              local_44 = (float)((float10)local_20 * fVar8);
              local_40 = (float)((float10)local_1c * fVar8);
              local_3c = (float)(fVar8 * (float10)local_18);
              local_10 = local_44;
              local_c = local_40;
              local_8 = local_3c;
            }
            else {
              fVar3 = fVar3 * *(float *)(param_1 + 0x1c);
              local_38 = local_20 * fVar3;
              local_34 = local_1c * fVar3;
              local_30 = fVar3 * local_18;
              local_10 = local_38;
              local_c = local_34;
              local_8 = local_30;
            }
            *pfVar1 = *pfVar1 + local_10;
            pfVar1[1] = local_c + pfVar1[1];
            pfVar1[2] = local_8 + pfVar1[2];
          }
        }
        local_14 = local_14 + 1;
      } while ((ushort)local_14 < *(ushort *)(param_3 + 0x34));
    }
    return;
  }
  return;
}



// --- FUN_004ccf20 @ 004ccf20 (99 bytes) ---

int __thiscall FUN_004ccf20(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d95b0(0x48);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004ccaa0();
  }
  FUN_004d72b0(iVar1,param_2);
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(param_1 + 0x38);
  FUN_0040b670();
  return iVar1;
}



// --- FUN_004ccf90 @ 004ccf90 (49 bytes) ---

bool __thiscall FUN_004ccf90(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_004d72f0(param_2);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_00418780(param_1 + 0x30);
  return cVar1 == '\0';
}



// --- FUN_004ccfd0 @ 004ccfd0 (141 bytes) ---

void FUN_004ccfd0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d7540(param_1);
  param_1 = FUN_0045f240(DAT_00d7042c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  param_1 = FUN_00455270("Direction");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004cd060 @ 004cd060 (71 bytes) ---

undefined4 * __fastcall FUN_004cd060(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_004d6f00();
  param_1[6] = 0;
  *param_1 = &PTR_FUN_00c55130;
  param_1[7] = DAT_00d3833c;
  param_1[8] = DAT_00d38340;
  uVar1 = DAT_00d38344;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[9] = uVar1;
  param_1[0xd] = 0;
  param_1[0xe] = 0x3f800000;
  return param_1;
}



// --- FUN_004cd0d0 @ 004cd0d0 (30 bytes) ---

unkbyte10 FUN_004cd0d0(float param_1)

{
  float10 fVar1;
  float10 fVar2;
  unkbyte10 Var3;
  
  fVar1 = ROUND((float10)1.4426950408889634 * (float10)param_1);
  fVar2 = (float10)f2xm1((float10)1.4426950408889634 * (float10)param_1 - fVar1);
  Var3 = fscale((float10)1 + fVar2,fVar1);
  return Var3;
}



// --- FUN_004cd100 @ 004cd100 (1852 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004cd100(int param_1,float param_2,uint param_3)

{
  ushort uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  float *pfVar9;
  undefined4 *puVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  undefined1 local_108 [52];
  undefined4 local_d4 [13];
  undefined4 local_a0 [13];
  undefined1 local_6c [36];
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((*(short *)(param_3 + 0x34) != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    puVar8 = (undefined4 *)(*(int *)(param_1 + 0x18) + 100);
    puVar10 = local_d4;
    for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    puVar8 = (undefined4 *)(*(int *)(param_1 + 0x10) + 100);
    puVar10 = local_a0;
    for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    FUN_004697d0(local_108);
    FUN_00469860(local_6c,local_d4);
    local_2c = local_48;
    local_28 = local_44;
    local_24 = local_40;
    pfVar5 = (float *)FUN_00462940(&local_38,param_1 + 0x1c);
    local_10 = *pfVar5;
    local_c = pfVar5[1];
    local_8 = pfVar5[2];
    FUN_0040b670();
    local_18 = *(float *)(param_1 + 0x2c) * _DAT_00c55190;
    uVar1 = *(ushort *)(param_3 + 0x34);
    local_14 = local_18;
    if (*(int *)(param_1 + 0x30) == 0) {
      if ((NAN(*(float *)(param_1 + 0x28)) == (*(float *)(param_1 + 0x28) == 0.0)) ||
         (NAN(*(float *)(param_1 + 0x34)) == (*(float *)(param_1 + 0x34) == 0.0))) {
        if ((NAN(*(float *)(param_1 + 0x28)) == (*(float *)(param_1 + 0x28) == 0.0)) ||
           (NAN(*(float *)(param_1 + 0x34)) != (*(float *)(param_1 + 0x34) == 0.0))) {
          if ((NAN(*(float *)(param_1 + 0x28)) == (*(float *)(param_1 + 0x28) == 0.0)) &&
             (NAN(*(float *)(param_1 + 0x34)) != (*(float *)(param_1 + 0x34) == 0.0))) {
            puVar8 = (undefined4 *)(param_3 + 0xa8);
            pfVar5 = *(float **)(param_3 + 0x24);
            if (uVar1 != 0) {
              fVar11 = (float10)local_8;
              param_3 = (uint)uVar1;
              fVar12 = (float10)local_c;
              fVar13 = (float10)local_10;
              pfVar9 = (float *)*puVar8;
              do {
                fVar12 = ((float10)local_28 - (float10)pfVar5[1]) * fVar12 +
                         ((float10)local_2c - (float10)*pfVar5) * fVar13 +
                         ((float10)local_24 - (float10)pfVar5[2]) * fVar11;
                fVar11 = fVar12 * (float10)*(float *)(param_1 + 0x28);
                if (fVar12 < (float10)0 == (NAN(fVar12) || NAN((float10)0))) {
                  fVar11 = -fVar11;
                }
                fVar11 = (float10)FUN_004cd0d0((float)fVar11);
                pfVar5 = pfVar5 + 3;
                param_3 = param_3 - 1;
                fVar14 = ((float10)param_2 - (float10)pfVar9[5]) * fVar11 * (float10)local_14;
                fVar13 = (float10)local_10;
                fVar12 = (float10)local_c;
                fVar11 = (float10)local_8;
                *pfVar9 = (float)((float10)*pfVar9 + fVar13 * fVar14);
                pfVar9[1] = (float)(fVar12 * fVar14 + (float10)pfVar9[1]);
                pfVar9[2] = (float)(fVar11 * fVar14 + (float10)pfVar9[2]);
                pfVar9 = pfVar9 + 7;
              } while (param_3 != 0);
            }
          }
          else if ((NAN(*(float *)(param_1 + 0x28)) == (*(float *)(param_1 + 0x28) == 0.0)) &&
                  (NAN(*(float *)(param_1 + 0x34)) == (*(float *)(param_1 + 0x34) == 0.0))) {
            pfVar5 = *(float **)(param_3 + 0x24);
            fVar2 = *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x34) * _DAT_00c5518c;
            if (uVar1 != 0) {
              local_14 = (float)(uint)uVar1;
              local_20 = local_10 * local_18;
              local_1c = local_c * local_18;
              local_18 = local_18 * local_8;
              pfVar9 = *(float **)(param_3 + 0xa8);
              do {
                fVar11 = (float10)FUN_004c55f0();
                local_38 = (float)(fVar11 * (float10)fVar2);
                fVar11 = (float10)FUN_004c55f0();
                local_34 = (float)(fVar11 * (float10)fVar2);
                fVar11 = (float10)FUN_004c55f0();
                local_30 = (float)(fVar11 * (float10)fVar2);
                fVar3 = (local_28 - pfVar5[1]) * local_c +
                        (local_24 - pfVar5[2]) * local_8 + (local_2c - *pfVar5) * local_10;
                fVar4 = fVar3 * *(float *)(param_1 + 0x28);
                if (0.0 <= fVar3) {
                  fVar4 = -fVar4;
                }
                fVar11 = (float10)FUN_004cd0d0(fVar4);
                pfVar5 = pfVar5 + 3;
                local_14 = (float)((int)local_14 - 1);
                fVar12 = (float10)param_2 - (float10)pfVar9[5];
                *pfVar9 = (float)((float10)*pfVar9 +
                                 ((float10)local_20 * fVar11 + (float10)local_38) * fVar12);
                pfVar9[1] = (float)((float10)pfVar9[1] +
                                   ((float10)local_1c * fVar11 + (float10)local_34) * fVar12);
                pfVar9[2] = (float)(fVar12 * ((float10)local_18 * fVar11 + (float10)local_30) +
                                   (float10)pfVar9[2]);
                pfVar9 = pfVar9 + 7;
              } while (local_14 != 0.0);
              return;
            }
          }
        }
        else {
          fVar2 = *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x34) * _DAT_00c5518c;
          if (uVar1 != 0) {
            uVar7 = (uint)uVar1;
            local_20 = local_10 * local_18;
            local_1c = local_c * local_18;
            local_18 = local_18 * local_8;
            pfVar5 = *(float **)(param_3 + 0xa8);
            do {
              fVar11 = (float10)FUN_004c55f0();
              local_38 = (float)(fVar11 * (float10)fVar2);
              fVar11 = (float10)FUN_004c55f0();
              local_34 = (float)(fVar11 * (float10)fVar2);
              fVar11 = (float10)FUN_004c55f0();
              uVar7 = uVar7 - 1;
              fVar12 = (float10)param_2 - (float10)pfVar5[5];
              *pfVar5 = (float)(((float10)local_20 + (float10)local_38) * fVar12 + (float10)*pfVar5)
              ;
              pfVar5[1] = (float)(((float10)local_1c + (float10)local_34) * fVar12 +
                                 (float10)pfVar5[1]);
              pfVar5[2] = (float)(fVar12 * ((float10)local_18 + fVar11 * (float10)fVar2) +
                                 (float10)pfVar5[2]);
              pfVar5 = pfVar5 + 7;
            } while (uVar7 != 0);
            return;
          }
        }
      }
      else if (uVar1 != 0) {
        uVar7 = (uint)uVar1;
        pfVar5 = *(float **)(param_3 + 0xa8);
        do {
          uVar7 = uVar7 - 1;
          fVar2 = (param_2 - pfVar5[5]) * local_18;
          *pfVar5 = *pfVar5 + local_10 * fVar2;
          pfVar5[1] = local_c * fVar2 + pfVar5[1];
          pfVar5[2] = local_8 * fVar2 + pfVar5[2];
          pfVar5 = pfVar5 + 7;
        } while (uVar7 != 0);
        return;
      }
    }
    else if (*(int *)(param_1 + 0x30) == 1) {
      if ((NAN(*(float *)(param_1 + 0x28)) == (*(float *)(param_1 + 0x28) == 0.0)) ||
         (NAN(*(float *)(param_1 + 0x34)) == (*(float *)(param_1 + 0x34) == 0.0))) {
        if ((NAN(*(float *)(param_1 + 0x28)) == (*(float *)(param_1 + 0x28) == 0.0)) ||
           (NAN(*(float *)(param_1 + 0x34)) != (*(float *)(param_1 + 0x34) == 0.0))) {
          if ((NAN(*(float *)(param_1 + 0x28)) == (*(float *)(param_1 + 0x28) == 0.0)) &&
             (NAN(*(float *)(param_1 + 0x34)) != (*(float *)(param_1 + 0x34) == 0.0))) {
            puVar8 = (undefined4 *)(param_3 + 0xa8);
            pfVar5 = *(float **)(param_3 + 0x24);
            if (uVar1 != 0) {
              param_3 = (uint)uVar1;
              pfVar9 = (float *)*puVar8;
              do {
                local_10 = local_2c - *pfVar5;
                local_c = local_28 - pfVar5[1];
                local_8 = local_24 - pfVar5[2];
                fVar11 = (float10)FUN_0040b670();
                pfVar5 = pfVar5 + 3;
                param_3 = param_3 - 1;
                fVar12 = (float10)1.4426950408889634 *
                         -(fVar11 * (float10)*(float *)(param_1 + 0x28));
                fVar11 = ROUND(fVar12);
                fVar12 = (float10)f2xm1(fVar12 - fVar11);
                fVar11 = (float10)fscale((float10)1 + fVar12,fVar11);
                fVar11 = ((float10)param_2 - (float10)pfVar9[5]) * fVar11 * (float10)local_14;
                *pfVar9 = (float)((float10)*pfVar9 + (float10)local_10 * fVar11);
                pfVar9[1] = (float)((float10)local_c * fVar11 + (float10)pfVar9[1]);
                pfVar9[2] = (float)((float10)local_8 * fVar11 + (float10)pfVar9[2]);
                pfVar9 = pfVar9 + 7;
              } while (param_3 != 0);
              return;
            }
          }
          else {
            if (NAN(*(float *)(param_1 + 0x28)) != (*(float *)(param_1 + 0x28) == 0.0)) {
              return;
            }
            if (NAN(*(float *)(param_1 + 0x34)) == (*(float *)(param_1 + 0x34) == 0.0)) {
              pfVar5 = *(float **)(param_3 + 0x24);
              fVar2 = *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x34) * _DAT_00c5518c;
              if (uVar1 != 0) {
                local_14 = (float)(uint)uVar1;
                local_20 = local_10 * local_18;
                local_1c = local_c * local_18;
                local_18 = local_18 * local_8;
                pfVar9 = *(float **)(param_3 + 0xa8);
                do {
                  fVar11 = (float10)FUN_004c55f0();
                  local_10 = (float)(fVar11 * (float10)fVar2);
                  fVar11 = (float10)FUN_004c55f0();
                  local_c = (float)(fVar11 * (float10)fVar2);
                  fVar11 = (float10)FUN_004c55f0();
                  local_8 = (float)(fVar11 * (float10)fVar2);
                  local_38 = local_2c - *pfVar5;
                  local_34 = local_28 - pfVar5[1];
                  local_30 = local_24 - pfVar5[2];
                  fVar11 = (float10)FUN_0040b670();
                  pfVar5 = pfVar5 + 3;
                  local_14 = (float)((int)local_14 - 1);
                  fVar12 = (float10)1.4426950408889634 *
                           -(fVar11 * (float10)*(float *)(param_1 + 0x28));
                  fVar11 = ROUND(fVar12);
                  fVar12 = (float10)f2xm1(fVar12 - fVar11);
                  fVar11 = (float10)fscale((float10)1 + fVar12,fVar11);
                  fVar12 = (float10)param_2 - (float10)pfVar9[5];
                  *pfVar9 = (float)(((float10)local_20 * fVar11 + (float10)local_10) * fVar12 +
                                   (float10)*pfVar9);
                  pfVar9[1] = (float)((float10)pfVar9[1] +
                                     ((float10)local_1c * fVar11 + (float10)local_c) * fVar12);
                  pfVar9[2] = (float)(fVar12 * ((float10)local_18 * fVar11 + (float10)local_8) +
                                     (float10)pfVar9[2]);
                  pfVar9 = pfVar9 + 7;
                } while (local_14 != 0.0);
                return;
              }
            }
          }
        }
        else {
          pfVar5 = *(float **)(param_3 + 0x24);
          fVar2 = *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x34) * _DAT_00c5518c;
          if (uVar1 != 0) {
            uVar7 = (uint)uVar1;
            pfVar9 = *(float **)(param_3 + 0xa8);
            do {
              local_20 = local_2c - *pfVar5;
              local_1c = local_28 - pfVar5[1];
              local_18 = local_24 - pfVar5[2];
              FUN_0040b670();
              fVar11 = (float10)FUN_004c55f0();
              local_38 = (float)(fVar11 * (float10)fVar2);
              fVar11 = (float10)FUN_004c55f0();
              local_34 = (float)(fVar11 * (float10)fVar2);
              fVar11 = (float10)FUN_004c55f0();
              pfVar5 = pfVar5 + 3;
              uVar7 = uVar7 - 1;
              fVar12 = (float10)local_14;
              fVar13 = (float10)param_2 - (float10)pfVar9[5];
              *pfVar9 = (float)((float10)*pfVar9 +
                               ((float10)local_20 * fVar12 + (float10)local_38) * fVar13);
              pfVar9[1] = (float)(((float10)local_1c * fVar12 + (float10)local_34) * fVar13 +
                                 (float10)pfVar9[1]);
              pfVar9[2] = (float)(fVar13 * ((float10)local_18 * fVar12 + fVar11 * (float10)fVar2) +
                                 (float10)pfVar9[2]);
              pfVar9 = pfVar9 + 7;
            } while (uVar7 != 0);
            return;
          }
        }
      }
      else {
        pfVar5 = *(float **)(param_3 + 0x24);
        if (uVar1 != 0) {
          uVar7 = (uint)uVar1;
          pfVar9 = *(float **)(param_3 + 0xa8);
          do {
            local_10 = local_2c - *pfVar5;
            local_c = local_28 - pfVar5[1];
            local_8 = local_24 - pfVar5[2];
            FUN_0040b670();
            pfVar5 = pfVar5 + 3;
            uVar7 = uVar7 - 1;
            fVar2 = (param_2 - pfVar9[5]) * local_14;
            *pfVar9 = *pfVar9 + local_10 * fVar2;
            pfVar9[1] = local_c * fVar2 + pfVar9[1];
            pfVar9[2] = local_8 * fVar2 + pfVar9[2];
            pfVar9 = pfVar9 + 7;
          } while (uVar7 != 0);
          return;
        }
      }
    }
  }
  return;
}



// --- FUN_004cd840 @ 004cd840 (102 bytes) ---

int __thiscall FUN_004cd840(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d95b0(0x3c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004cd060();
  }
  FUN_004d6f80(iVar1,param_2);
  *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(param_1 + 0x38);
  return iVar1;
}



// --- FUN_004cd8b0 @ 004cd8b0 (225 bytes) ---

void __thiscall FUN_004cd8b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar3 = param_2;
  local_8 = param_1;
  FUN_004d7040(param_2);
  FUN_00457120();
  FUN_004559e0(iVar3);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x28,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x2c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  *(int *)(param_1 + 0x30) = local_8;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x34,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x38,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004cd9a0 @ 004cd9a0 (222 bytes) ---

void __thiscall FUN_004cd9a0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_2;
  FUN_004d70e0(param_2);
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x18));
  FUN_00455a60(piVar2);
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x28,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x2c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x30,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x34,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x38,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004cda80 @ 004cda80 (165 bytes) ---

uint __thiscall FUN_004cda80(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined2 uVar4;
  
  uVar3 = FUN_004d6eb0(param_2);
  if ((char)uVar3 == '\0') goto LAB_004cdb1d;
  uVar3 = *(uint *)(param_1 + 0x18);
  if (uVar3 == 0) {
LAB_004cdaa9:
    if (*(int *)(param_2 + 0x18) != 0) goto LAB_004cdb1d;
    if (uVar3 != 0) goto LAB_004cdab3;
  }
  else {
    if (*(int *)(param_2 + 0x18) == 0) goto LAB_004cdb1d;
    if (uVar3 == 0) goto LAB_004cdaa9;
LAB_004cdab3:
    if (*(int *)(param_2 + 0x18) != 0) {
      uVar3 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))(*(int *)(param_2 + 0x18));
      if ((char)uVar3 == '\0') goto LAB_004cdb1d;
    }
  }
  uVar3 = FUN_00418780(param_1 + 0x1c);
  if ((char)uVar3 == '\0') {
    fVar1 = *(float *)(param_1 + 0x28);
    fVar2 = *(float *)(param_2 + 0x28);
    uVar4 = (undefined2)(uVar3 >> 0x10);
    uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
    if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
      fVar1 = *(float *)(param_1 + 0x2c);
      fVar2 = *(float *)(param_2 + 0x2c);
      uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                             | (ushort)(fVar1 == fVar2) << 0xe);
      if (((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) &&
         (*(int *)(param_2 + 0x30) == *(int *)(param_1 + 0x30))) {
        fVar1 = *(float *)(param_1 + 0x34);
        fVar2 = *(float *)(param_2 + 0x34);
        uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 |
                               (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                               (ushort)(fVar1 == fVar2) << 0xe);
        if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
          fVar1 = *(float *)(param_1 + 0x38);
          fVar2 = *(float *)(param_2 + 0x38);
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
LAB_004cdb1d:
  return uVar3 & 0xffffff00;
}



// --- FUN_004cdb30 @ 004cdb30 (565 bytes) ---

void __thiscall FUN_004cdb30(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined *puVar3;
  char *pcVar4;
  
  iVar2 = param_2;
  FUN_004d7170(param_2);
  param_2 = FUN_0045f240(DAT_00d70434);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  if (*(int *)(param_1 + 0x18) == 0) {
    puVar3 = &DAT_00c545b4;
  }
  else {
    puVar3 = *(undefined **)(*(int *)(param_1 + 0x18) + 8);
  }
  param_2 = FUN_0045f510("Gravity Object",puVar3);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455270("Gravity Axis");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Decay",*(undefined4 *)(param_1 + 0x28));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Strength",*(undefined4 *)(param_1 + 0x2c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Turbulence",*(undefined4 *)(param_1 + 0x34));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("TurbulenceScale",*(undefined4 *)(param_1 + 0x38));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  if (*(int *)(param_1 + 0x30) == 0) {
    pcVar4 = "FORCE_PLANAR";
  }
  else {
    pcVar4 = "FORCE_SPHERICAL";
    if (*(int *)(param_1 + 0x30) != 1) {
      pcVar4 = "Unknown";
    }
  }
  param_2 = FUN_0045f510("Force Type",pcVar4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004cddb0 @ 004cddb0 (18 bytes) ---

void __thiscall FUN_004cddb0(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x28);
  return;
}



// --- FUN_004cddd0 @ 004cddd0 (21 bytes) ---

void __thiscall FUN_004cddd0(int param_1,float param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  *(float *)(iVar1 + 0x28) = param_2;
  *(float *)(iVar1 + 0x2c) = param_2 * param_2;
  return;
}



// --- FUN_004cddf0 @ 004cddf0 (78 bytes) ---

undefined4 * FUN_004cddf0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d9100();
    *puVar1 = &PTR__scalar_deleting_destructor__00c55218;
    FUN_004d8f30(puVar1,param_1);
    return puVar1;
  }
  FUN_004d8f30(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004cde40 @ 004cde40 (79 bytes) ---

void FUN_004cde40(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d92f0(param_1);
  param_1 = FUN_0045f240(DAT_00d7043c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004cded0 @ 004cded0 (18 bytes) ---

void __thiscall FUN_004cded0(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x1c);
  return;
}




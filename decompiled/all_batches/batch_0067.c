// === GrandFantasia.exe FULL DECOMPILE batch_0067.c (funcs 2641..2680 / 52225) ===

// --- FUN_004744b0 @ 004744b0 (79 bytes) ---

void FUN_004744b0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0046f1b0(param_1);
  param_1 = FUN_0045f240(DAT_00d6fecc);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00474500 @ 00474500 (15 bytes) ---

undefined4 * FUN_00474500(int param_1)

{
  return &DAT_00d6fedc + param_1;
}



// --- FUN_00474510 @ 00474510 (188 bytes) ---

undefined4 * __fastcall FUN_00474510(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0046c990();
  *param_1 = &PTR_FUN_00c4c500;
  puVar2 = &DAT_00d38458;
  puVar3 = param_1 + 0x39;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  puVar2 = &DAT_00d38458;
  puVar3 = param_1 + 0x45;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  FUN_00468a40(&DAT_00d3833c,0);
  FUN_00468a40(&DAT_00d3833c,0);
  param_1[0x52] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  *(undefined1 *)((int)param_1 + 0xb1) = 8;
  param_1[0x53] = 3;
  *(undefined1 *)(param_1 + 0x56) = 0;
  return param_1;
}



// --- FUN_004745e0 @ 004745e0 (81 bytes) ---

undefined4 FUN_004745e0(int *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    iVar2 = *param_1;
    iVar1 = (&DAT_00d6fedc)[uVar3];
    if (iVar1 == iVar2) break;
    if ((iVar2 != 0) && (iVar1 != 0)) {
      iVar2 = FUN_004d9bc0(iVar1,iVar2);
      if (iVar2 == 0) break;
    }
    uVar3 = uVar3 + 1;
    if (3 < uVar3) {
      return 0;
    }
  }
  *param_2 = uVar3;
  return 1;
}



// --- FUN_00474640 @ 00474640 (509 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00474640(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  float fVar8;
  undefined1 local_94 [36];
  undefined1 local_70 [36];
  undefined1 local_4c [36];
  undefined1 local_28 [12];
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar8 = _DAT_00c468a4;
  iVar5 = *(int *)(param_1 + 0x154);
  if (iVar5 == 2) {
    *(float *)(param_1 + 0x13c) = _DAT_00c468a4;
    *(float *)(param_1 + 0x138) = fVar8;
    *(undefined4 *)(param_1 + 0x140) = 0;
    *(float *)(param_1 + 0x114) = *(float *)(param_1 + 0x6c) * fVar8;
    fVar1 = _DAT_00c4a2a8;
    *(float *)(param_1 + 0x120) = *(float *)(param_1 + 0x68) * _DAT_00c4a2a8;
    *(undefined4 *)(param_1 + 300) = 0;
    *(float *)(param_1 + 0x118) = *(float *)(param_1 + 0x78) * fVar8;
    *(float *)(param_1 + 0x124) = *(float *)(param_1 + 0x74) * fVar1;
    *(undefined4 *)(param_1 + 0x130) = 0;
    *(float *)(param_1 + 0x11c) = *(float *)(param_1 + 0x84) * fVar8;
    *(float *)(param_1 + 0x128) = *(float *)(param_1 + 0x80) * fVar1;
    *(undefined4 *)(param_1 + 0x134) = 0;
  }
  else if ((iVar5 == 3) || (iVar5 == 4)) {
    *(undefined4 *)(param_1 + 0x140) = 0;
    *(undefined4 *)(param_1 + 0x13c) = 0;
    *(undefined4 *)(param_1 + 0x138) = 0;
    uVar2 = FUN_00462b00(local_70);
    puVar3 = (undefined4 *)FUN_004627f0(local_4c,uVar2);
    puVar6 = (undefined4 *)(param_1 + 0x114);
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
  }
  else {
    fVar8 = 1.0 / *(float *)(param_1 + 0x94);
    puVar7 = local_94;
    uVar2 = FUN_00462b00(local_4c);
    FUN_004627f0(local_70,uVar2);
    puVar3 = (undefined4 *)FUN_004628e0(puVar7,fVar8);
    puVar6 = (undefined4 *)(param_1 + 0x114);
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    pfVar4 = (float *)FUN_00462940(local_28,param_1 + 0x88);
    local_1c = *(float *)(param_1 + 0x108) - *pfVar4;
    local_18 = *(float *)(param_1 + 0x10c) - pfVar4[1];
    local_14 = *(float *)(param_1 + 0x110) - pfVar4[2];
    *(float *)(param_1 + 0x138) = local_1c;
    *(float *)(param_1 + 0x13c) = local_18;
    *(float *)(param_1 + 0x140) = local_14;
  }
  FUN_00462940(&local_10,param_1 + 0x15c);
  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
  *(float *)(param_1 + 0x16c) = local_10;
  *(float *)(param_1 + 0x170) = local_c;
  *(float *)(param_1 + 0x174) = local_8;
  *(float *)(param_1 + 0x178) =
       *(float *)(param_1 + 0x88) * local_10 +
       *(float *)(param_1 + 0x90) * local_8 +
       *(float *)(param_1 + 0x8c) * local_c +
       *(float *)(param_1 + 0x168) * *(float *)(param_1 + 0x94);
  return;
}



// --- FUN_00474840 @ 00474840 (16 bytes) ---

void FUN_00474840(void)

{
  FUN_0046ba30();
  FUN_00474640();
  return;
}



// --- FUN_00474870 @ 00474870 (86 bytes) ---

int * __thiscall FUN_00474870(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  FUN_0046c820(param_2);
  piVar3 = (int *)FUN_00456430();
  piVar2 = *(int **)(param_1 + 0x144);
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
    *(int **)(param_1 + 0x144) = piVar3;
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



// --- FUN_004748d0 @ 004748d0 (52 bytes) ---

undefined1 __thiscall FUN_004748d0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_0046c310(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x144) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x144) + 0x18))(param_2);
  }
  return 1;
}



// --- FUN_00474910 @ 00474910 (84 bytes) ---

undefined4 * __thiscall FUN_00474910(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c4c500;
  FUN_0046cd60(param_1);
  piVar1 = (int *)param_1[0x51];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_0046c530();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x17c);
  }
  return param_1;
}



// --- FUN_00474970 @ 00474970 (61 bytes) ---

void FUN_00474970(void)

{
  FUN_00413170("ProjectedLight");
  FUN_00413170("ProjectedShadow");
  FUN_00413170("EnvironmentMap");
  FUN_00413170("FogMap");
  return;
}



// --- FUN_004749b0 @ 004749b0 (49 bytes) ---

void FUN_004749b0(void)

{
  FUN_00413170(0);
  FUN_00413170(0);
  FUN_00413170(0);
  FUN_00413170(0);
  return;
}



// --- FUN_004749f0 @ 004749f0 (292 bytes) ---

void __thiscall FUN_004749f0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_0046c2c0(param_2,param_3);
  piVar1 = *(int **)(param_2 + 0x144);
  if (piVar1 != *(int **)(param_1 + 0x144)) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar2 = *(int *)(param_1 + 0x144);
    *(int *)(param_2 + 0x144) = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
  }
  puVar3 = (undefined4 *)(param_1 + 0xe4);
  puVar4 = (undefined4 *)(param_2 + 0xe4);
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(param_2 + 0x108) = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)(param_2 + 0x10c) = *(undefined4 *)(param_1 + 0x10c);
  *(undefined4 *)(param_2 + 0x110) = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 *)(param_2 + 0x148) = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)(param_2 + 0x14c) = *(undefined4 *)(param_1 + 0x14c);
  *(undefined4 *)(param_2 + 0x150) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)(param_2 + 0x154) = *(undefined4 *)(param_1 + 0x154);
  *(undefined1 *)(param_2 + 0x158) = *(undefined1 *)(param_1 + 0x158);
  *(undefined4 *)(param_2 + 0x15c) = *(undefined4 *)(param_1 + 0x15c);
  *(undefined4 *)(param_2 + 0x160) = *(undefined4 *)(param_1 + 0x160);
  *(undefined4 *)(param_2 + 0x164) = *(undefined4 *)(param_1 + 0x164);
  *(undefined4 *)(param_2 + 0x168) = *(undefined4 *)(param_1 + 0x168);
  *(undefined4 *)(param_2 + 0x16c) = *(undefined4 *)(param_1 + 0x16c);
  *(undefined4 *)(param_2 + 0x170) = *(undefined4 *)(param_1 + 0x170);
  *(undefined4 *)(param_2 + 0x174) = *(undefined4 *)(param_1 + 0x174);
  *(undefined4 *)(param_2 + 0x178) = *(undefined4 *)(param_1 + 0x178);
  return;
}



// --- FUN_00474b20 @ 00474b20 (372 bytes) ---

void __thiscall FUN_00474b20(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = param_2;
  FUN_0046c7c0(param_2);
  FUN_00463470(iVar3);
  FUN_004559e0(iVar3);
  iVar1 = *(int *)(iVar3 + 0x188);
  local_8 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,&local_c,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  *(undefined4 *)(param_1 + 0x148) = local_c;
  iVar1 = *(int *)(iVar3 + 0x188);
  local_c = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  *(undefined4 *)(param_1 + 0x14c) = local_8;
  iVar1 = *(int *)(iVar3 + 0x188);
  local_c = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  *(undefined4 *)(param_1 + 0x150) = local_8;
  iVar1 = *(int *)(iVar3 + 0x188);
  local_c = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  *(undefined4 *)(param_1 + 0x154) = local_8;
  FUN_00457120();
  iVar1 = *(int *)(iVar3 + 0x188);
  local_c = 1;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  *(bool *)(param_1 + 0x158) = param_2._3_1_ != '\0';
  FUN_00468ab0(iVar3);
  if (*(uint *)(iVar3 + 0x14) < 0xa030004) {
    iVar1 = *(int *)(iVar3 + 0x188);
    local_c = 2;
    iVar2 = (**(code **)(iVar1 + 8))(iVar1,&local_8,2,&local_c,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    iVar1 = *(int *)(iVar3 + 0x188);
    local_c = 2;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_8,2,&local_c,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  }
  return;
}



// --- FUN_00474ca0 @ 00474ca0 (276 bytes) ---

void __thiscall FUN_00474ca0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_8;
  
  piVar2 = param_2;
  local_8 = param_1;
  FUN_0046c8a0(param_2);
  FUN_004634d0(piVar2);
  FUN_00455a60(piVar2);
  iVar1 = piVar2[99];
  local_8 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x148,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  local_8 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x14c,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  local_8 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x150,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  local_8 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x154,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x144));
  iVar1 = piVar2[99];
  param_2 = (int *)CONCAT13(*(undefined1 *)(param_1 + 0x158),param_2._0_3_);
  local_8 = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  FUN_00468af0(piVar2);
  return;
}



// --- FUN_00474dc0 @ 00474dc0 (176 bytes) ---

undefined4 __thiscall FUN_00474dc0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_0046c440(param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_00462630(param_1 + 0xe4);
    if (cVar1 != '\0') {
      cVar1 = FUN_00418780(param_1 + 0x108);
      if ((((cVar1 == '\0') && (*(int *)(param_2 + 0x148) == *(int *)(param_1 + 0x148))) &&
          (*(int *)(param_2 + 0x14c) == *(int *)(param_1 + 0x14c))) &&
         (((*(int *)(param_2 + 0x150) == *(int *)(param_1 + 0x150) &&
           (*(int *)(param_2 + 0x154) == *(int *)(param_1 + 0x154))) &&
          (*(char *)(param_2 + 0x158) == *(char *)(param_1 + 0x158))))) {
        cVar1 = FUN_0042bc10(param_1 + 0x15c);
        if (cVar1 == '\0') {
          return 1;
        }
      }
    }
  }
  return 0;
}



// --- FUN_00474e70 @ 00474e70 (75 bytes) ---

undefined4 FUN_00474e70(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x17c);
  if (iVar1 != 0) {
    uVar2 = FUN_00474510();
    FUN_004749f0(uVar2,param_1);
    return uVar2;
  }
  FUN_004749f0(0,param_1);
  return 0;
}



// --- FUN_00474ec0 @ 00474ec0 (148 bytes) ---

undefined4 FUN_00474ec0(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (0x19 - (int)(param_1 + 1));
  uVar3 = FUN_004d9830(pcVar2);
  switch(param_2) {
  case 0:
    FUN_00413c30(uVar3,pcVar2,"%s = PROJECTED_LIGHT",param_1);
    return uVar3;
  case 1:
    FUN_00413c30(uVar3,pcVar2,"%s = PROJECTED_SHADOW",param_1);
    return uVar3;
  case 2:
    FUN_00413c30(uVar3,pcVar2,"%s = ENVIRONMENT_MAP",param_1);
    return uVar3;
  case 3:
    FUN_00413c30(uVar3,pcVar2,"%s = FOG_MAP",param_1);
  }
  return uVar3;
}



// --- FUN_00474f70 @ 00474f70 (194 bytes) ---

undefined4 FUN_00474f70(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (0x19 - (int)(param_1 + 1));
  uVar3 = FUN_004d9830(pcVar2);
  switch(param_2) {
  case 0:
    FUN_00413c30(uVar3,pcVar2,"%s = WORLD_PARALLEL",param_1);
    return uVar3;
  case 1:
    FUN_00413c30(uVar3,pcVar2,"%s = WORLD_PERSPECTIVE",param_1);
    return uVar3;
  case 2:
    FUN_00413c30(uVar3,pcVar2,"%s = SPHERE_MAP",param_1);
    return uVar3;
  case 3:
    FUN_00413c30(uVar3,pcVar2,"%s = SPECULAR_CUBE_MAP",param_1);
    return uVar3;
  case 4:
    FUN_00413c30(uVar3,pcVar2,"%s = DIFFUSE_CUBE_MAP",param_1);
    return uVar3;
  default:
    FUN_00413c30(uVar3,pcVar2,"%s = UNKNOWN!!!",param_1);
    return uVar3;
  }
}



// --- FUN_00475050 @ 00475050 (657 bytes) ---

void __thiscall FUN_00475050(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0046ca90(param_2);
  param_2 = FUN_0045f240(DAT_00d6fed4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00463540("m_kModelProjMat");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455270("m_kModelProjTrans");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00474ec0("m_eTextureMode",*(undefined4 *)(param_1 + 0x150));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00461300("m_eFilter",*(undefined4 *)(param_1 + 0x148));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00461240("m_eClamp",*(undefined4 *)(param_1 + 0x14c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00474ec0("m_eTextureMode",*(undefined4 *)(param_1 + 0x150));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00474f70("m_eCoordMode",*(undefined4 *)(param_1 + 0x154));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f280("m_bPlaneEnable",*(undefined1 *)(param_1 + 0x158));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00468b30("m_kModelPlane");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00475300 @ 00475300 (68 bytes) ---

void __fastcall FUN_00475300(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  *param_1 = &PTR_FUN_00c4c700;
  if (param_1[3] != 0) {
    do {
      FUN_004d98b0(*(undefined4 *)(param_1[4] + uVar1 * 4));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[3]);
  }
  FUN_004d98b0(param_1[4]);
  param_1[4] = 0;
  FUN_004622c0();
  return;
}



// --- FUN_00475350 @ 00475350 (208 bytes) ---

void __thiscall FUN_00475350(int param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  
  FUN_00462310(param_2,param_3);
  uVar6 = 0;
  if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  else {
    *(int *)(param_2 + 0xc) = *(int *)(param_1 + 0xc);
    iVar3 = *(int *)(param_1 + 0x14);
    if ((iVar3 < 0) || (*(int *)(param_1 + 0xc) <= iVar3)) {
      *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
    }
    else {
      *(int *)(param_2 + 0x14) = iVar3;
    }
    uVar4 = FUN_004d9830(*(int *)(param_1 + 0xc) * 4);
    *(undefined4 *)(param_2 + 0x10) = uVar4;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        if (*(int *)(*(int *)(param_1 + 0x10) + uVar6 * 4) == 0) {
          *(undefined4 *)(*(int *)(param_2 + 0x10) + uVar6 * 4) = 0;
        }
        else {
          pcVar5 = *(char **)(*(int *)(param_1 + 0x10) + uVar6 * 4);
          pcVar1 = pcVar5 + 1;
          do {
            cVar2 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar2 != '\0');
          uVar4 = FUN_004d9830(pcVar5 + (1 - (int)pcVar1));
          *(undefined4 *)(*(int *)(param_2 + 0x10) + uVar6 * 4) = uVar4;
          _strcpy_s(*(char **)(*(int *)(param_2 + 0x10) + uVar6 * 4),
                    (rsize_t)(pcVar5 + (1 - (int)pcVar1)),
                    *(char **)(*(int *)(param_1 + 0x10) + uVar6 * 4));
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0xc));
      return;
    }
  }
  return;
}



// --- FUN_00475460 @ 00475460 (35 bytes) ---

undefined4 __thiscall FUN_00475460(undefined4 param_1,byte param_2)

{
  FUN_00475300();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_00475490 @ 00475490 (99 bytes) ---

undefined4 * FUN_00475490(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00462290();
    *puVar1 = &PTR_FUN_00c4c700;
    puVar1[4] = 0;
    puVar1[3] = 0;
    puVar1[5] = 0xffffffff;
    FUN_00475350(puVar1,param_1);
    return puVar1;
  }
  FUN_00475350(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_00475500 @ 00475500 (162 bytes) ---

void __thiscall FUN_00475500(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int local_8;
  
  iVar2 = param_2;
  local_8 = param_1;
  FUN_00462220(param_2);
  iVar2 = *(int *)(iVar2 + 0x188);
  puVar1 = (uint *)(param_1 + 0xc);
  local_8 = 4;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,puVar1,4,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  uVar5 = 0;
  if (*puVar1 == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else {
    uVar4 = FUN_004d9830(*puVar1 * 4);
    *(undefined4 *)(param_1 + 0x10) = uVar4;
    if (*puVar1 != 0) {
      do {
        FUN_004577a0(*(int *)(param_1 + 0x10) + uVar5 * 4);
        uVar5 = uVar5 + 1;
      } while (uVar5 < *puVar1);
    }
  }
  iVar2 = *(int *)(param_2 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0x14,4,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  return;
}



// --- FUN_004755b0 @ 004755b0 (135 bytes) ---

void __thiscall FUN_004755b0(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  iVar2 = param_2;
  local_8 = param_1;
  FUN_004621f0(param_2);
  iVar2 = *(int *)(iVar2 + 0x18c);
  puVar1 = (uint *)(param_1 + 0xc);
  local_8 = 4;
  iVar3 = (**(code **)(iVar2 + 0xc))(iVar2,puVar1,4,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  uVar4 = 0;
  if (*puVar1 != 0) {
    do {
      FUN_004578a0(*(undefined4 *)(*(int *)(param_1 + 0x10) + uVar4 * 4));
      uVar4 = uVar4 + 1;
    } while (uVar4 < *puVar1);
  }
  iVar2 = *(int *)(param_2 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar2 + 0xc))(iVar2,param_1 + 0x14,4,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  return;
}



// --- FUN_00475640 @ 00475640 (213 bytes) ---

uint __thiscall FUN_00475640(int param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint in_EAX;
  undefined4 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  bool bVar8;
  
  if (param_2 == (int *)0x0) {
LAB_0047564e:
    return in_EAX & 0xffffff00;
  }
  puVar4 = (undefined4 *)(**(code **)(*param_2 + 8))();
  in_EAX = CONCAT31((int3)((uint)puVar4 >> 8),puVar4 == &DAT_00d6feec);
  if (puVar4 != &DAT_00d6feec) goto LAB_0047564e;
  uVar2 = *(uint *)(param_1 + 0xc);
  if ((uVar2 != param_2[3]) || (in_EAX = *(uint *)(param_1 + 0x14), in_EAX != param_2[5]))
  goto LAB_0047564e;
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
LAB_00475694:
    if (param_2[4] != 0) {
LAB_0047570c:
      return in_EAX & 0xffffff00;
    }
    if (iVar3 == 0) goto LAB_00475703;
  }
  else {
    if (param_2[4] == 0) goto LAB_0047570c;
    if (iVar3 == 0) goto LAB_00475694;
  }
  uVar7 = 0;
  if (uVar2 != 0) {
    do {
      in_EAX = *(uint *)(iVar3 + uVar7 * 4);
      if (in_EAX == 0) {
LAB_004756b8:
        if (*(int *)(param_2[4] + uVar7 * 4) != 0) goto LAB_0047570c;
        if (in_EAX != 0) goto LAB_004756c5;
      }
      else {
        if (*(int *)(param_2[4] + uVar7 * 4) == 0) goto LAB_0047570c;
        if (in_EAX == 0) goto LAB_004756b8;
LAB_004756c5:
        pbVar6 = *(byte **)(param_2[4] + uVar7 * 4);
        pbVar5 = *(byte **)(iVar3 + uVar7 * 4);
        do {
          bVar1 = *pbVar5;
          bVar8 = bVar1 < *pbVar6;
          if (bVar1 != *pbVar6) {
LAB_004756f0:
            in_EAX = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_004756f5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar8 = bVar1 < pbVar6[1];
          if (bVar1 != pbVar6[1]) goto LAB_004756f0;
          pbVar5 = pbVar5 + 2;
          pbVar6 = pbVar6 + 2;
        } while (bVar1 != 0);
        in_EAX = 0;
LAB_004756f5:
        if (in_EAX != 0) goto LAB_0047570c;
        in_EAX = 0;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar2);
  }
LAB_00475703:
  return CONCAT31((int3)(in_EAX >> 8),1);
}



// --- FUN_00475720 @ 00475720 (307 bytes) ---

void __thiscall FUN_00475720(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  int local_8;
  
  iVar2 = param_2;
  local_8 = param_1;
  FUN_004623a0(param_2);
  param_2 = FUN_0045f240(DAT_00d6feec);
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
  param_2 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      local_8 = FUN_0045f510("m_ppcValue[i]",*(undefined4 *)(*(int *)(param_1 + 0x10) + param_2 * 4)
                            );
      uVar1 = *(ushort *)(iVar2 + 10);
      if (*(ushort *)(iVar2 + 8) <= uVar1) {
        FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
      }
      FUN_00865de0(uVar1,&local_8);
      param_2 = param_2 + 1;
    } while (param_2 < *(uint *)(param_1 + 0xc));
  }
  param_2 = FUN_0045f3d0("m_iIndex",*(undefined4 *)(param_1 + 0x14));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00475860 @ 00475860 (52 bytes) ---

void __thiscall FUN_00475860(int param_1,int param_2,undefined4 param_3)

{
  FUN_0045dda0(param_2,param_3);
  *(undefined2 *)(param_2 + 0xe0) = *(undefined2 *)(param_1 + 0xe0);
  *(undefined4 *)(param_2 + 0xe4) = *(undefined4 *)(param_1 + 0xe4);
  return;
}



// --- FUN_004758a0 @ 004758a0 (9 bytes) ---

void FUN_004758a0(void)

{
  FUN_0045dec0();
  return;
}



// --- FUN_004758b0 @ 004758b0 (9 bytes) ---

void FUN_004758b0(void)

{
  FUN_0045d350();
  return;
}



// --- FUN_004758c0 @ 004758c0 (190 bytes) ---

undefined4 __thiscall FUN_004758c0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  int *piVar4;
  
  uVar2 = 0;
  *(undefined4 *)(param_1 + 0xec) = 1;
  if (*(short *)(param_1 + 0xba) != 0) {
    piVar4 = *(int **)(param_1 + 0xb4);
    do {
      if (param_3 == *piVar4) {
        if (uVar2 < *(ushort *)(param_1 + 0xfa)) {
          piVar4 = (int *)(*(int *)(param_1 + 0xf4) + uVar2 * 4);
          iVar1 = *piVar4;
          *piVar4 = 0;
          if (iVar1 != 0) {
            *(short *)(param_1 + 0xfc) = *(short *)(param_1 + 0xfc) + -1;
          }
          uVar3 = *(short *)(param_1 + 0xfa) - 1;
          if (uVar2 == uVar3) {
            *(ushort *)(param_1 + 0xfa) = uVar3;
          }
        }
        break;
      }
      uVar2 = uVar2 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0xba));
  }
  FUN_0045d470(param_2,param_3);
  iVar1 = *(int *)(param_1 + 0xe4);
  if ((-1 < iVar1) &&
     (((int)(uint)*(ushort *)(param_1 + 0xba) <= iVar1 ||
      (*(int *)(*(int *)(param_1 + 0xb4) + iVar1 * 4) == 0)))) {
    *(undefined4 *)(param_1 + 0xe4) = 0xffffffff;
  }
  return param_2;
}



// --- FUN_00475980 @ 00475980 (107 bytes) ---

undefined4 __thiscall FUN_00475980(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xec) = 1;
  if (param_3 < *(ushort *)(param_1 + 0xba)) {
    FUN_0056ad60(param_3);
  }
  FUN_0045d3d0(param_2,param_3);
  iVar1 = *(int *)(param_1 + 0xe4);
  if ((-1 < iVar1) &&
     (((int)(uint)*(ushort *)(param_1 + 0xba) <= iVar1 ||
      (*(int *)(*(int *)(param_1 + 0xb4) + iVar1 * 4) == 0)))) {
    *(undefined4 *)(param_1 + 0xe4) = 0xffffffff;
  }
  return param_2;
}



// --- FUN_004759f0 @ 004759f0 (118 bytes) ---

void __thiscall FUN_004759f0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0xe4);
  if ((-1 < iVar1) &&
     (piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + iVar1 * 4), piVar2 != (int *)0x0)) {
    if (*(int *)(*(int *)(param_1 + 0xf4) + iVar1 * 4) != *(int *)(param_1 + 0xec)) {
      FUN_00865de0(iVar1,param_1 + 0xec);
      (**(code **)(*piVar2 + 100))
                (*(undefined4 *)(param_1 + 0xe8),*(byte *)(param_1 + 0xe0) >> 1 & 1);
    }
    FUN_0045b6a0(param_2);
  }
  return;
}



// --- FUN_00475ae0 @ 00475ae0 (169 bytes) ---

void __fastcall FUN_00475ae0(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined1 local_38 [52];
  
  uVar2 = 0;
  if (*(short *)(param_1 + 0xba) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xb4) + uVar2 * 4);
      if (piVar1 != (int *)0x0) {
        if (*(int *)(*(int *)(param_1 + 0xf4) + uVar2 * 4) != *(int *)(param_1 + 0xec)) {
          FUN_00865de0(uVar2,param_1 + 0xec);
          (**(code **)(*piVar1 + 100))
                    (*(undefined4 *)(param_1 + 0xe8),*(byte *)(param_1 + 0xe0) >> 1 & 1);
        }
        (**(code **)(*piVar1 + 0x4c))();
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0xba));
  }
  FUN_004697d0(local_38);
  FUN_004660c0(param_1 + 0x20,local_38);
  return;
}



// --- FUN_00475ba0 @ 00475ba0 (67 bytes) ---

uint __thiscall FUN_00475ba0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0045db80(param_2);
  if ((((char)uVar1 != '\0') &&
      (uVar1 = *(uint *)(param_1 + 0xe4), uVar1 == *(uint *)(param_2 + 0xe4))) &&
     (((*(byte *)(param_2 + 0xe0) ^ *(byte *)(param_1 + 0xe0)) & 1) == 0)) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_00475bf0 @ 00475bf0 (250 bytes) ---

void __thiscall FUN_00475bf0(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  
  if ((char)param_3 == '\0') {
    *(ushort *)(param_1 + 0x38) = *(ushort *)(param_1 + 0x38) & 0xfffd;
  }
  else {
    *(ushort *)(param_1 + 0x38) = *(ushort *)(param_1 + 0x38) | 2;
  }
  param_1[0x3a] = param_2;
  if ((*(byte *)(param_1 + 0x38) & 1) == 0) {
    FUN_0045d540(param_2,param_3);
    return;
  }
  param_1[0x3b] = param_1[0x3b] + 1;
  if ((char)param_3 != '\0') {
    FUN_0045b740(param_2,1);
  }
  (**(code **)(*param_1 + 0x78))();
  if (-1 < param_1[0x39]) {
    piVar1 = *(int **)(param_1[0x2d] + param_1[0x39] * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 100))(param_2,param_3);
      FUN_00865de0(param_1[0x39],param_1 + 0x3b);
      param_1[8] = piVar1[8];
      param_1[9] = piVar1[9];
      param_1[10] = piVar1[10];
      param_1[0xb] = piVar1[0xb];
    }
    return;
  }
  param_1[0xb] = 0;
  param_1[8] = param_1[0x22];
  param_1[9] = param_1[0x23];
  param_1[10] = param_1[0x24];
  return;
}



// --- FUN_00475cf0 @ 00475cf0 (223 bytes) ---

void __thiscall FUN_00475cf0(int *param_1,int param_2)

{
  int iVar1;
  
  param_1[0x3a] = param_2;
  if ((*(byte *)(param_1 + 0x38) & 1) == 0) {
    FUN_0045d630(param_2);
    return;
  }
  param_1[0x3b] = param_1[0x3b] + 1;
  FUN_0045b740(param_2,*(byte *)(param_1 + 0x2b) >> 3 & 1);
  (**(code **)(*param_1 + 0x78))();
  if (param_1[0x39] < 0) {
    param_1[0xb] = 0;
    param_1[8] = param_1[0x22];
    param_1[9] = param_1[0x23];
    param_1[10] = param_1[0x24];
    return;
  }
  iVar1 = *(int *)(param_1[0x2d] + param_1[0x39] * 4);
  if (iVar1 != 0) {
    FUN_0045c880(param_2);
    FUN_00865de0(param_1[0x39],param_1 + 0x3b);
    param_1[8] = *(int *)(iVar1 + 0x20);
    param_1[9] = *(int *)(iVar1 + 0x24);
    param_1[10] = *(int *)(iVar1 + 0x28);
    param_1[0xb] = *(int *)(iVar1 + 0x2c);
  }
  return;
}



// --- FUN_00475dd0 @ 00475dd0 (238 bytes) ---

void __thiscall FUN_00475dd0(int *param_1,int param_2)

{
  int *piVar1;
  
  param_1[0x3a] = param_2;
  if ((*(byte *)(param_1 + 0x38) & 1) == 0) {
    FUN_0045d750(param_2);
    return;
  }
  param_1[0x3b] = param_1[0x3b] + 1;
  FUN_0045b740(param_2,*(byte *)(param_1 + 0x2b) >> 3 & 1);
  (**(code **)(*param_1 + 0x78))();
  if (param_1[0x39] < 0) {
    param_1[0xb] = 0;
    param_1[8] = param_1[0x22];
    param_1[9] = param_1[0x23];
    param_1[10] = param_1[0x24];
    return;
  }
  piVar1 = *(int **)(param_1[0x2d] + param_1[0x39] * 4);
  if (piVar1 != (int *)0x0) {
    if ((*(byte *)(piVar1 + 0x2b) >> 1 & 1) != 0) {
      (**(code **)(*piVar1 + 0x6c))(param_2);
    }
    FUN_00865de0(param_1[0x39],param_1 + 0x3b);
    param_1[8] = piVar1[8];
    param_1[9] = piVar1[9];
    param_1[10] = piVar1[10];
    param_1[0xb] = piVar1[0xb];
  }
  return;
}



// --- FUN_00475ec0 @ 00475ec0 (93 bytes) ---

void __thiscall FUN_00475ec0(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  if ((*(byte *)(param_1 + 0xe0) & 1) == 0) {
    FUN_0045d7f0(param_2);
  }
  else if (-1 < *(int *)(param_1 + 0xe4)) {
    FUN_0045b740(param_2,1);
    piVar1 = *(int **)(*(int *)(param_1 + 0xb4) + *(int *)(param_1 + 0xe4) * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x48))(param_2);
      return;
    }
  }
  return;
}



// --- FUN_00475f20 @ 00475f20 (111 bytes) ---

void __thiscall FUN_00475f20(int param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar2 = param_2;
  local_8 = param_1;
  FUN_0045d320(param_2);
  iVar2 = *(int *)(iVar2 + 0x188);
  puVar1 = (ushort *)(param_1 + 0xe0);
  local_8 = 2;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,puVar1,2,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(param_2 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0xe4,4,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  *puVar1 = *puVar1 | 2;
  return;
}




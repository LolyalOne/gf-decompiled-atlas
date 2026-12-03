// === GrandFantasia.exe FULL DECOMPILE batch_0043.c (funcs 1681..1720 / 52225) ===

// --- FUN_004477d0 @ 004477d0 (35 bytes) ---

undefined4 __thiscall FUN_004477d0(undefined4 param_1,byte param_2)

{
  FUN_004476a0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x50);
  }
  return param_1;
}



// --- FUN_00447800 @ 00447800 (40 bytes) ---

int FUN_00447800(int param_1)

{
  if (param_1 == 0) {
LAB_00447822:
    param_1 = 0;
  }
  else {
    do {
      param_1 = *(int *)(param_1 + 0x1c);
      if (param_1 == 0) goto LAB_00447822;
    } while (*(int *)(param_1 + 0xa8) == 0);
  }
  return param_1;
}



// --- FUN_00447830 @ 00447830 (212 bytes) ---

void __fastcall FUN_00447830(int param_1)

{
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 local_1c [24];
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0x14))
              (*(int *)(param_1 + 0x2c),*(int *)(param_1 + 8) + 100);
  }
  if (DAT_00d6f90c != '\0') {
    if (*(int *)(*(int *)(param_1 + 8) + 0x1c) == 0) {
      fVar5 = *(float *)(param_1 + 0xc);
      fVar6 = *(float *)(param_1 + 0x10);
      fVar4 = *(float *)(param_1 + 0x14);
    }
    else {
      iVar1 = FUN_00447800(*(int *)(param_1 + 8));
      if ((iVar1 == 0) || (iVar1 = *(int *)(iVar1 + 0xa8), iVar1 == 0)) {
        puVar3 = (undefined4 *)FUN_00462940(local_1c,param_1 + 0xc);
        *(undefined4 *)(param_1 + 0x18) = *puVar3;
        *(undefined4 *)(param_1 + 0x1c) = puVar3[1];
        *(undefined4 *)(param_1 + 0x20) = puVar3[2];
        *(undefined1 *)(param_1 + 0x49) = 1;
        *(undefined1 *)(param_1 + 0x48) = 1;
        return;
      }
      pfVar2 = (float *)FUN_00462940(local_1c,param_1 + 0xc);
      fVar5 = *(float *)(iVar1 + 0x18) + *pfVar2;
      fVar6 = *(float *)(iVar1 + 0x1c) + pfVar2[1];
      fVar4 = *(float *)(iVar1 + 0x20) + pfVar2[2];
    }
    *(float *)(param_1 + 0x18) = fVar5;
    *(float *)(param_1 + 0x1c) = fVar6;
    *(float *)(param_1 + 0x20) = fVar4;
  }
  *(undefined1 *)(param_1 + 0x49) = 1;
  *(undefined1 *)(param_1 + 0x48) = 1;
  return;
}



// --- FUN_00447910 @ 00447910 (134 bytes) ---

void __fastcall FUN_00447910(int param_1)

{
  ushort uVar1;
  int *piVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  
  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6faa0) {
        bVar3 = 1;
        goto LAB_00447938;
      }
    }
    bVar3 = 0;
LAB_00447938:
    uVar5 = -(uint)bVar3 & (uint)piVar2;
    if (((uVar5 != 0) && (*(int *)(param_1 + 0x40) == 0)) &&
       (uVar1 = *(ushort *)(*(int *)(uVar5 + 0xb8) + 0xc), uVar1 != 0)) {
      *(ushort *)(param_1 + 0x4a) = uVar1;
      uVar6 = FUN_004d9620((uint)uVar1 * 0xc);
      *(undefined4 *)(param_1 + 0x40) = uVar6;
      *(undefined1 *)(param_1 + 0x48) = 1;
      *(undefined2 *)(param_1 + 0x4c) = *(undefined2 *)(*(int *)(uVar5 + 0xb8) + 0x94);
    }
  }
  return;
}



// --- FUN_004479a0 @ 004479a0 (101 bytes) ---

void __fastcall FUN_004479a0(int param_1)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6fa50) {
        bVar2 = 1;
        goto LAB_004479c8;
      }
    }
    bVar2 = 0;
LAB_004479c8:
    uVar4 = -(uint)bVar2 & (uint)piVar1;
    if (((uVar4 != 0) && (*(int *)(param_1 + 0x40) != 0)) && (*(char *)(param_1 + 0x48) != '\0')) {
      (*(code *)PTR_FUN_00d38488)
                (*(undefined2 *)(*(int *)(uVar4 + 0xb8) + 0x34),
                 *(undefined4 *)(*(int *)(uVar4 + 0xb8) + 0x24),*(int *)(param_1 + 0x40),uVar4 + 100
                );
      *(undefined1 *)(param_1 + 0x48) = 0;
    }
  }
  return;
}



// --- FUN_00447a10 @ 00447a10 (195 bytes) ---

void __thiscall FUN_00447a10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  FUN_00468ba0(param_2);
  iVar1 = *(int *)(iVar2 + 0x188);
  local_8 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_c,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  *(undefined4 *)(param_1 + 0x24) = local_c;
  iVar1 = *(int *)(iVar2 + 0x188);
  local_c = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  *(undefined4 *)(param_1 + 0x28) = local_8;
  if (*(uint *)(iVar2 + 0x14) < 0x14030005) {
    FUN_00447590();
  }
  iVar1 = *(int *)(iVar2 + 0x188);
  local_c = 1;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (param_2._3_1_ != '\0') {
    piVar4 = (int *)FUN_0043b430(iVar2);
    *(int **)(param_1 + 0x2c) = piVar4;
    uVar5 = (**(code **)(*piVar4 + 0x18))();
    *(undefined4 *)(param_1 + 0x30) = uVar5;
  }
  return;
}



// --- FUN_00447ae0 @ 00447ae0 (189 bytes) ---

void __thiscall FUN_00447ae0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar3 = param_2;
  local_8 = param_1;
  FUN_00468c20(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x24,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x28,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  local_8 = 1;
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar1 = *(int *)(iVar3 + 0x18c);
    param_2 = CONCAT13(1,(undefined3)param_2);
    iVar2 = (**(code **)(iVar1 + 0xc))(iVar1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    (**(code **)(**(int **)(param_1 + 0x2c) + 4))(iVar3);
    return;
  }
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = param_2 & 0xffffff;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00447ba0 @ 00447ba0 (132 bytes) ---

undefined4 __thiscall FUN_00447ba0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  cVar3 = FUN_00468c50(param_2);
  if ((cVar3 != '\0') && (param_2 != (int *)0x0)) {
    for (puVar4 = (undefined4 *)(**(code **)(*param_2 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6f910) {
        if (param_2[10] != *(int *)(param_1 + 0x28)) {
          return 0;
        }
        if (param_2[9] == *(int *)(param_1 + 0x24)) {
          piVar1 = (int *)param_2[0xb];
          if ((piVar1 == (int *)0x0) || (piVar2 = *(int **)(param_1 + 0x2c), piVar2 == (int *)0x0))
          {
            if (piVar1 != *(int **)(param_1 + 0x2c)) {
              return 0;
            }
          }
          else {
            iVar5 = (**(code **)(*piVar1 + 0xc))();
            iVar6 = (**(code **)(*piVar2 + 0xc))();
            if (iVar5 != iVar6) {
              return 0;
            }
          }
          return 1;
        }
        return 0;
      }
    }
  }
  return 0;
}



// --- FUN_00447c30 @ 00447c30 (71 bytes) ---

void FUN_00447c30(int *param_1,int param_2)

{
  byte *pbVar1;
  undefined4 *puVar2;
  
  if (param_1 != (int *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))();
    if (puVar2 != (undefined4 *)0x0) {
      while (puVar2 != &DAT_00d6fa50) {
        puVar2 = (undefined4 *)puVar2[1];
        if (puVar2 == (undefined4 *)0x0) {
          return;
        }
      }
      if ((param_1[0x2e] != 0) && ((param_2 == 1 || (param_2 == 2)))) {
        pbVar1 = (byte *)(param_1[0x2e] + 0x3a);
        *pbVar1 = *pbVar1 | 0x33;
      }
    }
  }
  return;
}



// --- FUN_00447c80 @ 00447c80 (36 bytes) ---

void __thiscall FUN_00447c80(int param_1,undefined4 param_2)

{
  FUN_00468ca0(param_2);
  FUN_00447c30(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28));
  return;
}



// --- FUN_00447cb0 @ 00447cb0 (458 bytes) ---

void __thiscall FUN_00447cb0(int param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  short *psVar9;
  int local_c;
  uint local_8;
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 8) + 8))();
        puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6fad4) {
        if (*(int *)(param_1 + 0x34) != 0) {
          return;
        }
        if (*(int *)(param_1 + 0x40) == 0) {
          FUN_00447910();
          FUN_004479a0();
        }
        iVar3 = *(int *)(param_1 + 8);
        iVar5 = FUN_004d95b0(0x54);
        if (iVar5 == 0) {
          *(undefined4 *)(param_1 + 0x34) = 0;
          return;
        }
        iVar3 = *(int *)(iVar3 + 0xb8);
        uVar7 = FUN_0044df70(*(undefined2 *)(iVar3 + 0x94),*(undefined4 *)(iVar3 + 0x9c),
                             *(undefined4 *)(iVar3 + 0x24),*(undefined4 *)(param_1 + 0x40),param_2);
        *(undefined4 *)(param_1 + 0x34) = uVar7;
        return;
      }
    }
  }
  if ((*(int **)(param_1 + 8) != (int *)0x0) &&
     (puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 8) + 8))(),
     puVar4 != (undefined4 *)0x0)) {
    while (puVar4 != &DAT_00d6facc) {
      puVar4 = (undefined4 *)puVar4[1];
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
    }
    if (*(int *)(param_1 + 0x34) == 0) {
      if (*(int *)(param_1 + 0x40) == 0) {
        FUN_00447910();
        FUN_004479a0();
      }
      iVar3 = *(int *)(param_1 + 8);
      uVar8 = (uint)*(ushort *)(*(int *)(iVar3 + 0xb8) + 0x94);
      local_c = 0;
      iVar5 = FUN_004d9830(uVar8 * 6);
      local_8 = 0;
      if (uVar8 != 0) {
        psVar9 = (short *)(iVar5 + 2);
        do {
          (**(code **)(**(int **)(iVar3 + 0xb8) + 0x5c))(local_8,psVar9 + -1,psVar9,psVar9 + 1);
          sVar1 = psVar9[-1];
          if (((sVar1 != *psVar9) && (sVar2 = psVar9[1], sVar1 != sVar2)) && (*psVar9 != sVar2)) {
            psVar9 = psVar9 + 3;
            local_c = local_c + 1;
          }
          local_8 = local_8 + 1;
        } while (local_8 < uVar8);
      }
      iVar6 = FUN_004d95b0(0x54);
      if (iVar6 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = FUN_0044df70(local_c,iVar5,*(undefined4 *)(*(int *)(iVar3 + 0xb8) + 0x24),
                             *(undefined4 *)(param_1 + 0x40),param_2);
      }
      *(undefined4 *)(param_1 + 0x34) = uVar7;
      FUN_004d98b0(iVar5);
    }
  }
  return;
}



// --- FUN_00447e90 @ 00447e90 (210 bytes) ---

undefined4 FUN_00447e90(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (0x11 - (int)(param_1 + 1));
  uVar3 = FUN_004d9830(pcVar2);
  switch(param_2) {
  case 0:
    FUN_00413c30(uVar3,pcVar2,"%s = NOTEST",param_1);
    return uVar3;
  case 1:
    FUN_00413c30(uVar3,pcVar2,"%s = USE_OBB",param_1);
    return uVar3;
  case 2:
    FUN_00413c30(uVar3,pcVar2,"%s = USE_TRI",param_1);
    return uVar3;
  default:
    FUN_00413c30(uVar3,pcVar2,"%s = UNKNOWN!!!",param_1);
    return uVar3;
  case 4:
    FUN_00413c30(uVar3,pcVar2,"%s = USE_ABV",param_1);
    return uVar3;
  case 8:
    FUN_00413c30(uVar3,pcVar2,"%s = USE_NIBOUND",param_1);
    return uVar3;
  }
}



// --- FUN_00447f90 @ 00447f90 (181 bytes) ---

undefined4 FUN_00447f90(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (0x20 - (int)(param_1 + 1));
  uVar3 = FUN_004d9830(pcVar2);
  switch(param_2) {
  case 0:
    FUN_00413c30(uVar3,pcVar2,"%s = PROPAGATE_ON_SUCCESS",param_1);
    return uVar3;
  case 1:
    FUN_00413c30(uVar3,pcVar2,"%s = PROPAGATE_ON_FAILURE",param_1);
    return uVar3;
  case 2:
    FUN_00413c30(uVar3,pcVar2,"%s = PROPAGATE_ALWAYS",param_1);
    return uVar3;
  case 3:
    FUN_00413c30(uVar3,pcVar2,"%s = PROPAGATE_NEVER",param_1);
    return uVar3;
  default:
    FUN_00413c30(uVar3,pcVar2,"%s = UNKNOWN!!!",param_1);
    return uVar3;
  }
}



// --- FUN_00448060 @ 00448060 (97 bytes) ---

void __thiscall FUN_00448060(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  FUN_004382f0(param_2,param_3);
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x2c) != 0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x1c))();
    FUN_00447700(uVar1);
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    if (*(int *)(param_2 + 0x40) == 0) {
      FUN_00447910();
      FUN_004479a0();
    }
    FUN_00447cb0(1);
  }
  return;
}



// --- FUN_004480d0 @ 004480d0 (93 bytes) ---

void __thiscall FUN_004480d0(int *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_00468d00(param_2);
  param_2 = FUN_0045f240(DAT_00d6f910);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  (**(code **)(*param_1 + 0x28))(iVar2);
  return;
}



// --- FUN_00448130 @ 00448130 (343 bytes) ---

void __thiscall FUN_00448130(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_00468d60(param_2);
  param_2 = FUN_0045f240(DAT_00d6f910);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00447f90("m_ePropagationMode",*(undefined4 *)(param_1 + 0x24));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00447e90("m_eCollisionMode",*(undefined4 *)(param_1 + 0x28));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  if (*(int *)(param_1 + 0x2c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x2c))("m_pkModelABV->Type",iVar2);
  }
  param_2 = FUN_00455270("m_kLocalVelocity");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455270("m_kWorldVelocity");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00448290 @ 00448290 (72 bytes) ---

undefined4 FUN_00448290(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x50);
  if (iVar1 != 0) {
    uVar2 = FUN_00447620();
    FUN_00448060(uVar2,param_1);
    return uVar2;
  }
  FUN_00448060(0,param_1);
  return 0;
}



// --- FUN_004482e0 @ 004482e0 (1206 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004482e0(float *param_1,ushort param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  float *pfVar12;
  float local_60 [4];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined1 local_3c [12];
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
  
  fVar1 = *param_3;
  local_8 = param_3[1];
  fVar2 = param_3[2];
  *param_1 = *param_3;
  param_1[1] = param_3[1];
  param_1[2] = param_3[2];
  fVar3 = fVar1;
  fVar4 = local_8;
  fVar5 = fVar2;
  if (1 < param_2) {
    pfVar8 = param_3 + 5;
    uVar10 = (uint)(ushort)(param_2 - 1);
    do {
      *param_1 = pfVar8[-2] + *param_1;
      param_1[1] = pfVar8[-1] + param_1[1];
      param_1[2] = param_1[2] + *pfVar8;
      if (fVar1 <= pfVar8[-2]) {
        if (fVar3 < pfVar8[-2] != (NAN(fVar3) || NAN(pfVar8[-2]))) {
          fVar3 = pfVar8[-2];
        }
      }
      else {
        fVar1 = pfVar8[-2];
      }
      if (local_8 <= pfVar8[-1]) {
        if (fVar4 < pfVar8[-1] != (NAN(fVar4) || NAN(pfVar8[-1]))) {
          fVar4 = pfVar8[-1];
        }
      }
      else {
        local_8 = pfVar8[-1];
      }
      if (fVar2 <= *pfVar8) {
        if (fVar5 < *pfVar8 != (NAN(fVar5) || NAN(*pfVar8))) {
          fVar5 = *pfVar8;
        }
      }
      else {
        fVar2 = *pfVar8;
      }
      pfVar8 = pfVar8 + 3;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  fVar11 = (float)(uint)param_2;
  local_28 = 1.0 / (float)(int)fVar11;
  local_30 = local_28 * *param_1;
  local_2c = local_28 * param_1[1];
  *param_1 = local_30;
  local_28 = param_1[2] * local_28;
  param_1[1] = local_2c;
  param_1[2] = local_28;
  if ((((NAN(fVar3) || NAN(fVar1)) == (fVar3 == fVar1)) &&
      ((NAN(fVar4) || NAN(local_8)) == (fVar4 == local_8))) &&
     ((NAN(fVar5) || NAN(fVar2)) == (fVar5 == fVar2))) {
    pfVar8 = (float *)&DAT_00d6f9fc;
    pfVar12 = local_60;
    local_c = fVar11;
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar12 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar12 = pfVar12 + 1;
    }
    if (param_2 != 0) {
      local_c = *param_1 * param_1[1];
      local_8 = param_1[2] * *param_1;
      local_10 = param_1[1] * param_1[1];
      local_14 = param_1[2] * param_1[1];
      local_18 = param_1[2] * param_1[2];
      do {
        fVar11 = (float)((int)fVar11 + -1);
        local_60[0] = local_60[0] + *param_1 * *param_1;
        local_60[1] = local_c + local_60[1];
        local_60[2] = local_8 + local_60[2];
        local_50 = local_10 + local_50;
        local_4c = local_14 + local_4c;
        local_40 = local_18 + local_40;
      } while (fVar11 != 0.0);
    }
    pfVar8 = param_1 + 3;
    local_60[3] = local_60[1];
    local_48 = local_60[2];
    local_44 = local_4c;
    FUN_004633d0(local_3c,pfVar8);
    fVar3 = _DAT_00c468a4;
    local_24 = *param_3 - *param_1;
    local_20 = param_3[1] - param_1[1];
    local_28 = param_3[2] - param_1[2];
    local_1c = local_28;
    fVar1 = local_24;
    fVar2 = local_20;
    if (1 < param_2) {
      param_3 = param_3 + 5;
      uVar10 = (uint)(ushort)(param_2 - 1);
      do {
        fVar4 = param_3[-2] - *param_1;
        fVar5 = param_3[-1] - param_1[1];
        fVar6 = *param_3 - param_1[2];
        fVar11 = param_1[4] * fVar5 + param_1[5] * fVar6 + *pfVar8 * fVar4;
        fVar7 = fVar11;
        if ((fVar11 < fVar1 == (NAN(fVar11) || NAN(fVar1))) &&
           (fVar7 = fVar1, local_24 < fVar11 != (NAN(local_24) || NAN(fVar11)))) {
          local_24 = fVar11;
        }
        fVar1 = fVar7;
        fVar11 = param_1[7] * fVar5 + param_1[8] * fVar6 + param_1[6] * fVar4;
        fVar7 = fVar11;
        if ((fVar11 < fVar2 == (NAN(fVar11) || NAN(fVar2))) && (fVar7 = fVar2, local_20 < fVar11)) {
          local_20 = fVar11;
        }
        fVar2 = fVar7;
        fVar4 = fVar5 * param_1[10] + fVar4 * param_1[9] + param_1[0xb] * fVar6;
        fVar5 = fVar4;
        if ((local_28 <= fVar4) &&
           (fVar5 = local_28, local_1c < fVar4 != (NAN(local_1c) || NAN(fVar4)))) {
          local_1c = fVar4;
        }
        local_28 = fVar5;
        param_3 = param_3 + 3;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    fVar4 = (fVar1 + local_24) * _DAT_00c468a4;
    fVar6 = *pfVar8 * fVar4 + *param_1;
    *param_1 = fVar6;
    fVar11 = param_1[4] * fVar4 + param_1[1];
    param_1[1] = fVar11;
    fVar4 = param_1[2] + param_1[5] * fVar4;
    param_1[2] = fVar4;
    fVar5 = (local_20 + fVar2) * fVar3;
    fVar6 = fVar6 + param_1[6] * fVar5;
    *param_1 = fVar6;
    fVar11 = fVar11 + param_1[7] * fVar5;
    param_1[1] = fVar11;
    fVar4 = fVar4 + param_1[8] * fVar5;
    param_1[2] = fVar4;
    fVar5 = (local_1c + local_28) * fVar3;
    *param_1 = fVar5 * param_1[9] + fVar6;
    param_1[1] = param_1[10] * fVar5 + fVar11;
    param_1[2] = fVar5 * param_1[0xb] + fVar4;
    param_1[0xc] = (local_24 - fVar1) * fVar3;
    param_1[0xd] = (local_20 - fVar2) * fVar3;
    param_1[0xe] = (local_1c - local_28) * fVar3;
    return;
  }
  param_1[3] = 1.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[9] = 0.0;
  param_1[7] = 1.0;
  fVar11 = _DAT_00c468a4;
  param_1[8] = 0.0;
  param_1[10] = 0.0;
  fVar1 = (fVar3 - fVar1) * fVar11;
  param_1[0xb] = 1.0;
  fVar3 = (fVar4 - local_8) * fVar11;
  fVar11 = (fVar5 - fVar2) * fVar11;
  if (fVar1 < 0.0 != (fVar1 == 0.0)) {
    fVar1 = _DAT_00c4a120;
  }
  if (!NAN(fVar3) && fVar3 < 0.0 != (fVar3 == 0.0)) {
    fVar3 = _DAT_00c4a120;
  }
  if (fVar11 <= 0.0) {
    fVar11 = _DAT_00c4a120;
  }
  param_1[0xc] = fVar1;
  param_1[0xd] = fVar3;
  param_1[0xe] = fVar11;
  return;
}



// --- FUN_004487a0 @ 004487a0 (172 bytes) ---

uint __thiscall FUN_004487a0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  ushort uVar8;
  
  fVar1 = *param_2;
  fVar2 = *param_1;
  uVar3 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                        (ushort)(fVar1 == fVar2) << 0xe);
  if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
    fVar1 = param_2[1];
    fVar2 = param_1[1];
    uVar3 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                          (ushort)(fVar1 == fVar2) << 0xe);
    if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
      fVar1 = param_2[2];
      fVar2 = param_1[2];
      uVar3 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                            | (ushort)(fVar1 == fVar2) << 0xe);
      if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
        iVar7 = 0;
        pfVar6 = param_1 + 3;
        pfVar4 = param_2 + 0xc;
        pfVar5 = param_2 + 4;
        while( true ) {
          fVar1 = pfVar5[-1];
          fVar2 = *pfVar6;
          if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) {
            return (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                                  (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                 (ushort)(fVar1 == fVar2) << 0xe);
          }
          fVar1 = *pfVar5;
          fVar2 = *(float *)(((int)param_1 - (int)param_2) + (int)pfVar5);
          if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) {
            return (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                                  (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                 (ushort)(fVar1 == fVar2) << 0xe);
          }
          fVar1 = pfVar5[1];
          fVar2 = pfVar6[2];
          if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) {
            return (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 |
                                  (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                 (ushort)(fVar1 == fVar2) << 0xe);
          }
          fVar1 = *pfVar4;
          fVar2 = *(float *)(((int)param_1 - (int)param_2) + (int)pfVar4);
          uVar8 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                  (ushort)(fVar1 == fVar2) << 0xe;
          if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) break;
          iVar7 = iVar7 + 1;
          pfVar4 = pfVar4 + 1;
          pfVar5 = pfVar5 + 3;
          pfVar6 = pfVar6 + 3;
          if (2 < iVar7) {
            return CONCAT31((uint3)(byte)(uVar8 >> 8),1);
          }
        }
        return (uint)uVar8;
      }
    }
  }
  return uVar3;
}



// --- FUN_00448850 @ 00448850 (97 bytes) ---

void __thiscall FUN_00448850(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_004559e0(param_2);
  iVar2 = 3;
  do {
    FUN_004559e0(iVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x30,0xc,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_004488c0 @ 004488c0 (97 bytes) ---

void __thiscall FUN_004488c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_00455a60(param_2);
  iVar2 = 3;
  do {
    FUN_00455a60(iVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x30,0xc,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00448930 @ 00448930 (52 bytes) ---

undefined4 __thiscall FUN_00448930(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_0044e130(param_2);
  if ((cVar1 != '\0') &&
     ((NAN(*(float *)(param_2 + 0x18)) || NAN(*(float *)(param_1 + 0x18))) !=
      (*(float *)(param_2 + 0x18) == *(float *)(param_1 + 0x18)))) {
    return 1;
  }
  return 0;
}



// --- FUN_00448970 @ 00448970 (7 bytes) ---

void __fastcall FUN_00448970(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c4a128;
  return;
}



// --- FUN_00448980 @ 00448980 (11 bytes) ---

void __fastcall FUN_00448980(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00448989. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))();
  return;
}



// --- FUN_00448990 @ 00448990 (80 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00448990(undefined4 *param_1,undefined4 param_2,float param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_00c4a124;
  *param_1 = &PTR_FUN_00c4a128;
  param_1[8] = uVar1;
  param_1[9] = uVar1;
  param_1[10] = uVar1;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar1;
  param_1[0xd] = uVar1;
  param_1[5] = param_5;
  param_1[6] = 0;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = 1.0 / param_3;
  param_1[4] = param_4;
  param_1[7] = uVar1;
  return;
}



// --- FUN_004489e0 @ 004489e0 (36 bytes) ---

undefined4 * __thiscall FUN_004489e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4a128;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x38);
  }
  return param_1;
}



// --- FUN_00448a10 @ 00448a10 (456 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00448a10(int *param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  char cVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float local_8;
  
  uVar2 = param_2;
  local_8 = 0.0;
  fVar4 = (float10)(**(code **)(*param_1 + 0xc))(param_2,param_3,0);
  if (-(float10)(float)param_1[4] < fVar4) {
    if (fVar4 < (float10)_DAT_00c49f20 == (fVar4 == (float10)_DAT_00c49f20)) {
      cVar3 = FUN_0040b5d0(param_3);
      if (cVar3 == '\0') {
        fVar5 = (float10)(**(code **)(*param_1 + 0xc))(param_2,param_3,-(float)param_1[2]);
        fVar5 = ((float10)(float)fVar4 - fVar5) * (float10)(float)param_1[3];
        if ((float10)0 < fVar5 == ((float10)0 == fVar5)) {
          fVar6 = (float10)(**(code **)(*param_1 + 0xc))(param_2,param_3,param_1[1]);
          if (((float10)0 < fVar6 == (NAN((float10)0) || NAN(fVar6))) ||
             (fVar7 = (float10)(**(code **)(*param_1 + 0xc))
                                         (param_2,param_3,(float)param_1[1] - (float)param_1[2]),
             fVar6 = ((float10)(float)fVar6 - fVar7) * (float10)(float)param_1[3],
             fVar6 < (float10)(float)PTR_00c46888 ==
             (NAN(fVar6) || NAN((float10)(float)PTR_00c46888)))) {
            param_2 = 1;
            if (0 < param_1[5]) {
              fVar5 = (float10)(float)fVar5;
              fVar4 = (float10)(float)fVar4;
              do {
                fVar4 = (float10)local_8 - fVar4 / fVar5;
                local_8 = (float)fVar4;
                if ((float10)(float)param_1[1] < fVar4) goto LAB_00448bbf;
                fVar4 = (float10)(**(code **)(*param_1 + 0xc))(uVar2,param_3,(float)fVar4);
                if (fVar4 < (float10)(float)param_1[4] != (fVar4 == (float10)(float)param_1[4])) {
                  pcVar1 = *(code **)(*param_1 + 0x10);
                  param_1[7] = (int)local_8;
                  param_1[6] = 2;
                  (*pcVar1)(uVar2,param_3);
                  return;
                }
                fVar5 = (float10)(**(code **)(*param_1 + 0xc))
                                           (uVar2,param_3,local_8 - (float)param_1[2]);
                fVar4 = (float10)(float)fVar4;
                fVar5 = (fVar4 - fVar5) * (float10)(float)param_1[3];
                if ((float10)0 < fVar5 != ((float10)0 == fVar5)) goto LAB_00448bbf;
                param_2 = param_2 + 1;
              } while (param_2 <= param_1[5]);
            }
            param_1[6] = 2;
            goto LAB_00448b89;
          }
        }
      }
LAB_00448bbf:
      param_1[7] = _DAT_00c4a124;
      param_1[6] = 1;
      return;
    }
    local_8 = 0.0;
    param_1[6] = 2;
  }
  else {
    param_1[6] = 3;
    local_8 = 0.0;
  }
LAB_00448b89:
  param_1[7] = (int)local_8;
  (**(code **)(*param_1 + 0x10))(uVar2,param_3);
  return;
}



// --- FUN_00448be0 @ 00448be0 (87 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_00448be0(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  float fVar1;
  
  FUN_00448990(param_4,param_5,param_6,param_7);
  param_1[0xe] = param_2;
  *param_1 = &PTR_FUN_00c4a140;
  param_1[0xf] = param_3;
  fVar1 = *(float *)(param_2 + 0x38) + *(float *)(param_3 + 0x10);
  param_1[0x10] = 1.0 / (fVar1 * fVar1);
  param_1[0x11] = _DAT_00c4a13c;
  return param_1;
}



// --- FUN_00448c40 @ 00448c40 (35 bytes) ---

undefined4 __thiscall FUN_00448c40(undefined4 param_1,byte param_2)

{
  FUN_00448970();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x48);
  }
  return param_1;
}



// --- FUN_00448c70 @ 00448c70 (177 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00448c70(int param_1,float *param_2,float *param_3,float param_4)

{
  int iVar1;
  float10 fVar2;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = *(int *)(param_1 + 0x38);
  local_1c = *(undefined4 *)(iVar1 + 0x2c);
  local_18 = *(undefined4 *)(iVar1 + 0x30);
  local_14 = *(undefined4 *)(iVar1 + 0x34);
  local_28 = *param_2 * param_4 + *(float *)(iVar1 + 0x20);
  local_24 = param_2[1] * param_4 + *(float *)(iVar1 + 0x24);
  local_20 = *(float *)(iVar1 + 0x28) + param_2[2] * param_4;
  iVar1 = *(int *)(param_1 + 0x3c);
  local_c = param_3[1] * param_4 + *(float *)(iVar1 + 8);
  local_8 = *(float *)(iVar1 + 0xc) + param_3[2] * param_4;
  local_10 = *(float *)(iVar1 + 4) + *param_3 * param_4;
  fVar2 = (float10)FUN_00449220(&local_10,&local_28,param_1 + 0x44);
  return fVar2 * (float10)*(float *)(param_1 + 0x40) - (float10)_DAT_00c4688c;
}



// --- FUN_00448d30 @ 00448d30 (436 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00448d30(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  char cVar5;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_0044e0f0(&local_10,*(undefined4 *)(param_1 + 0x44));
  fVar1 = _DAT_00c468a4;
  iVar4 = *(int *)(param_1 + 0x3c);
  local_1c = *(float *)(iVar4 + 4);
  local_18 = *(float *)(iVar4 + 8);
  local_14 = *(float *)(iVar4 + 0xc);
  if (*(int *)(param_1 + 0x18) == 2) {
    fVar1 = *(float *)(param_1 + 0x1c);
    local_10 = *param_2 * fVar1 + local_10;
    local_c = local_c + param_2[1] * fVar1;
    local_8 = local_8 + param_2[2] * fVar1;
    fVar1 = *(float *)(param_1 + 0x1c);
    fVar2 = param_3[1];
    fVar3 = param_3[2];
    local_1c = (*param_3 * fVar1 + local_1c) - local_10;
    *(float *)(param_1 + 0x2c) = local_1c;
    local_18 = (local_18 + fVar2 * fVar1) - local_c;
    *(float *)(param_1 + 0x30) = local_18;
    local_14 = (local_14 + fVar3 * fVar1) - local_8;
    *(float *)(param_1 + 0x34) = local_14;
    FUN_0040b670();
    fVar1 = *(float *)(*(int *)(param_1 + 0x38) + 0x38);
    *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x2c) * fVar1 + local_10;
    *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x30) * fVar1 + local_c;
    *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x34) * fVar1 + local_8;
    return;
  }
  *(float *)(param_1 + 0x20) = (local_1c + local_10) * _DAT_00c468a4;
  *(float *)(param_1 + 0x24) = (local_18 + local_c) * fVar1;
  *(float *)(param_1 + 0x28) = (local_14 + local_8) * fVar1;
  cVar5 = FUN_00418780(&local_1c);
  if (cVar5 != '\0') {
    *(float *)(param_1 + 0x2c) = local_1c - local_10;
    *(float *)(param_1 + 0x30) = local_18 - local_c;
    *(float *)(param_1 + 0x34) = local_14 - local_8;
    FUN_0040b670();
    return;
  }
  *(undefined4 *)(param_1 + 0x2c) = DAT_00d38354;
  *(undefined4 *)(param_1 + 0x30) = DAT_00d38358;
  *(undefined4 *)(param_1 + 0x34) = DAT_00d3835c;
  return;
}



// --- FUN_00448ef0 @ 00448ef0 (90 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_00448ef0(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  float fVar1;
  undefined4 uVar2;
  
  FUN_00448990(param_4,param_5,param_6,param_7);
  param_1[0xe] = param_2;
  *param_1 = &PTR_FUN_00c4a158;
  param_1[0xf] = param_3;
  fVar1 = *(float *)(param_2 + 0x38) + *(float *)(param_3 + 0x38);
  param_1[0x10] = 1.0 / (fVar1 * fVar1);
  uVar2 = _DAT_00c4a154;
  param_1[0x11] = _DAT_00c4a154;
  param_1[0x12] = uVar2;
  return param_1;
}



// --- FUN_00448f50 @ 00448f50 (35 bytes) ---

undefined4 __thiscall FUN_00448f50(undefined4 param_1,byte param_2)

{
  FUN_00448970();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x4c);
  }
  return param_1;
}



// --- FUN_00448f80 @ 00448f80 (213 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00448f80(int param_1,float *param_2,float *param_3,float param_4)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0x38);
  local_28 = *(undefined4 *)(iVar1 + 0x2c);
  local_24 = *(undefined4 *)(iVar1 + 0x30);
  local_20 = *(undefined4 *)(iVar1 + 0x34);
  iVar2 = *(int *)(param_1 + 0x3c);
  local_10 = *(undefined4 *)(iVar2 + 0x2c);
  local_c = *(undefined4 *)(iVar2 + 0x30);
  local_8 = *(undefined4 *)(iVar2 + 0x34);
  local_34 = *param_2 * param_4 + *(float *)(iVar1 + 0x20);
  local_30 = param_2[1] * param_4 + *(float *)(iVar1 + 0x24);
  local_2c = *(float *)(iVar1 + 0x28) + param_2[2] * param_4;
  local_1c = *param_3 * param_4 + *(float *)(iVar2 + 0x20);
  local_18 = param_3[1] * param_4 + *(float *)(iVar2 + 0x24);
  local_14 = param_3[2] * param_4 + *(float *)(iVar2 + 0x28);
  fVar3 = (float10)FUN_004492e0(&local_34,&local_1c,param_1 + 0x44,param_1 + 0x48);
  return fVar3 * (float10)*(float *)(param_1 + 0x40) - (float10)_DAT_00c4688c;
}



// --- FUN_00449060 @ 00449060 (447 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00449060(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  char cVar2;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_0044e0f0(&local_10,*(undefined4 *)(param_1 + 0x44));
  FUN_0044e0f0(&local_1c,*(undefined4 *)(param_1 + 0x48));
  fVar1 = _DAT_00c468a4;
  if (*(int *)(param_1 + 0x18) == 2) {
    fVar1 = *(float *)(param_1 + 0x1c);
    local_10 = *param_2 * fVar1 + local_10;
    local_c = local_c + param_2[1] * fVar1;
    local_8 = local_8 + param_2[2] * fVar1;
    fVar1 = *(float *)(param_1 + 0x1c);
    local_1c = *param_3 * fVar1 + local_1c;
    local_18 = local_18 + param_3[1] * fVar1;
    local_14 = local_14 + param_3[2] * fVar1;
    *(float *)(param_1 + 0x2c) = local_1c - local_10;
    *(float *)(param_1 + 0x30) = local_18 - local_c;
    *(float *)(param_1 + 0x34) = local_14 - local_8;
    FUN_0040b670();
    fVar1 = *(float *)(*(int *)(param_1 + 0x38) + 0x38);
    *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x2c) * fVar1 + local_10;
    *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x30) * fVar1 + local_c;
    *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x34) * fVar1 + local_8;
    return;
  }
  *(float *)(param_1 + 0x20) = (local_1c + local_10) * _DAT_00c468a4;
  *(float *)(param_1 + 0x24) = (local_18 + local_c) * fVar1;
  *(float *)(param_1 + 0x28) = (local_14 + local_8) * fVar1;
  cVar2 = FUN_00418780(&local_10);
  if (cVar2 != '\0') {
    *(float *)(param_1 + 0x2c) = local_1c - local_10;
    *(float *)(param_1 + 0x30) = local_18 - local_c;
    *(float *)(param_1 + 0x34) = local_14 - local_8;
    FUN_0040b670();
    return;
  }
  *(undefined4 *)(param_1 + 0x2c) = DAT_00d38354;
  *(undefined4 *)(param_1 + 0x30) = DAT_00d38358;
  *(undefined4 *)(param_1 + 0x34) = DAT_00d3835c;
  return;
}



// --- FUN_00449220 @ 00449220 (190 bytes) ---

float10 FUN_00449220(float *param_1,float *param_2,float *param_3)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar1 = (float10)*param_1 - (float10)*param_2;
  fVar2 = (float10)param_1[1] - (float10)param_2[1];
  fVar3 = (float10)param_1[2] - (float10)param_2[2];
  fVar5 = fVar1 * (float10)param_2[3] + (float10)param_2[5] * fVar3 + (float10)param_2[4] * fVar2;
  *param_3 = (float)fVar5;
  if (fVar5 <= (float10)0) {
    *param_3 = (float)(float10)0;
    return fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
  }
  fVar6 = (float10)param_2[3] * (float10)param_2[3] + (float10)param_2[4] * (float10)param_2[4] +
          (float10)param_2[5] * (float10)param_2[5];
  if ((NAN(fVar6) || NAN(fVar5)) || fVar6 < fVar5 == (fVar6 == fVar5)) {
    fVar5 = fVar5 / fVar6;
    *param_3 = (float)fVar5;
    fVar6 = (float10)param_2[3] * fVar5;
    fVar4 = (float10)param_2[4] * fVar5;
    fVar5 = (float10)param_2[5] * fVar5;
  }
  else {
    *param_3 = 1.0;
    fVar6 = (float10)param_2[3];
    fVar4 = (float10)param_2[4];
    fVar5 = (float10)param_2[5];
  }
  return (fVar3 - fVar5) * (fVar3 - fVar5) + (fVar2 - fVar4) * (fVar2 - fVar4) +
         (fVar1 - fVar6) * (fVar1 - fVar6);
}



// --- FUN_004492e0 @ 004492e0 (1622 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004492e0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  
  fVar6 = (float10)*param_1 - (float10)*param_2;
  fVar7 = (float10)param_1[1] - (float10)param_2[1];
  fVar8 = (float10)param_1[2] - (float10)param_2[2];
  fVar11 = (float10)param_1[3] * (float10)param_1[3] +
           (float10)param_1[4] * (float10)param_1[4] + (float10)param_1[5] * (float10)param_1[5];
  fVar3 = -(param_2[3] * param_1[3] + param_2[4] * param_1[4] + param_2[5] * param_1[5]);
  fVar12 = (float10)param_2[3] * (float10)param_2[3] +
           (float10)param_2[4] * (float10)param_2[4] + (float10)param_2[5] * (float10)param_2[5];
  fVar13 = (float10)param_1[3] * fVar6 + (float10)param_1[4] * fVar7 + (float10)param_1[5] * fVar8;
  fVar9 = -((float10)param_2[3] * fVar6 + (float10)param_2[4] * fVar7 + (float10)param_2[5] * fVar8)
  ;
  fVar6 = fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6;
  fVar1 = (float)ABS(fVar12 * fVar11 - (float10)fVar3 * (float10)fVar3);
  fVar2 = param_1[4] * param_2[5] - param_1[5] * param_2[4];
  fVar4 = param_2[3] * param_1[5] - param_2[5] * param_1[3];
  fVar5 = param_2[4] * param_1[3] - param_2[3] * param_1[4];
  if (fVar2 * fVar2 + fVar5 * fVar5 + fVar4 * fVar4 <= _DAT_00c46890) {
    fVar7 = (float10)0;
    fVar8 = (float10)fVar3;
    if (fVar8 <= fVar7) {
      if (fVar11 <= -fVar13) {
        *param_3 = 1.0;
        *param_4 = (float)fVar7;
        return ABS(fVar11 + fVar13 + fVar13 + fVar6);
      }
      if (fVar13 < fVar7 == (fVar13 == fVar7)) {
        *param_3 = (float)fVar7;
        if (-fVar8 < fVar13 == (-fVar8 == fVar13)) {
          fVar7 = -(fVar13 / fVar8);
          *param_4 = (float)fVar7;
          return ABS(fVar7 * (fVar9 + fVar9 + fVar7 * fVar12) + fVar6);
        }
        *param_4 = 1.0;
        return ABS(fVar12 + fVar9 + fVar9 + fVar6);
      }
    }
    else {
      if (fVar7 <= fVar13) {
        *param_3 = (float)fVar7;
        *param_4 = (float)fVar7;
        return ABS(fVar6);
      }
      if (-fVar13 < fVar11 == (-fVar13 == fVar11)) {
        *param_3 = 1.0;
        if (-(fVar13 + fVar11) < fVar8) {
          fVar7 = -((fVar13 + fVar11) / fVar8);
          *param_4 = (float)fVar7;
          return ABS(fVar11 + ((fVar9 + fVar8) * (float10)_DAT_00c46894 + fVar7 * fVar12) * fVar7 +
                              fVar13 * (float10)_DAT_00c46894 + fVar6);
        }
        *param_4 = 1.0;
        fVar8 = fVar13 + fVar9 + fVar8;
        return ABS(fVar11 + fVar12 + fVar8 + fVar8 + fVar6);
      }
    }
    *param_3 = (float)-(fVar13 / fVar11);
    *param_4 = (float)fVar7;
    return ABS(fVar13 * (float10)*param_3 + fVar6);
  }
  fVar8 = fVar9 * (float10)fVar3 - fVar13 * fVar12;
  fVar7 = (float10)fVar3 * fVar13 - fVar9 * fVar11;
  fVar2 = (float)fVar7;
  *param_3 = (float)fVar8;
  *param_4 = (float)fVar7;
  fVar7 = (float10)0;
  if (fVar7 < fVar8 == (fVar7 == fVar8)) {
    fVar8 = (float10)fVar2;
    if (fVar7 <= fVar8) {
      if (fVar8 < (float10)fVar1 == (fVar8 == (float10)fVar1)) {
        fVar13 = fVar13 + (float10)fVar3;
        if (fVar13 < fVar7 != (NAN(fVar13) || NAN(fVar7))) {
          *param_4 = 1.0;
          if (-fVar13 < fVar11) {
            *param_3 = (float)-(fVar13 / fVar11);
            return ABS(fVar12 + fVar9 + fVar9 + -(fVar13 / fVar11) * fVar13 + fVar6);
          }
          goto LAB_004494c4;
        }
        *param_3 = (float)fVar7;
        if (fVar9 + fVar12 < fVar7 != (fVar9 + fVar12 == fVar7)) {
          *param_4 = 1.0;
          return ABS(fVar12 + fVar9 + fVar9 + fVar6);
        }
        if (fVar7 < fVar9 == (fVar7 == fVar9)) goto LAB_00449781;
      }
      else {
        *param_3 = (float)fVar7;
        if (fVar7 < fVar9 == (fVar7 == fVar9)) {
          if (fVar12 <= -fVar9) {
            *param_4 = 1.0;
            return ABS(fVar12 + fVar9 + fVar9 + fVar6);
          }
LAB_00449781:
          *param_4 = (float)-(fVar9 / fVar12);
          return ABS(-(fVar9 / fVar12) * fVar9 + fVar6);
        }
      }
LAB_004496d7:
      *param_4 = (float)fVar7;
      return ABS(fVar6);
    }
    if (fVar7 <= fVar13) {
      *param_3 = (float)fVar7;
      if (fVar7 < fVar9 == (fVar7 == fVar9)) {
        if (fVar12 <= -fVar9) {
          *param_4 = 1.0;
          return ABS(fVar12 + fVar9 + fVar9 + fVar6);
        }
        goto LAB_00449781;
      }
      goto LAB_004496d7;
    }
    *param_4 = (float)fVar7;
  }
  else {
    fVar10 = (float10)fVar2;
    if ((float10)fVar1 < fVar8) {
      if (fVar7 <= fVar10) {
        if (fVar10 < (float10)fVar1 == (fVar10 == (float10)fVar1)) {
          fVar8 = fVar13 + (float10)fVar3;
          if (-fVar8 < fVar11 != (-fVar8 == fVar11)) {
            *param_4 = 1.0;
            if (fVar7 < fVar8 == (fVar7 == fVar8)) {
              *param_3 = (float)-(fVar8 / fVar11);
              return ABS(fVar12 + fVar9 + fVar9 + -(fVar8 / fVar11) * fVar8 + fVar6);
            }
            goto LAB_004494a1;
          }
          *param_3 = 1.0;
          fVar9 = fVar9 + (float10)fVar3;
          if (fVar12 <= -fVar9) goto LAB_00449605;
          if (fVar7 < fVar9 == (NAN(fVar7) || NAN(fVar9))) goto LAB_0044958e;
        }
        else {
          *param_3 = 1.0;
          fVar9 = fVar9 + (float10)fVar3;
          if (fVar9 < fVar7) {
            if (-fVar9 < fVar12) goto LAB_0044958e;
LAB_00449605:
            *param_4 = 1.0;
            return ABS(fVar11 + fVar12 + fVar9 + fVar13 + fVar9 + fVar13 + fVar6);
          }
        }
LAB_00449567:
        *param_4 = (float)fVar7;
        return ABS(fVar11 + fVar13 + fVar13 + fVar6);
      }
      if (-fVar13 < fVar11 == (NAN(-fVar13) || NAN(fVar11))) {
        *param_3 = 1.0;
        fVar9 = fVar9 + (float10)fVar3;
        if (fVar9 < fVar7) {
          if (fVar12 <= -fVar9) {
            *param_4 = 1.0;
            return ABS(fVar11 + fVar12 + fVar9 + fVar13 + fVar9 + fVar13 + fVar6);
          }
LAB_0044958e:
          *param_4 = (float)-(fVar9 / fVar12);
          return ABS(fVar11 + fVar13 + fVar13 + -(fVar9 / fVar12) * fVar9 + fVar6);
        }
        goto LAB_00449567;
      }
      *param_4 = (float)fVar7;
      if (fVar7 < fVar13 != (fVar7 == fVar13)) goto LAB_0044950f;
      goto LAB_00449659;
    }
    if (fVar7 <= fVar10) {
      if (fVar10 < (float10)fVar1 != (fVar10 == (float10)fVar1)) {
        *param_3 = (float)((float10)*param_3 * ((float10)1 / (float10)fVar1));
        fVar7 = ((float10)1 / (float10)fVar1) * (float10)*param_4;
        *param_4 = (float)fVar7;
        return ABS(((float10)*param_3 * (float10)fVar3 + fVar7 * fVar12 +
                   fVar9 * (float10)_DAT_00c46894) * fVar7 +
                   ((float10)*param_3 * fVar11 + fVar7 * (float10)fVar3 +
                   fVar13 * (float10)_DAT_00c46894) * (float10)*param_3 + fVar6);
      }
      *param_4 = 1.0;
      fVar13 = fVar13 + (float10)fVar3;
      if (fVar13 < fVar7) {
        if (-fVar13 < fVar11) {
          *param_3 = (float)-(fVar13 / fVar11);
          return ABS(fVar12 + fVar9 + fVar9 + -(fVar13 / fVar11) * fVar13 + fVar6);
        }
LAB_004494c4:
        *param_3 = 1.0;
        return ABS(fVar13 + fVar9 + fVar13 + fVar9 + fVar6 + fVar12 + fVar11);
      }
LAB_004494a1:
      *param_3 = (float)fVar7;
      return ABS(fVar12 + fVar9 + fVar9 + fVar6);
    }
    *param_4 = (float)fVar7;
    if (fVar7 < fVar13 != (fVar7 == fVar13)) {
LAB_0044950f:
      *param_3 = (float)fVar7;
      return ABS(fVar6);
    }
  }
  if (fVar11 <= -fVar13) {
    *param_3 = 1.0;
    return ABS(fVar11 + fVar13 + fVar13 + fVar6);
  }
LAB_00449659:
  *param_3 = (float)-(fVar13 / fVar11);
  return ABS(-(fVar13 / fVar11) * fVar13 + fVar6);
}



// --- FUN_00449940 @ 00449940 (5360 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00449940(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float local_5c;
  float local_58;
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
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar5 = param_2;
  pfVar8 = param_2 + 3;
  pfVar6 = param_2 + 6;
  pfVar7 = param_1 + 3;
  fVar1 = param_2[8] * param_2[4] - param_2[7] * param_2[5];
  fVar3 = *pfVar6 * param_2[5] - *pfVar8 * param_2[8];
  fVar4 = *pfVar8 * param_2[7] - *pfVar6 * param_2[4];
  fVar2 = ABS(fVar1 * *pfVar7 + param_1[5] * fVar4 + param_1[4] * fVar3);
  fVar1 = SQRT(param_1[5] * param_1[5] + *pfVar7 * *pfVar7 + param_1[4] * param_1[4]) *
          SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar1 * fVar1) * _DAT_00c49edc;
  if (fVar1 < fVar2 == (NAN(fVar1) || NAN(fVar2))) {
LAB_0044abd5:
    local_5c = *param_2;
    local_58 = param_2[1];
    local_54 = param_2[2];
    local_50 = *pfVar8;
    local_4c = param_2[4];
    local_48 = param_2[5];
    fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_4);
    *param_5 = 0.0;
    local_50 = *pfVar6;
    local_4c = param_2[7];
    local_48 = param_2[8];
    fVar10 = (float10)FUN_004492e0(param_1,&local_5c,&local_10,&local_c);
    local_8 = 0.0;
    param_2 = (float *)(float)fVar9;
    if (fVar10 < (float10)(float)fVar9) {
      *param_3 = local_10;
      *param_4 = 0.0;
      *param_5 = local_c;
      param_2 = (float *)(float)fVar10;
    }
    local_5c = *pfVar6 + *pfVar5;
    local_58 = pfVar5[7] + pfVar5[1];
    local_50 = *pfVar8;
    local_54 = pfVar5[8] + pfVar5[2];
    local_4c = pfVar5[4];
    local_48 = pfVar5[5];
    local_44 = local_5c;
    local_40 = local_58;
    local_3c = local_54;
    fVar9 = (float10)FUN_004492e0(param_1,&local_5c,&local_10,&local_8);
    local_c = 1.0;
    if (fVar9 < (float10)(float)param_2) {
      param_2 = (float *)(float)fVar9;
      *param_3 = local_10;
      *param_4 = local_8;
      *param_5 = 1.0;
    }
    local_5c = *pfVar5 + *pfVar8;
    local_58 = pfVar5[4] + pfVar5[1];
    local_50 = *pfVar6;
    local_54 = pfVar5[5] + pfVar5[2];
    local_4c = pfVar5[7];
    local_48 = pfVar5[8];
    local_44 = local_5c;
    local_40 = local_58;
    local_3c = local_54;
    fVar9 = (float10)FUN_004492e0(param_1,&local_5c,&local_10,&local_c);
    local_8 = 1.0;
    if (fVar9 < (float10)(float)param_2) {
      param_2 = (float *)(float)fVar9;
      *param_3 = local_10;
      *param_4 = 1.0;
      *param_5 = local_c;
    }
    fVar9 = (float10)FUN_0044e1a0(param_1,pfVar5,&local_8,&local_c);
    local_10 = 0.0;
    if (fVar9 < (float10)(float)param_2) {
      param_2 = (float *)(float)fVar9;
      *param_3 = 0.0;
      *param_4 = local_8;
      *param_5 = local_c;
    }
    local_44 = *param_1 + param_1[3];
    local_40 = param_1[4] + param_1[1];
    local_3c = param_1[5] + param_1[2];
    local_38 = local_44;
    local_34 = local_40;
    local_30 = local_3c;
    fVar9 = (float10)FUN_0044e1a0(&local_38,pfVar5,&local_8,&local_c);
    if ((float10)(float)param_2 <= fVar9) {
      return (float10)(float)param_2;
    }
    *param_3 = 1.0;
    *param_4 = local_8;
    *param_5 = local_c;
    return fVar9;
  }
  local_38 = *param_2 - *param_1;
  local_34 = param_2[1] - param_1[1];
  local_30 = param_2[2] - param_1[2];
  fVar11 = (float10)*pfVar7 * (float10)*pfVar7 +
           (float10)param_1[4] * (float10)param_1[4] + (float10)param_1[5] * (float10)param_1[5];
  fVar9 = -((float10)*pfVar8 * (float10)*pfVar7 +
           (float10)param_2[4] * (float10)param_1[4] + (float10)param_2[5] * (float10)param_1[5]);
  fVar10 = -((float10)*pfVar6 * (float10)*pfVar7 +
            (float10)param_2[7] * (float10)param_1[4] + (float10)param_2[8] * (float10)param_1[5]);
  fVar12 = (float10)*pfVar8 * (float10)*pfVar8 +
           (float10)param_2[4] * (float10)param_2[4] + (float10)param_2[5] * (float10)param_2[5];
  fVar13 = (float10)*pfVar6 * (float10)*pfVar8 +
           (float10)param_2[7] * (float10)param_2[4] + (float10)param_2[8] * (float10)param_2[5];
  local_c = *pfVar6 * *pfVar6 + param_2[7] * param_2[7] + param_2[8] * param_2[8];
  local_28 = -(local_38 * *pfVar7 + param_1[4] * local_34 + param_1[5] * local_30);
  local_20 = *pfVar8 * local_38 + param_2[5] * local_30 + param_2[4] * local_34;
  local_24 = *pfVar6 * local_38 + param_2[7] * local_34 + param_2[8] * local_30;
  local_8 = (float)((float10)local_c * fVar12 - fVar13 * fVar13);
  fVar14 = fVar13 * fVar10 - (float10)local_c * fVar9;
  local_2c = (float)fVar14;
  fVar15 = fVar13 * fVar9 - fVar12 * fVar10;
  local_1c = (float)fVar15;
  fVar15 = (float10)local_8 * fVar11 + fVar14 * fVar9 + fVar15 * fVar10;
  if (ABS(fVar15) < (float10)_DAT_00c49edc) goto LAB_0044abd5;
  local_18 = (float)(fVar10 * fVar9 - fVar13 * fVar11);
  fVar15 = (float10)1 / (float10)(float)fVar15;
  local_10 = (float)-((float10)local_28 * fVar15);
  fVar1 = (float)-((float10)local_20 * fVar15);
  local_14 = (float)-(fVar15 * (float10)local_24);
  *param_3 = (float)((float10)local_10 * (float10)local_8 +
                    -(fVar15 * (float10)local_24) * (float10)local_1c + (float10)fVar1 * fVar14);
  *param_4 = (float)((float10)local_10 * (float10)local_2c +
                    (float10)local_14 * (float10)local_18 +
                    ((float10)local_c * fVar11 - fVar10 * fVar10) * (float10)fVar1);
  fVar15 = (float10)local_10 * (float10)local_1c +
           (float10)fVar1 * (float10)local_18 +
           (fVar12 * fVar11 - fVar9 * fVar9) * (float10)local_14;
  *param_5 = (float)fVar15;
  fVar14 = (float10)0;
  if ((float10)*param_3 < fVar14) {
    if (fVar14 <= (float10)*param_4) {
      fVar9 = (float10)1;
      if ((float10)*param_4 <= fVar9) {
        if (fVar15 < fVar14) {
          local_5c = *param_2;
          local_58 = param_2[1];
          local_54 = param_2[2];
          local_50 = *pfVar8;
          local_4c = param_2[4];
          local_48 = param_2[5];
          fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_4);
          *param_5 = 0.0;
          fVar10 = (float10)FUN_0044e1a0(param_1,param_2,&local_8,&local_c);
          if ((float10)(float)fVar9 <= fVar10) {
            return (float10)(float)fVar9;
          }
          *param_3 = 0.0;
LAB_0044a125:
          *param_4 = local_8;
          *param_5 = local_c;
          return fVar10;
        }
        if (fVar15 <= fVar9) {
          fVar9 = (float10)FUN_0044e1a0(param_1,param_2,param_4,param_5);
          *param_3 = 0.0;
          return fVar9;
        }
        pfVar6 = (float *)FUN_0040bd50(&local_44,pfVar6);
        local_5c = *pfVar6;
        local_58 = pfVar6[1];
        local_50 = *pfVar8;
        local_54 = pfVar6[2];
        local_4c = param_2[4];
        local_48 = param_2[5];
        fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_4);
        *param_5 = 1.0;
        fVar10 = (float10)FUN_0044e1a0(param_1,param_2,&local_8,&local_c);
        if ((float10)(float)fVar9 <= fVar10) {
          return (float10)(float)fVar9;
        }
        fVar1 = 0.0;
        goto LAB_0044aa93;
      }
      if (fVar14 <= fVar15) {
        if (fVar9 < fVar15) {
          pfVar7 = (float *)FUN_0040bd50(&local_44,pfVar8);
          local_5c = *pfVar7;
          local_58 = pfVar7[1];
          local_50 = *pfVar6;
          local_54 = pfVar7[2];
          local_4c = param_2[7];
          local_48 = param_2[8];
          fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_5);
          *param_4 = 1.0;
          pfVar6 = (float *)FUN_0040bd50(&local_44,pfVar6);
          local_5c = *pfVar6;
          local_58 = pfVar6[1];
          local_50 = *pfVar8;
          local_54 = pfVar6[2];
          local_4c = param_2[4];
          local_48 = param_2[5];
          fVar10 = (float10)FUN_004492e0(param_1,&local_5c,&local_10,&local_8);
          local_c = 1.0;
          param_2 = (float *)(float)fVar9;
          if (fVar10 < (float10)(float)fVar9) {
            *param_3 = local_10;
            *param_4 = local_8;
            *param_5 = 1.0;
            param_2 = (float *)(float)fVar10;
          }
          fVar10 = (float10)FUN_0044e1a0(param_1,pfVar5,&local_8,&local_c);
          if ((float10)(float)param_2 <= fVar10) {
            return (float10)(float)param_2;
          }
          *param_3 = 0.0;
          goto LAB_0044a125;
        }
        pfVar8 = (float *)FUN_0040bd50(&local_44,pfVar8);
        local_5c = *pfVar8;
        local_58 = pfVar8[1];
        local_54 = pfVar8[2];
        local_50 = *pfVar6;
        local_4c = param_2[7];
        local_48 = param_2[8];
        fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_5);
        *param_4 = 1.0;
        fVar10 = (float10)FUN_0044e1a0(param_1,param_2,&local_8,&local_c);
        if ((float10)(float)fVar9 <= fVar10) {
          return (float10)(float)fVar9;
        }
        fVar1 = 0.0;
LAB_0044ab54:
        *param_3 = fVar1;
LAB_0044ab59:
        *param_4 = local_8;
        *param_5 = local_c;
        return fVar10;
      }
      pfVar7 = (float *)FUN_0040bd50(&local_44,pfVar8);
      local_5c = *pfVar7;
      local_58 = pfVar7[1];
      local_54 = pfVar7[2];
      local_50 = *pfVar6;
      local_4c = param_2[7];
      local_48 = param_2[8];
      fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_5);
      *param_4 = 1.0;
      local_5c = *param_2;
      local_58 = param_2[1];
      local_54 = param_2[2];
      local_50 = *pfVar8;
      local_4c = param_2[4];
      local_48 = param_2[5];
      fVar10 = (float10)FUN_004492e0(param_1,&local_5c,&local_10,&local_8);
      local_c = 0.0;
      param_2 = (float *)(float)fVar9;
      if (fVar10 < (float10)(float)fVar9) {
        *param_3 = local_10;
        *param_4 = local_8;
        *param_5 = 0.0;
        param_2 = (float *)(float)fVar10;
      }
    }
    else {
      if (fVar14 <= fVar15) {
        if (fVar15 <= (float10)1) {
          local_5c = *param_2;
          local_58 = param_2[1];
          local_54 = param_2[2];
          local_50 = *pfVar6;
          local_4c = param_2[7];
          local_48 = param_2[8];
          fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_5);
          *param_4 = 0.0;
          fVar10 = (float10)FUN_0044e1a0(param_1,param_2,&local_8,&local_c);
          if ((float10)(float)fVar9 <= fVar10) {
            return (float10)(float)fVar9;
          }
          *param_3 = 0.0;
          goto LAB_0044a125;
        }
        local_5c = *param_2;
        local_58 = param_2[1];
        local_54 = param_2[2];
        local_50 = *pfVar6;
        local_4c = param_2[7];
        local_48 = param_2[8];
        fVar10 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_5);
        *param_4 = 0.0;
        pfVar6 = (float *)FUN_0040bd50(&local_44,pfVar6);
        local_5c = *pfVar6;
        local_58 = pfVar6[1];
        local_54 = pfVar6[2];
        local_50 = *pfVar8;
        local_4c = param_2[4];
        local_48 = param_2[5];
        fVar9 = (float10)FUN_004492e0(param_1,&local_5c,&local_10,&local_8);
        local_c = 1.0;
      }
      else {
        local_5c = *param_2;
        local_58 = param_2[1];
        local_54 = param_2[2];
        local_50 = *pfVar6;
        local_4c = param_2[7];
        local_48 = param_2[8];
        fVar10 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_5);
        *param_4 = 0.0;
        local_5c = *param_2;
        local_58 = param_2[1];
        local_54 = param_2[2];
        local_50 = *pfVar8;
        local_4c = param_2[4];
        local_48 = param_2[5];
        fVar9 = (float10)FUN_004492e0(param_1,&local_5c,&local_10,&local_8);
        local_c = 0.0;
      }
      param_2 = (float *)(float)fVar10;
      if (fVar9 < (float10)(float)param_2) {
        *param_3 = local_10;
        *param_4 = local_8;
        *param_5 = local_c;
        param_2 = (float *)(float)fVar9;
      }
    }
    fVar10 = (float10)FUN_0044e1a0(param_1,pfVar5,&local_8,&local_c);
    if ((float10)(float)param_2 <= fVar10) {
      return (float10)(float)param_2;
    }
    fVar1 = 0.0;
    goto LAB_0044aa93;
  }
  if (*param_3 <= 1.0) {
    if (fVar14 <= (float10)*param_4) {
      if (*param_4 <= 1.0) {
        if (fVar15 < fVar14) {
          local_5c = *param_2;
          local_58 = param_2[1];
          local_54 = param_2[2];
          local_50 = *pfVar8;
          local_4c = param_2[4];
          local_48 = param_2[5];
          fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_4);
          *param_5 = 0.0;
          return fVar9;
        }
        if (fVar15 <= (float10)1) {
          return ABS((float10)local_38 * (float10)local_38 +
                     (float10)local_34 * (float10)local_34 +
                     (float10)local_30 * (float10)local_30 +
                     (fVar15 * fVar10 + (float10)*param_3 * fVar11 + (float10)*param_4 * fVar9 +
                     (float10)local_28 * (float10)_DAT_00c46894) * (float10)*param_3 +
                     ((float10)*param_3 * fVar10 + fVar15 * (float10)local_c +
                      (float10)*param_4 * fVar13 + (float10)local_24 * (float10)_DAT_00c46894) *
                     fVar15 + ((float10)local_20 + (float10)local_20 +
                              (float10)*param_3 * fVar9 + fVar15 * fVar13 +
                              (float10)*param_4 * fVar12) * (float10)*param_4);
        }
        pfVar6 = (float *)FUN_0040bd50(&local_44,pfVar6);
        local_5c = *pfVar6;
        local_58 = pfVar6[1];
        local_54 = pfVar6[2];
        local_50 = *pfVar8;
        local_4c = param_2[4];
        local_48 = param_2[5];
        fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_4);
        *param_5 = 1.0;
        return fVar9;
      }
      if (fVar15 < fVar14 != (NAN(fVar15) || NAN(fVar14))) {
        pfVar7 = (float *)FUN_0040bd50(&local_44,pfVar8);
        local_5c = *pfVar7;
        local_58 = pfVar7[1];
        local_50 = *pfVar6;
        local_54 = pfVar7[2];
        local_4c = param_2[7];
        local_48 = param_2[8];
        fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_5);
        *param_4 = 1.0;
        local_5c = *param_2;
        local_58 = param_2[1];
        local_54 = param_2[2];
        local_50 = *pfVar8;
        local_4c = param_2[4];
        local_48 = param_2[5];
        fVar10 = (float10)FUN_004492e0(param_1,&local_5c,&local_10,&local_8);
        if ((float10)(float)fVar9 <= fVar10) {
          return (float10)(float)fVar9;
        }
        *param_3 = local_10;
        *param_4 = local_8;
        *param_5 = 0.0;
        return fVar10;
      }
      if (fVar15 <= (float10)1) {
        pfVar8 = (float *)FUN_0040bd50(&local_44,pfVar8);
        local_5c = *pfVar8;
        local_58 = pfVar8[1];
        local_50 = *pfVar6;
        local_54 = pfVar8[2];
        local_4c = param_2[7];
        local_48 = param_2[8];
        fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_5);
        *param_4 = 1.0;
        return fVar9;
      }
      pfVar7 = (float *)FUN_0040bd50(&local_44,pfVar8);
      local_5c = *pfVar7;
      local_58 = pfVar7[1];
      local_50 = *pfVar6;
      local_54 = pfVar7[2];
      local_4c = param_2[7];
      local_48 = param_2[8];
      fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_5);
      fVar1 = 1.0;
    }
    else {
      if (fVar15 < fVar14 != (NAN(fVar15) || NAN(fVar14))) {
        local_5c = *param_2;
        local_58 = param_2[1];
        local_54 = param_2[2];
        local_50 = *pfVar6;
        local_4c = param_2[7];
        local_48 = param_2[8];
        fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_5);
        *param_4 = 0.0;
        local_5c = *param_2;
        local_58 = param_2[1];
        local_54 = param_2[2];
        local_50 = *pfVar8;
        local_4c = param_2[4];
        local_48 = param_2[5];
        fVar10 = (float10)FUN_004492e0(param_1,&local_5c,&local_10,&local_8);
        if ((float10)(float)fVar9 <= fVar10) {
          return (float10)(float)fVar9;
        }
        *param_3 = local_10;
        *param_4 = local_8;
        *param_5 = 0.0;
        return fVar10;
      }
      if (fVar15 <= (float10)1) {
        local_5c = *param_2;
        local_58 = param_2[1];
        local_54 = param_2[2];
        local_50 = *pfVar6;
        local_4c = param_2[7];
        local_48 = param_2[8];
        fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_5);
        *param_4 = 0.0;
        return fVar9;
      }
      local_5c = *param_2;
      local_58 = param_2[1];
      local_54 = param_2[2];
      local_50 = *pfVar6;
      local_4c = param_2[7];
      local_48 = param_2[8];
      fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_5);
      fVar1 = 0.0;
    }
    param_2 = (float *)(float)fVar9;
    *param_4 = fVar1;
    pfVar6 = (float *)FUN_0040bd50(&local_44,pfVar6);
    local_5c = *pfVar6;
    local_58 = pfVar6[1];
    local_50 = *pfVar8;
    local_54 = pfVar6[2];
    local_4c = pfVar5[4];
    local_48 = pfVar5[5];
    fVar9 = (float10)FUN_004492e0(param_1,&local_5c,&local_10,&local_8);
    if ((float10)(float)param_2 <= fVar9) {
      return (float10)(float)param_2;
    }
    *param_3 = local_10;
    *param_4 = local_8;
    *param_5 = 1.0;
    return fVar9;
  }
  if (fVar14 <= (float10)*param_4) {
    fVar9 = (float10)1;
    if (fVar9 < (float10)*param_4) {
      if (fVar14 <= fVar15) {
        if (fVar15 <= fVar9) {
          pfVar8 = (float *)FUN_0040bd50(&local_44,pfVar8);
          local_5c = *pfVar8;
          local_58 = pfVar8[1];
          local_54 = pfVar8[2];
          local_50 = *pfVar6;
          local_4c = param_2[7];
          local_48 = param_2[8];
          fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_5);
          *param_4 = 1.0;
          pfVar8 = (float *)FUN_0040bd50(&local_44,param_1 + 3);
          local_38 = *pfVar8;
          local_34 = pfVar8[1];
          local_30 = pfVar8[2];
          fVar10 = (float10)FUN_0044e1a0(&local_38,param_2,&local_8,&local_c);
          if ((float10)(float)fVar9 <= fVar10) {
            return (float10)(float)fVar9;
          }
          fVar1 = 1.0;
          goto LAB_0044ab54;
        }
        pfVar7 = (float *)FUN_0040bd50(&local_44,pfVar8);
        local_5c = *pfVar7;
        local_58 = pfVar7[1];
        local_50 = *pfVar6;
        local_54 = pfVar7[2];
        local_4c = param_2[7];
        local_48 = param_2[8];
        fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_5);
        *param_4 = 1.0;
        goto LAB_0044a79c;
      }
      pfVar7 = (float *)FUN_0040bd50(&local_44,pfVar8);
      local_5c = *pfVar7;
      local_58 = pfVar7[1];
      local_54 = pfVar7[2];
      local_50 = *pfVar6;
      local_4c = param_2[7];
      local_48 = param_2[8];
      fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_5);
      *param_4 = 1.0;
      local_5c = *param_2;
      local_58 = param_2[1];
      local_54 = param_2[2];
      local_50 = *pfVar8;
      local_4c = param_2[4];
      local_48 = param_2[5];
      fVar10 = (float10)FUN_004492e0(param_1,&local_5c,&local_10,&local_8);
      local_c = 0.0;
      param_2 = (float *)(float)fVar9;
      if (fVar10 < (float10)(float)fVar9) {
        *param_3 = local_10;
        *param_4 = local_8;
        *param_5 = 0.0;
        param_2 = (float *)(float)fVar10;
      }
    }
    else {
      if (fVar15 < fVar14) {
        local_5c = *param_2;
        local_58 = param_2[1];
        local_54 = param_2[2];
        local_50 = *pfVar8;
        local_4c = param_2[4];
        local_48 = param_2[5];
        fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_4);
        *param_5 = 0.0;
        pfVar8 = (float *)FUN_0040bd50(&local_44,param_1 + 3);
        local_38 = *pfVar8;
        local_34 = pfVar8[1];
        local_30 = pfVar8[2];
        fVar10 = (float10)FUN_0044e1a0(&local_38,param_2,&local_8,&local_c);
        if ((float10)(float)fVar9 <= fVar10) {
          return (float10)(float)fVar9;
        }
        *param_3 = 1.0;
        *param_4 = local_8;
        *param_5 = local_c;
        return fVar10;
      }
      if (fVar15 <= fVar9) {
        pfVar8 = (float *)FUN_0040bd50(&local_44,param_1 + 3);
        local_38 = *pfVar8;
        local_34 = pfVar8[1];
        local_30 = pfVar8[2];
        fVar9 = (float10)FUN_0044e1a0(&local_38,param_2,param_4,param_5);
        *param_3 = 1.0;
        return fVar9;
      }
      pfVar6 = (float *)FUN_0040bd50(&local_44,pfVar6);
      local_5c = *pfVar6;
      local_58 = pfVar6[1];
      local_50 = *pfVar8;
      local_54 = pfVar6[2];
      local_4c = param_2[4];
      local_48 = param_2[5];
      fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_4);
      *param_5 = 1.0;
      param_2 = (float *)(float)fVar9;
    }
  }
  else {
    if (fVar14 <= fVar15) {
      if (fVar15 <= (float10)1) {
        local_5c = *param_2;
        local_58 = param_2[1];
        local_54 = param_2[2];
        local_50 = *pfVar6;
        local_4c = param_2[7];
        local_48 = param_2[8];
        fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_5);
        *param_4 = 0.0;
        FUN_0044e1a0(param_1,param_2,&local_8,&local_c);
        pfVar8 = (float *)FUN_0040bd50(&local_44,param_1 + 3);
        local_38 = *pfVar8;
        local_34 = pfVar8[1];
        local_30 = pfVar8[2];
        fVar10 = (float10)FUN_0044e1a0(&local_38,param_2,&local_8,&local_c);
        if ((float10)(float)fVar9 <= fVar10) {
          return (float10)(float)fVar9;
        }
        *param_3 = 1.0;
        goto LAB_0044ab59;
      }
      local_5c = *param_2;
      local_58 = param_2[1];
      local_54 = param_2[2];
      local_50 = *pfVar6;
      local_4c = param_2[7];
      local_48 = param_2[8];
      fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_5);
      *param_4 = 0.0;
LAB_0044a79c:
      pfVar6 = (float *)FUN_0040bd50(&local_44,pfVar6);
      local_5c = *pfVar6;
      local_58 = pfVar6[1];
      local_50 = *pfVar8;
      local_54 = pfVar6[2];
      local_4c = param_2[4];
      local_48 = param_2[5];
      fVar10 = (float10)FUN_004492e0(param_1,&local_5c,&local_10,&local_8);
      local_c = 1.0;
    }
    else {
      local_5c = *param_2;
      local_58 = param_2[1];
      local_54 = param_2[2];
      local_50 = *pfVar6;
      local_4c = param_2[7];
      local_48 = param_2[8];
      fVar9 = (float10)FUN_004492e0(param_1,&local_5c,param_3,param_5);
      *param_4 = 0.0;
      local_5c = *param_2;
      local_58 = param_2[1];
      local_54 = param_2[2];
      local_50 = *pfVar8;
      local_4c = param_2[4];
      local_48 = param_2[5];
      fVar10 = (float10)FUN_004492e0(param_1,&local_5c,&local_10,&local_8);
      local_c = 0.0;
    }
    param_2 = (float *)(float)fVar9;
    if (fVar10 < (float10)(float)param_2) {
      *param_3 = local_10;
      *param_4 = local_8;
      *param_5 = local_c;
      param_2 = (float *)(float)fVar10;
    }
  }
  pfVar8 = (float *)FUN_0040bd50(&local_44,param_1 + 3);
  local_38 = *pfVar8;
  local_34 = pfVar8[1];
  local_30 = pfVar8[2];
  fVar10 = (float10)FUN_0044e1a0(&local_38,pfVar5,&local_8,&local_c);
  if ((float10)(float)param_2 <= fVar10) {
    return (float10)(float)param_2;
  }
  fVar1 = 1.0;
LAB_0044aa93:
  *param_3 = fVar1;
  *param_4 = local_8;
  *param_5 = local_c;
  return fVar10;
}



// --- FUN_0044ae30 @ 0044ae30 (4168 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044ae30(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  undefined4 *puVar12;
  float10 fVar13;
  float10 fVar14;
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
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar9 = param_2;
  local_2c = *param_2 - *param_1;
  pfVar11 = param_2 + 3;
  pfVar10 = param_2 + 6;
  local_28 = param_2[1] - param_1[1];
  local_24 = param_2[2] - param_1[2];
  fVar1 = param_1[3] * param_1[3] + param_1[4] * param_1[4] + param_1[5] * param_1[5];
  fVar2 = -(*pfVar11 * param_1[3] + param_2[4] * param_1[4] + param_2[5] * param_1[5]);
  fVar4 = -(*pfVar10 * param_1[3] + param_2[7] * param_1[4] + param_2[8] * param_1[5]);
  local_c = *pfVar11 * *pfVar11 + param_2[4] * param_2[4] + param_2[5] * param_2[5];
  fVar3 = *pfVar11 * *pfVar10 + param_2[7] * param_2[4] + param_2[8] * param_2[5];
  local_10 = *pfVar10 * *pfVar10 + param_2[7] * param_2[7] + param_2[8] * param_2[8];
  fVar5 = param_2[4] * param_2[8] - param_2[7] * param_2[5];
  fVar8 = *pfVar10 * param_2[5] - *pfVar11 * param_2[8];
  fVar7 = param_2[7] * *pfVar11 - *pfVar10 * param_2[4];
  local_18 = param_1[5];
  local_14 = param_1[4];
  local_8 = param_1[3];
  fVar6 = ABS(fVar5 * param_1[3] + param_1[4] * fVar8 + param_1[5] * fVar7);
  fVar5 = SQRT(local_18 * local_18 + local_14 * local_14 + local_8 * local_8) *
          SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar5 * fVar5) * _DAT_00c49edc;
  if (fVar5 < fVar6 == (NAN(fVar5) || NAN(fVar6))) {
    local_50 = *param_2;
    local_4c = param_2[1];
    local_48 = param_2[2];
    local_44 = *pfVar11;
    local_40 = param_2[4];
    local_3c = param_2[5];
    fVar13 = (float10)FUN_004492e0(param_1,&local_50,param_3,param_4);
    *param_5 = 0.0;
    local_44 = *pfVar10;
    local_40 = param_2[7];
    local_3c = param_2[8];
    fVar14 = (float10)FUN_004492e0(param_1,&local_50,&local_10,&local_8);
    local_c = 0.0;
    param_2 = (float *)(float)fVar13;
    if (fVar14 < (float10)(float)fVar13) {
      *param_3 = local_10;
      *param_4 = 0.0;
      *param_5 = local_8;
      param_2 = (float *)(float)fVar14;
    }
    local_50 = local_50 + *pfVar11;
    local_4c = pfVar9[4] + local_4c;
    local_48 = pfVar9[5] + local_48;
    local_44 = local_44 - *pfVar11;
    local_40 = local_40 - pfVar9[4];
    local_3c = local_3c - pfVar9[5];
    local_38 = local_44;
    local_34 = local_40;
    local_30 = local_3c;
    fVar13 = (float10)FUN_004492e0(param_1,&local_50,&local_10,&local_8);
    local_c = 1.0 - local_8;
    if (fVar13 < (float10)(float)param_2) {
      param_2 = (float *)(float)fVar13;
      *param_3 = local_10;
      *param_4 = local_c;
      *param_5 = local_8;
    }
    fVar13 = (float10)FUN_0044d9d0(param_1,pfVar9,&local_c,&local_8);
    local_10 = 0.0;
    if (fVar13 < (float10)(float)param_2) {
      param_2 = (float *)(float)fVar13;
      *param_3 = 0.0;
      *param_4 = local_c;
      *param_5 = local_8;
    }
    local_38 = *param_1 + param_1[3];
    local_34 = param_1[4] + param_1[1];
    local_30 = param_1[5] + param_1[2];
    local_2c = local_38;
    local_28 = local_34;
    local_24 = local_30;
    fVar13 = (float10)FUN_0044d9d0(&local_2c,pfVar9,&local_c,&local_8);
    if (fVar13 < (float10)(float)param_2) {
      *param_3 = 1.0;
      *param_4 = local_c;
      *param_5 = local_8;
      return;
    }
  }
  else {
    local_1c = local_10 * local_c - fVar3 * fVar3;
    fVar6 = fVar3 * fVar4 - local_10 * fVar2;
    fVar5 = fVar3 * fVar2 - local_c * fVar4;
    local_20 = fVar4 * fVar2 - fVar3 * fVar1;
    fVar3 = 1.0 / (fVar6 * fVar2 + fVar5 * fVar4 + local_1c * fVar1);
    local_14 = -(-(param_1[3] * local_2c + param_1[5] * local_24 + param_1[4] * local_28) * fVar3);
    local_18 = -((*pfVar11 * local_2c + param_2[5] * local_24 + param_2[4] * local_28) * fVar3);
    local_8 = -((*pfVar10 * local_2c + param_2[8] * local_24 + param_2[7] * local_28) * fVar3);
    *param_3 = local_1c * local_14 + local_18 * fVar6 + local_8 * fVar5;
    *param_4 = (local_10 * fVar1 - fVar4 * fVar4) * local_18 + local_8 * local_20 + local_14 * fVar6
    ;
    fVar1 = (local_c * fVar1 - fVar2 * fVar2) * local_8 + local_18 * local_20 + fVar5 * local_14;
    *param_5 = fVar1;
    if (0.0 <= *param_3) {
      fVar2 = fVar1 + *param_4;
      if (1.0 < *param_3) {
        if (fVar2 < 1.0 == (fVar2 == 1.0)) {
          if (0.0 <= *param_4) {
            if (0.0 <= fVar1) {
              pfVar10 = (float *)FUN_0040bd50(&local_38,pfVar11);
              local_50 = *pfVar10;
              local_4c = pfVar10[1];
              local_48 = pfVar10[2];
              puVar12 = (undefined4 *)FUN_0040b610(&local_38,pfVar11);
              local_44 = (float)*puVar12;
              local_40 = (float)puVar12[1];
              local_3c = (float)puVar12[2];
              fVar13 = (float10)FUN_004492e0(param_1,&local_50,param_3,param_5);
              *param_4 = 1.0 - *param_5;
              pfVar11 = (float *)FUN_0040bd50(&local_38,param_1 + 3);
              local_2c = *pfVar11;
              local_28 = pfVar11[1];
              local_24 = pfVar11[2];
              fVar14 = (float10)FUN_0044d9d0(&local_2c,param_2,&local_c,&local_8);
              if ((float10)(float)fVar13 <= fVar14) {
                return;
              }
              *param_3 = 1.0;
              *param_4 = local_c;
              *param_5 = local_8;
              return;
            }
            local_50 = *param_2;
            local_4c = param_2[1];
            local_48 = param_2[2];
            local_44 = *pfVar11;
            local_40 = param_2[4];
            local_3c = param_2[5];
            fVar13 = (float10)FUN_004492e0(param_1,&local_50,param_3,param_4);
            pfVar10 = param_5;
          }
          else {
            local_50 = *param_2;
            local_4c = param_2[1];
            local_48 = param_2[2];
            local_44 = *pfVar10;
            local_40 = param_2[7];
            local_3c = param_2[8];
            fVar13 = (float10)FUN_004492e0(param_1,&local_50,param_3,param_5);
            pfVar10 = param_4;
          }
          param_2 = (float *)(float)fVar13;
          *pfVar10 = 0.0;
          pfVar10 = (float *)FUN_0040bd50(&local_38,pfVar11);
          local_50 = *pfVar10;
          local_4c = pfVar10[1];
          local_48 = pfVar10[2];
          puVar12 = (undefined4 *)FUN_0040b610(&local_38,pfVar11);
          local_44 = (float)*puVar12;
          local_40 = (float)puVar12[1];
          local_3c = (float)puVar12[2];
          fVar13 = (float10)FUN_004492e0(param_1,&local_50,&local_10,&local_8);
          local_c = 1.0 - local_8;
          if (fVar13 < (float10)(float)param_2) {
            param_2 = (float *)(float)fVar13;
            *param_3 = local_10;
            *param_4 = local_c;
            *param_5 = local_8;
          }
          pfVar11 = (float *)FUN_0040bd50(&local_38,param_1 + 3);
          local_2c = *pfVar11;
          local_28 = pfVar11[1];
          local_24 = pfVar11[2];
          fVar13 = (float10)FUN_0044d9d0(&local_2c,pfVar9,&local_c,&local_8);
          if (fVar13 < (float10)(float)param_2) {
            fVar1 = 1.0;
            goto LAB_0044bb98;
          }
        }
        else if (0.0 <= *param_4) {
          if (0.0 <= fVar1) {
            pfVar11 = (float *)FUN_0040bd50(&local_38,param_1 + 3);
            local_2c = *pfVar11;
            local_28 = pfVar11[1];
            local_24 = pfVar11[2];
            FUN_0044d9d0(&local_2c,param_2,param_4,param_5);
            *param_3 = 1.0;
            return;
          }
          local_50 = *param_2;
          local_4c = param_2[1];
          local_48 = param_2[2];
          local_44 = *pfVar11;
          local_40 = param_2[4];
          local_3c = param_2[5];
          fVar13 = (float10)FUN_004492e0(param_1,&local_50,param_3,param_4);
          *param_5 = 0.0;
          pfVar11 = (float *)FUN_0040bd50(&local_38,param_1 + 3);
          local_2c = *pfVar11;
          local_28 = pfVar11[1];
          local_24 = pfVar11[2];
          fVar14 = (float10)FUN_0044d9d0(&local_2c,param_2,&local_c,&local_8);
          if (fVar14 < (float10)(float)fVar13) {
            *param_3 = 1.0;
            *param_4 = local_c;
            *param_5 = local_8;
            return;
          }
        }
        else {
          local_50 = *param_2;
          local_4c = param_2[1];
          local_48 = param_2[2];
          local_44 = *pfVar10;
          local_40 = param_2[7];
          local_3c = param_2[8];
          if (0.0 <= fVar1) {
            fVar13 = (float10)FUN_004492e0(param_1,&local_50,param_3,param_5);
            *param_4 = 0.0;
            pfVar11 = (float *)FUN_0040bd50(&local_38,param_1 + 3);
            local_2c = *pfVar11;
            local_28 = pfVar11[1];
            local_24 = pfVar11[2];
            fVar14 = (float10)FUN_0044d9d0(&local_2c,param_2,&local_c,&local_8);
            if (fVar14 < (float10)(float)fVar13) {
              *param_3 = 1.0;
              *param_4 = local_c;
              *param_5 = local_8;
              return;
            }
          }
          else {
            fVar13 = (float10)FUN_004492e0(param_1,&local_50,param_3,param_5);
            *param_4 = 0.0;
            local_50 = *param_2;
            local_4c = param_2[1];
            local_48 = param_2[2];
            local_44 = *pfVar11;
            local_40 = param_2[4];
            local_3c = param_2[5];
            fVar14 = (float10)FUN_004492e0(param_1,&local_50,&local_10,&local_c);
            local_8 = 0.0;
            param_2 = (float *)(float)fVar13;
            if (fVar14 < (float10)(float)fVar13) {
              *param_3 = local_10;
              *param_4 = local_c;
              *param_5 = 0.0;
              param_2 = (float *)(float)fVar14;
            }
            pfVar11 = (float *)FUN_0040bd50(&local_38,param_1 + 3);
            local_2c = *pfVar11;
            local_28 = pfVar11[1];
            local_24 = pfVar11[2];
            fVar13 = (float10)FUN_0044d9d0(&local_2c,pfVar9,&local_c,&local_8);
            if (fVar13 < (float10)(float)param_2) {
              *param_3 = 1.0;
              *param_4 = local_c;
              *param_5 = local_8;
              return;
            }
          }
        }
      }
      else {
        if (fVar2 < 1.0 == (fVar2 == 1.0)) {
          if (0.0 <= *param_4) {
            if (0.0 <= fVar1) {
              pfVar10 = (float *)FUN_0040bd50(&local_38,pfVar11);
              local_50 = *pfVar10;
              local_4c = pfVar10[1];
              local_48 = pfVar10[2];
              puVar12 = (undefined4 *)FUN_0040b610(&local_38,pfVar11);
              local_44 = (float)*puVar12;
              local_40 = (float)puVar12[1];
              local_3c = (float)puVar12[2];
              FUN_004492e0(param_1,&local_50,param_3,param_5);
              *param_4 = 1.0 - *param_5;
              return;
            }
            local_50 = *param_2;
            local_4c = param_2[1];
            local_48 = param_2[2];
            local_44 = *pfVar11;
            local_40 = param_2[4];
            local_3c = param_2[5];
            fVar13 = (float10)FUN_004492e0(param_1,&local_50,param_3,param_4);
            pfVar10 = param_5;
          }
          else {
            local_50 = *param_2;
            local_4c = param_2[1];
            local_48 = param_2[2];
            local_44 = *pfVar10;
            local_40 = param_2[7];
            local_3c = param_2[8];
            fVar13 = (float10)FUN_004492e0(param_1,&local_50,param_3,param_5);
            pfVar10 = param_4;
          }
          *pfVar10 = 0.0;
          pfVar10 = (float *)FUN_0040bd50(&local_38,pfVar11);
          local_50 = *pfVar10;
          local_4c = pfVar10[1];
          local_48 = pfVar10[2];
          puVar12 = (undefined4 *)FUN_0040b610(&local_38,pfVar11);
          local_44 = (float)*puVar12;
          local_40 = (float)puVar12[1];
          local_3c = (float)puVar12[2];
          fVar14 = (float10)FUN_004492e0(param_1,&local_50,&local_10,&local_8);
          if (fVar14 < (float10)(float)fVar13) {
            *param_3 = local_10;
            *param_4 = 1.0 - local_8;
            *param_5 = local_8;
            return;
          }
          return;
        }
        if (0.0 <= *param_4) {
          if (fVar1 < 0.0) {
            local_50 = *param_2;
            local_4c = param_2[1];
            local_48 = param_2[2];
            local_44 = *pfVar11;
            local_40 = param_2[4];
            local_3c = param_2[5];
            FUN_004492e0(param_1,&local_50,param_3,param_4);
            *param_5 = 0.0;
            return;
          }
        }
        else {
          local_50 = *param_2;
          local_4c = param_2[1];
          local_48 = param_2[2];
          local_44 = *pfVar10;
          local_40 = param_2[7];
          local_3c = param_2[8];
          if (0.0 <= fVar1) {
            FUN_004492e0(param_1,&local_50,param_3,param_5);
            *param_4 = 0.0;
            return;
          }
          fVar13 = (float10)FUN_004492e0(param_1,&local_50,param_3,param_5);
          *param_4 = 0.0;
          local_50 = *param_2;
          local_4c = param_2[1];
          local_48 = param_2[2];
          local_44 = *pfVar11;
          local_40 = param_2[4];
          local_3c = param_2[5];
          fVar14 = (float10)FUN_004492e0(param_1,&local_50,&local_10,&local_c);
          if (fVar14 < (float10)(float)fVar13) {
            *param_3 = local_10;
            *param_4 = local_c;
            *param_5 = 0.0;
            return;
          }
        }
      }
    }
    else if (fVar1 + *param_4 < _DAT_00c4688c == (fVar1 + *param_4 == _DAT_00c4688c)) {
      if (0.0 <= *param_4) {
        if (0.0 <= fVar1) {
          pfVar10 = (float *)FUN_0040bd50(&local_38,pfVar11);
          local_50 = *pfVar10;
          local_4c = pfVar10[1];
          local_48 = pfVar10[2];
          puVar12 = (undefined4 *)FUN_0040b610(&local_38,pfVar11);
          local_44 = (float)*puVar12;
          local_40 = (float)puVar12[1];
          local_3c = (float)puVar12[2];
          fVar13 = (float10)FUN_004492e0(param_1,&local_50,param_3,param_5);
          *param_4 = 1.0 - *param_5;
          fVar14 = (float10)FUN_0044d9d0(param_1,param_2,&local_c,&local_8);
          if ((float10)(float)fVar13 <= fVar14) {
            return;
          }
          *param_3 = 0.0;
          *param_4 = local_c;
          *param_5 = local_8;
          return;
        }
        local_50 = *param_2;
        local_4c = param_2[1];
        local_48 = param_2[2];
        local_44 = *pfVar11;
        local_40 = param_2[4];
        local_3c = param_2[5];
        fVar14 = (float10)FUN_004492e0(param_1,&local_50,param_3,param_4);
        *param_5 = 0.0;
        pfVar10 = (float *)FUN_0040bd50(&local_38,pfVar11);
        local_50 = *pfVar10;
        local_4c = pfVar10[1];
        local_48 = pfVar10[2];
        pfVar11 = (float *)FUN_0040b610(&local_38,pfVar11);
        local_44 = *pfVar11;
        local_40 = pfVar11[1];
        local_3c = pfVar11[2];
        fVar13 = (float10)FUN_004492e0(param_1,&local_50,&local_10,&local_8);
      }
      else {
        local_50 = *param_2;
        local_4c = param_2[1];
        local_48 = param_2[2];
        local_44 = *pfVar10;
        local_40 = param_2[7];
        local_3c = param_2[8];
        fVar14 = (float10)FUN_004492e0(param_1,&local_50,param_3,param_5);
        *param_4 = 0.0;
        local_50 = *param_2 + *pfVar11;
        local_4c = param_2[4] + param_2[1];
        local_48 = param_2[5] + param_2[2];
        local_44 = *pfVar10 - *pfVar11;
        local_40 = param_2[7] - param_2[4];
        local_3c = param_2[8] - param_2[5];
        local_38 = local_44;
        local_34 = local_40;
        local_30 = local_3c;
        fVar13 = (float10)FUN_004492e0(param_1,&local_50,&local_10,&local_8);
      }
      param_2 = (float *)(float)fVar14;
      local_c = 1.0 - local_8;
      if (fVar13 < (float10)(float)param_2) {
        param_2 = (float *)(float)fVar13;
        *param_3 = local_10;
        *param_4 = local_c;
        *param_5 = local_8;
      }
      fVar13 = (float10)FUN_0044d9d0(param_1,pfVar9,&local_c,&local_8);
      if (fVar13 < (float10)(float)param_2) {
        fVar1 = 0.0;
LAB_0044bb98:
        *param_3 = fVar1;
        *param_4 = local_c;
        *param_5 = local_8;
        return;
      }
    }
    else if (0.0 <= *param_4) {
      if (0.0 <= fVar1) {
        FUN_0044d9d0(param_1,param_2,param_4,param_5);
        *param_3 = 0.0;
        return;
      }
      local_50 = *param_2;
      local_4c = param_2[1];
      local_48 = param_2[2];
      local_44 = *pfVar11;
      local_40 = param_2[4];
      local_3c = param_2[5];
      fVar13 = (float10)FUN_004492e0(param_1,&local_50,param_3,param_4);
      *param_5 = 0.0;
      fVar14 = (float10)FUN_0044d9d0(param_1,param_2,&local_c,&local_8);
      if (fVar14 < (float10)(float)fVar13) {
        *param_3 = 0.0;
        *param_4 = local_c;
        *param_5 = local_8;
        return;
      }
    }
    else {
      local_50 = *param_2;
      local_4c = param_2[1];
      local_48 = param_2[2];
      local_44 = *pfVar10;
      local_40 = param_2[7];
      local_3c = param_2[8];
      if (0.0 <= fVar1) {
        fVar13 = (float10)FUN_004492e0(param_1,&local_50,param_3,param_5);
        *param_4 = 0.0;
        fVar14 = (float10)FUN_0044d9d0(param_1,param_2,&local_c,&local_8);
        if (fVar14 < (float10)(float)fVar13) {
          *param_3 = 0.0;
          *param_4 = local_c;
          *param_5 = local_8;
          return;
        }
      }
      else {
        fVar13 = (float10)FUN_004492e0(param_1,&local_50,param_3,param_5);
        *param_4 = 0.0;
        local_50 = *param_2;
        local_4c = param_2[1];
        local_48 = param_2[2];
        local_44 = *pfVar11;
        local_40 = param_2[4];
        local_3c = param_2[5];
        fVar14 = (float10)FUN_004492e0(param_1,&local_50,&local_10,&local_c);
        local_8 = 0.0;
        param_2 = (float *)(float)fVar13;
        if (fVar14 < (float10)(float)fVar13) {
          *param_3 = local_10;
          *param_4 = local_c;
          *param_5 = 0.0;
          param_2 = (float *)(float)fVar14;
        }
        fVar13 = (float10)FUN_0044d9d0(param_1,pfVar9,&local_c,&local_8);
        if (fVar13 < (float10)(float)param_2) {
          *param_3 = 0.0;
          *param_4 = local_c;
          *param_5 = local_8;
          return;
        }
      }
    }
  }
  return;
}



// --- FUN_0044be80 @ 0044be80 (853 bytes) ---

void FUN_0044be80(float *param_1,float *param_2,float *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float10 fVar4;
  float10 fVar5;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  puVar3 = param_6;
  pfVar2 = param_2;
  pfVar1 = param_1;
  local_34 = *param_1;
  local_30 = param_1[1];
  local_2c = param_1[2];
  local_28 = param_1[3];
  local_24 = param_1[4];
  local_20 = param_1[5];
  fVar4 = (float10)FUN_00449940(&local_34,param_2,param_3,param_5,param_6);
  *param_4 = 0;
  local_28 = param_1[6];
  local_24 = param_1[7];
  local_20 = param_1[8];
  fVar5 = (float10)FUN_00449940(&local_34,pfVar2,&param_2,&local_10,&local_c);
  local_8 = 0.0;
  param_1 = (float *)(float)fVar4;
  if (fVar5 < (float10)(float)fVar4) {
    *param_3 = 0.0;
    *param_4 = param_2;
    *param_5 = local_10;
    *puVar3 = local_c;
    param_1 = (float *)(float)fVar5;
  }
  local_34 = pfVar1[3] + local_34;
  local_30 = pfVar1[4] + local_30;
  local_2c = pfVar1[5] + local_2c;
  local_28 = local_28 - pfVar1[3];
  local_24 = local_24 - pfVar1[4];
  local_20 = local_20 - pfVar1[5];
  local_1c = local_28;
  local_18 = local_24;
  local_14 = local_20;
  fVar4 = (float10)FUN_00449940(&local_34,pfVar2,&param_2,&local_10,&local_c);
  local_8 = 1.0 - (float)param_2;
  if (fVar4 < (float10)(float)param_1) {
    param_1 = (float *)(float)fVar4;
    *param_3 = local_8;
    *param_4 = param_2;
    *param_5 = local_10;
    *puVar3 = local_c;
  }
  local_34 = *pfVar2;
  local_30 = pfVar2[1];
  local_2c = pfVar2[2];
  local_28 = pfVar2[3];
  local_24 = pfVar2[4];
  local_20 = pfVar2[5];
  fVar4 = (float10)FUN_0044ae30(&local_34,pfVar1,&local_10,&local_8,&param_2);
  local_c = 0;
  if (fVar4 < (float10)(float)param_1) {
    param_1 = (float *)(float)fVar4;
    *param_3 = local_8;
    *param_4 = param_2;
    *param_5 = local_10;
    *puVar3 = 0;
  }
  local_28 = pfVar2[6];
  local_24 = pfVar2[7];
  local_20 = pfVar2[8];
  fVar4 = (float10)FUN_0044ae30(&local_34,pfVar1,&local_c,&local_8,&param_2);
  local_10 = 0;
  if (fVar4 < (float10)(float)param_1) {
    param_1 = (float *)(float)fVar4;
    *param_3 = local_8;
    *param_4 = param_2;
    *param_5 = 0;
    *puVar3 = local_c;
  }
  local_34 = pfVar2[6] + *pfVar2;
  local_30 = pfVar2[7] + pfVar2[1];
  local_28 = pfVar2[3];
  local_2c = pfVar2[8] + pfVar2[2];
  local_24 = pfVar2[4];
  local_20 = pfVar2[5];
  local_1c = local_34;
  local_18 = local_30;
  local_14 = local_2c;
  fVar4 = (float10)FUN_0044ae30(&local_34,pfVar1,&local_10,&local_8,&param_2);
  local_c = 0x3f800000;
  if (fVar4 < (float10)(float)param_1) {
    param_1 = (float *)(float)fVar4;
    *param_3 = local_8;
    *param_4 = param_2;
    *param_5 = local_10;
    *puVar3 = 0x3f800000;
  }
  local_34 = *pfVar2 + pfVar2[3];
  local_30 = pfVar2[4] + pfVar2[1];
  local_28 = pfVar2[6];
  local_2c = pfVar2[5] + pfVar2[2];
  local_24 = pfVar2[7];
  local_20 = pfVar2[8];
  local_1c = local_34;
  local_18 = local_30;
  local_14 = local_2c;
  fVar4 = (float10)FUN_0044ae30(&local_34,pfVar1,&local_c,&local_8,&param_2);
  if ((float10)(float)param_1 <= fVar4) {
    return;
  }
  *param_3 = local_8;
  *param_4 = param_2;
  *param_5 = 0x3f800000;
  *puVar3 = local_c;
  return;
}




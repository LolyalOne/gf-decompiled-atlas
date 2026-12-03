// === GrandFantasia.exe FULL DECOMPILE batch_0019.c (funcs 721..760 / 52225) ===

// --- FUN_00419660 @ 00419660 (182 bytes) ---

void __thiscall FUN_00419660(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  
  cVar2 = FUN_00419400();
  if (cVar2 != '\0') {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x40) + 0xc);
    if (puVar1 == (undefined4 *)0x0) {
      *param_2 = 0;
      return;
    }
    switch(*(undefined4 *)(param_1 + 0x4c)) {
    case 0:
      *param_2 = *puVar1;
      return;
    case 1:
      *param_2 = puVar1[1];
      return;
    case 2:
      *param_2 = puVar1[2];
      return;
    case 3:
      *param_2 = puVar1[3];
      return;
    case 4:
      *param_2 = puVar1[4];
    }
  }
  return;
}



// --- FUN_00419730 @ 00419730 (213 bytes) ---

void __thiscall FUN_00419730(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = param_2;
  FUN_004383e0(param_2);
  iVar3 = *(int *)(iVar1 + 0x188);
  local_8 = 1;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  *(bool *)(param_1 + 0x44) = param_2._3_1_ != '\0';
  iVar3 = *(int *)(iVar1 + 0x188);
  local_8 = 4;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,param_1 + 0x48,4,&local_8,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  if (*(uint *)(iVar1 + 0x14) < 0x14020005) {
    if (*(uint *)(param_1 + 0x48) < 6) goto LAB_004197c1;
    iVar3 = *(uint *)(param_1 + 0x48) + 3;
  }
  else {
    if ((0x140300ff < *(uint *)(iVar1 + 0x14)) || (*(uint *)(param_1 + 0x48) < 8))
    goto LAB_004197c1;
    iVar3 = *(uint *)(param_1 + 0x48) + 1;
  }
  *(int *)(param_1 + 0x48) = iVar3;
LAB_004197c1:
  iVar3 = *(int *)(iVar1 + 0x188);
  local_8 = 4;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,&local_c,4,&local_8,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  *(undefined4 *)(param_1 + 0x4c) = local_c;
  if (*(uint *)(iVar1 + 0x14) < 0xa010068) {
    FUN_00457120();
  }
  return;
}



// --- FUN_00419810 @ 00419810 (138 bytes) ---

void __thiscall FUN_00419810(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar3 = param_2;
  local_8 = param_1;
  FUN_004383f0(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = CONCAT13(*(undefined1 *)(param_1 + 0x44),(undefined3)param_2);
  local_8 = 1;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  local_8 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x48,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  local_8 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x4c,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004198a0 @ 004198a0 (358 bytes) ---

undefined4 * __thiscall FUN_004198a0(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  FUN_00438400();
  param_1[0x13] = param_4;
  *param_1 = &PTR_FUN_00c47170;
  param_1[0x14] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  if (param_1[0xb] != param_2) {
    param_1[0x10] = 0;
  }
  FUN_0045ea30(param_2);
  param_1[0x10] = param_3;
  if (param_3 != 0) {
    iVar1 = param_1[0xb];
    if (iVar1 != 0) {
      uVar2 = 0;
      if (*(ushort *)(iVar1 + 0x2a) != 0) {
        piVar4 = *(int **)(iVar1 + 0x24);
        do {
          if (*piVar4 == param_3) {
            *(undefined1 *)(param_1 + 0x11) = 0;
            param_1[0x12] = uVar2;
            FUN_004d98b0(param_1[0x14]);
            param_1[0x14] = 0;
            FUN_00419400();
            return param_1;
          }
          uVar2 = uVar2 + 1;
          piVar4 = piVar4 + 1;
        } while (uVar2 < *(ushort *)(iVar1 + 0x2a));
      }
      uVar5 = 0;
      uVar2 = FUN_004193f0();
      if (uVar2 != 0) {
        iVar1 = *(int *)(iVar1 + 0x34);
        while( true ) {
          if ((iVar1 == 0) || (*(ushort *)(iVar1 + 10) <= uVar5)) {
            iVar3 = 0;
          }
          else {
            iVar3 = *(int *)(*(int *)(iVar1 + 4) + uVar5 * 4);
          }
          if (iVar3 == param_3) break;
          uVar5 = uVar5 + 1;
          if (uVar2 <= uVar5) {
            return param_1;
          }
        }
        *(undefined1 *)(param_1 + 0x11) = 1;
        param_1[0x12] = uVar5;
        FUN_004d98b0(param_1[0x14]);
        param_1[0x14] = 0;
        if ((param_1[0x10] == 0) && (iVar1 = param_1[0xb], iVar1 != 0)) {
          uVar2 = param_1[0x12];
          if (*(char *)(param_1 + 0x11) != '\0') {
            iVar1 = *(int *)(iVar1 + 0x34);
            if ((iVar1 != 0) && (uVar2 < *(ushort *)(iVar1 + 10))) {
              param_1[0x10] = *(undefined4 *)(*(int *)(iVar1 + 4) + uVar2 * 4);
              return param_1;
            }
            param_1[0x10] = 0;
            return param_1;
          }
          param_1[0x10] = *(undefined4 *)(*(int *)(iVar1 + 0x24) + uVar2 * 4);
        }
      }
    }
    return param_1;
  }
  FUN_004d98b0(param_1[0x14]);
  param_1[0x14] = 0;
  return param_1;
}



// --- FUN_00419a10 @ 00419a10 (88 bytes) ---

undefined4 * __thiscall FUN_00419a10(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c47170;
  FUN_004d98b0(param_1[0x14]);
  param_1[0x14] = 0;
  piVar1 = (int *)param_1[0xd];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_0045e850();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x54);
  }
  return param_1;
}



// --- FUN_00419a70 @ 00419a70 (196 bytes) ---

int __fastcall FUN_00419a70(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x50);
  if (iVar2 == 0) {
    uVar1 = FUN_004d9830(0x32);
    *(undefined4 *)(param_1 + 0x50) = uVar1;
    switch(*(undefined4 *)(param_1 + 0x4c)) {
    case 0:
      FUN_00413c30(uVar1,0x32,"%d-%d-TT_TRANSLATE_U",*(undefined1 *)(param_1 + 0x44),
                   *(undefined4 *)(param_1 + 0x48));
      return *(int *)(param_1 + 0x50);
    case 1:
      FUN_00413c30(uVar1,0x32,"%d-%d-TT_TRANSLATE_V",*(undefined1 *)(param_1 + 0x44),
                   *(undefined4 *)(param_1 + 0x48));
      return *(int *)(param_1 + 0x50);
    case 2:
      FUN_00413c30(uVar1,0x32,"%d-%d-TT_ROTATE",*(undefined1 *)(param_1 + 0x44),
                   *(undefined4 *)(param_1 + 0x48));
      return *(int *)(param_1 + 0x50);
    case 3:
      FUN_00413c30(uVar1,0x32,"%d-%d-TT_SCALE_U",*(undefined1 *)(param_1 + 0x44),
                   *(undefined4 *)(param_1 + 0x48));
      return *(int *)(param_1 + 0x50);
    case 4:
      FUN_00413c30(uVar1,0x32,"%d-%d-TT_SCALE_V",*(undefined1 *)(param_1 + 0x44),
                   *(undefined4 *)(param_1 + 0x48));
    }
    iVar2 = *(int *)(param_1 + 0x50);
  }
  return iVar2;
}



// --- FUN_00419b50 @ 00419b50 (84 bytes) ---

int __thiscall FUN_00419b50(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d95b0(0x54);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004198a0(0,0,0);
  }
  FUN_004383d0(iVar1,param_2);
  *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined1 *)(iVar1 + 0x44) = *(undefined1 *)(param_1 + 0x44);
  *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  return iVar1;
}



// --- FUN_00419bd0 @ 00419bd0 (79 bytes) ---

void FUN_00419bd0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_00438490(param_1);
  param_1 = FUN_0045f240(DAT_00d6f688);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_00419c20 @ 00419c20 (63 bytes) ---

undefined1 __thiscall FUN_00419c20(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = FUN_004621b0(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      FUN_004384e0(param_2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0xc));
  }
  return 1;
}



// --- FUN_00419cb0 @ 00419cb0 (114 bytes) ---

undefined4 __thiscall FUN_00419cb0(int param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  
  if ((param_2 == 0) || (cVar3 = FUN_00459f80(param_2), cVar3 == '\0')) {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 0xc);
  if (uVar2 != *(uint *)(param_2 + 0xc)) {
    return 0;
  }
  uVar5 = 0;
  if (uVar2 != 0) {
    pfVar4 = *(float **)(param_1 + 0x10);
    pfVar7 = (float *)(*(int *)(param_2 + 0x10) + 4);
    iVar6 = *(int *)(param_2 + 0x10) - (int)pfVar4;
    do {
      fVar1 = *(float *)(iVar6 + (int)pfVar4);
      if ((NAN(fVar1) || NAN(*pfVar4)) == (fVar1 == *pfVar4)) {
        return 0;
      }
      if (pfVar4[1] != *pfVar7) {
        return 0;
      }
      uVar5 = uVar5 + 1;
      pfVar7 = pfVar7 + 2;
      pfVar4 = pfVar4 + 2;
    } while (uVar5 < uVar2);
  }
  return 1;
}



// --- FUN_00419d30 @ 00419d30 (33 bytes) ---

bool FUN_00419d30(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 == (int *)0x0) {
    return false;
  }
  iVar1 = (**(code **)(*param_2 + 8))();
  return iVar1 == param_1;
}



// --- FUN_00419d70 @ 00419d70 (212 bytes) ---

void __thiscall FUN_00419d70(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  FUN_00462310(param_2,param_3);
  *(int *)(param_2 + 0xc) = param_1[3];
  if (param_1[3] != 0) {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))();
    if (puVar2 == &DAT_00d6f690) {
      uVar5 = param_1[3];
      uVar4 = -(uint)((int)((ulonglong)uVar5 * 8 >> 0x20) != 0) | (uint)((ulonglong)uVar5 * 8);
      puVar3 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
      if (puVar3 == (uint *)0x0) {
        puVar3 = (uint *)0x0;
      }
      else {
        *puVar3 = uVar5;
        puVar3 = puVar3 + 1;
        FUN_00401060(puVar3,8,uVar5,&LAB_00419d60);
      }
      uVar5 = 0;
      *(uint **)(param_2 + 0x10) = puVar3;
      if (param_1[3] != 0) {
        do {
          iVar1 = uVar5 * 8;
          *(undefined4 *)(iVar1 + *(int *)(param_2 + 0x10)) = *(undefined4 *)(iVar1 + param_1[4]);
          FUN_00438540(param_1[4] + 4 + iVar1);
          uVar5 = uVar5 + 1;
        } while (uVar5 < (uint)param_1[3]);
      }
      return;
    }
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  return;
}



// --- FUN_00419e50 @ 00419e50 (209 bytes) ---

void __thiscall FUN_00419e50(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint *local_8;
  
  uVar2 = param_2;
  FUN_00462220(param_2);
  iVar1 = *(int *)(uVar2 + 0x188);
  local_8 = (uint *)0x4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&param_2,4,&local_8,1);
  uVar6 = param_2;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (param_2 != 0) {
    uVar5 = -(uint)((int)((ulonglong)param_2 * 8 >> 0x20) != 0) | (uint)((ulonglong)param_2 * 8);
    puVar4 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
    if (puVar4 == (uint *)0x0) {
      local_8 = (uint *)0x0;
    }
    else {
      *puVar4 = uVar6;
      local_8 = puVar4 + 1;
      while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
        puVar4 = puVar4 + 2;
        *puVar4 = 0;
      }
    }
    uVar6 = 0;
    if (param_2 != 0) {
      do {
        FUN_00438550(uVar2);
        uVar6 = uVar6 + 1;
      } while (uVar6 < param_2);
    }
    *(uint *)(param_1 + 0xc) = param_2;
    *(uint **)(param_1 + 0x10) = local_8;
  }
  return;
}



// --- FUN_00419f30 @ 00419f30 (95 bytes) ---

void __thiscall FUN_00419f30(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  local_8 = param_1;
  FUN_004621f0(param_2);
  iVar2 = *(int *)(param_2 + 0x18c);
  puVar1 = (uint *)(param_1 + 0xc);
  local_8 = 4;
  iVar3 = (**(code **)(iVar2 + 0xc))(iVar2,puVar1,4,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  uVar4 = 0;
  if (*puVar1 != 0) {
    do {
      FUN_004385b0(param_2);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *puVar1);
  }
  return;
}



// --- FUN_00419f90 @ 00419f90 (78 bytes) ---

void __fastcall FUN_00419f90(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[4];
  *param_1 = &PTR_FUN_00c47280;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -4);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      FUN_00438500();
    }
    FUN_004d96c0(iVar1 + -4,8);
  }
  FUN_004622c0(param_1);
  return;
}



// --- FUN_00419fe0 @ 00419fe0 (92 bytes) ---

undefined4 * FUN_00419fe0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00462290();
    *puVar1 = &PTR_FUN_00c47280;
    puVar1[3] = 0;
    puVar1[4] = 0;
    FUN_00419d70(puVar1,param_1);
    return puVar1;
  }
  FUN_00419d70(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_0041a040 @ 0041a040 (35 bytes) ---

undefined4 __thiscall FUN_0041a040(undefined4 param_1,byte param_2)

{
  FUN_00419f90();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_0041a070 @ 0041a070 (401 bytes) ---

void __thiscall FUN_0041a070(int param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 local_14;
  int local_10;
  char *local_c;
  uint local_8;
  
  iVar5 = (int)param_2;
  local_10 = param_1;
  FUN_004623a0(param_2);
  param_2 = (char *)FUN_0045f240(DAT_00d6f690);
  uVar4 = *(ushort *)(iVar5 + 10);
  if (*(ushort *)(iVar5 + 8) <= uVar4) {
    FUN_0045f970((uint)*(ushort *)(iVar5 + 0xe) + (uint)uVar4);
  }
  FUN_00865de0(uVar4,&param_2);
  param_2 = (char *)FUN_0045f420("m_uiNumKeys",*(undefined4 *)(param_1 + 0xc));
  uVar4 = *(ushort *)(iVar5 + 10);
  if (*(ushort *)(iVar5 + 8) <= uVar4) {
    FUN_0045f970((uint)*(ushort *)(iVar5 + 0xe) + (uint)uVar4);
  }
  FUN_00865de0(uVar4,&param_2);
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      uVar6 = local_8;
      param_2 = (char *)FUN_0045f470(&DAT_00c472e8,
                                     *(undefined4 *)(*(int *)(param_1 + 0x10) + local_8 * 8));
      local_c = (char *)FUN_0045f510(&DAT_00c472e0,
                                     *(undefined4 *)(*(int *)(param_1 + 0x10) + 4 + uVar6 * 8));
      pcVar1 = param_2 + 1;
      pcVar7 = param_2;
      do {
        cVar3 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      pcVar2 = local_c + 1;
      pcVar8 = local_c;
      do {
        cVar3 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar3 != '\0');
      uVar9 = FUN_004d9830(pcVar7 + (int)(pcVar8 + ((4 - (int)pcVar2) - (int)pcVar1)));
      FUN_00413c30(uVar9,pcVar7 + (int)(pcVar8 + ((4 - (int)pcVar2) - (int)pcVar1)),"%s : %s",
                   param_2,local_c);
      local_14 = FUN_0045f510("TextKey",uVar9);
      uVar4 = *(ushort *)(iVar5 + 10);
      if (*(ushort *)(iVar5 + 8) <= uVar4) {
        FUN_0045f970((uint)*(ushort *)(iVar5 + 0xe) + (uint)uVar4);
      }
      FUN_00865de0(uVar4,&local_14);
      FUN_004d98b0(param_2);
      FUN_004d98b0(local_c);
      FUN_004d98b0(uVar9);
      local_8 = local_8 + 1;
      param_1 = local_10;
    } while (local_8 < *(uint *)(local_10 + 0xc));
  }
  return;
}



// --- FUN_0041a210 @ 0041a210 (206 bytes) ---

uint __thiscall FUN_0041a210(int param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  
  uVar1 = FUN_00459f80(param_2);
  if ((((char)uVar1 == '\0') ||
      (uVar1 = *(uint *)(param_1 + 0xc), *(uint *)(param_2 + 0xc) != uVar1)) ||
     (*(int *)(param_2 + 0x10) != *(int *)(param_1 + 0x10))) goto LAB_0041a2d6;
  if (uVar1 == 0) goto LAB_0041a2ce;
  pbVar2 = *(byte **)(param_1 + 8);
  pbVar3 = *(byte **)(param_2 + 8);
  for (; 3 < uVar1; uVar1 = uVar1 - 4) {
    if (*(int *)pbVar3 != *(int *)pbVar2) goto LAB_0041a26b;
    pbVar2 = pbVar2 + 4;
    pbVar3 = pbVar3 + 4;
  }
  if (uVar1 == 0) {
LAB_0041a2c8:
    uVar1 = 0;
  }
  else {
LAB_0041a26b:
    iVar4 = (uint)*pbVar3 - (uint)*pbVar2;
    if (iVar4 == 0) {
      if (uVar1 == 1) goto LAB_0041a2c8;
      iVar4 = (uint)pbVar3[1] - (uint)pbVar2[1];
      if (iVar4 == 0) {
        if (uVar1 == 2) goto LAB_0041a2c8;
        iVar4 = (uint)pbVar3[2] - (uint)pbVar2[2];
        if (iVar4 == 0) {
          if ((uVar1 == 3) || (iVar4 = (uint)pbVar3[3] - (uint)pbVar2[3], iVar4 == 0))
          goto LAB_0041a2c8;
        }
      }
    }
    uVar1 = 1;
    if (iVar4 < 1) {
      uVar1 = 0xffffffff;
    }
  }
  if (uVar1 == 0) {
LAB_0041a2ce:
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
LAB_0041a2d6:
  return uVar1 & 0xffffff00;
}



// --- FUN_0041a2f0 @ 0041a2f0 (29 bytes) ---

void __fastcall FUN_0041a2f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c47300;
  FUN_004d98b0(param_1[2]);
  FUN_00456260();
  return;
}



// --- FUN_0041a350 @ 0041a350 (55 bytes) ---

undefined4 * __thiscall FUN_0041a350(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c47300;
  FUN_004d98b0(param_1[2]);
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_0041a390 @ 0041a390 (157 bytes) ---

void __thiscall FUN_0041a390(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_8;
  
  iVar3 = param_2;
  FUN_00a77a20(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = *(int *)(param_1 + 0x10);
  local_8 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,&param_2,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  if (param_2 != 0) {
    iVar1 = *(int *)(iVar3 + 0x18c);
    local_8 = 1;
    iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,*(undefined4 *)(param_1 + 8),param_2,&local_8,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  }
  iVar1 = *(int *)(iVar3 + 0x18c);
  local_8 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,(int *)(param_1 + 0x10),4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_0041a430 @ 0041a430 (157 bytes) ---

void __thiscall FUN_0041a430(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_8;
  
  iVar2 = param_2;
  local_8 = param_1;
  FUN_0045a1c0(param_2);
  iVar2 = *(int *)(iVar2 + 0x188);
  piVar1 = (int *)(param_1 + 0xc);
  local_8 = 4;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,piVar1,4,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  if (*piVar1 != 0) {
    uVar4 = FUN_004d9830(*piVar1);
    *(undefined4 *)(param_1 + 8) = uVar4;
    iVar2 = *(int *)(param_2 + 0x188);
    local_8 = 1;
    iVar3 = (**(code **)(iVar2 + 8))(iVar2,uVar4,*piVar1,&local_8,1);
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  }
  iVar2 = *(int *)(param_2 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0x10,4,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  return;
}



// --- FUN_0041a520 @ 0041a520 (124 bytes) ---

undefined4 __thiscall FUN_0041a520(int param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  cVar2 = FUN_00459f80(param_2);
  if ((((cVar2 != '\0') && (*(int *)(param_1 + 8) == *(int *)(param_2 + 8))) &&
      (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10))) &&
     (*(char *)(param_1 + 0x14) == *(char *)(param_2 + 0x14))) {
    pcVar1 = *(code **)(&DAT_00d6f308 + *(int *)(param_1 + 0x10) * 4);
    uVar4 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar3 = *(byte *)(param_1 + 0x14) * uVar4;
        cVar2 = (*pcVar1)(*(int *)(param_1 + 0xc) + iVar3,*(int *)(param_2 + 0xc) + iVar3);
        if (cVar2 == '\0') {
          return 0;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 8));
    }
    return 1;
  }
  return 0;
}



// --- FUN_0041a5a0 @ 0041a5a0 (66 bytes) ---

undefined4 * __thiscall FUN_0041a5a0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c47348;
  if (param_1[3] != 0) {
    (**(code **)(&DAT_00d6f0c8 + param_1[4] * 4))(param_1[3]);
  }
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_0041a5f0 @ 0041a5f0 (94 bytes) ---

void __thiscall FUN_0041a5f0(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    (**(code **)(&DAT_00d6f0c8 + *(int *)(param_1 + 0x10) * 4))(*(int *)(param_1 + 0xc));
  }
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar1 = (&DAT_00d6ef5c)[param_4];
    *(int *)(param_1 + 0xc) = param_2;
    *(undefined1 *)(param_1 + 0x14) = uVar1;
    *(int *)(param_1 + 8) = param_3;
    *(int *)(param_1 + 0x10) = param_4;
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}



// --- FUN_0041a650 @ 0041a650 (161 bytes) ---

int * __thiscall FUN_0041a650(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *local_8;
  
  local_8 = param_1;
  piVar3 = (int *)FUN_0045a120(&local_8);
  piVar2 = param_2;
  iVar1 = *piVar3;
  *param_2 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  if (local_8 != (int *)0x0) {
    LOCK();
    iVar1 = local_8[1] + -1;
    local_8[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  if (param_1[2] != 0) {
    local_8 = (int *)0x0;
    param_2 = (int *)0x0;
    FUN_00411d30(2,param_1[4],param_1[3],param_1[2],param_3,param_4,&local_8,&param_2);
    FUN_0041a5f0(local_8,param_2,param_1[4]);
  }
  return piVar2;
}



// --- FUN_0041a700 @ 0041a700 (169 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_0041a700(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_c [2];
  
  iVar2 = param_2;
  FUN_0045a1c0(param_2);
  iVar1 = *(int *)(iVar2 + 0x188);
  local_c[1] = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&param_2,4,local_c + 1,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (param_2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x188);
    local_c[1] = 4;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,local_c,4,local_c + 1,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    *(undefined *)(param_1 + 0x14) = (&DAT_00d6ef5c)[local_c[0]];
    uVar4 = (**(code **)(&DAT_00d6f5d8 + local_c[0] * 4))(iVar2,param_2);
    (**(code **)(&DAT_00d6efa8 + local_c[0] * 4))(uVar4,param_2,*(undefined1 *)(param_1 + 0x14));
    FUN_0041a5f0(uVar4,param_2,local_c[0]);
  }
  return;
}



// --- FUN_0041a7b0 @ 0041a7b0 (125 bytes) ---

void __thiscall FUN_0041a7b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2;
  FUN_00a77a20(param_2);
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = *(int *)(iVar2 + 0x18c);
    param_2 = 4;
    iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x10,4,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    (**(code **)(&DAT_00d6f278 + *(int *)(param_1 + 0x10) * 4))
              (iVar2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8));
  }
  return;
}



// --- FUN_0041a830 @ 0041a830 (145 bytes) ---

void __thiscall FUN_0041a830(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0045a280(param_2);
  param_2 = FUN_0045f240(DAT_00d6f6a0);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_uiNumKeys",*(undefined4 *)(param_1 + 8));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_0041a8d0 @ 0041a8d0 (9 bytes) ---

void FUN_0041a8d0(void)

{
  FUN_004385f0();
  return;
}



// --- FUN_0041a8e0 @ 0041a8e0 (9 bytes) ---

void FUN_0041a8e0(void)

{
  FUN_004386e0();
  return;
}



// --- FUN_0041a8f0 @ 0041a8f0 (9 bytes) ---

void FUN_0041a8f0(void)

{
  FUN_00438730();
  return;
}



// --- FUN_0041a900 @ 0041a900 (9 bytes) ---

void FUN_0041a900(void)

{
  FUN_00438760();
  return;
}



// --- FUN_0041a910 @ 0041a910 (9 bytes) ---

void FUN_0041a910(void)

{
  FUN_00438790();
  return;
}



// --- FUN_0041a930 @ 0041a930 (35 bytes) ---

undefined4 __thiscall FUN_0041a930(undefined4 param_1,byte param_2)

{
  FUN_00438610();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x3c);
  }
  return param_1;
}



// --- FUN_0041a970 @ 0041a970 (175 bytes) ---

void __thiscall FUN_0041a970(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined1 local_78 [36];
  undefined1 local_54 [36];
  undefined4 local_30 [9];
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(int *)(param_1 + 0x2c) != 0) && (cVar1 = FUN_00418060(param_2), cVar1 == '\0')) {
    uVar2 = FUN_00438660(&local_8,&local_c,&param_2);
    fVar6 = (float10)FUN_0040ae00(*(undefined4 *)(param_1 + 0x28),uVar2,local_c,local_8,
                                  param_1 + 0x34,param_2);
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x2c) + 0x30);
    puVar5 = local_30;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_00462520((float)-fVar6);
    puVar3 = (undefined4 *)FUN_004627f0(local_78,local_54);
    puVar5 = local_30;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar3 = local_30;
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x2c) + 0x30);
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return;
}



// --- FUN_0041aa20 @ 0041aa20 (92 bytes) ---

undefined4 * FUN_0041aa20(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x3c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0045e7e0();
    puVar1[0xe] = 0;
    puVar1[0xd] = 0;
    *puVar1 = &PTR_FUN_00c47400;
    FUN_004387d0(puVar1,param_1);
    return puVar1;
  }
  FUN_004387d0(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_0041aac0 @ 0041aac0 (79 bytes) ---

void FUN_0041aac0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0045ef10(param_1);
  param_1 = FUN_0045f240(DAT_00d6f6a8);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_0041aba0 @ 0041aba0 (297 bytes) ---

void __fastcall FUN_0041aba0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined1 local_6;
  char local_5;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 == (int *)0x0) {
    return;
  }
  local_c = piVar1[2];
  local_6 = (undefined1)piVar1[5];
  iVar2 = piVar1[3];
  iVar3 = piVar1[4];
  if (local_c != 0) {
    local_1c = *(undefined4 *)(iVar2 + 4);
    local_18 = *(undefined4 *)(iVar2 + 8);
    local_14 = *(undefined4 *)(iVar2 + 0xc);
    local_10 = *(undefined4 *)(iVar2 + 0x10);
    if ((local_c != 1) || (iVar3 == 4)) {
      if ((iVar3 != 1) && (iVar3 != 5)) {
        return;
      }
      local_5 = '\x01';
      uVar5 = 1;
      while (uVar5 < local_c) {
        cVar4 = FUN_00418310(&local_1c);
        if (cVar4 != '\0') {
          local_5 = '\0';
        }
        uVar5 = uVar5 + 1;
        if (local_5 == '\0') {
          return;
        }
      }
      if (local_5 == '\0') {
        return;
      }
    }
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    *(undefined4 *)(param_1 + 0xc) = local_1c;
    *(undefined4 *)(param_1 + 0x10) = local_18;
    *(undefined4 *)(param_1 + 0x14) = local_14;
    *(undefined4 *)(param_1 + 0x18) = local_10;
    return;
  }
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = DAT_00d6f87c;
  *(undefined4 *)(param_1 + 0x10) = DAT_00d6f880;
  *(undefined4 *)(param_1 + 0x14) = DAT_00d6f884;
  *(undefined4 *)(param_1 + 0x18) = DAT_00d6f888;
  return;
}




// === GrandFantasia.exe FULL DECOMPILE batch_0068.c (funcs 2681..2720 / 52225) ===

// --- FUN_00475f90 @ 00475f90 (101 bytes) ---

void __thiscall FUN_00475f90(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_0045dab0(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xe0,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xe4,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00476000 @ 00476000 (96 bytes) ---

void __thiscall FUN_00476000(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  
  FUN_0045e020(param_2,param_3);
  *(undefined4 *)(param_1 + 0xec) = 1;
  uVar1 = *(ushort *)(param_1 + 0xfa);
  param_3 = 0;
  if (*(ushort *)(param_1 + 0xf8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(param_1 + 0xfe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_3);
  return;
}



// --- FUN_00476060 @ 00476060 (100 bytes) ---

undefined4 __thiscall FUN_00476060(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0xec) = 1;
  local_8 = 0;
  if (*(ushort *)(param_1 + 0xf8) <= (ushort)param_3) {
    FUN_0045f970((uint)*(ushort *)(param_1 + 0xfe) + (param_3 & 0xffff));
  }
  FUN_00865de0(param_3 & 0xffff,&local_8);
  FUN_0045e0f0(param_2,param_3,param_4);
  return param_2;
}



// --- FUN_004760d0 @ 004760d0 (114 bytes) ---

undefined4 * __fastcall FUN_004760d0(undefined4 *param_1)

{
  FUN_0045e360(0);
  param_1[0x3a] = 0;
  *param_1 = &PTR_FUN_00c4c770;
  *(undefined2 *)(param_1 + 0x38) = 0;
  param_1[0x39] = 0xffffffff;
  param_1[0x3b] = 1;
  param_1[0x3c] = &PTR_FUN_00c7301c;
  param_1[0x3d] = 0;
  *(undefined2 *)(param_1 + 0x3e) = 0;
  *(undefined2 *)((int)param_1 + 0xfa) = 0;
  *(undefined2 *)(param_1 + 0x3f) = 0;
  *(undefined2 *)((int)param_1 + 0xfe) = 1;
  FUN_0045f970(1);
  param_1[0x3c] = &PTR_FUN_00c72a14;
  *(ushort *)(param_1 + 0x38) = *(ushort *)(param_1 + 0x38) | 3;
  return param_1;
}



// --- FUN_00476160 @ 00476160 (65 bytes) ---

int __thiscall FUN_00476160(int param_1,byte param_2)

{
  *(undefined ***)(param_1 + 0xf0) = &PTR_FUN_00c7301c;
  FUN_004d98b0(*(undefined4 *)(param_1 + 0xf4));
  FUN_0045dcd0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x100);
  }
  return param_1;
}



// --- FUN_004761b0 @ 004761b0 (83 bytes) ---

int __thiscall FUN_004761b0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004d95b0(0x100);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004760d0();
  }
  FUN_0045dda0(iVar1,param_2);
  *(undefined2 *)(iVar1 + 0xe0) = *(undefined2 *)(param_1 + 0xe0);
  *(undefined4 *)(iVar1 + 0xe4) = *(undefined4 *)(param_1 + 0xe4);
  return iVar1;
}



// --- FUN_00476230 @ 00476230 (222 bytes) ---

void __thiscall FUN_00476230(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0045e230(param_2);
  param_2 = FUN_0045f240(DAT_00d6fef4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f3d0("m_iIndex",*(undefined4 *)(param_1 + 0xe4));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,*(undefined1 *)(param_1 + 0xe0)) & 0xffffff01;
  param_2 = FUN_0045f280("m_bUpdateOnlyActive",param_2);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00476320 @ 00476320 (68 bytes) ---

void __fastcall FUN_00476320(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  *param_1 = &PTR_FUN_00c4c820;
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



// --- FUN_00476370 @ 00476370 (185 bytes) ---

void __thiscall FUN_00476370(int param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  
  FUN_00462310(param_2,param_3);
  uVar5 = 0;
  if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    uVar3 = FUN_004d9830(*(int *)(param_1 + 0xc) * 4);
    *(undefined4 *)(param_2 + 0x10) = uVar3;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        if (*(int *)(*(int *)(param_1 + 0x10) + uVar5 * 4) == 0) {
          *(undefined4 *)(*(int *)(param_2 + 0x10) + uVar5 * 4) = 0;
        }
        else {
          pcVar4 = *(char **)(*(int *)(param_1 + 0x10) + uVar5 * 4);
          pcVar1 = pcVar4 + 1;
          do {
            cVar2 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar2 != '\0');
          uVar3 = FUN_004d9830(pcVar4 + (1 - (int)pcVar1));
          *(undefined4 *)(*(int *)(param_2 + 0x10) + uVar5 * 4) = uVar3;
          _strcpy_s(*(char **)(*(int *)(param_2 + 0x10) + uVar5 * 4),
                    (rsize_t)(pcVar4 + (1 - (int)pcVar1)),
                    *(char **)(*(int *)(param_1 + 0x10) + uVar5 * 4));
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + 0xc));
      return;
    }
  }
  return;
}



// --- FUN_00476470 @ 00476470 (35 bytes) ---

undefined4 __thiscall FUN_00476470(undefined4 param_1,byte param_2)

{
  FUN_00476320();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_004764a0 @ 004764a0 (92 bytes) ---

undefined4 * FUN_004764a0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00462290();
    *puVar1 = &PTR_FUN_00c4c820;
    puVar1[4] = 0;
    puVar1[3] = 0;
    FUN_00476370(puVar1,param_1);
    return puVar1;
  }
  FUN_00476370(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_00476500 @ 00476500 (145 bytes) ---

void __thiscall FUN_00476500(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int local_8;
  
  local_8 = param_1;
  FUN_00462220(param_2);
  iVar2 = *(int *)(param_2 + 0x188);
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
        *(undefined4 *)(uVar5 * 4 + *(int *)(param_1 + 0x10)) = 0;
        FUN_004577a0(*(int *)(param_1 + 0x10) + uVar5 * 4);
        uVar5 = uVar5 + 1;
      } while (uVar5 < *puVar1);
      return;
    }
  }
  return;
}



// --- FUN_004765a0 @ 004765a0 (95 bytes) ---

void __thiscall FUN_004765a0(int param_1,int param_2)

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
      FUN_004578a0(*(undefined4 *)(*(int *)(param_1 + 0x10) + uVar4 * 4));
      uVar4 = uVar4 + 1;
    } while (uVar4 < *puVar1);
  }
  return;
}



// --- FUN_00476600 @ 00476600 (199 bytes) ---

uint __thiscall FUN_00476600(int param_1,int *param_2)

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
LAB_0047660e:
    return in_EAX & 0xffffff00;
  }
  puVar4 = (undefined4 *)(**(code **)(*param_2 + 8))();
  in_EAX = CONCAT31((int3)((uint)puVar4 >> 8),puVar4 == &DAT_00d6fefc);
  if (puVar4 != &DAT_00d6fefc) goto LAB_0047660e;
  uVar2 = *(uint *)(param_1 + 0xc);
  if (uVar2 != param_2[3]) goto LAB_0047660e;
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 == 0) {
LAB_00476648:
    if (param_2[4] != 0) {
LAB_004766be:
      return in_EAX & 0xffffff00;
    }
    if (iVar3 == 0) goto LAB_004766b5;
  }
  else {
    if (param_2[4] == 0) goto LAB_004766be;
    if (iVar3 == 0) goto LAB_00476648;
  }
  uVar7 = 0;
  if (uVar2 != 0) {
    do {
      in_EAX = *(uint *)(iVar3 + uVar7 * 4);
      if (in_EAX == 0) {
LAB_0047666c:
        if (*(int *)(param_2[4] + uVar7 * 4) != 0) goto LAB_004766be;
        if (in_EAX != 0) goto LAB_00476679;
      }
      else {
        if (*(int *)(param_2[4] + uVar7 * 4) == 0) goto LAB_004766be;
        if (in_EAX == 0) goto LAB_0047666c;
LAB_00476679:
        pbVar6 = *(byte **)(param_2[4] + uVar7 * 4);
        pbVar5 = *(byte **)(iVar3 + uVar7 * 4);
        do {
          bVar1 = *pbVar5;
          bVar8 = bVar1 < *pbVar6;
          if (bVar1 != *pbVar6) {
LAB_004766a2:
            in_EAX = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_004766a7;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar8 = bVar1 < pbVar6[1];
          if (bVar1 != pbVar6[1]) goto LAB_004766a2;
          pbVar5 = pbVar5 + 2;
          pbVar6 = pbVar6 + 2;
        } while (bVar1 != 0);
        in_EAX = 0;
LAB_004766a7:
        if (in_EAX != 0) goto LAB_004766be;
        in_EAX = 0;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar2);
  }
LAB_004766b5:
  return CONCAT31((int3)(in_EAX >> 8),1);
}



// --- FUN_004766d0 @ 004766d0 (238 bytes) ---

void __thiscall FUN_004766d0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_2;
  FUN_004623a0(param_2);
  param_2 = FUN_0045f240(DAT_00d6fefc);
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
      param_2 = FUN_0045f510("m_ppcValue[i]",*(undefined4 *)(*(int *)(param_1 + 0x10) + uVar3 * 4));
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



// --- FUN_004767c0 @ 004767c0 (62 bytes) ---

ushort __thiscall FUN_004767c0(int param_1,int param_2)

{
  ushort uVar1;
  
  uVar1 = FUN_00469be0(param_2);
  if (((((char)uVar1 != '\0') &&
       (uVar1 = *(ushort *)(param_2 + 0x1c), uVar1 == *(ushort *)(param_1 + 0x1c))) &&
      (*(int *)(param_2 + 0x20) == *(int *)(param_1 + 0x20))) &&
     (*(int *)(param_2 + 0x24) == *(int *)(param_1 + 0x24))) {
    return CONCAT11((char)(uVar1 >> 8),1);
  }
  return uVar1 & 0xff00;
}



// --- FUN_00476820 @ 00476820 (41 bytes) ---

undefined4 * __thiscall FUN_00476820(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4c870;
  FUN_0045aba0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x28);
  }
  return param_1;
}



// --- FUN_00476850 @ 00476850 (100 bytes) ---

undefined4 * __thiscall FUN_00476850(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0045ab60();
    *puVar1 = &PTR_FUN_00c4c870;
    puVar1[8] = 0;
    puVar1[9] = 0xffffffff;
    *(undefined2 *)(puVar1 + 7) = 0x4180;
  }
  FUN_0046cbf0(puVar1,param_2);
  *(undefined2 *)(puVar1 + 7) = *(undefined2 *)(param_1 + 0x1c);
  puVar1[8] = *(undefined4 *)(param_1 + 0x20);
  puVar1[9] = *(undefined4 *)(param_1 + 0x24);
  return puVar1;
}



// --- FUN_00476900 @ 00476900 (556 bytes) ---

void __thiscall FUN_00476900(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  iVar3 = param_2;
  FUN_00469bc0(param_2);
  iVar1 = *(int *)(iVar3 + 0x188);
  if (*(uint *)(iVar3 + 0x14) < 0x14010002) {
    local_8 = 1;
    iVar2 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_8);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    if (param_2._3_1_ == '\0') {
      *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) & 0xfffe;
    }
    else {
      *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) | 1;
    }
    iVar1 = *(int *)(iVar3 + 0x188);
    local_8 = 4;
    iVar2 = (**(code **)(iVar1 + 8))(iVar1,&local_c,4,&local_8,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) & 0xfff | (ushort)(local_c << 0xc);
    iVar1 = *(int *)(iVar3 + 0x188);
    local_c = 4;
    iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x20,4,&local_c,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    iVar1 = *(int *)(iVar3 + 0x188);
    local_c = 4;
    iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x24,4,&local_c,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    iVar1 = *(int *)(iVar3 + 0x188);
    local_c = 4;
    iVar2 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&local_c,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) & 0xfff1 | (short)local_8 * 2;
    iVar1 = *(int *)(iVar3 + 0x188);
    local_c = 4;
    iVar2 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&local_c,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) & 0xff8f | (ushort)(local_8 << 4);
    iVar1 = *(int *)(iVar3 + 0x188);
    local_c = 4;
    iVar2 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&local_c,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) & 0xfc7f | (ushort)(local_8 << 7);
    iVar1 = *(int *)(iVar3 + 0x188);
    local_c = 4;
    iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&local_c,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) & 0xf3ff | (ushort)(local_8 << 10);
    return;
  }
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x1c,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x20,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x24,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00476b30 @ 00476b30 (129 bytes) ---

void __thiscall FUN_00476b30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_0046cc10(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x1c,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x20,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x24,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00476bc0 @ 00476bc0 (112 bytes) ---

int * FUN_00476bc0(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)FUN_004d95b0(0x28);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_0045ab60();
    *piVar3 = (int)&PTR_FUN_00c4c870;
    piVar3[8] = 0;
    piVar3[9] = -1;
    *(undefined2 *)(piVar3 + 7) = 0x4180;
  }
  piVar2 = DAT_00d6ff0c;
  piVar4 = DAT_00d6ff0c;
  if (DAT_00d6ff0c != piVar3) {
    if (DAT_00d6ff0c != (int *)0x0) {
      piVar4 = DAT_00d6ff0c + 1;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    DAT_00d6ff0c = piVar3;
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



// --- FUN_00476c30 @ 00476c30 (41 bytes) ---

void FUN_00476c30(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6ff0c;
  if (DAT_00d6ff0c != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d6ff0c[1] + -1;
    DAT_00d6ff0c[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d6ff0c = (int *)0x0;
  }
  return;
}



// --- FUN_00476c60 @ 00476c60 (267 bytes) ---

undefined4 FUN_00476c60(char *param_1,undefined4 param_2)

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
    FUN_00413c30(uVar3,pcVar2,"%s = TEST_NEVER",param_1);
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
    FUN_00413c30(uVar3,pcVar2,"%s = TEST_ALWAYS",param_1);
    return uVar3;
  default:
    FUN_00413c30(uVar3,pcVar2,"%s = UNKNOWN!!!",param_1);
    return uVar3;
  }
}



// --- FUN_00476d90 @ 00476d90 (221 bytes) ---

undefined4 FUN_00476d90(char *param_1,undefined4 param_2)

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
    FUN_00413c30(uVar3,pcVar2,"%s = ACTION_KEEP",param_1);
    return uVar3;
  case 1:
    FUN_00413c30(uVar3,pcVar2,"%s = ACTION_ZERO",param_1);
    return uVar3;
  case 2:
    FUN_00413c30(uVar3,pcVar2,"%s = ACTION_REPLACE",param_1);
    return uVar3;
  case 3:
    FUN_00413c30(uVar3,pcVar2,"%s = ACTION_INCREMENT",param_1);
    return uVar3;
  case 4:
    FUN_00413c30(uVar3,pcVar2,"%s = ACTION_DECREMENT",param_1);
    return uVar3;
  case 5:
    FUN_00413c30(uVar3,pcVar2,"%s = ACTION_INVERT",param_1);
    return uVar3;
  default:
    FUN_00413c30(uVar3,pcVar2,"%s = UNKNOWN!!!",param_1);
    return uVar3;
  }
}



// --- FUN_00476e90 @ 00476e90 (171 bytes) ---

undefined4 FUN_00476e90(char *param_1,undefined4 param_2)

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
    FUN_00413c30(uVar3,pcVar2,"%s = DRAW_CCW_OR_BOTH",param_1);
    return uVar3;
  case 1:
    FUN_00413c30(uVar3,pcVar2,"%s = DRAW_CCW",param_1);
    return uVar3;
  case 2:
    FUN_00413c30(uVar3,pcVar2,"%s = DRAW_CW",param_1);
    return uVar3;
  case 3:
    FUN_00413c30(uVar3,pcVar2,"%s = DRAW_BOTH",param_1);
    return uVar3;
  default:
    FUN_00413c30(uVar3,pcVar2,"%s = UNKNOWN!!!",param_1);
    return uVar3;
  }
}



// --- FUN_00476f50 @ 00476f50 (619 bytes) ---

void __thiscall FUN_00476f50(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0046cc50(param_2);
  param_2 = FUN_0045f240(DAT_00d6ff04);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,*(undefined1 *)(param_1 + 0x1c)) & 0xffffff01;
  param_2 = FUN_0045f280("Enabled",param_2);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_uiRef",*(undefined4 *)(param_1 + 0x20));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_uiMask",*(undefined4 *)(param_1 + 0x24));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00476c60("Test Funtion",*(ushort *)(param_1 + 0x1c) >> 0xc);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00476d90("Test Fail Action",*(byte *)(param_1 + 0x1c) >> 1 & 7);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00476d90("Depth Fail Action",*(byte *)(param_1 + 0x1c) >> 4 & 7);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00476d90("Test Pass Action",*(ushort *)(param_1 + 0x1c) >> 7 & 7);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00476e90("Draw Mode",*(ushort *)(param_1 + 0x1c) >> 10 & 3);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004771c0 @ 004771c0 (122 bytes) ---

void __thiscall FUN_004771c0(int param_1,int param_2,undefined4 param_3)

{
  FUN_0047e830(param_2,param_3);
  *(undefined4 *)(param_2 + 0x11c) = *(undefined4 *)(param_1 + 0x11c);
  *(undefined4 *)(param_2 + 0x120) = *(undefined4 *)(param_1 + 0x120);
  *(undefined4 *)(param_2 + 0x124) = *(undefined4 *)(param_1 + 0x124);
  *(undefined4 *)(param_2 + 0x128) = *(undefined4 *)(param_1 + 0x128);
  *(undefined4 *)(param_2 + 300) = *(undefined4 *)(param_1 + 300);
  *(undefined4 *)(param_2 + 0x130) = *(undefined4 *)(param_1 + 0x130);
  *(undefined4 *)(param_2 + 0x134) = *(undefined4 *)(param_1 + 0x134);
  *(undefined4 *)(param_2 + 0x138) = *(undefined4 *)(param_1 + 0x138);
  return;
}



// --- FUN_00477240 @ 00477240 (9 bytes) ---

void FUN_00477240(void)

{
  FUN_0047e8c0();
  return;
}



// --- FUN_00477250 @ 00477250 (9 bytes) ---

void FUN_00477250(void)

{
  FUN_004855d0();
  return;
}



// --- FUN_00477260 @ 00477260 (93 bytes) ---

ushort __thiscall FUN_00477260(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  
  uVar3 = FUN_0047e8d0(param_2);
  if ((char)uVar3 != '\0') {
    fVar1 = *(float *)(param_2 + 0x128);
    fVar2 = *(float *)(param_1 + 0x128);
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
      fVar1 = *(float *)(param_2 + 0x130);
      fVar2 = *(float *)(param_1 + 0x130);
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
        fVar1 = *(float *)(param_2 + 300);
        fVar2 = *(float *)(param_1 + 300);
        uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                (ushort)(fVar1 == fVar2) << 0xe;
        if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
          return CONCAT11((char)(uVar3 >> 8),1);
        }
      }
    }
  }
  return uVar3 & 0xff00;
}



// --- FUN_004772c0 @ 004772c0 (106 bytes) ---

undefined4 * __fastcall FUN_004772c0(undefined4 *param_1)

{
  FUN_0047e800();
  *param_1 = &PTR_FUN_00c4caa0;
  param_1[0x47] = 0x3f800000;
  *(undefined1 *)((int)param_1 + 0xb1) = 4;
  param_1[0x4c] = 0x3f800000;
  param_1[0x4d] = 0x3f800000;
  param_1[0x48] = 0;
  param_1[0x4e] = 0x3f800000;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  return param_1;
}



// --- FUN_00477340 @ 00477340 (38 bytes) ---

undefined4 __thiscall FUN_00477340(undefined4 param_1,byte param_2)

{
  FUN_00463b90();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x13c);
  }
  return param_1;
}



// --- FUN_00477370 @ 00477370 (44 bytes) ---

void __fastcall FUN_00477370(int param_1)

{
  FUN_0047e940();
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x7c);
  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 1;
  return;
}



// --- FUN_004773a0 @ 004773a0 (75 bytes) ---

undefined4 FUN_004773a0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x13c);
  if (iVar1 != 0) {
    uVar2 = FUN_004772c0();
    FUN_004771c0(uVar2,param_1);
    return uVar2;
  }
  FUN_004771c0(0,param_1);
  return 0;
}



// --- FUN_00477410 @ 00477410 (208 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00477410(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  iVar3 = param_2;
  FUN_0047e9e0(param_2);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x128,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  if (0x14020004 < *(uint *)(iVar3 + 0x14)) {
    iVar1 = *(int *)(iVar3 + 0x188);
    param_2 = 4;
    iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 300,4,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  }
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x130,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  fVar4 = (float10)_DAT_00c4ca94;
  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 2;
  fVar5 = (float10)_DAT_00c4ca98;
  fVar6 = (float10)fcos((float10)*(float *)(param_1 + 0x128) * fVar4 * fVar5);
  *(float *)(param_1 + 0x134) = (float)fVar6;
  fVar4 = (float10)fcos(fVar4 * (float10)*(float *)(param_1 + 300) * fVar5);
  *(float *)(param_1 + 0x138) = (float)fVar4;
  return;
}



// --- FUN_004774e0 @ 004774e0 (138 bytes) ---

void __thiscall FUN_004774e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_0047ea70(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x128,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 300,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x130,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00477570 @ 00477570 (348 bytes) ---

void __thiscall FUN_00477570(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0047eb00(param_2);
  param_2 = FUN_0045f240(DAT_00d6ff10);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455270("m_kWorldDir");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fOuterSpotAngle",*(undefined4 *)(param_1 + 0x128));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fInnerSpotAngle",*(undefined4 *)(param_1 + 300));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fSpotExponent",*(undefined4 *)(param_1 + 0x130));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004776e0 @ 004776e0 (74 bytes) ---

undefined4 * __thiscall FUN_004776e0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0045ab60();
    *puVar1 = &PTR__scalar_deleting_destructor__00c4cb70;
    *(undefined2 *)(puVar1 + 7) = 0;
  }
  FUN_0046cbf0(puVar1,param_2);
  *(undefined2 *)(puVar1 + 7) = *(undefined2 *)(param_1 + 0x1c);
  return puVar1;
}



// --- FUN_00477760 @ 00477760 (59 bytes) ---

void __thiscall FUN_00477760(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_00469bc0(param_2);
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x1c,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_004777a0 @ 004777a0 (98 bytes) ---

int * FUN_004777a0(void)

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
    *piVar3 = (int)&PTR__scalar_deleting_destructor__00c4cb70;
    *(undefined2 *)(piVar3 + 7) = 0;
  }
  piVar2 = DAT_00d6ff20;
  piVar4 = DAT_00d6ff20;
  if (DAT_00d6ff20 != piVar3) {
    if (DAT_00d6ff20 != (int *)0x0) {
      piVar4 = DAT_00d6ff20 + 1;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    DAT_00d6ff20 = piVar3;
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




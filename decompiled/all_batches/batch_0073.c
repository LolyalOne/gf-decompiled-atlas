// === GrandFantasia.exe FULL DECOMPILE batch_0073.c (funcs 2881..2920 / 52225) ===

// --- FUN_0047edd0 @ 0047edd0 (91 bytes) ---

undefined4 * __fastcall FUN_0047edd0(undefined4 *param_1)

{
  FUN_00459f40();
  *param_1 = &PTR_FUN_00c4d190;
  FUN_0046f600();
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *param_1 = &PTR_FUN_00c4d1d8;
  param_1[0x22] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return param_1;
}



// --- FUN_0047ee40 @ 0047ee40 (143 bytes) ---

void __fastcall FUN_0047ee40(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c4d1d8;
  piVar1 = (int *)param_1[0x22];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x22] = 0;
  }
  if (param_1[0x16] != 0) {
    FUN_004d98b0(param_1[0x16]);
    param_1[0x19] = 0;
    param_1[0x18] = 0;
    param_1[0x17] = 0;
    param_1[0x16] = 0;
  }
  if ((DAT_00d6ff84 != '\0') && (param_1[0x1f] != 0)) {
    FUN_004d98b0(param_1[0x1f]);
  }
  piVar1 = (int *)param_1[0x22];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *param_1 = &PTR_FUN_00c4d190;
  FUN_00456260();
  return;
}



// --- FUN_0047eef0 @ 0047eef0 (729 bytes) ---

void __thiscall FUN_0047eef0(int *param_1,rsize_t param_2)

{
  uint *puVar1;
  int *_Dst;
  code *pcVar2;
  int iVar3;
  int iVar4;
  void *_Dst_00;
  rsize_t rVar5;
  undefined1 local_cc [64];
  undefined1 local_8c [64];
  undefined4 local_4c [16];
  int local_c;
  int local_8;
  
  iVar3 = param_2;
  FUN_0045a1c0(param_2);
  FUN_0046f810(iVar3);
  FUN_00457120();
  local_c = *(int *)(iVar3 + 0x188);
  puVar1 = (uint *)(param_1 + 0x1b);
  param_2 = 4;
  iVar4 = (**(code **)(local_c + 8))(local_c,puVar1,4,&param_2,1);
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + iVar4;
  local_c = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar4 = (**(code **)(local_c + 8))(local_c,param_1 + 0x1c,4,&param_2,1);
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + iVar4;
  param_2 = 0;
  if (*puVar1 != 0) {
    do {
      local_8 = *(int *)(iVar3 + 0x188);
      local_c = 4;
      iVar4 = (**(code **)(local_8 + 8))(local_8,local_8c + param_2 * 4,4,&local_c,1);
      *(int *)(local_8 + 4) = *(int *)(local_8 + 4) + iVar4;
      local_c = *(int *)(iVar3 + 0x188);
      local_8 = 4;
      iVar4 = (**(code **)(local_c + 8))(local_c,local_cc + param_2 * 4,4,&local_8,1);
      *(int *)(local_c + 4) = *(int *)(local_c + 4) + iVar4;
      local_c = *(int *)(iVar3 + 0x188);
      local_8 = 4;
      iVar4 = (**(code **)(local_c + 8))(local_c,local_4c + param_2,4,&local_8,1);
      *(int *)(local_c + 4) = *(int *)(local_c + 4) + iVar4;
      param_2 = param_2 + 1;
    } while (param_2 < *puVar1);
  }
  local_8 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar4 = (**(code **)(local_8 + 8))(local_8,local_4c + *puVar1,4,&param_2,1);
  *(int *)(local_8 + 4) = *(int *)(local_8 + 4) + iVar4;
  _Dst = param_1 + 0x1a;
  if (*(uint *)(iVar3 + 0x14) < 0x14020006) {
    _memcpy_s(_Dst,4,local_4c + *puVar1,4);
  }
  else {
    *_Dst = 0;
    local_8 = *(int *)(iVar3 + 0x188);
    param_2 = 4;
    iVar4 = (**(code **)(local_8 + 8))(local_8,_Dst,4,&param_2,1);
    *(int *)(local_8 + 4) = *(int *)(local_8 + 4) + iVar4;
  }
  local_8 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar4 = (**(code **)(local_8 + 8))(local_8,param_1 + 0x1d,4,&param_2,1);
  *(int *)(local_8 + 4) = *(int *)(local_8 + 4) + iVar4;
  local_8 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar4 = (**(code **)(local_8 + 8))(local_8,&local_c,4,&param_2,1);
  *(int *)(local_8 + 4) = *(int *)(local_8 + 4) + iVar4;
  pcVar2 = *(code **)(*param_1 + 0x48);
  param_1[0x1e] = local_c;
  (*pcVar2)(*puVar1,param_1[0x1d],local_4c[*puVar1]);
  param_2 = *puVar1 * 4;
  _memcpy_s((void *)param_1[0x17],param_2,local_8c,param_2);
  _memcpy_s((void *)param_1[0x18],param_2,local_cc,param_2);
  rVar5 = *puVar1 * 4 + 4;
  _memcpy_s((void *)param_1[0x19],rVar5,local_4c,rVar5);
  iVar3 = *(int *)(iVar3 + 0x188);
  param_2 = 1;
  iVar4 = (**(code **)(iVar3 + 8))
                    (iVar3,param_1[0x16],*(int *)(param_1[0x19] + *puVar1 * 4) * param_1[0x1d],
                     &param_2,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar4;
  if (DAT_00d6ff84 != '\0') {
    iVar3 = *(int *)(param_1[0x19] + *puVar1 * 4);
    rVar5 = iVar3 * param_1[0x1d];
    param_1[0x20] = iVar3;
    param_1[0x21] = param_1[0x1a];
    _Dst_00 = (void *)FUN_004d9830(rVar5);
    param_1[0x1f] = (int)_Dst_00;
    _memcpy_s(_Dst_00,rVar5,(void *)param_1[0x16],rVar5);
  }
  return;
}



// --- FUN_0047f1d0 @ 0047f1d0 (645 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_0047f1d0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int local_10 [2];
  int *local_8;
  
  piVar1 = param_2;
  FUN_00a77a20(param_2);
  if (((DAT_00d6ff84 != '\0') && (*(int *)(param_1 + 0x80) != 0)) && (*(int *)(param_1 + 0x84) != 0)
     ) {
    param_2 = (int *)CONCAT13(1,param_2._0_3_);
    if (*(int *)(param_1 + 0x7c) != 0) goto LAB_0047f20c;
  }
  param_2 = (int *)((uint)param_2 & 0xffffff);
LAB_0047f20c:
  FUN_0046fb40(piVar1);
  (**(code **)(*piVar1 + 0x30))(*(undefined4 *)(param_1 + 0x88));
  iVar3 = piVar1[99];
  local_8 = (int *)0x4;
  iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,param_1 + 0x6c,4,&local_8,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  iVar3 = piVar1[99];
  local_8 = (int *)0x4;
  iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,param_1 + 0x70,4,&local_8,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  local_8 = (int *)0x0;
  if (*(int *)(param_1 + 0x6c) != 0) {
    do {
      iVar3 = piVar1[99];
      local_10[1] = 4;
      iVar2 = (**(code **)(iVar3 + 0xc))
                        (iVar3,*(int *)(param_1 + 0x5c) + (int)local_8 * 4,4,local_10 + 1,1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
      iVar3 = piVar1[99];
      local_10[0] = (int)local_8 * 4;
      local_10[1] = 4;
      iVar2 = (**(code **)(iVar3 + 0xc))
                        (iVar3,*(int *)(param_1 + 0x60) + local_10[0],4,local_10 + 1,1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
      iVar2 = *(int *)(param_1 + 100) + local_10[0];
      iVar3 = piVar1[99];
      local_10[0] = 4;
      iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,iVar2,4,local_10,1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
      local_8 = (int *)((int)local_8 + 1);
    } while (local_8 < *(int **)(param_1 + 0x6c));
  }
  iVar3 = piVar1[99];
  local_10[0] = 4;
  if (param_2._3_1_ == '\0') {
    iVar2 = (**(code **)(iVar3 + 0xc))
                      (iVar3,*(int *)(param_1 + 100) + *(int *)(param_1 + 0x6c) * 4,4,local_10,1);
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
    iVar3 = piVar1[99];
    local_10[0] = 4;
    iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,param_1 + 0x68,4,local_10,1);
  }
  else {
    iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,param_1 + 0x80,4,local_10);
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
    iVar3 = piVar1[99];
    local_10[0] = 4;
    iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,param_1 + 0x84,4,local_10,1);
  }
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  iVar3 = piVar1[99];
  local_8 = (int *)(param_1 + 0x74);
  local_10[0] = 4;
  iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,local_8,4,local_10,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  iVar3 = piVar1[99];
  local_10[0] = 4;
  iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,param_1 + 0x78,4,local_10,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  iVar3 = piVar1[99];
  bVar4 = param_2._3_1_ == '\0';
  param_2 = (int *)0x1;
  if (bVar4) {
    iVar2 = (**(code **)(iVar3 + 0xc))
                      (iVar3,*(undefined4 *)(param_1 + 0x58),
                       *(int *)(*(int *)(param_1 + 100) + *(int *)(param_1 + 0x6c) * 4) * *local_8,
                       &param_2,1);
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
    return;
  }
  iVar2 = (**(code **)(iVar3 + 0xc))
                    (iVar3,*(undefined4 *)(param_1 + 0x7c),*(int *)(param_1 + 0x80) * *local_8,
                     &param_2);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  return;
}



// --- FUN_0047f460 @ 0047f460 (407 bytes) ---

uint __thiscall FUN_0047f460(int param_1,int *param_2)

{
  bool bVar1;
  undefined4 *in_EAX;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  
  if (param_2 != (int *)0x0) {
    for (in_EAX = (undefined4 *)(**(code **)(*param_2 + 8))(); in_EAX != (undefined4 *)0x0;
        in_EAX = (undefined4 *)in_EAX[1]) {
      if (in_EAX == &DAT_00d6ff88) {
        in_EAX = (undefined4 *)FUN_00459f80(param_2);
        if (((((char)in_EAX != '\0') &&
             (in_EAX = (undefined4 *)FUN_0046fe30(param_2 + 5), (char)in_EAX == '\0')) &&
            ((*(int **)(param_1 + 0x88) == (int *)0x0 ||
             (in_EAX = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x88) + 0x20))(param_2[0x22])
             , (char)in_EAX != '\0')))) &&
           ((uVar3 = *(uint *)(param_1 + 0x6c), uVar3 == param_2[0x1b] &&
            (*(int *)(param_1 + 0x70) == param_2[0x1c])))) {
          uVar2 = 0;
          if (uVar3 == 0) goto LAB_0047f524;
          goto LAB_0047f4f0;
        }
        break;
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
  while( true ) {
    uVar3 = *(uint *)(param_1 + 0x6c);
    uVar2 = uVar2 + 1;
    if (uVar3 <= uVar2) break;
LAB_0047f4f0:
    if (((*(int *)(*(int *)(param_1 + 0x5c) + uVar2 * 4) !=
          *(int *)((param_2[0x17] - *(int *)(param_1 + 0x5c)) + *(int *)(param_1 + 0x5c) + uVar2 * 4
                  )) ||
        (*(int *)(*(int *)(param_1 + 0x60) + uVar2 * 4) != *(int *)(param_2[0x18] + uVar2 * 4))) ||
       (*(int *)(*(int *)(param_1 + 100) + uVar2 * 4) != *(int *)(param_2[0x19] + uVar2 * 4)))
    goto LAB_0047f551;
  }
LAB_0047f524:
  uVar2 = *(int *)(param_1 + 0x6c) * 4;
  if (((*(int *)(uVar2 + *(int *)(param_1 + 100)) != *(int *)(uVar2 + param_2[0x19])) ||
      (uVar2 = *(uint *)(param_1 + 0x68), uVar2 != param_2[0x1a])) ||
     ((*(int *)(param_1 + 0x74) != param_2[0x1d] ||
      (uVar2 = *(uint *)(param_1 + 0x78), uVar2 != param_2[0x1e])))) {
LAB_0047f551:
    return uVar2 & 0xffffff00;
  }
  pbVar4 = (byte *)param_2[0x16];
  pbVar5 = *(byte **)(param_1 + 0x58);
  for (uVar3 = *(uint *)(*(int *)(param_1 + 100) + uVar3 * 4); 3 < uVar3; uVar3 = uVar3 - 4) {
    if (*(int *)pbVar5 != *(int *)pbVar4) goto LAB_0047f588;
    pbVar4 = pbVar4 + 4;
    pbVar5 = pbVar5 + 4;
  }
  if (uVar3 == 0) {
LAB_0047f5ef:
    bVar1 = false;
  }
  else {
LAB_0047f588:
    iVar6 = (uint)*pbVar5 - (uint)*pbVar4;
    if (iVar6 == 0) {
      if (uVar3 == 1) goto LAB_0047f5ef;
      iVar6 = (uint)pbVar5[1] - (uint)pbVar4[1];
      if (iVar6 == 0) {
        if (uVar3 == 2) goto LAB_0047f5ef;
        iVar6 = (uint)pbVar5[2] - (uint)pbVar4[2];
        if (iVar6 == 0) {
          if ((uVar3 == 3) || (iVar6 = (uint)pbVar5[3] - (uint)pbVar4[3], iVar6 == 0))
          goto LAB_0047f5ef;
        }
      }
    }
    bVar1 = true;
    if (iVar6 < 1) {
      return 0xffffff00;
    }
  }
  return (uint)!bVar1;
}



// --- FUN_0047f600 @ 0047f600 (29 bytes) ---

void FUN_0047f600(void)

{
  FUN_00456620("NiPersistentSrcTextureRendererData");
  FUN_00456600("NiPersistentSrcTextureRendererData",&LAB_0047eed0);
  return;
}



// --- FUN_0047f620 @ 0047f620 (38 bytes) ---

undefined4 __thiscall FUN_0047f620(undefined4 param_1,byte param_2)

{
  FUN_0047ee40();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x8c);
  }
  return param_1;
}



// --- FUN_0047f650 @ 0047f650 (713 bytes) ---

void __thiscall FUN_0047f650(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0045a280(param_2);
  param_2 = FUN_0045f240(DAT_00d6ff88);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("Width",**(undefined4 **)(param_1 + 0x5c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("Height",**(undefined4 **)(param_1 + 0x60));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("MipmapLevels",*(undefined4 *)(param_1 + 0x6c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("Faces",*(undefined4 *)(param_1 + 0x74));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("TotalSizeInBytes",
                         *(int *)(*(int *)(param_1 + 100) + *(int *)(param_1 + 0x6c) * 4) *
                         *(int *)(param_1 + 0x74));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("FaceSizeInBytes",
                         *(undefined4 *)(*(int *)(param_1 + 100) + *(int *)(param_1 + 0x6c) * 4));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  switch(*(undefined4 *)(param_1 + 0x78)) {
  case 0:
    param_2 = FUN_0045f510("TargetPlatform","NI_ANY - Generic (default)");
    FUN_00418230(&param_2);
    return;
  case 1:
    param_2 = FUN_0045f510("TargetPlatform","NI_XENON");
    FUN_00418230(&param_2);
    return;
  case 2:
    param_2 = FUN_0045f510("TargetPlatform","NI_PS3");
    FUN_00418230(&param_2);
    return;
  case 3:
    param_2 = FUN_0045f510("TargetPlatform","NI_DX9");
    FUN_00418230(&param_2);
    return;
  default:
    param_2 = FUN_0045f510("TargetPlatform","UNKNOWN!");
    uVar1 = *(ushort *)(iVar2 + 10);
    if (*(ushort *)(iVar2 + 8) <= uVar1) {
      FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
    }
    FUN_00865de0(uVar1,&param_2);
    return;
  }
}



// --- FUN_0047f930 @ 0047f930 (204 bytes) ---

uint __thiscall FUN_0047f930(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  
  uVar2 = FUN_00459f80(param_2);
  if ((((char)uVar2 == '\0') ||
      (uVar2 = CONCAT31((int3)(uVar2 >> 8),*(char *)(param_1 + 8)),
      *(char *)(param_1 + 8) != *(char *)(param_2 + 8))) ||
     (uVar2 = *(uint *)(param_1 + 0xc), uVar2 != *(uint *)(param_2 + 0xc))) {
    return uVar2 & 0xffffff00;
  }
  pbVar3 = *(byte **)(param_2 + 0x14);
  pbVar4 = *(byte **)(param_1 + 0x14);
  for (uVar2 = (uint)((uVar2 & 0x3fffffff) != 0); 3 < uVar2; uVar2 = uVar2 - 4) {
    if (*(int *)pbVar4 != *(int *)pbVar3) goto LAB_0047f989;
    pbVar3 = pbVar3 + 4;
    pbVar4 = pbVar4 + 4;
  }
  if (uVar2 == 0) {
LAB_0047f9ef:
    bVar1 = false;
  }
  else {
LAB_0047f989:
    iVar5 = (uint)*pbVar4 - (uint)*pbVar3;
    if (iVar5 == 0) {
      if (uVar2 == 1) goto LAB_0047f9ef;
      iVar5 = (uint)pbVar4[1] - (uint)pbVar3[1];
      if (iVar5 == 0) {
        if (uVar2 == 2) goto LAB_0047f9ef;
        iVar5 = (uint)pbVar4[2] - (uint)pbVar3[2];
        if (iVar5 == 0) {
          if ((uVar2 == 3) || (iVar5 = (uint)pbVar4[3] - (uint)pbVar3[3], iVar5 == 0))
          goto LAB_0047f9ef;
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



// --- FUN_0047fa00 @ 0047fa00 (113 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0047fa00(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d6ffa0);
  _DAT_00d6ffb8 = GetCurrentThreadId();
  _DAT_00d6ffbc = _DAT_00d6ffbc + 1;
  if (DAT_00d6ff90 == 0) {
    DAT_00d6ff90 = param_1;
  }
  if (DAT_00d6ff94 == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  else {
    *(int *)(DAT_00d6ff94 + 0x20) = param_1;
    *(int *)(param_1 + 0x1c) = DAT_00d6ff94;
  }
  DAT_00d6ff94 = param_1;
  *(undefined4 *)(param_1 + 0x20) = 0;
  _DAT_00d6ffbc = _DAT_00d6ffbc + -1;
  if (_DAT_00d6ffbc == 0) {
    _DAT_00d6ffb8 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d6ffa0);
  return;
}



// --- FUN_0047fa80 @ 0047fa80 (126 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0047fa80(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d6ffa0);
  _DAT_00d6ffb8 = GetCurrentThreadId();
  _DAT_00d6ffbc = _DAT_00d6ffbc + 1;
  if (DAT_00d6ff90 == param_1) {
    DAT_00d6ff90 = *(int *)(param_1 + 0x20);
  }
  if (DAT_00d6ff94 == param_1) {
    DAT_00d6ff94 = *(int *)(param_1 + 0x1c);
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x20) = *(undefined4 *)(param_1 + 0x20);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  }
  _DAT_00d6ffbc = _DAT_00d6ffbc + -1;
  if (_DAT_00d6ffbc == 0) {
    _DAT_00d6ffb8 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d6ffa0);
  return;
}



// --- FUN_0047fb10 @ 0047fb10 (142 bytes) ---

int __thiscall FUN_0047fb10(int param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  if (param_1 != param_2) {
    if (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x18))(1);
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x10) = 1;
    if (*(int *)(param_1 + 0xc) != *(int *)(param_2 + 0xc)) {
      FUN_004d96c0(*(undefined4 *)(param_1 + 0x14),4);
      uVar1 = *(uint *)(param_2 + 0xc);
      *(uint *)(param_1 + 0xc) = uVar1;
      lVar2 = (ulonglong)uVar1 * 4;
      uVar3 = FUN_004d9620(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
      *(undefined4 *)(param_1 + 0x14) = uVar3;
    }
    _memcpy_s(*(void **)(param_1 + 0x14),*(int *)(param_1 + 0xc) * 4,*(void **)(param_2 + 0x14),
              *(int *)(param_2 + 0xc) * 4);
  }
  return param_1;
}



// --- FUN_0047fbf0 @ 0047fbf0 (79 bytes) ---

undefined4 * __thiscall FUN_0047fbf0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4d298;
  FUN_004d96c0(param_1[5],4);
  if ((undefined4 *)param_1[6] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[6])(1);
  }
  FUN_0047fa80();
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x24);
  }
  return param_1;
}



// --- FUN_0047fc40 @ 0047fc40 (139 bytes) ---

undefined4 * __thiscall FUN_0047fc40(undefined4 *param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  void *_Dst;
  
  FUN_00459f40();
  *param_1 = &PTR_FUN_00c4d298;
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 8);
  uVar1 = *(uint *)(param_2 + 0xc);
  param_1[3] = uVar1;
  lVar2 = (ulonglong)uVar1 * 4;
  param_1[4] = 1;
  _Dst = (void *)FUN_004d9620(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
  param_1[5] = _Dst;
  _memcpy_s(_Dst,param_1[3] * 4,*(void **)(param_2 + 0x14),*(int *)(param_2 + 0xc) * 4);
  param_1[6] = 0;
  if (DAT_00d6fcd8 != (int *)0x0) {
    (**(code **)(*DAT_00d6fcd8 + 0x114))(param_1);
  }
  FUN_0047fa00();
  return param_1;
}



// --- FUN_0047fcd0 @ 0047fcd0 (125 bytes) ---

undefined4 * __thiscall
FUN_0047fcd0(undefined4 *param_1,undefined1 param_2,uint param_3,void *param_4)

{
  void *_Dst;
  
  FUN_00459f40();
  *(undefined1 *)(param_1 + 2) = param_2;
  param_1[3] = param_3;
  *param_1 = &PTR_FUN_00c4d298;
  param_1[4] = 1;
  _Dst = (void *)FUN_004d9620(-(uint)((int)((ulonglong)param_3 * 4 >> 0x20) != 0) |
                              (uint)((ulonglong)param_3 * 4));
  param_1[5] = _Dst;
  _memcpy_s(_Dst,param_1[3] * 4,param_4,param_1[3] * 4);
  param_1[6] = 0;
  if (DAT_00d6fcd8 != (int *)0x0) {
    (**(code **)(*DAT_00d6fcd8 + 0x114))(param_1);
  }
  FUN_0047fa00();
  return param_1;
}



// --- FUN_0047fd50 @ 0047fd50 (229 bytes) ---

void __thiscall FUN_0047fd50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_c;
  uint local_8;
  
  iVar4 = param_2;
  FUN_0045a1c0(param_2);
  iVar1 = *(int *)(iVar4 + 0x188);
  local_c = 1;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  *(bool *)(param_1 + 8) = param_2._3_1_ != '\0';
  iVar1 = *(int *)(iVar4 + 0x188);
  local_c = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  if (local_8 != *(uint *)(param_1 + 0xc)) {
    FUN_004d96c0(*(undefined4 *)(param_1 + 0x14),4);
    *(uint *)(param_1 + 0xc) = local_8;
    uVar3 = FUN_004d9620(-(uint)((int)((ulonglong)local_8 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)local_8 * 4));
    *(undefined4 *)(param_1 + 0x14) = uVar3;
  }
  iVar1 = *(int *)(iVar4 + 0x188);
  local_c = 1;
  iVar4 = (**(code **)(iVar1 + 8))
                    (iVar1,*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0xc) * 4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
  if (DAT_00d6fcd8 != (int *)0x0) {
    (**(code **)(*DAT_00d6fcd8 + 0x114))(param_1);
  }
  return;
}



// --- FUN_0047fe40 @ 0047fe40 (149 bytes) ---

void __thiscall FUN_0047fe40(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  iVar3 = param_2;
  local_8 = param_1;
  FUN_00a77a20(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = CONCAT13((char)param_1[2],(undefined3)param_2);
  local_8 = (int *)0x1;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  local_8 = param_1 + 3;
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1[5],*local_8 * 4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_0047fee0 @ 0047fee0 (79 bytes) ---

void FUN_0047fee0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_0045a280(param_1);
  param_1 = FUN_0045f240(DAT_00d6ff98);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_0047ff30 @ 0047ff30 (132 bytes) ---

undefined4 * __thiscall
FUN_0047ff30(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_004b92b0(param_2,param_3,0,param_4,param_5,param_6,param_7);
  *param_1 = &PTR_FUN_00c4d2e0;
  if (param_8 == 0) {
    uVar2 = FUN_004d9830(param_2 & 0xffff);
    param_1[0x25] = uVar2;
    uVar1 = 0;
    if ((ushort)param_2 != 0) {
      iVar3 = 0;
      do {
        *(byte *)(iVar3 + param_1[0x25]) = ~(byte)uVar1 & 1;
        uVar1 = uVar1 + 1;
        iVar3 = iVar3 + 1;
      } while (uVar1 < (ushort)param_2);
    }
    return param_1;
  }
  param_1[0x25] = param_8;
  return param_1;
}



// --- FUN_00480000 @ 00480000 (9 bytes) ---

void FUN_00480000(void)

{
  FUN_004b9740();
  return;
}



// --- FUN_00480010 @ 00480010 (9 bytes) ---

void FUN_00480010(void)

{
  FUN_004b9200();
  return;
}



// --- FUN_00480020 @ 00480020 (117 bytes) ---

undefined1 __thiscall FUN_00480020(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  
  cVar2 = FUN_004b97a0(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x94);
  if (iVar1 != 0) {
    if (*(int *)(param_2 + 0x94) == 0) {
      return 0;
    }
    if (iVar1 != 0) goto LAB_0048005f;
  }
  if (*(int *)(param_2 + 0x94) != 0) {
    return 0;
  }
  if (iVar1 == 0) {
    return 1;
  }
LAB_0048005f:
  uVar3 = 0;
  if (*(ushort *)(param_1 + 0xc) != 0) {
    do {
      if (*(char *)((uint)uVar3 + iVar1) != *(char *)(*(int *)(param_2 + 0x94) + (uint)uVar3)) {
        return 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0xc));
  }
  return 1;
}



// --- FUN_004800b0 @ 004800b0 (61 bytes) ---

undefined4 * __thiscall FUN_004800b0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4d2e0;
  FUN_004d98b0(param_1[0x25]);
  FUN_004b9a10();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x98);
  }
  return param_1;
}



// --- FUN_004800f0 @ 004800f0 (75 bytes) ---

void __thiscall FUN_004800f0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = param_2;
  FUN_004b9bf0(param_2);
  uVar2 = FUN_004d9830(*(undefined2 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0x94) = uVar2;
  iVar1 = *(int *)(iVar1 + 0x188);
  param_2 = 1;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,uVar2,*(undefined2 *)(param_1 + 0xc),&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00480140 @ 00480140 (65 bytes) ---

void __thiscall FUN_00480140(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  FUN_004ba030(param_2);
  iVar1 = *(int *)(iVar1 + 0x18c);
  param_2 = 1;
  iVar2 = (**(code **)(iVar1 + 0xc))
                    (iVar1,*(undefined4 *)(param_1 + 0x94),*(undefined2 *)(param_1 + 0xc),&param_2,1
                    );
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  return;
}



// --- FUN_00480190 @ 00480190 (148 bytes) ---

void __thiscall FUN_00480190(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004ba3b0(param_2);
  param_2 = FUN_0045f240(DAT_00d6ffc0);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_pkFlags",*(undefined4 *)(param_1 + 0x94));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00480230 @ 00480230 (83 bytes) ---

undefined4 * __thiscall
FUN_00480230(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x98);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0047ff30(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  FUN_00465a50(uVar2);
  *param_1 = &PTR_FUN_00c4d348;
  return param_1;
}



// --- FUN_004802c0 @ 004802c0 (9 bytes) ---

void FUN_004802c0(void)

{
  FUN_00464db0();
  return;
}



// --- FUN_004802e0 @ 004802e0 (35 bytes) ---

void __thiscall FUN_004802e0(undefined4 param_1,int *param_2)

{
  FUN_00464930(param_2);
  (**(code **)(*param_2 + 0x180))(param_1);
  return;
}



// --- FUN_00480310 @ 00480310 (81 bytes) ---

undefined4 * FUN_00480310(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0xf0);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00465260();
    *puVar1 = &PTR_FUN_00c4d348;
    FUN_004646b0(puVar1,param_1);
    return puVar1;
  }
  FUN_004646b0(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_00480370 @ 00480370 (79 bytes) ---

void FUN_00480370(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_00465210(param_1);
  param_1 = FUN_0045f240(DAT_00d6ffc8);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004803c0 @ 004803c0 (25 bytes) ---

void FUN_004803c0(undefined4 param_1)

{
  FUN_00475f20(param_1);
  FUN_00457120();
  return;
}



// --- FUN_004803e0 @ 004803e0 (28 bytes) ---

void __fastcall FUN_004803e0(int param_1)

{
  FUN_0046ba30();
  if (*(int **)(param_1 + 0x100) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x100) + 0x4c))(param_1);
  }
  return;
}



// --- FUN_00480400 @ 00480400 (180 bytes) ---

void __thiscall FUN_00480400(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = *(undefined1 *)(param_2 + 8);
  if ((*(char *)(param_1 + 0x104) != '\0') && (*(int **)(param_1 + 0x100) != (int *)0x0)) {
    iVar2 = *(int *)(param_1 + 0xe4);
    uVar4 = (**(code **)(**(int **)(param_1 + 0x100) + 0x48))
                      (*(undefined4 *)(param_2 + 0x14),param_1);
    *(undefined4 *)(param_1 + 0xe4) = uVar4;
    if (-1 < DAT_00d39964) {
      uVar4 = (**(code **)(**(int **)(param_1 + 0x100) + 0x54))(DAT_00d39964);
      *(undefined4 *)(param_1 + 0xe4) = uVar4;
    }
    if (-1 < *(int *)(param_1 + 0xe4)) {
      do {
        iVar3 = *(int *)(param_1 + 0xe4);
        if ((iVar3 < (int)(uint)*(ushort *)(param_1 + 0xba)) &&
           (*(int *)(*(int *)(param_1 + 0xb4) + iVar3 * 4) != 0)) break;
        *(int *)(param_1 + 0xe4) = iVar3 + -1;
      } while (-1 < iVar3 + -1);
    }
    *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | iVar2 != *(int *)(param_1 + 0xe4);
  }
  FUN_004759f0(param_2);
  *(undefined1 *)(param_2 + 8) = uVar1;
  return;
}



// --- FUN_004804c0 @ 004804c0 (118 bytes) ---

void __fastcall FUN_004804c0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0xba) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xb4) + iVar2 * 4);
      if ((piVar1 != (int *)0x0) &&
         (*(int *)(*(int *)(param_1 + 0xf4) + iVar2 * 4) != *(int *)(param_1 + 0xec))) {
        FUN_00865de0(iVar2,param_1 + 0xec);
        (**(code **)(*piVar1 + 100))
                  (*(undefined4 *)(param_1 + 0xe8),*(byte *)(param_1 + 0xe0) >> 1 & 1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xba));
  }
  return;
}



// --- FUN_00480540 @ 00480540 (86 bytes) ---

int * __thiscall FUN_00480540(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  FUN_004758a0(param_2);
  piVar3 = (int *)FUN_00456430();
  piVar2 = *(int **)(param_1 + 0x100);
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
    *(int **)(param_1 + 0x100) = piVar3;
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



// --- FUN_004805a0 @ 004805a0 (52 bytes) ---

undefined1 __thiscall FUN_004805a0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_004758b0(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x100) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x100) + 0x18))(param_2);
  }
  return 1;
}



// --- FUN_004805e0 @ 004805e0 (38 bytes) ---

void __thiscall FUN_004805e0(int param_1,int *param_2)

{
  FUN_00475f90(param_2);
  (**(code **)(*param_2 + 0x30))(*(undefined4 *)(param_1 + 0x100));
  return;
}



// --- FUN_00480610 @ 00480610 (71 bytes) ---

void __thiscall FUN_00480610(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x100);
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0x100) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00480670 @ 00480670 (96 bytes) ---

int __thiscall FUN_00480670(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = FUN_00475860(param_2,param_3);
  if (*(int **)(param_1 + 0x100) != (int *)0x0) {
    uVar5 = (**(code **)(**(int **)(param_1 + 0x100) + 0x50))();
    iVar4 = FUN_00480610(uVar5);
    return iVar4;
  }
  piVar3 = *(int **)(param_2 + 0x100);
  if (piVar3 != (int *)0x0) {
    piVar1 = piVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    iVar4 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      iVar4 = (**(code **)(*piVar3 + 4))();
    }
    *(undefined4 *)(param_2 + 0x100) = 0;
  }
  return iVar4;
}




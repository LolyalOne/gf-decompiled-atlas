// === GrandFantasia.exe FULL DECOMPILE batch_0564.c (funcs 22521..22560 / 52225) ===

// --- FUN_00a235c0 @ 00a235c0 (1075 bytes) ---

void __thiscall FUN_00a235c0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar4 = param_2;
  FUN_0045bd00(param_2);
  iVar3 = *(int *)(iVar4 + 0x188);
  local_14 = 2;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,param_1 + 0x2c,2,&local_14,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  local_18 = *(int *)(iVar4 + 0x188);
  local_14 = 4;
  iVar3 = (**(code **)(local_18 + 8))(local_18,param_1 + 0x2f,4,&local_14,1);
  *(int *)(local_18 + 4) = *(int *)(local_18 + 4) + iVar3;
  local_8 = 0;
  FUN_004577a0(&local_8);
  (**(code **)(*param_1 + 0x9c))(local_8);
  FUN_004d98b0(local_8);
  local_14 = *(int *)(iVar4 + 0x188);
  local_18 = 1;
  iVar3 = (**(code **)(local_14 + 8))(local_14,&local_c,1,&local_18,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar3;
  (**(code **)(*param_1 + 0x94))(local_c);
  local_14 = *(int *)(iVar4 + 0x188);
  local_18 = 1;
  iVar3 = (**(code **)(local_14 + 8))(local_14,&local_c,1,&local_18,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar3;
  (**(code **)(*param_1 + 0x8c))(local_c);
  FUN_004559e0(iVar4);
  FUN_004559e0(iVar4);
  local_14 = *(int *)(iVar4 + 0x188);
  local_18 = 4;
  iVar3 = (**(code **)(local_14 + 8))(local_14,&param_2,4,&local_18,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar3;
  local_14 = *(int *)(iVar4 + 0x188);
  local_18 = 4;
  iVar3 = (**(code **)(local_14 + 8))(local_14,&local_10,4,&local_18,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar3;
  local_14 = *(int *)(iVar4 + 0x188);
  local_18 = 4;
  iVar3 = (**(code **)(local_14 + 8))(local_14,&local_1c,4,&local_18,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar3;
  cVar1 = (**(code **)(*param_1 + 0x14c))();
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0xb0))(param_2,local_10,local_1c);
  }
  local_14 = *(int *)(iVar4 + 0x188);
  local_18 = 4;
  iVar3 = (**(code **)(local_14 + 8))(local_14,&param_2,4,&local_18,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar3;
  local_14 = *(int *)(iVar4 + 0x188);
  local_18 = 4;
  iVar3 = (**(code **)(local_14 + 8))(local_14,&local_10,4,&local_18,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar3;
  (**(code **)(*param_1 + 200))(param_2,local_10);
  local_14 = *(int *)(iVar4 + 0x188);
  local_18 = 4;
  iVar3 = (**(code **)(local_14 + 8))(local_14,&param_2,4,&local_18,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar3;
  (**(code **)(*param_1 + 0xd0))(param_2);
  local_14 = *(int *)(iVar4 + 0x188);
  local_18 = 4;
  iVar3 = (**(code **)(local_14 + 8))(local_14,param_1 + 0x30,4,&local_18,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar3;
  local_14 = *(int *)(iVar4 + 0x188);
  local_18 = 4;
  iVar3 = (**(code **)(local_14 + 8))(local_14,param_1 + 0x3d,4,&local_18,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar3;
  local_14 = *(int *)(iVar4 + 0x188);
  local_18 = 4;
  iVar3 = (**(code **)(local_14 + 8))(local_14,param_1 + 0x3e,4,&local_18,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar3;
  local_14 = *(int *)(iVar4 + 0x188);
  local_18 = 4;
  iVar3 = (**(code **)(local_14 + 8))(local_14,param_1 + 0x3f,4,&local_18,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar3;
  local_14 = *(int *)(iVar4 + 0x188);
  local_18 = 4;
  iVar3 = (**(code **)(local_14 + 8))(local_14,param_1 + 0x40,4,&local_18,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar3;
  local_14 = *(int *)(iVar4 + 0x188);
  local_18 = 4;
  iVar3 = (**(code **)(local_14 + 8))(local_14,param_1 + 0x41,4,&local_18,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar3;
  local_14 = *(int *)(iVar4 + 0x188);
  local_18 = 4;
  iVar3 = (**(code **)(local_14 + 8))(local_14,param_1 + 0x42,4,&local_18,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar3;
  local_14 = *(int *)(iVar4 + 0x188);
  local_18 = 4;
  iVar3 = (**(code **)(local_14 + 8))(local_14,param_1 + 0x43,4,&local_18,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar3;
  local_14 = *(int *)(iVar4 + 0x188);
  local_18 = 4;
  iVar3 = (**(code **)(local_14 + 8))(local_14,param_1 + 0x44,4,&local_18,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar3;
  local_14 = *(int *)(iVar4 + 0x188);
  local_18 = 4;
  iVar3 = (**(code **)(local_14 + 8))(local_14,param_1 + 0x45,4,&local_18,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar3;
  local_14 = *(int *)(iVar4 + 0x188);
  local_18 = 4;
  iVar3 = (**(code **)(local_14 + 8))(local_14,param_1 + 0x46,4,&local_18,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar3;
  iVar3 = *(int *)(iVar4 + 0x188);
  local_18 = 0xc;
  iVar4 = (**(code **)(iVar3 + 8))(iVar3,param_1 + 0x47,0xc,&local_18,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar4;
  return;
}



// --- FUN_00a23a00 @ 00a23a00 (1008 bytes) ---

void __thiscall FUN_00a23a00(int *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  undefined1 local_18 [4];
  float local_14;
  int local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  iVar4 = param_2;
  FUN_0045be80(param_2);
  iVar3 = *(int *)(iVar4 + 0x18c);
  param_2 = 2;
  iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,param_1 + 0x2c,2,&param_2,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  local_10 = *(int *)(iVar4 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(local_10 + 0xc))(local_10,param_1 + 0x2f,4,&param_2,1);
  *(int *)(local_10 + 4) = *(int *)(local_10 + 4) + iVar3;
  FUN_004578a0(param_1[0x2d]);
  uVar1 = (**(code **)(*param_1 + 0x98))();
  param_2 = CONCAT13(uVar1,(undefined3)param_2);
  local_14 = *(float *)(iVar4 + 0x18c);
  local_10 = 1;
  iVar3 = (**(code **)((int)local_14 + 0xc))(local_14,(int)&param_2 + 3,1,&local_10,1);
  *(int *)((int)local_14 + 4) = *(int *)((int)local_14 + 4) + iVar3;
  uVar1 = (**(code **)(*param_1 + 0x90))();
  param_2 = CONCAT13(uVar1,(undefined3)param_2);
  local_10 = *(int *)(iVar4 + 0x18c);
  local_14 = 1.4013e-45;
  iVar3 = (**(code **)(local_10 + 0xc))(local_10,(int)&param_2 + 3,1,&local_14,1);
  *(int *)(local_10 + 4) = *(int *)(local_10 + 4) + iVar3;
  FUN_00455a60(iVar4);
  FUN_00455a60(iVar4);
  (**(code **)(*param_1 + 0xb4))(local_8,local_c,local_18);
  local_14 = *(float *)(iVar4 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)((int)local_14 + 0xc))(local_14,local_8,4,&param_2,1);
  *(int *)((int)local_14 + 4) = *(int *)((int)local_14 + 4) + iVar3;
  local_14 = *(float *)(iVar4 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)((int)local_14 + 0xc))(local_14,local_c,4,&param_2,1);
  *(int *)((int)local_14 + 4) = *(int *)((int)local_14 + 4) + iVar3;
  local_14 = *(float *)(iVar4 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)((int)local_14 + 0xc))(local_14,local_18,4,&param_2,1);
  *(int *)((int)local_14 + 4) = *(int *)((int)local_14 + 4) + iVar3;
  (**(code **)(*param_1 + 0xcc))(local_8,local_c);
  local_14 = *(float *)(iVar4 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)((int)local_14 + 0xc))(local_14,local_8,4,&param_2,1);
  *(int *)((int)local_14 + 4) = *(int *)((int)local_14 + 4) + iVar3;
  local_14 = *(float *)(iVar4 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)((int)local_14 + 0xc))(local_14,local_c,4,&param_2,1);
  *(int *)((int)local_14 + 4) = *(int *)((int)local_14 + 4) + iVar3;
  fVar5 = (float10)(**(code **)(*param_1 + 0xd4))();
  local_14 = (float)fVar5;
  local_10 = *(int *)(iVar4 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(local_10 + 0xc))(local_10,&local_14,4,&param_2,1);
  *(int *)(local_10 + 4) = *(int *)(local_10 + 4) + iVar3;
  local_14 = *(float *)(iVar4 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)((int)local_14 + 0xc))(local_14,param_1 + 0x30,4,&param_2,1);
  *(int *)((int)local_14 + 4) = *(int *)((int)local_14 + 4) + iVar3;
  local_14 = *(float *)(iVar4 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)((int)local_14 + 0xc))(local_14,param_1 + 0x3d,4,&param_2,1);
  *(int *)((int)local_14 + 4) = *(int *)((int)local_14 + 4) + iVar3;
  local_14 = *(float *)(iVar4 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)((int)local_14 + 0xc))(local_14,param_1 + 0x3e,4,&param_2,1);
  *(int *)((int)local_14 + 4) = *(int *)((int)local_14 + 4) + iVar3;
  local_14 = *(float *)(iVar4 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)((int)local_14 + 0xc))(local_14,param_1 + 0x3f,4,&param_2,1);
  *(int *)((int)local_14 + 4) = *(int *)((int)local_14 + 4) + iVar3;
  local_14 = *(float *)(iVar4 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)((int)local_14 + 0xc))(local_14,param_1 + 0x40,4,&param_2,1);
  *(int *)((int)local_14 + 4) = *(int *)((int)local_14 + 4) + iVar3;
  local_14 = *(float *)(iVar4 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)((int)local_14 + 0xc))(local_14,param_1 + 0x41,4,&param_2,1);
  *(int *)((int)local_14 + 4) = *(int *)((int)local_14 + 4) + iVar3;
  local_14 = *(float *)(iVar4 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)((int)local_14 + 0xc))(local_14,param_1 + 0x42,4,&param_2,1);
  *(int *)((int)local_14 + 4) = *(int *)((int)local_14 + 4) + iVar3;
  local_14 = *(float *)(iVar4 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)((int)local_14 + 0xc))(local_14,param_1 + 0x43,4,&param_2,1);
  *(int *)((int)local_14 + 4) = *(int *)((int)local_14 + 4) + iVar3;
  local_14 = *(float *)(iVar4 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)((int)local_14 + 0xc))(local_14,param_1 + 0x44,4,&param_2,1);
  *(int *)((int)local_14 + 4) = *(int *)((int)local_14 + 4) + iVar3;
  local_14 = *(float *)(iVar4 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)((int)local_14 + 0xc))(local_14,param_1 + 0x45,4,&param_2,1);
  *(int *)((int)local_14 + 4) = *(int *)((int)local_14 + 4) + iVar3;
  local_14 = *(float *)(iVar4 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)((int)local_14 + 0xc))(local_14,param_1 + 0x46,4,&param_2,1);
  *(int *)((int)local_14 + 4) = *(int *)((int)local_14 + 4) + iVar3;
  iVar3 = *(int *)(iVar4 + 0x18c);
  param_2 = 0xc;
  iVar4 = (**(code **)(iVar3 + 0xc))(iVar3,param_1 + 0x47,0xc,&param_2,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar4;
  return;
}



// --- FUN_00a23df0 @ 00a23df0 (1383 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_00a23df0(int *param_1,int *param_2)

{
  byte bVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  bool bVar10;
  float10 fVar11;
  undefined1 *puVar12;
  float fVar13;
  float fVar14;
  undefined1 local_24 [12];
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  
  piVar2 = param_2;
  cVar3 = FUN_0045bfa0(param_2);
  if ((cVar3 != '\0') && (param_1[0x2f] == piVar2[0x2f])) {
    pbVar9 = (byte *)piVar2[0x2d];
    pbVar5 = (byte *)param_1[0x2d];
    do {
      bVar1 = *pbVar5;
      bVar10 = bVar1 < *pbVar9;
      if (bVar1 != *pbVar9) {
LAB_00a23e50:
        iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_00a23e55;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar10 = bVar1 < pbVar9[1];
      if (bVar1 != pbVar9[1]) goto LAB_00a23e50;
      pbVar5 = pbVar5 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar1 != 0);
    iVar6 = 0;
LAB_00a23e55:
    if (iVar6 == 0) {
      cVar3 = (**(code **)(*piVar2 + 0x98))();
      cVar4 = (**(code **)(*param_1 + 0x98))();
      if (cVar4 == cVar3) {
        cVar3 = (**(code **)(*piVar2 + 0x90))();
        cVar4 = (**(code **)(*param_1 + 0x90))();
        if (cVar4 == cVar3) {
          cVar3 = (**(code **)(*piVar2 + 0x140))();
          cVar4 = (**(code **)(*param_1 + 0x140))();
          if (((cVar4 == cVar3) && (cVar3 = FUN_00418780(piVar2 + 0x34), cVar3 == '\0')) &&
             (cVar3 = FUN_00418780(piVar2 + 0x37), cVar3 == '\0')) {
            iVar6 = (**(code **)(*piVar2 + 0xe8))();
            iVar7 = (**(code **)(*param_1 + 0xe8))();
            if (iVar7 == iVar6) {
              cVar3 = (**(code **)(*piVar2 + 0x14c))();
              cVar4 = (**(code **)(*param_1 + 0x14c))();
              if (cVar4 == cVar3) {
                cVar3 = (**(code **)(*param_1 + 0x14c))();
                if (cVar3 != '\0') {
                  (**(code **)(*param_1 + 0xb4))(&param_2,&local_c,&local_14);
                  (**(code **)(*piVar2 + 0xb4))(&local_8,&local_10,&local_18);
                  cVar3 = FUN_00a231d0(param_2,local_8,_DAT_00c47a2c * (float)param_2);
                  if (cVar3 == '\0') {
                    return false;
                  }
                  cVar3 = FUN_00a231d0(local_c,local_10,_DAT_00c47a2c * local_c);
                  if (cVar3 == '\0') {
                    return false;
                  }
                  cVar3 = FUN_00a231d0(local_14,local_18,_DAT_00c47a2c * local_14);
                  if (cVar3 == '\0') {
                    return false;
                  }
                }
                (**(code **)(*param_1 + 0xcc))(&param_2,&local_c);
                (**(code **)(*piVar2 + 0xcc))(&local_8,&local_10);
                cVar3 = FUN_00a231d0(param_2,local_8,_DAT_00c47a2c * (float)param_2);
                if ((cVar3 != '\0') &&
                   (cVar3 = FUN_00a231d0(local_c,local_10,_DAT_00c47a2c * local_c), cVar3 != '\0'))
                {
                  fVar11 = (float10)(**(code **)(*param_1 + 0xd4))();
                  fVar14 = (float)(fVar11 * (float10)_DAT_00c47a2c);
                  fVar11 = (float10)(**(code **)(*piVar2 + 0xd4))(fVar14);
                  fVar13 = (float)fVar11;
                  fVar11 = (float10)(**(code **)(*param_1 + 0xd4))(fVar13);
                  cVar3 = FUN_00a231d0((float)fVar11,fVar13,fVar14);
                  if (((cVar3 != '\0') &&
                      ((param_1[0x30] == piVar2[0x30] && (param_1[0x3d] == piVar2[0x3d])))) &&
                     ((cVar3 = FUN_00a231d0(param_1[0x3e],piVar2[0x3e],
                                            (float)param_1[0x3e] * _DAT_00c47a2c), cVar3 != '\0' &&
                      (((((param_1[0x3f] == piVar2[0x3f] &&
                          (cVar3 = FUN_00a231d0(param_1[0x40],piVar2[0x40],
                                                (float)param_1[0x40] * _DAT_00c47a2c), cVar3 != '\0'
                          )) && (cVar3 = FUN_00a231d0(param_1[0x41],piVar2[0x41],
                                                      (float)param_1[0x41] * _DAT_00c47a2c),
                                cVar3 != '\0')) &&
                        ((cVar3 = FUN_00a231d0(param_1[0x42],piVar2[0x42],
                                               (float)param_1[0x42] * _DAT_00c47a2c), cVar3 != '\0'
                         && (cVar3 = FUN_00a231d0(param_1[0x43],piVar2[0x43],
                                                  (float)param_1[0x43] * _DAT_00c47a2c),
                            cVar3 != '\0')))) &&
                       ((cVar3 = FUN_00a231d0(param_1[0x44],piVar2[0x44],
                                              (float)param_1[0x44] * _DAT_00c47a2c), cVar3 != '\0'
                        && ((cVar3 = FUN_00a231d0(param_1[0x45],piVar2[0x45],
                                                  (float)param_1[0x45] * _DAT_00c47a2c),
                            cVar3 != '\0' &&
                            (cVar3 = FUN_00a231d0(param_1[0x46],piVar2[0x46],
                                                  (float)param_1[0x46] * _DAT_00c47a2c),
                            cVar3 != '\0')))))))))) {
                    puVar8 = (undefined4 *)(**(code **)(*piVar2 + 0x138))(local_24);
                    cVar3 = FUN_00a231d0(param_1[0x47],*puVar8,(float)param_1[0x47] * _DAT_00c47a2c)
                    ;
                    if (cVar3 != '\0') {
                      puVar12 = local_24;
                      iVar6 = (**(code **)(*piVar2 + 0x138))
                                        (puVar12,(float)param_1[0x48] * _DAT_00c47a2c);
                      cVar3 = FUN_00a231d0(param_1[0x48],*(undefined4 *)(iVar6 + 4),puVar12);
                      if (cVar3 != '\0') {
                        puVar12 = local_24;
                        iVar6 = (**(code **)(*piVar2 + 0x138))
                                          (puVar12,(float)param_1[0x49] * _DAT_00c47a2c);
                        cVar3 = FUN_00a231d0(param_1[0x49],*(undefined4 *)(iVar6 + 8),puVar12);
                        return cVar3 != '\0';
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      return false;
    }
  }
  return false;
}



// --- FUN_00a24370 @ 00a24370 (46 bytes) ---

void FUN_00a24370(undefined4 param_1)

{
  FUN_0045bd00(param_1);
  FUN_004559e0(param_1);
  FUN_004559e0(param_1);
  return;
}



// --- FUN_00a243a0 @ 00a243a0 (9 bytes) ---

void FUN_00a243a0(void)

{
  FUN_0045bda0();
  return;
}



// --- FUN_00a243b0 @ 00a243b0 (47 bytes) ---

bool FUN_00a243b0(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = FUN_0045b6e0(param_1);
  if (cVar1 == '\0') {
    return false;
  }
  piVar2 = (int *)FUN_00a20450();
  cVar1 = (**(code **)(*piVar2 + 0x18))(param_1);
  return cVar1 != '\0';
}



// --- FUN_00a243f0 @ 00a243f0 (221 bytes) ---

undefined4 * __fastcall FUN_00a243f0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_34 [9];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0045c0c0();
  param_1[0x2c] = 0x3f800000;
  *param_1 = &PTR_FUN_00cb5580;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  local_10 = 0;
  local_c = 0;
  param_1[0x2f] = 0;
  local_8 = 0;
  param_1[0x30] = 0x3f800000;
  param_1[0x15] = 0;
  param_1[0x31] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  FUN_00462450(0x3f800000,0x3f800000,0x3f800000);
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  puVar2 = local_34;
  puVar3 = param_1 + 0xc;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x32] = 0;
  return param_1;
}



// --- FUN_00a244e0 @ 00a244e0 (11 bytes) ---

void __fastcall FUN_00a244e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cb5580;
  FUN_0045b890();
  return;
}



// --- FUN_00a244f0 @ 00a244f0 (44 bytes) ---

undefined4 * __thiscall FUN_00a244f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cb5580;
  FUN_0045b890();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xd8);
  }
  return param_1;
}



// --- FUN_00a24520 @ 00a24520 (79 bytes) ---

bool FUN_00a24520(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_0045bfa0(param_1);
  if (cVar1 != '\0') {
    cVar1 = FUN_00418780(param_1 + 0xb0);
    if (cVar1 == '\0') {
      cVar1 = FUN_00418780(param_1 + 0xbc);
      return cVar1 == '\0';
    }
  }
  return false;
}



// --- FUN_00a245ac @ 00a245ac (34 bytes) ---

void FUN_00a245ac(void)

{
  return;
}



// --- FUN_00a245ce @ 00a245ce (68 bytes) ---

void __thiscall FUN_00a245ce(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  *param_2 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x15) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_2;
  }
  *(int *)(iVar1 + 4) = param_2[1];
  if (param_2 == *(int **)(*(int *)(param_1 + 4) + 4)) {
    *(int *)(*(int *)(param_1 + 4) + 4) = iVar1;
  }
  else {
    piVar2 = (int *)param_2[1];
    if (param_2 == (int *)piVar2[2]) {
      piVar2[2] = iVar1;
    }
    else {
      *piVar2 = iVar1;
    }
  }
  *(int **)(iVar1 + 8) = param_2;
  param_2[1] = iVar1;
  return;
}



// --- FUN_00a24612 @ 00a24612 (79 bytes) ---

void __fastcall FUN_00a24612(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  iVar2 = param_1[1];
  if (*(char *)(iVar2 + 0x15) == '\0') {
    piVar1 = *(int **)(iVar2 + 8);
    if (*(char *)((int)*(int **)(iVar2 + 8) + 0x15) == '\0') {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while (*(char *)((int)piVar1 + 0x15) == '\0');
      param_1[1] = (int)piVar3;
    }
    else {
      while ((iVar2 = *(int *)(iVar2 + 4), *(char *)(iVar2 + 0x15) == '\0' &&
             (param_1[1] == *(int *)(iVar2 + 8)))) {
        param_1[1] = iVar2;
      }
      param_1[1] = iVar2;
    }
    return;
  }
  FUN_004dd294();
  return;
}



// --- FUN_00a24661 @ 00a24661 (50 bytes) ---

void __thiscall
FUN_00a24661(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined1 param_6)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = *param_5;
  param_1[4] = param_5[1];
  *(undefined1 *)(param_1 + 5) = param_6;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  return;
}



// --- FUN_00a24693 @ 00a24693 (77 bytes) ---

void FUN_00a24693(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x18) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 0x18);
  return;
}



// --- FUN_00a246e0 @ 00a246e0 (66 bytes) ---

void __thiscall FUN_00a246e0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  *(int *)(param_2 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x15) == '\0') {
    *(int *)(*piVar1 + 4) = param_2;
  }
  piVar1[1] = *(int *)(param_2 + 4);
  if (param_2 == *(int *)(*(int *)(param_1 + 4) + 4)) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar1;
  }
  else {
    piVar2 = *(int **)(param_2 + 4);
    if (param_2 == *piVar2) {
      *piVar2 = (int)piVar1;
    }
    else {
      piVar2[2] = (int)piVar1;
    }
  }
  *piVar1 = param_2;
  *(int **)(param_2 + 4) = piVar1;
  return;
}



// --- FUN_00a24722 @ 00a24722 (36 bytes) ---

int * __thiscall FUN_00a24722(int *param_1,int param_2,int param_3)

{
  *param_1 = 0;
  param_1[1] = param_2;
  if (param_3 == 0) {
    FUN_004dd294();
  }
  *param_1 = param_3;
  return param_1;
}



// --- FUN_00a24746 @ 00a24746 (36 bytes) ---

int __fastcall FUN_00a24746(int *param_1)

{
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  if (param_1[1] == *(int *)(*param_1 + 4)) {
    FUN_004dd294();
  }
  return param_1[1] + 0xc;
}



// --- FUN_00a2476a @ 00a2476a (41 bytes) ---

void FUN_00a2476a(int param_1)

{
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_00a2476a(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return;
}



// --- FUN_00a2479c @ 00a2479c (41 bytes) ---

undefined4 * __thiscall FUN_00a2479c(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar2[1] + 0x15) == '\0') {
    puVar1 = puVar2;
    puVar3 = (undefined4 *)puVar2[1];
    do {
      puVar2 = puVar3;
      if ((uint)puVar2[3] < *param_2) {
        puVar3 = (undefined4 *)puVar2[2];
        puVar2 = puVar1;
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  return puVar2;
}



// --- FUN_00a247c5 @ 00a247c5 (41 bytes) ---

undefined4 * __thiscall FUN_00a247c5(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar1[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)puVar1[1];
    do {
      if (*param_2 < (uint)puVar2[3]) {
        puVar3 = (undefined4 *)*puVar2;
        puVar1 = puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[2];
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  return puVar1;
}



// --- FUN_00a247ee @ 00a247ee (46 bytes) ---

void FUN_00a247ee(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00a24693(1,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)((int)puVar1 + 0x15) = 0;
  *(undefined1 *)(puVar1 + 5) = 1;
  return;
}



// --- FUN_00a2481c @ 00a2481c (50 bytes) ---

int FUN_00a2481c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_00a24693(1,0);
  if (iVar1 != 0) {
    FUN_00a24661(param_1,param_2,param_3,param_4,param_5);
  }
  return iVar1;
}



// --- FUN_00a2484e @ 00a2484e (22 bytes) ---

undefined4 __thiscall FUN_00a2484e(int param_1,undefined4 param_2)

{
  FUN_00a24722(**(undefined4 **)(param_1 + 4),param_1);
  return param_2;
}



// --- FUN_00a24864 @ 00a24864 (38 bytes) ---

void __fastcall FUN_00a24864(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  FUN_00a2476a(*(undefined4 *)(*piVar1 + 4));
  *(int *)(*piVar1 + 4) = *piVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  return;
}



// --- FUN_00a2488a @ 00a2488a (27 bytes) ---

undefined4 FUN_00a2488a(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_var;
  
  uVar1 = FUN_00a2479c(param_2);
  FUN_00a24722(uVar1,extraout_var);
  return param_1;
}



// --- FUN_00a248a5 @ 00a248a5 (27 bytes) ---

undefined4 FUN_00a248a5(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_var;
  
  uVar1 = FUN_00a247c5(param_2);
  FUN_00a24722(uVar1,extraout_var);
  return param_1;
}



// --- FUN_00a248c0 @ 00a248c0 (37 bytes) ---

void __fastcall FUN_00a248c0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_00a247ee();
  piVar1 = (int *)(param_1 + 4);
  *piVar1 = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*piVar1 + 4) = *piVar1;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



// --- FUN_00a248e5 @ 00a248e5 (602 bytes) ---

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Removing unreachable block (ram,0x00a249d3) */
/* WARNING: Removing unreachable block (ram,0x00a249e3) */
/* WARNING: Removing unreachable block (ram,0x00a249ec) */
/* WARNING: Removing unreachable block (ram,0x00a249ef) */
/* WARNING: Removing unreachable block (ram,0x00a249df) */
/* WARNING: Removing unreachable block (ram,0x00a249fc) */
/* WARNING: Removing unreachable block (ram,0x00a24a0c) */
/* WARNING: Removing unreachable block (ram,0x00a24a17) */
/* WARNING: Removing unreachable block (ram,0x00a24a13) */
/* WARNING: Removing unreachable block (ram,0x00a24a07) */
/* WARNING: Removing unreachable block (ram,0x00a24a1a) */

void FUN_00a248e5(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined **local_58 [10];
  undefined1 local_30 [28];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x48;
  local_8 = 0xa248f1;
  if (*(char *)((int)param_3 + 0x15) != '\0') {
    FUN_00409840("invalid map/set<T> iterator");
    local_8 = 0;
    FUN_004097a0(local_30);
    local_58[0] = std::out_of_range::vftable;
    __CxxThrowException_8(local_58,&DAT_00cdbb2c);
  }
  FUN_00a24612();
  piVar5 = (int *)*param_3;
  if (*(char *)((int)piVar5 + 0x15) == '\0') {
    if (*(char *)(param_3[2] + 0x15) == '\0') {
      piVar5 = (int *)param_3[2];
    }
  }
  else {
    piVar5 = (int *)param_3[2];
  }
  piVar3 = (int *)param_3[1];
  if (*(char *)((int)piVar5 + 0x15) == '\0') {
    piVar5[1] = (int)piVar3;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == param_3) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar5;
  }
  else if ((int *)*piVar3 == param_3) {
    *piVar3 = (int)piVar5;
  }
  else {
    piVar3[2] = (int)piVar5;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == param_3) {
    piVar4 = piVar3;
    if (*(char *)((int)piVar5 + 0x15) == '\0') {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0x15) == '\0') {
        piVar4 = piVar2;
        piVar1 = (int *)*piVar2;
      }
    }
    **(undefined4 **)(local_14 + 4) = piVar4;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 8) == param_3) {
    piVar4 = piVar3;
    if (*(char *)((int)piVar5 + 0x15) == '\0') {
      piVar1 = (int *)piVar5[2];
      piVar4 = piVar5;
      while (piVar2 = piVar1, *(char *)((int)piVar2 + 0x15) == '\0') {
        piVar4 = piVar2;
        piVar1 = (int *)piVar2[2];
      }
    }
    *(int **)(*(int *)(local_14 + 4) + 8) = piVar4;
  }
  if ((char)param_3[5] != '\x01') {
LAB_00a24b39:
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3);
  }
LAB_00a24aed:
  piVar4 = piVar3;
  if ((piVar5 == *(int **)(*(int *)(local_14 + 4) + 4)) || ((char)piVar5[5] != '\x01'))
  goto LAB_00a24b35;
  piVar3 = (int *)*piVar4;
  if (piVar5 == piVar3) {
    piVar3 = (int *)piVar4[2];
    if ((char)piVar3[5] == '\0') {
      *(undefined1 *)(piVar3 + 5) = 1;
      *(undefined1 *)(piVar4 + 5) = 0;
      FUN_00a246e0(piVar4);
      piVar3 = (int *)piVar4[2];
    }
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      if ((*(char *)(*piVar3 + 0x14) != '\x01') || (*(char *)(piVar3[2] + 0x14) != '\x01')) {
        if (*(char *)(piVar3[2] + 0x14) == '\x01') {
          *(undefined1 *)(*piVar3 + 0x14) = 1;
          *(undefined1 *)(piVar3 + 5) = 0;
          FUN_00a245ce(piVar3);
          piVar3 = (int *)piVar4[2];
        }
        *(char *)(piVar3 + 5) = (char)piVar4[5];
        *(undefined1 *)(piVar4 + 5) = 1;
        *(undefined1 *)(piVar3[2] + 0x14) = 1;
        FUN_00a246e0(piVar4);
        goto LAB_00a24b35;
      }
LAB_00a24ae4:
      *(undefined1 *)(piVar3 + 5) = 0;
    }
  }
  else {
    if ((char)piVar3[5] == '\0') {
      *(undefined1 *)(piVar3 + 5) = 1;
      *(undefined1 *)(piVar4 + 5) = 0;
      FUN_00a245ce(piVar4);
      piVar3 = (int *)*piVar4;
    }
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      if ((*(char *)(piVar3[2] + 0x14) == '\x01') && (*(char *)(*piVar3 + 0x14) == '\x01'))
      goto LAB_00a24ae4;
      if (*(char *)(*piVar3 + 0x14) == '\x01') {
        *(undefined1 *)(piVar3[2] + 0x14) = 1;
        *(undefined1 *)(piVar3 + 5) = 0;
        FUN_00a246e0(piVar3);
        piVar3 = (int *)*piVar4;
      }
      *(char *)(piVar3 + 5) = (char)piVar4[5];
      *(undefined1 *)(piVar4 + 5) = 1;
      *(undefined1 *)(*piVar3 + 0x14) = 1;
      FUN_00a245ce(piVar4);
LAB_00a24b35:
      *(undefined1 *)(piVar5 + 5) = 1;
      goto LAB_00a24b39;
    }
  }
  piVar3 = (int *)piVar4[1];
  piVar5 = piVar4;
  goto LAB_00a24aed;
}



// --- FUN_00a24b64 @ 00a24b64 (170 bytes) ---

undefined4 * __thiscall
FUN_00a24b64(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int local_c;
  int iStack_8;
  
  local_c = param_1;
  iStack_8 = param_1;
  FUN_00a24722(**(undefined4 **)(param_1 + 4),param_1);
  cVar1 = FUN_00a48f4b(&local_c);
  if (cVar1 != '\0') {
    FUN_00a24722(*(undefined4 *)(param_1 + 4),param_1);
    cVar1 = FUN_00a48f4b(&local_c);
    if (cVar1 != '\0') {
      FUN_00a24864();
      FUN_00a2484e(param_2);
      return param_2;
    }
  }
  cVar1 = FUN_00a48f4b(&stack0x00000010);
  while (cVar1 == '\0') {
    FUN_00a24612();
    FUN_00a248e5(&local_c,param_3,param_4);
    cVar1 = FUN_00a48f4b(&stack0x00000010);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return param_2;
}



// --- FUN_00a24c0e @ 00a24c0e (347 bytes) ---

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

undefined4 __thiscall
FUN_00a24c0e(int param_1,undefined4 param_2,char param_3,int *param_4,undefined4 param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined **local_54 [10];
  undefined1 local_2c [36];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x44;
  local_8 = 0xa24c1a;
  if (0x1ffffffd < *(uint *)(param_1 + 8)) {
    FUN_00409840("map/set<T> too long");
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar3 = (int *)FUN_00a2481c(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  piVar6 = piVar3;
  if (param_4 == *(int **)(param_1 + 4)) {
    (*(int **)(param_1 + 4))[1] = (int)piVar3;
    **(int **)(param_1 + 4) = (int)piVar3;
    iVar4 = *(int *)(param_1 + 4);
  }
  else {
    if (param_3 != '\0') {
      *param_4 = (int)piVar3;
      if (param_4 == (int *)**(int **)(param_1 + 4)) {
        **(int **)(param_1 + 4) = (int)piVar3;
      }
      goto LAB_00a24d3e;
    }
    param_4[2] = (int)piVar3;
    iVar4 = *(int *)(param_1 + 4);
    if (param_4 != *(int **)(iVar4 + 8)) goto LAB_00a24d3e;
  }
  *(int **)(iVar4 + 8) = piVar3;
LAB_00a24d3e:
  do {
    while( true ) {
      piVar5 = piVar6 + 1;
      if (*(char *)(*piVar5 + 0x14) != '\0') {
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x14) = 1;
        FUN_00a24722(piVar3,param_1);
        return param_2;
      }
      piVar1 = (int *)*piVar5;
      piVar2 = (int *)piVar1[1];
      if (piVar1 != (int *)*piVar2) break;
      iVar4 = piVar2[2];
      if (*(char *)(iVar4 + 0x14) == '\0') {
LAB_00a24cf7:
        *(undefined1 *)(piVar1 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar5 + 4) + 0x14) = 0;
        piVar6 = *(int **)(*piVar5 + 4);
      }
      else {
        if (piVar6 == (int *)piVar1[2]) {
          FUN_00a246e0(piVar1);
          piVar6 = piVar1;
        }
        *(undefined1 *)(piVar6[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar6[1] + 4) + 0x14) = 0;
        FUN_00a245ce(*(undefined4 *)(piVar6[1] + 4));
      }
    }
    iVar4 = *piVar2;
    if (*(char *)(iVar4 + 0x14) == '\0') goto LAB_00a24cf7;
    if (piVar6 == (int *)*piVar1) {
      FUN_00a245ce(piVar1);
      piVar6 = piVar1;
    }
    *(undefined1 *)(piVar6[1] + 0x14) = 1;
    *(undefined1 *)(*(int *)(piVar6[1] + 4) + 0x14) = 0;
    FUN_00a246e0(*(undefined4 *)(piVar6[1] + 4));
  } while( true );
}



// --- FUN_00a24d69 @ 00a24d69 (116 bytes) ---

void FUN_00a24d69(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00a2488a(&local_c,param_1 + 1);
  while( true ) {
    uVar3 = FUN_00a248a5(local_14,param_1 + 1);
    cVar1 = FUN_00a48f4b(uVar3);
    if (cVar1 != '\0') {
      return;
    }
    iVar2 = FUN_00a24746();
    if (*(int **)(iVar2 + 4) == param_1) break;
    FUN_00a24612();
  }
  FUN_00a248e5(local_14,local_c,local_8);
  (**(code **)(*param_1 + 0x18))();
  (**(code **)*param_1)(1);
  return;
}



// --- FUN_00a24ddd @ 00a24ddd (148 bytes) ---

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void __fastcall FUN_00a24ddd(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 local_24 [16];
  int local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0;
  local_14 = param_1;
  FUN_00a24722(**(undefined4 **)(param_1 + 4),param_1);
  while( true ) {
    FUN_00a24722(*(undefined4 *)(param_1 + 4),param_1);
    cVar1 = FUN_00a48f4b(local_24);
    if (cVar1 != '\0') break;
    iVar2 = FUN_00a24746();
    if (*(int *)(iVar2 + 4) != 0) {
      iVar2 = FUN_00a24746();
      if (*(undefined4 **)(iVar2 + 4) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(iVar2 + 4))(1);
      }
      iVar2 = FUN_00a24746();
      *(undefined4 *)(iVar2 + 4) = 0;
    }
    FUN_00a24612();
  }
  FUN_00a24864();
  local_8 = 0xffffffff;
  FUN_00a2504b();
  return;
}



// --- FUN_00a24e71 @ 00a24e71 (47 bytes) ---

void __thiscall FUN_00a24e71(int param_1,int *param_2)

{
  undefined1 local_14 [8];
  int local_c;
  int *local_8;
  
  local_c = *(int *)(param_1 + 0xc);
  param_2[1] = local_c;
  local_8 = param_2;
  FUN_00a25099(local_14,&local_c);
  (**(code **)(*param_2 + 0xc))();
  return;
}



// --- FUN_00a24ea0 @ 00a24ea0 (52 bytes) ---

void __thiscall FUN_00a24ea0(int param_1,int *param_2,int param_3)

{
  undefined1 local_14 [8];
  int local_c;
  int *local_8;
  
  local_c = *(int *)(param_1 + 0xc) + param_3;
  param_2[1] = local_c;
  local_8 = param_2;
  FUN_00a25099(local_14,&local_c);
  (**(code **)(*param_2 + 0xc))();
  return;
}



// --- FUN_00a24ed4 @ 00a24ed4 (47 bytes) ---

void __thiscall FUN_00a24ed4(int param_1,int *param_2)

{
  undefined1 local_14 [8];
  int local_c;
  int *local_8;
  
  local_c = *(int *)(param_1 + 0xc);
  param_2[1] = local_c;
  local_8 = param_2;
  FUN_00a25099(local_14,&local_c);
  (**(code **)(*param_2 + 0xc))();
  return;
}



// --- FUN_00a24f03 @ 00a24f03 (210 bytes) ---

void __fastcall FUN_00a24f03(int param_1)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  DWORD DVar4;
  uint *puVar5;
  int iVar6;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  int local_14;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  DVar4 = timeGetTime();
  iVar6 = *(int *)(param_1 + 8);
  *(DWORD *)(param_1 + 0xc) = DVar4;
  do {
    if (iVar6 == 0) {
      return;
    }
    FUN_00a24722(**(undefined4 **)(param_1 + 4),param_1);
    puVar5 = (uint *)FUN_00a24746();
    uVar1 = *puVar5;
    if (*(uint *)(param_1 + 0xc) < uVar1) {
      return;
    }
    iVar6 = FUN_00a24746();
    piVar2 = *(int **)(iVar6 + 4);
    FUN_00a248e5(local_1c,local_c,local_8);
    cVar3 = (**(code **)(*piVar2 + 4))();
    if (cVar3 == '\0') {
LAB_00a24fbe:
      (**(code **)*piVar2)(1);
    }
    else {
      if ((char)piVar2[2] == '\0') {
        *(undefined1 *)(piVar2 + 2) = 1;
        (**(code **)(*piVar2 + 0x10))();
      }
      (**(code **)(*piVar2 + 8))();
      cVar3 = (**(code **)(*piVar2 + 0x1c))();
      if ((cVar3 == '\0') || (iVar6 = (**(code **)(*piVar2 + 0x20))(), iVar6 == 0)) {
        (**(code **)(*piVar2 + 0x14))();
        goto LAB_00a24fbe;
      }
      local_14 = (**(code **)(*piVar2 + 0x20))();
      local_14 = local_14 + uVar1;
      local_10 = piVar2;
      FUN_00a25099(local_24,&local_14);
    }
    iVar6 = *(int *)(param_1 + 8);
  } while( true );
}



// --- FUN_00a24fd5 @ 00a24fd5 (21 bytes) ---

int __fastcall FUN_00a24fd5(int param_1)

{
  DWORD DVar1;
  
  FUN_00a248c0();
  DVar1 = timeGetTime();
  *(DWORD *)(param_1 + 0xc) = DVar1;
  return param_1;
}



// --- FUN_00a24fea @ 00a24fea (97 bytes) ---

void __thiscall FUN_00a24fea(int param_1,undefined4 *param_2,uint *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_c;
  undefined4 local_8;
  
  puVar3 = *(undefined4 **)(param_1 + 4);
  local_8._1_3_ = (undefined3)((uint)param_1 >> 8);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar2;
      local_8 = CONCAT31(local_8._1_3_,*param_3 < (uint)puVar3[3]);
      if (*param_3 < (uint)puVar3[3]) {
        puVar2 = (undefined4 *)*puVar3;
      }
      else {
        puVar2 = (undefined4 *)puVar3[2];
      }
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  local_c = param_1;
  puVar3 = (undefined4 *)FUN_00a24c0e(&local_c,local_8,puVar3,param_3);
  uVar1 = puVar3[1];
  *param_2 = *puVar3;
  param_2[1] = uVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00a2504b @ 00a2504b (66 bytes) ---

void __fastcall FUN_00a2504b(int param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00a24722(*(undefined4 *)(param_1 + 4),param_1);
  FUN_00a24722(**(undefined4 **)(param_1 + 4),param_1);
  FUN_00a24b64(&local_14,local_14,local_10,local_c,local_8);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}




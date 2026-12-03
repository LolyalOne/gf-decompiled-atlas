// === GrandFantasia.exe FULL DECOMPILE batch_0052.c (funcs 2041..2080 / 52225) ===

// --- FUN_0045dcd0 @ 0045dcd0 (186 bytes) ---

void __fastcall FUN_0045dcd0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *local_8;
  
  *param_1 = (int)&PTR_FUN_00c4a770;
  local_8 = param_1;
  FUN_0045d250();
  uVar5 = 0;
  if (*(short *)((int)param_1 + 0xba) != 0) {
    do {
      FUN_0045d3d0(&local_8,uVar5);
      if (local_8 != (int *)0x0) {
        LOCK();
        iVar3 = local_8[1] + -1;
        local_8[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*local_8 + 4))();
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)((int)param_1 + 0xba));
  }
  piVar1 = param_1 + 0x30;
  *piVar1 = (int)&PTR_FUN_00c732b4;
  puVar4 = (undefined4 *)param_1[0x31];
  while (puVar4 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar4;
    (**(code **)(*piVar1 + 8))(puVar4);
    puVar4 = puVar2;
  }
  param_1[0x33] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  *piVar1 = (int)&PTR_FUN_00c4bb3c;
  param_1[0x2c] = (int)&PTR_FUN_00c4a824;
  FUN_004c0ed0(param_1[0x2d]);
  FUN_0045b890();
  return;
}



// --- FUN_0045dda0 @ 0045dda0 (138 bytes) ---

void __thiscall FUN_0045dda0(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *local_8;
  
  local_8 = param_1;
  FUN_0045c3d0(param_2,param_3);
  uVar3 = (uint)*(ushort *)((int)param_1 + 0xba);
  FUN_004143a0(uVar3);
  uVar5 = 0;
  if (uVar3 != 0) {
    do {
      piVar1 = *(int **)(param_1[0x2d] + uVar5 * 4);
      if (piVar1 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar1 + 0xc))(param_3);
        (**(code **)(*param_2 + 0x94))(&local_8,uVar5,uVar4);
        if (local_8 != (int *)0x0) {
          LOCK();
          iVar2 = local_8[1] + -1;
          local_8[1] = iVar2;
          UNLOCK();
          if (iVar2 == 0) {
            (**(code **)(*local_8 + 4))();
          }
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  return;
}



// --- FUN_0045de30 @ 0045de30 (131 bytes) ---

void __thiscall FUN_0045de30(uint param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  
  FUN_0045bcc0(param_2);
  for (puVar1 = *(undefined4 **)(*(int *)(*param_2 + 8) + (param_1 % *(uint *)(*param_2 + 4)) * 4);
      (puVar1 != (undefined4 *)0x0 && (param_1 != puVar1[1])); puVar1 = (undefined4 *)*puVar1) {
  }
  if (*(int *)(param_1 + 0xcc) != 0) {
    FUN_0045da40(param_1 + 0xc0,param_2);
  }
  uVar3 = 0;
  if (*(short *)(param_1 + 0xba) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + uVar3 * 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x2c))(param_2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0xba));
  }
  return;
}



// --- FUN_0045dec0 @ 0045dec0 (227 bytes) ---

void __thiscall FUN_0045dec0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *local_c;
  uint local_8;
  
  FUN_0045bda0(param_2);
  local_8 = FUN_00456460();
  if (local_8 != 0) {
    FUN_004143a0(local_8);
    uVar4 = 0;
    if (local_8 != 0) {
      do {
        uVar1 = FUN_00456430();
        (**(code **)(*param_1 + 0x94))(&local_c,uVar4,uVar1);
        if (local_c != (int *)0x0) {
          LOCK();
          iVar2 = local_c[1] + -1;
          local_c[1] = iVar2;
          UNLOCK();
          if (iVar2 == 0) {
            (**(code **)(*local_c + 4))();
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_8);
    }
  }
  local_8 = FUN_00456460();
  while (local_8 != 0) {
    local_8 = local_8 + -1;
    iVar2 = FUN_00456430();
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(param_1[0x30] + 4))();
      piVar3[2] = iVar2;
      piVar3[1] = 0;
      *piVar3 = param_1[0x31];
      if (param_1[0x31] == 0) {
        param_1[0x32] = (int)piVar3;
      }
      else {
        *(int **)(param_1[0x31] + 4) = piVar3;
      }
      param_1[0x33] = param_1[0x33] + 1;
      param_1[0x31] = (int)piVar3;
      FUN_0046c5a0(param_1);
    }
  }
  return;
}



// --- FUN_0045dfb0 @ 0045dfb0 (57 bytes) ---

ushort __thiscall FUN_0045dfb0(int param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 10);
  if (*(ushort *)(param_1 + 8) <= uVar1) {
    FUN_004143a0((uint)*(ushort *)(param_1 + 0xe) + (uint)uVar1);
  }
  FUN_004129e0(uVar1,param_2);
  return uVar1;
}



// --- FUN_0045dff0 @ 0045dff0 (38 bytes) ---

undefined4 __thiscall FUN_0045dff0(undefined4 param_1,byte param_2)

{
  FUN_0045dcd0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xe0);
  }
  return param_1;
}



// --- FUN_0045e020 @ 0045e020 (203 bytes) ---

void __thiscall FUN_0045e020(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = param_2;
  if (param_2 != (int *)0x0) {
    piVar1 = param_2 + 1;
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    FUN_0045b5f0(param_1);
    if ((char)param_3 == '\0') {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      uVar2 = *(ushort *)(param_1 + 0xba);
      param_3 = (int *)(uint)uVar2;
      param_2 = piVar4;
      if (*(ushort *)(param_1 + 0xb8) <= uVar2) {
        FUN_004143a0((uint)*(ushort *)(param_1 + 0xbe) + (uint)uVar2);
      }
      FUN_004129e0((uint)param_3 & 0xffff,&param_2);
      LOCK();
      iVar3 = *piVar1 + -1;
      *piVar1 = iVar3;
      UNLOCK();
    }
    else {
      param_3 = piVar4;
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      FUN_0056a9a0(&param_3);
      LOCK();
      iVar3 = *piVar1 + -1;
      *piVar1 = iVar3;
      UNLOCK();
    }
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = iVar3 + -1;
    UNLOCK();
    if (iVar3 + -1 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  return;
}



// --- FUN_0045e0f0 @ 0045e0f0 (314 bytes) ---

int * __thiscall FUN_0045e0f0(int param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  piVar1 = param_4;
  if (param_3 < (uint)*(ushort *)(param_1 + 0xba)) {
    piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + (int)param_3 * 4);
    if (piVar2 != (int *)0x0) {
      LOCK();
      piVar2[1] = piVar2[1] + 1;
      UNLOCK();
      piVar2[7] = 0;
    }
    uVar4 = (uint)param_3;
    if (param_4 != (int *)0x0) {
      FUN_0045b5f0(param_1);
      uVar4 = (uint)param_3;
    }
    param_3 = piVar1;
    if (piVar1 != (int *)0x0) {
      LOCK();
      piVar1[1] = piVar1[1] + 1;
      UNLOCK();
    }
    FUN_004129e0(uVar4,&param_3);
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *param_2 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      piVar1 = piVar2 + 1;
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = iVar3 + -1;
      UNLOCK();
      if (iVar3 + -1 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    return param_2;
  }
  if (param_4 != (int *)0x0) {
    FUN_0045b5f0(param_1);
    LOCK();
    piVar1[1] = piVar1[1] + 1;
    UNLOCK();
  }
  param_4 = piVar1;
  if (*(ushort *)(param_1 + 0xb8) <= (ushort)param_3) {
    FUN_004143a0((uint)*(ushort *)(param_1 + 0xbe) + ((uint)param_3 & 0xffff));
  }
  FUN_004129e0((uint)param_3 & 0xffff,&param_4);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *param_2 = 0;
  return param_2;
}



// --- FUN_0045e230 @ 0045e230 (295 bytes) ---

void __thiscall FUN_0045e230(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_48 [64];
  undefined4 local_8;
  
  iVar4 = param_2;
  FUN_0045c450(param_2);
  param_2 = FUN_0045f240(DAT_00d6f9ac);
  uVar1 = *(ushort *)(iVar4 + 10);
  if (*(ushort *)(iVar4 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar4 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f280("m_bVisual",
                         NAN(*(float *)(param_1 + 0x2c)) == (*(float *)(param_1 + 0x2c) == 0.0));
  uVar1 = *(ushort *)(iVar4 + 10);
  if (*(ushort *)(iVar4 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar4 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  if (*(int *)(param_1 + 0xcc) != 0) {
    puVar2 = *(undefined4 **)(param_1 + 0xc4);
    param_2 = 0;
    while (puVar2 != (undefined4 *)0x0) {
      uVar3 = puVar2[2];
      puVar2 = (undefined4 *)*puVar2;
      FUN_00413c30(local_48,0x40,"effect[%d]",param_2);
      local_8 = FUN_0045f4c0(local_48,uVar3);
      uVar1 = *(ushort *)(iVar4 + 10);
      if (*(ushort *)(iVar4 + 8) <= uVar1) {
        FUN_0045f970((uint)*(ushort *)(iVar4 + 0xe) + (uint)uVar1);
      }
      FUN_00865de0(uVar1,&local_8);
      param_2 = param_2 + 1;
    }
  }
  return;
}



// --- FUN_0045e360 @ 0045e360 (117 bytes) ---

undefined4 * __thiscall FUN_0045e360(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045c0c0();
  *param_1 = &PTR_FUN_00c4a770;
  param_1[0x2c] = &PTR_FUN_00c4a824;
  param_1[0x2d] = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined2 *)((int)param_1 + 0xba) = 0;
  *(undefined2 *)(param_1 + 0x2f) = 0;
  *(undefined2 *)((int)param_1 + 0xbe) = 1;
  FUN_004143a0(param_2);
  param_1[0x2c] = &PTR_FUN_00c4a824;
  param_1[0x33] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x30] = &PTR_FUN_00c732b4;
  *(ushort *)(param_1 + 0x2b) = *(ushort *)(param_1 + 0x2b) | 0x100;
  return param_1;
}



// --- FUN_0045e3e0 @ 0045e3e0 (77 bytes) ---

undefined4 FUN_0045e3e0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0xe0);
  if (iVar1 != 0) {
    uVar2 = FUN_0045e360(0);
    FUN_0045dda0(uVar2,param_1);
    return uVar2;
  }
  FUN_0045dda0(0,param_1);
  return 0;
}



// --- FUN_0045e450 @ 0045e450 (121 bytes) ---

ushort __thiscall FUN_0045e450(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  
  uVar3 = FUN_00459f80(param_2);
  if (((char)uVar3 != '\0') && (uVar3 = *(ushort *)(param_1 + 8), uVar3 == *(ushort *)(param_2 + 8))
     ) {
    fVar1 = *(float *)(param_2 + 0xc);
    fVar2 = *(float *)(param_1 + 0xc);
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_0045e4c1;
    fVar1 = *(float *)(param_2 + 0x10);
    fVar2 = *(float *)(param_1 + 0x10);
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_0045e4c1;
    fVar1 = *(float *)(param_2 + 0x14);
    fVar2 = *(float *)(param_1 + 0x14);
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_0045e4c1;
    fVar1 = *(float *)(param_2 + 0x18);
    fVar2 = *(float *)(param_1 + 0x18);
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_0045e4c1;
    if (*(int *)(param_1 + 0x2c) != 0) {
      if (*(int *)(param_2 + 0x2c) == 0) goto LAB_0045e4c1;
      if (*(int *)(param_1 + 0x2c) != 0) goto LAB_0045e4b9;
    }
    if (*(int *)(param_2 + 0x2c) == 0) {
LAB_0045e4b9:
      return CONCAT11((char)(uVar3 >> 8),1);
    }
  }
LAB_0045e4c1:
  return uVar3 & 0xff00;
}



// --- FUN_0045e4d0 @ 0045e4d0 (17 bytes) ---

int __fastcall FUN_0045e4d0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 != 0) {
    do {
      param_1 = *(int *)(param_1 + 0x30);
      iVar1 = iVar1 + 1;
    } while (param_1 != 0);
  }
  return iVar1;
}



// --- FUN_0045e4f0 @ 0045e4f0 (35 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0045e4f0(int param_1,undefined4 param_2)

{
  *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) | 8;
  *(undefined4 *)(param_1 + 0x20) = _DAT_00c470bc;
  if ((*(ushort *)(param_1 + 8) & 1) != 0) {
    *(undefined4 *)(param_1 + 0x1c) = param_2;
  }
  return;
}



// --- FUN_0045e540 @ 0045e540 (459 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_0045e540(int param_1,float param_2)

{
  undefined4 uVar1;
  ushort uVar2;
  int iVar3;
  float10 fVar4;
  ushort uVar5;
  float fVar6;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  
  fVar6 = _DAT_00c470bc;
  fVar8 = (float10)param_2;
  if ((NAN(_DAT_00c470bc) || NAN(*(float *)(param_1 + 0x1c))) !=
      (_DAT_00c470bc == *(float *)(param_1 + 0x1c))) {
    *(float *)(param_1 + 0x1c) = param_2;
  }
  fVar4 = (float10)0;
  if ((NAN(fVar6) || NAN(*(float *)(param_1 + 0x20))) == (fVar6 == *(float *)(param_1 + 0x20))) {
    fVar8 = fVar8 - (float10)*(float *)(param_1 + 0x20);
  }
  else {
    *(float *)(param_1 + 0x24) = (float)fVar4;
    if ((*(byte *)(param_1 + 8) & 1) != 0) {
      fVar8 = fVar4;
    }
  }
  iVar3 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  fVar8 = fVar8 * (float10)*(float *)(param_1 + 0xc) + (float10)*(float *)(param_1 + 0x24);
  uVar2 = *(ushort *)(param_1 + 8);
  uVar5 = uVar2 >> 1;
  *(float *)(param_1 + 0x24) = (float)fVar8;
  uVar7 = uVar5 & 3;
  fVar8 = fVar8 + (float10)*(float *)(param_1 + 0x10);
  *(float *)(param_1 + 0x20) = param_2;
  if (((((NAN(*(float *)(param_1 + 0x18)) || NAN(*(float *)(iVar3 + 0x1c))) !=
         (*(float *)(param_1 + 0x18) == *(float *)(iVar3 + 0x1c))) &&
       ((NAN(*(float *)(param_1 + 0x14)) || NAN(*(float *)(iVar3 + 0x18))) !=
        (*(float *)(param_1 + 0x14) == *(float *)(iVar3 + 0x18)))) &&
      ((NAN(fVar8) || NAN((float10)*(float *)(iVar3 + 0x14))) !=
       (fVar8 == (float10)*(float *)(iVar3 + 0x14)))) && (*(uint *)(iVar3 + 0x10) == uVar7)) {
    return (float10)*(float *)(iVar3 + 0xc);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  *(uint *)(iVar3 + 0x10) = uVar7;
  *(undefined4 *)(iVar3 + 0x1c) = uVar1;
  *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(param_1 + 0x14);
  *(float *)(iVar3 + 0x14) = (float)fVar8;
  if (((NAN(fVar6) || NAN(*(float *)(param_1 + 0x18))) != (fVar6 == *(float *)(param_1 + 0x18))) ||
     ((NAN(_DAT_00c4a830) || NAN(*(float *)(param_1 + 0x14))) !=
      (_DAT_00c4a830 == *(float *)(param_1 + 0x14)))) goto LAB_0045e6ce;
  if ((uVar5 & 3) == 0) {
    fVar9 = (float10)*(float *)(param_1 + 0x18) - (float10)*(float *)(param_1 + 0x14);
    if ((NAN(fVar9) || NAN(fVar4)) == (fVar9 == fVar4)) {
      fVar8 = (float10)FUN_004de45a();
      fVar8 = fVar8 + (float10)*(float *)(param_1 + 0x14);
      if (fVar8 < (float10)*(float *)(param_1 + 0x14) !=
          (NAN(fVar8) || NAN((float10)*(float *)(param_1 + 0x14)))) {
        fVar8 = fVar8 + (float10)(float)fVar9;
      }
      goto LAB_0045e6ce;
    }
  }
  else {
    if (uVar7 != 1) goto LAB_0045e6ce;
    fVar9 = (float10)*(float *)(param_1 + 0x18) - (float10)*(float *)(param_1 + 0x14);
    if ((NAN(fVar9) || NAN(fVar4)) == (fVar9 == fVar4)) {
      fVar8 = (float10)FUN_004de45a();
      if (fVar8 < (float10)0) {
        fVar8 = fVar8 + (float10)(float)(fVar9 + fVar9);
      }
      if ((float10)(float)fVar9 < fVar8 == (NAN((float10)(float)fVar9) || NAN(fVar8))) {
        fVar8 = fVar8 + (float10)*(float *)(param_1 + 0x14);
      }
      else {
        fVar8 = ((float10)(float)(fVar9 + fVar9) - fVar8) + (float10)*(float *)(param_1 + 0x14);
      }
      goto LAB_0045e6ce;
    }
  }
  fVar8 = (float10)*(float *)(param_1 + 0x14);
LAB_0045e6ce:
  if (fVar8 <= (float10)*(float *)(param_1 + 0x18)) {
    if (fVar8 < (float10)*(float *)(param_1 + 0x14) !=
        (NAN(fVar8) || NAN((float10)*(float *)(param_1 + 0x14)))) {
      fVar8 = (float10)*(float *)(param_1 + 0x14);
    }
  }
  else {
    fVar8 = (float10)*(float *)(param_1 + 0x18);
  }
  if (((byte)uVar2 >> 4 & 1) != 0) {
    fVar8 = (float10)*(float *)(param_1 + 0x18) - (fVar8 - (float10)*(float *)(param_1 + 0x14));
  }
  *(float *)(iVar3 + 0xc) = (float)fVar8;
  return fVar8;
}



// --- FUN_0045e710 @ 0045e710 (37 bytes) ---

void __thiscall FUN_0045e710(int param_1,undefined4 param_2)

{
  FUN_0045a0e0(param_2);
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0x2c))(param_2);
  }
  return;
}



// --- FUN_0045e740 @ 0045e740 (86 bytes) ---

void __fastcall FUN_0045e740(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar3 = (int *)FUN_00456430();
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 0x30) = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  uVar4 = FUN_00456430();
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  return;
}



// --- FUN_0045e7a0 @ 0045e7a0 (49 bytes) ---

undefined1 __thiscall FUN_0045e7a0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_00459f10(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0x18))(param_2);
  }
  return 1;
}



// --- FUN_0045e7e0 @ 0045e7e0 (86 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_0045e7e0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_00459f40();
  param_1[3] = 0x3f800000;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[4] = 0;
  param_1[0xb] = 0;
  uVar1 = _DAT_00c4a830;
  *param_1 = &PTR_FUN_00c4a838;
  param_1[5] = uVar1;
  uVar1 = _DAT_00c470bc;
  param_1[6] = _DAT_00c470bc;
  param_1[7] = uVar1;
  param_1[8] = uVar1;
  param_1[10] = uVar1;
  param_1[9] = 0;
  param_1[0xc] = 0;
  *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) & 0xff6c | 0x4c;
  return param_1;
}



// --- FUN_0045e850 @ 0045e850 (43 bytes) ---

void __fastcall FUN_0045e850(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c4a838;
  piVar1 = (int *)param_1[0xc];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_00456260();
  return;
}



// --- FUN_0045e880 @ 0045e880 (197 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045e880(int *param_1)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  for (piVar1 = (int *)param_1[3]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xc]) {
    (**(code **)(*piVar1 + 0x48))(_DAT_00c470bc);
  }
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 8))();
  do {
    if (puVar4 == (undefined4 *)0x0) {
      bVar3 = 0;
LAB_0045e8d4:
      uVar5 = -(uint)bVar3 & (uint)param_1;
      if (uVar5 != 0) {
        puVar4 = *(undefined4 **)(uVar5 + 0x9c);
        while (puVar4 != (undefined4 *)0x0) {
          iVar2 = puVar4[2];
          puVar4 = (undefined4 *)*puVar4;
          if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
            FUN_0045e880(iVar2);
          }
        }
        if ((*(byte *)(uVar5 + 0xad) & 1) != 0) {
          uVar6 = 0;
          if (*(short *)(uVar5 + 0xba) != 0) {
            if (*(short *)(uVar5 + 0xba) == 0) goto LAB_0045e936;
            do {
              iVar2 = *(int *)(*(int *)(uVar5 + 0xb4) + uVar6 * 4);
              if (iVar2 != 0) {
                FUN_0045e880(iVar2);
              }
LAB_0045e936:
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(ushort *)(uVar5 + 0xba));
          }
        }
      }
      return;
    }
    if (puVar4 == &DAT_00d6f9a4) {
      bVar3 = 1;
      goto LAB_0045e8d4;
    }
    puVar4 = (undefined4 *)puVar4[1];
  } while( true );
}



// --- FUN_0045e950 @ 0045e950 (213 bytes) ---

void FUN_0045e950(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  for (piVar1 = (int *)param_1[3]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xc]) {
    (**(code **)(*piVar1 + 0x48))(param_2);
  }
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 8))();
  do {
    if (puVar4 == (undefined4 *)0x0) {
      bVar3 = 0;
LAB_0045e998:
      uVar5 = -(uint)bVar3 & (uint)param_1;
      if (uVar5 != 0) {
        puVar4 = *(undefined4 **)(uVar5 + 0x9c);
        while (puVar4 != (undefined4 *)0x0) {
          iVar2 = puVar4[2];
          puVar4 = (undefined4 *)*puVar4;
          if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
            FUN_0045e950(iVar2,param_2);
          }
        }
        if ((*(byte *)(uVar5 + 0xad) & 1) != 0) {
          uVar6 = 0;
          if (*(short *)(uVar5 + 0xba) != 0) {
            if (*(short *)(uVar5 + 0xba) == 0) goto LAB_0045ea0c;
            do {
              iVar2 = *(int *)(*(int *)(uVar5 + 0xb4) + uVar6 * 4);
              if (iVar2 != 0) {
                FUN_0045e950(iVar2,param_2);
              }
LAB_0045ea0c:
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(ushort *)(uVar5 + 0xba));
          }
        }
      }
      return;
    }
    if (puVar4 == &DAT_00d6f9a4) {
      bVar3 = 1;
      goto LAB_0045e998;
    }
    puVar4 = (undefined4 *)puVar4[1];
  } while( true );
}



// --- FUN_0045ea30 @ 0045ea30 (148 bytes) ---

void __thiscall FUN_0045ea30(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  
  if (param_1[0xb] != param_2) {
    piVar1 = param_1 + 1;
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    if ((param_1[0xb] != 0) && (*(int *)(param_1[0xb] + 0xc) != 0)) {
      FUN_0045ac90(param_1);
    }
    param_1[0xb] = param_2;
    if (param_2 != 0) {
      for (piVar3 = *(int **)(param_2 + 0xc); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[0xc]) {
        if (piVar3 == param_1) goto LAB_0045eaab;
      }
      FUN_0045ac10(param_1);
      cVar4 = (**(code **)(*param_1 + 0x5c))();
      if (cVar4 != '\0') {
        *(ushort *)(*(int *)(param_1[0xb] + 0xb8) + 0x38) =
             *(ushort *)(*(int *)(param_1[0xb] + 0xb8) + 0x38) & 0xfff | 0x8000;
      }
    }
LAB_0045eaab:
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      (**(code **)(*param_1 + 4))();
    }
  }
  return;
}



// --- FUN_0045ead0 @ 0045ead0 (222 bytes) ---

int * __thiscall FUN_0045ead0(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar2 = param_2;
  FUN_0045a100(param_2,param_3);
  *(undefined2 *)(piVar2 + 2) = *(undefined2 *)(param_1 + 8);
  piVar2[3] = *(int *)(param_1 + 0xc);
  piVar2[4] = *(int *)(param_1 + 0x10);
  piVar2[5] = *(int *)(param_1 + 0x14);
  piVar2[6] = *(int *)(param_1 + 0x18);
  piVar2[7] = *(int *)(param_1 + 0x1c);
  piVar2[8] = *(int *)(param_1 + 0x20);
  piVar2[9] = *(int *)(param_1 + 0x24);
  piVar3 = *(int **)(param_1 + 0x2c);
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)FUN_00412b10(piVar3,&param_2);
    if ((char)piVar3 != '\0') {
      piVar3 = *(int **)(param_1 + 0x2c);
      piVar4 = (int *)(**(code **)(*param_2 + 8))();
      piVar3 = (int *)(**(code **)(*piVar3 + 8))();
      if (piVar3 == piVar4) {
        piVar2[0xb] = (int)param_2;
        piVar3 = param_2;
        goto LAB_0045eb5e;
      }
    }
    piVar2[0xb] = 0;
  }
LAB_0045eb5e:
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x30) + 0xc))(param_3);
    piVar4 = (int *)piVar2[0xc];
    piVar3 = piVar5;
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        piVar3 = piVar4 + 1;
        LOCK();
        iVar1 = *piVar3;
        *piVar3 = iVar1 + -1;
        UNLOCK();
        if (iVar1 + -1 == 0) {
          piVar3 = (int *)(**(code **)(*piVar4 + 4))();
        }
      }
      piVar2[0xc] = (int)piVar5;
      if (piVar5 != (int *)0x0) {
        piVar5 = piVar5 + 1;
        LOCK();
        piVar3 = (int *)*piVar5;
        *piVar5 = *piVar5 + 1;
        UNLOCK();
      }
    }
  }
  return piVar3;
}



// --- FUN_0045ebb0 @ 0045ebb0 (252 bytes) ---

void __thiscall FUN_0045ebb0(int param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  local_8 = param_1;
  FUN_0045a1c0(param_2);
  FUN_00457120();
  iVar2 = *(int *)(param_2 + 0x188);
  puVar1 = (ushort *)(param_1 + 8);
  local_8 = 2;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,puVar1,2,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(param_2 + 0x188);
  local_8 = 4;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0xc,4,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(param_2 + 0x188);
  local_8 = 4;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0x10,4,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(param_2 + 0x188);
  local_8 = 4;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0x14,4,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(param_2 + 0x188);
  local_8 = 4;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0x18,4,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  FUN_00457120();
  if (*(uint *)(param_2 + 0x14) < 0xa01006d) {
    *puVar1 = *puVar1 & 0xffdf;
  }
  *puVar1 = *puVar1 & 0xff7f | 0x40;
  return;
}



// --- FUN_0045ecb0 @ 0045ecb0 (250 bytes) ---

void __thiscall FUN_0045ecb0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  
  piVar3 = param_2;
  FUN_00a77a20(param_2);
  piVar1 = *(int **)(param_1 + 0x30);
  while ((piVar1 != (int *)0x0 && (cVar4 = (**(code **)(*piVar1 + 0x68))(), cVar4 == '\0'))) {
    piVar1 = (int *)piVar1[0xc];
  }
  (**(code **)(*piVar3 + 0x30))(piVar1);
  iVar2 = piVar3[99];
  param_2 = (int *)0x2;
  iVar5 = (**(code **)(iVar2 + 0xc))(iVar2,param_1 + 8,2,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar5;
  iVar2 = piVar3[99];
  param_2 = (int *)0x4;
  iVar5 = (**(code **)(iVar2 + 0xc))(iVar2,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar5;
  iVar2 = piVar3[99];
  param_2 = (int *)0x4;
  iVar5 = (**(code **)(iVar2 + 0xc))(iVar2,param_1 + 0x10,4,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar5;
  iVar2 = piVar3[99];
  param_2 = (int *)0x4;
  iVar5 = (**(code **)(iVar2 + 0xc))(iVar2,param_1 + 0x14,4,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar5;
  iVar2 = piVar3[99];
  param_2 = (int *)0x4;
  iVar5 = (**(code **)(iVar2 + 0xc))(iVar2,param_1 + 0x18,4,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar5;
  (**(code **)(*piVar3 + 0x30))(*(undefined4 *)(param_1 + 0x2c));
  return;
}



// --- FUN_0045edb0 @ 0045edb0 (69 bytes) ---

undefined4 * __thiscall FUN_0045edb0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c4a838;
  piVar1 = (int *)param_1[0xc];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x34);
  }
  return param_1;
}



// --- FUN_0045ee00 @ 0045ee00 (100 bytes) ---

undefined4 FUN_0045ee00(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (0xc - (int)(param_1 + 1));
  uVar3 = FUN_004d9830(pcVar2);
  if (param_2 == 0) {
    FUN_00413c30(uVar3,pcVar2,"%s = APP_TIME",param_1);
  }
  else if (param_2 == 1) {
    FUN_00413c30(uVar3,pcVar2,"%s = APP_INIT",param_1);
    return uVar3;
  }
  return uVar3;
}



// --- FUN_0045ee70 @ 0045ee70 (148 bytes) ---

undefined4 FUN_0045ee70(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (0xb - (int)(param_1 + 1));
  uVar3 = FUN_004d9830(pcVar2);
  if (param_2 == 0) {
    FUN_00413c30(uVar3,pcVar2,"%s = LOOP",param_1);
    return uVar3;
  }
  if (param_2 == 1) {
    FUN_00413c30(uVar3,pcVar2,"%s = REVERSE",param_1);
    return uVar3;
  }
  if (param_2 != 2) {
    FUN_00413c30(uVar3,pcVar2,"%s = UNKNOWN!!!",param_1);
    return uVar3;
  }
  FUN_00413c30(uVar3,pcVar2,"%s = CLAMP",param_1);
  return uVar3;
}



// --- FUN_0045ef10 @ 0045ef10 (812 bytes) ---

void __thiscall FUN_0045ef10(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  int local_8;
  
  local_8 = param_1;
  local_8 = FUN_0045f240(DAT_00d6f9b4);
  iVar2 = param_2;
  uVar1 = *(ushort *)(param_2 + 10);
  if (*(ushort *)(param_2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(param_2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&local_8);
  param_2 = FUN_0045f470("m_fFrequency",*(undefined4 *)(param_1 + 0xc));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fPhase",*(undefined4 *)(param_1 + 0x10));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fLoKeyTime",*(undefined4 *)(param_1 + 0x14));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fHiKeyTime",*(undefined4 *)(param_1 + 0x18));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fStartTime",*(undefined4 *)(param_1 + 0x1c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fLastTime",*(undefined4 *)(param_1 + 0x20));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_pkTarget",*(undefined4 *)(param_1 + 0x2c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045ee00("anim type",*(byte *)(param_1 + 8) & 1);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045ee70("cycle type",*(byte *)(param_1 + 8) >> 1 & 3);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,*(byte *)(param_1 + 8) >> 3) & 0xffffff01;
  param_2 = FUN_0045f280("Active",param_2);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,*(byte *)(param_1 + 8) >> 4) & 0xffffff01;
  param_2 = FUN_0045f280("Play Backwards",param_2);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_0045f240 @ 0045f240 (61 bytes) ---

undefined4 FUN_0045f240(char *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_004d9830(pcVar2 + (9 - (int)(param_1 + 1)));
  FUN_00413c30(uVar3,pcVar2 + (9 - (int)(param_1 + 1)),"--- %s ---",param_1);
  return uVar3;
}



// --- FUN_0045f280 @ 0045f280 (92 bytes) ---

undefined4 FUN_0045f280(char *param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (9 - (int)(param_1 + 1));
  uVar3 = FUN_004d9830(pcVar2);
  if (param_2 != '\0') {
    FUN_00413c30(uVar3,pcVar2,"%s = true",param_1);
    return uVar3;
  }
  FUN_00413c30(uVar3,pcVar2,"%s = false",param_1);
  return uVar3;
}



// --- FUN_0045f2e0 @ 0045f2e0 (66 bytes) ---

undefined4 FUN_0045f2e0(char *param_1,undefined1 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_004d9830(pcVar2 + (7 - (int)(param_1 + 1)));
  FUN_00413c30(uVar3,pcVar2 + (7 - (int)(param_1 + 1)),"%s = %u",param_1,param_2);
  return uVar3;
}



// --- FUN_0045f330 @ 0045f330 (66 bytes) ---

undefined4 FUN_0045f330(char *param_1,short param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_004d9830(pcVar2 + (10 - (int)(param_1 + 1)));
  FUN_00413c30(uVar3,pcVar2 + (10 - (int)(param_1 + 1)),"%s = %hd",param_1,(int)param_2);
  return uVar3;
}



// --- FUN_0045f380 @ 0045f380 (66 bytes) ---

undefined4 FUN_0045f380(char *param_1,undefined2 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_004d9830(pcVar2 + (9 - (int)(param_1 + 1)));
  FUN_00413c30(uVar3,pcVar2 + (9 - (int)(param_1 + 1)),"%s = %hu",param_1,param_2);
  return uVar3;
}



// --- FUN_0045f3d0 @ 0045f3d0 (65 bytes) ---

undefined4 FUN_0045f3d0(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_004d9830(pcVar2 + (0xf - (int)(param_1 + 1)));
  FUN_00413c30(uVar3,pcVar2 + (0xf - (int)(param_1 + 1)),"%s = %d",param_1,param_2);
  return uVar3;
}



// --- FUN_0045f420 @ 0045f420 (65 bytes) ---

undefined4 FUN_0045f420(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_004d9830(pcVar2 + (0xe - (int)(param_1 + 1)));
  FUN_00413c30(uVar3,pcVar2 + (0xe - (int)(param_1 + 1)),"%s = %u",param_1,param_2);
  return uVar3;
}



// --- FUN_0045f470 @ 0045f470 (68 bytes) ---

undefined4 FUN_0045f470(char *param_1,float param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_004d9830();
  FUN_00413c30(uVar3,pcVar2 + (0x14 - (int)(param_1 + 1)),"%s = %g",param_1,(double)param_2);
  return uVar3;
}



// --- FUN_0045f4c0 @ 0045f4c0 (65 bytes) ---

undefined4 FUN_0045f4c0(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_004d9830(pcVar2 + (0x10 - (int)(param_1 + 1)));
  FUN_00413c30(uVar3,pcVar2 + (0x10 - (int)(param_1 + 1)),"%s = %p",param_1,param_2);
  return uVar3;
}



// --- FUN_0045f510 @ 0045f510 (141 bytes) ---

undefined4 FUN_0045f510(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  if (param_2 != (char *)0x0) {
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    uVar4 = FUN_004d9830(pcVar2 + (int)(pcVar3 + ((4 - (int)(param_2 + 1)) - (int)(param_1 + 1))));
    FUN_00413c30(uVar4,pcVar2 + (int)(pcVar3 + ((4 - (int)(param_2 + 1)) - (int)(param_1 + 1))),
                 "%s = %s",param_1,param_2);
    return uVar4;
  }
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar4 = FUN_004d9830(pcVar2 + (8 - (int)(param_1 + 1)));
  FUN_00413c30(uVar4,pcVar2 + (8 - (int)(param_1 + 1)),"%s = NULL",param_1);
  return uVar4;
}




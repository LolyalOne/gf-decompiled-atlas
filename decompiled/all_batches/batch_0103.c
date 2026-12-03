// === GrandFantasia.exe FULL DECOMPILE batch_0103.c (funcs 4081..4120 / 52225) ===

// --- FUN_004d6ce0 @ 004d6ce0 (278 bytes) ---

undefined4 * __thiscall FUN_004d6ce0(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  puVar5 = (undefined4 *)FUN_00464c70(param_2);
  if (*(int *)(param_1 + 0xb8) != 0) {
    piVar2 = *(int **)(*(int *)(param_1 + 0xb8) + 0xb4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x84))(param_2);
    }
    puVar5 = (undefined4 *)FUN_004d6900(param_2);
  }
  puVar3 = *(undefined4 **)(param_1 + 0xf8);
joined_r0x004d6d21:
  do {
    do {
      do {
        if (puVar3 == (undefined4 *)0x0) {
          return puVar5;
        }
        piVar2 = (int *)puVar3[2];
        puVar5 = puVar3 + 2;
        puVar3 = (undefined4 *)*puVar3;
      } while (piVar2 == (int *)0x0);
      for (puVar5 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        if (puVar5 == &DAT_00d703f4) {
          uVar1 = *(ushort *)(piVar2 + 0x17);
          uVar6 = 0;
          puVar5 = &DAT_00d703f4;
          if (uVar1 != 0) {
            do {
              if ((uVar6 < *(ushort *)(piVar2 + 0x17)) &&
                 (piVar4 = *(int **)(piVar2[0x15] + uVar6 * 4), piVar4 != (int *)0x0)) {
                puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x84))(param_2);
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar1);
          }
          goto joined_r0x004d6d21;
        }
      }
      puVar5 = (undefined4 *)(**(code **)(*piVar2 + 8))();
    } while (puVar5 == (undefined4 *)0x0);
    do {
      if (puVar5 == &DAT_00d703ec) {
        uVar1 = *(ushort *)((int)piVar2 + 0x22);
        uVar6 = 0;
        puVar5 = &DAT_00d703ec;
        if (uVar1 != 0) {
          do {
            if ((uVar6 < *(ushort *)((int)piVar2 + 0x22)) &&
               (piVar4 = *(int **)(piVar2[7] + uVar6 * 4), piVar4 != (int *)0x0)) {
              puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x84))(param_2);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
        goto joined_r0x004d6d21;
      }
      puVar5 = (undefined4 *)puVar5[1];
    } while (puVar5 != (undefined4 *)0x0);
    puVar5 = (undefined4 *)0x0;
  } while( true );
}



// --- FUN_004d6e00 @ 004d6e00 (79 bytes) ---

void FUN_004d6e00(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_004d5d00(param_1);
  param_1 = FUN_0045f240(DAT_00d70520);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_004d6e50 @ 004d6e50 (13 bytes) ---

void __thiscall FUN_004d6e50(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// --- FUN_004d6e60 @ 004d6e60 (25 bytes) ---

void FUN_004d6e60(undefined4 param_1)

{
  FUN_00a77a20(param_1);
  FUN_00456430();
  return;
}



// --- FUN_004d6e80 @ 004d6e80 (47 bytes) ---

undefined1 __thiscall FUN_004d6e80(int param_1,int *param_2)

{
  char cVar1;
  
  cVar1 = FUN_00459f10(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  (**(code **)(*param_2 + 0x20))(param_1 + 8);
  return 1;
}



// --- FUN_004d6eb0 @ 004d6eb0 (60 bytes) ---

uint __thiscall FUN_004d6eb0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00459f80(param_2);
  if (((((char)uVar1 != '\0') && (uVar1 = *(uint *)(param_1 + 8), uVar1 == *(uint *)(param_2 + 8)))
      && (*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc))) &&
     (*(char *)(param_1 + 0x14) == *(char *)(param_2 + 0x14))) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_004d6f00 @ 004d6f00 (33 bytes) ---

undefined4 * __fastcall FUN_004d6f00(undefined4 *param_1)

{
  FUN_00459f40();
  *param_1 = &PTR_FUN_00c56440;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  return param_1;
}



// --- FUN_004d6f30 @ 004d6f30 (79 bytes) ---

void __fastcall FUN_004d6f30(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = param_1[2];
  *param_1 = &PTR_FUN_00c56440;
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_00456260();
  return;
}



// --- FUN_004d6f80 @ 004d6f80 (50 bytes) ---

void __thiscall FUN_004d6f80(int param_1,int param_2,undefined4 param_3)

{
  FUN_0045a100(param_2,param_3);
  FUN_00413100(param_1 + 8);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined1 *)(param_2 + 0x14) = *(undefined1 *)(param_1 + 0x14);
  return;
}



// --- FUN_004d6fc0 @ 004d6fc0 (114 bytes) ---

uint __thiscall FUN_004d6fc0(uint param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  FUN_0045a0e0(param_2);
  iVar1 = *param_2;
  iVar5 = 0;
  puVar2 = *(undefined4 **)(*(int *)(iVar1 + 8) + (param_1 % *(uint *)(iVar1 + 4)) * 4);
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_004d6ff6:
      uVar3 = *(uint *)(param_1 + 0x10);
      uVar4 = uVar3 / *(uint *)(iVar1 + 4);
      puVar2 = *(undefined4 **)(*(int *)(iVar1 + 8) + (uVar3 % *(uint *)(iVar1 + 4)) * 4);
      while( true ) {
        if (puVar2 == (undefined4 *)0x0) {
          *(int *)(iVar5 + 0x10) = iVar5;
          return uVar4;
        }
        if (uVar3 == puVar2[1]) break;
        puVar2 = (undefined4 *)*puVar2;
      }
      *(undefined4 *)(iVar5 + 0x10) = puVar2[2];
      return uVar4;
    }
    if (param_1 == puVar2[1]) {
      iVar5 = puVar2[2];
      goto LAB_004d6ff6;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}



// --- FUN_004d7040 @ 004d7040 (151 bytes) ---

void __thiscall FUN_004d7040(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar1 = param_2;
  local_8 = param_1;
  FUN_0045a1c0(param_2);
  if (*(uint *)(iVar1 + 0x14) < 0x14010001) {
    FUN_004579a0(param_1 + 8);
  }
  else {
    FUN_00457930(param_1 + 8);
  }
  iVar3 = *(int *)(iVar1 + 0x188);
  local_8 = 4;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,param_1 + 0xc,4,&local_8,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  FUN_00457120();
  iVar1 = *(int *)(iVar1 + 0x188);
  local_8 = 1;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  *(bool *)(param_1 + 0x14) = param_2._3_1_ != '\0';
  return;
}



// --- FUN_004d70e0 @ 004d70e0 (131 bytes) ---

void __thiscall FUN_004d70e0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_8;
  
  piVar2 = param_2;
  local_8 = param_1;
  FUN_00a77a20(param_2);
  FUN_004569c0(param_1 + 8);
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xc,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x10));
  iVar1 = piVar2[99];
  param_2 = (int *)CONCAT13(*(undefined1 *)(param_1 + 0x14),param_2._0_3_);
  local_8 = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004d7170 @ 004d7170 (270 bytes) ---

void __thiscall FUN_004d7170(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0045a280(param_2);
  param_2 = FUN_0045f240(DAT_00d70528);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f510(&DAT_00c564a4,*(undefined4 *)(param_1 + 8));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("Order",*(undefined4 *)(param_1 + 0xc));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f280("Active",*(undefined1 *)(param_1 + 0x14));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004d7280 @ 004d7280 (40 bytes) ---

undefined4 * __fastcall FUN_004d7280(undefined4 *param_1)

{
  FUN_004d6f00();
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_00c564c0;
  return param_1;
}



// --- FUN_004d72b0 @ 004d72b0 (62 bytes) ---

void __thiscall FUN_004d72b0(int param_1,int param_2,undefined4 param_3)

{
  FUN_004d6f80(param_2,param_3);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined1 *)(param_2 + 0x24) = *(undefined1 *)(param_1 + 0x24);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  return;
}



// --- FUN_004d72f0 @ 004d72f0 (132 bytes) ---

uint __thiscall FUN_004d72f0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined2 uVar4;
  
  uVar3 = FUN_004d6eb0(param_2);
  if ((char)uVar3 == '\0') goto LAB_004d736c;
  uVar3 = *(uint *)(param_1 + 0x18);
  if (uVar3 == 0) {
LAB_004d7315:
    if (*(int *)(param_2 + 0x18) != 0) goto LAB_004d736c;
    if (uVar3 != 0) goto LAB_004d731f;
  }
  else {
    if (*(int *)(param_2 + 0x18) == 0) goto LAB_004d736c;
    if (uVar3 == 0) goto LAB_004d7315;
LAB_004d731f:
    uVar3 = *(uint *)(param_2 + 0x18);
    if (uVar3 != 0) {
      uVar3 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))(uVar3);
      if ((char)uVar3 == '\0') goto LAB_004d736c;
    }
  }
  fVar1 = *(float *)(param_1 + 0x1c);
  fVar2 = *(float *)(param_2 + 0x1c);
  uVar4 = (undefined2)(uVar3 >> 0x10);
  uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
    fVar1 = *(float *)(param_1 + 0x20);
    fVar2 = *(float *)(param_2 + 0x20);
    uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
    if (((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) &&
       (*(char *)(param_2 + 0x24) == *(char *)(param_1 + 0x24))) {
      fVar1 = *(float *)(param_1 + 0x28);
      fVar2 = *(float *)(param_2 + 0x28);
      uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                             | (ushort)(fVar1 == fVar2) << 0xe);
      if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
        return CONCAT31((int3)(uVar3 >> 8),1);
      }
    }
  }
LAB_004d736c:
  return uVar3 & 0xffffff00;
}



// --- FUN_004d7390 @ 004d7390 (35 bytes) ---

undefined4 __thiscall FUN_004d7390(undefined4 param_1,byte param_2)

{
  FUN_004d6f30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x30);
  }
  return param_1;
}



// --- FUN_004d73c0 @ 004d73c0 (190 bytes) ---

void __thiscall FUN_004d73c0(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  iVar4 = param_2;
  local_8 = param_1;
  FUN_004d7040(param_2);
  FUN_00457120();
  iVar2 = *(int *)(iVar4 + 0x188);
  local_8 = 4;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0x1c,4,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(iVar4 + 0x188);
  local_8 = 4;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0x20,4,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(iVar4 + 0x188);
  local_8 = 1;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  *(bool *)(param_1 + 0x24) = param_2._3_1_ != '\0';
  iVar2 = *(int *)(iVar4 + 0x188);
  local_8 = 4;
  iVar4 = (**(code **)(iVar2 + 8))(iVar2,(float *)(param_1 + 0x28),4,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar4;
  fVar1 = *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x2c) = fVar1 * fVar1;
  return;
}



// --- FUN_004d7480 @ 004d7480 (185 bytes) ---

void __thiscall FUN_004d7480(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_8;
  
  piVar2 = param_2;
  local_8 = param_1;
  FUN_004d70e0(param_2);
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x18));
  iVar1 = piVar2[99];
  local_8 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x1c,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  local_8 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x20,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)CONCAT13(*(undefined1 *)(param_1 + 0x24),param_2._0_3_);
  local_8 = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  local_8 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x28,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004d7540 @ 004d7540 (417 bytes) ---

void __thiscall FUN_004d7540(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = param_2;
  FUN_004d7170(param_2);
  param_2 = FUN_0045f240(DAT_00d70530);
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
  param_2 = FUN_0045f510("Field Object",puVar3);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Magnitude",*(undefined4 *)(param_1 + 0x1c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Attenuation",*(undefined4 *)(param_1 + 0x20));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f280("Use Max Distance",*(undefined1 *)(param_1 + 0x24));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Max Distance",*(undefined4 *)(param_1 + 0x28));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004d76f0 @ 004d76f0 (46 bytes) ---

int __thiscall
FUN_004d76f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  
  if ((*(int **)(param_1 + 0x28) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x48))(param_2,param_3,param_4,param_5),
     iVar1 != 0)) {
    return iVar1;
  }
  return 0;
}



// --- FUN_004d7720 @ 004d7720 (112 bytes) ---

void __thiscall FUN_004d7720(int param_1,undefined4 param_2,int *param_3,uint param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_3[9] + (param_4 & 0xffff) * 0xc);
  *puVar1 = *(undefined4 *)(param_1 + 0x14);
  puVar1[1] = *(undefined4 *)(param_1 + 0x18);
  puVar1[2] = *(undefined4 *)(param_1 + 0x1c);
  if ((*(char *)(param_1 + 0xc) != '\0') && (*(int *)(param_1 + 0x10) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x5c))
              (param_2,*(undefined4 *)(param_1 + 0x20),param_4,
               *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x10));
  }
  if (*(char *)(param_1 + 0xd) != '\0') {
    (**(code **)(*param_3 + 0x58))(param_4);
  }
  return;
}



// --- FUN_004d7790 @ 004d7790 (112 bytes) ---

int * __thiscall FUN_004d7790(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  FUN_0045a100(param_2,param_3);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
  bVar3 = *(byte *)(param_1 + 0xc);
  *(byte *)(param_2 + 0xc) = bVar3;
  *(undefined1 *)(param_2 + 0xd) = *(undefined1 *)(param_1 + 0xd);
  piVar6 = (int *)(uint)bVar3;
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 0xc))(param_3);
    piVar4 = *(int **)(param_2 + 0x28);
    piVar6 = piVar5;
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        piVar1 = piVar4 + 1;
        LOCK();
        iVar2 = *piVar1;
        piVar6 = (int *)*piVar1;
        *piVar1 = iVar2 + -1;
        UNLOCK();
        if (iVar2 + -1 == 0) {
          piVar6 = (int *)(**(code **)(*piVar4 + 4))();
        }
      }
      *(int **)(param_2 + 0x28) = piVar5;
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
    }
  }
  return piVar6;
}



// --- FUN_004d7800 @ 004d7800 (100 bytes) ---

int * __thiscall FUN_004d7800(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  
  FUN_00a77a20(param_2);
  uVar3 = FUN_00456430();
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uVar3 = FUN_00456430();
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  piVar4 = (int *)FUN_00456430();
  piVar2 = *(int **)(param_1 + 0x28);
  piVar5 = piVar4;
  if (piVar2 != piVar4) {
    if (piVar2 != (int *)0x0) {
      piVar5 = piVar2 + 1;
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar5 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x28) = piVar4;
    if (piVar4 != (int *)0x0) {
      piVar4 = piVar4 + 1;
      LOCK();
      piVar5 = (int *)*piVar4;
      *piVar4 = *piVar4 + 1;
      UNLOCK();
    }
  }
  return piVar5;
}



// --- FUN_004d7870 @ 004d7870 (49 bytes) ---

undefined1 __thiscall FUN_004d7870(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_00459f10(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x18))(param_2);
  }
  return 1;
}



// --- FUN_004d78b0 @ 004d78b0 (195 bytes) ---

undefined4 __thiscall FUN_004d78b0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  
  cVar3 = FUN_00459f80(param_2);
  if (cVar3 == '\0') {
    return 0;
  }
  if ((NAN(*(float *)(param_2 + 8)) || NAN(*(float *)(param_1 + 8))) ==
      (*(float *)(param_2 + 8) == *(float *)(param_1 + 8))) {
    return 0;
  }
  if (*(char *)(param_1 + 0xc) != *(char *)(param_2 + 0xc)) {
    return 0;
  }
  if (*(char *)(param_1 + 0xd) != *(char *)(param_2 + 0xd)) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 == 0) {
LAB_004d78fe:
    if (*(int *)(param_2 + 0x10) != 0) {
      return 0;
    }
    if (iVar1 != 0) goto LAB_004d7908;
  }
  else {
    if (*(int *)(param_2 + 0x10) == 0) {
      return 0;
    }
    if (iVar1 == 0) goto LAB_004d78fe;
LAB_004d7908:
    if ((*(int *)(param_2 + 0x10) != 0) &&
       (cVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0x20))(*(int *)(param_2 + 0x10)),
       cVar3 == '\0')) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x24) == 0) {
LAB_004d792f:
    if (*(int *)(param_2 + 0x24) != 0) {
      return 0;
    }
  }
  else {
    if (*(int *)(param_2 + 0x24) == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x24) == 0) goto LAB_004d792f;
  }
  piVar2 = *(int **)(param_1 + 0x28);
  if (piVar2 != (int *)0x0) {
    if (*(int *)(param_2 + 0x28) == 0) {
      return 0;
    }
    if (piVar2 != (int *)0x0) goto LAB_004d7950;
  }
  if (*(int *)(param_2 + 0x28) != 0) {
    return 0;
  }
  if (piVar2 == (int *)0x0) {
    return 1;
  }
LAB_004d7950:
  if ((*(int *)(param_2 + 0x28) != 0) &&
     (cVar3 = (**(code **)(*piVar2 + 0x20))(*(int *)(param_2 + 0x28)), cVar3 == '\0')) {
    return 0;
  }
  return 1;
}



// --- FUN_004d7980 @ 004d7980 (87 bytes) ---

undefined4 * __thiscall
FUN_004d7980(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  FUN_00459f40();
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 3) = param_3;
  *param_1 = &PTR_FUN_00c56570;
  *(undefined1 *)((int)param_1 + 0xd) = param_4;
  param_1[4] = param_5;
  param_1[5] = DAT_00d6f920;
  param_1[6] = DAT_00d6f924;
  uVar1 = DAT_00d6f928;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[7] = uVar1;
  param_1[10] = 0;
  return param_1;
}



// --- FUN_004d79f0 @ 004d79f0 (161 bytes) ---

void __thiscall FUN_004d79f0(uint param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  
  piVar3 = param_2;
  FUN_0045a0e0(param_2);
  iVar1 = *piVar3;
  param_2 = (int *)0x0;
  puVar2 = *(undefined4 **)(*(int *)(iVar1 + 8) + (param_1 % *(uint *)(iVar1 + 4)) * 4);
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_004d7a33:
      iVar1 = (int)param_2;
      if (*(int *)(param_1 + 0x10) != 0) {
        cVar4 = FUN_00412b10(*(int *)(param_1 + 0x10),&param_2);
        if (cVar4 == '\0') {
          *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
        }
        else {
          *(int **)(iVar1 + 0x10) = param_2;
        }
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        cVar4 = FUN_00412b10(*(int *)(param_1 + 0x24),&param_2);
        if (cVar4 == '\0') {
          *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
        }
        else {
          *(int **)(iVar1 + 0x24) = param_2;
        }
      }
      if (*(int **)(param_1 + 0x28) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))(piVar3);
      }
      return;
    }
    if (param_1 == puVar2[1]) {
      param_2 = (int *)puVar2[2];
      goto LAB_004d7a33;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}



// --- FUN_004d7aa0 @ 004d7aa0 (175 bytes) ---

void __thiscall FUN_004d7aa0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  char local_5;
  
  iVar3 = param_2;
  FUN_0045a1c0(param_2);
  iVar1 = *(int *)(iVar3 + 0x188);
  local_c = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 8,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  local_c = 1;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  *(bool *)(param_1 + 0xc) = param_2._3_1_ != '\0';
  iVar1 = *(int *)(iVar3 + 0x188);
  local_c = 1;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,&local_5,1,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  *(bool *)(param_1 + 0xd) = local_5 != '\0';
  FUN_00457120();
  FUN_00457120();
  FUN_00457120();
  return;
}



// --- FUN_004d7b50 @ 004d7b50 (183 bytes) ---

void __thiscall FUN_004d7b50(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_8;
  
  piVar2 = param_2;
  local_8 = param_1;
  FUN_00a77a20(param_2);
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)CONCAT13(*(undefined1 *)(param_1 + 0xc),param_2._0_3_);
  local_8 = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)CONCAT13(*(undefined1 *)(param_1 + 0xd),param_2._0_3_);
  local_8 = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x10));
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x24));
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x28));
  return;
}



// --- FUN_004d7c10 @ 004d7c10 (63 bytes) ---

int __thiscall FUN_004d7c10(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x28);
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
    FUN_004d9690(param_1,0x2c);
  }
  return param_1;
}



// --- FUN_004d7c50 @ 004d7c50 (427 bytes) ---

void __thiscall FUN_004d7c50(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = param_2;
  FUN_0045a280(param_2);
  param_2 = FUN_0045f240(DAT_00d70538);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Bounce",*(undefined4 *)(param_1 + 8));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f280("Spawn on Collide",*(undefined1 *)(param_1 + 0xc));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f280("Die on Collide",*(undefined1 *)(param_1 + 0xd));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  if (*(int *)(param_1 + 0x10) == 0) {
    puVar3 = &DAT_00c545b4;
  }
  else {
    puVar3 = *(undefined **)(*(int *)(param_1 + 0x10) + 8);
  }
  param_2 = FUN_0045f510("Spawn Modifier",puVar3);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("Manager",*(undefined4 *)(param_1 + 0x24));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x24))(iVar2);
  }
  return;
}



// --- FUN_004d7e00 @ 004d7e00 (25 bytes) ---

undefined4 * __fastcall FUN_004d7e00(undefined4 *param_1)

{
  FUN_004d80e0();
  *param_1 = &PTR_FUN_00c56608;
  param_1[0x14] = 0;
  return param_1;
}



// --- FUN_004d7e20 @ 004d7e20 (9 bytes) ---

void FUN_004d7e20(void)

{
  FUN_004d8140();
  return;
}



// --- FUN_004d7e30 @ 004d7e30 (25 bytes) ---

void FUN_004d7e30(undefined4 param_1)

{
  FUN_004d8420(param_1);
  FUN_00457120();
  return;
}



// --- FUN_004d7e50 @ 004d7e50 (32 bytes) ---

void __thiscall FUN_004d7e50(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_004d2910(param_2);
  uVar1 = FUN_00456430();
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  return;
}



// --- FUN_004d7e70 @ 004d7e70 (35 bytes) ---

void __thiscall FUN_004d7e70(int param_1,int *param_2)

{
  FUN_004d85b0(param_2);
  (**(code **)(*param_2 + 0x30))(*(undefined4 *)(param_1 + 0x50));
  return;
}



// --- FUN_004d7ea0 @ 004d7ea0 (59 bytes) ---

uint __thiscall FUN_004d7ea0(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_004d8730(param_2);
  if ((char)uVar1 != '\0') {
    uVar1 = *(uint *)(param_1 + 0x50);
    if (uVar1 != 0) {
      if (*(int *)(param_2 + 0x50) == 0) goto LAB_004d7eb4;
      if (uVar1 != 0) goto LAB_004d7ed3;
    }
    if (*(int *)(param_2 + 0x50) == 0) {
LAB_004d7ed3:
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
LAB_004d7eb4:
  return uVar1 & 0xffffff00;
}



// --- FUN_004d7ef0 @ 004d7ef0 (35 bytes) ---

undefined4 __thiscall FUN_004d7ef0(undefined4 param_1,byte param_2)

{
  FUN_004d6f30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x54);
  }
  return param_1;
}



// --- FUN_004d7f20 @ 004d7f20 (156 bytes) ---

void __thiscall FUN_004d7f20(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_d4 [13];
  undefined1 local_a0 [52];
  undefined4 local_6c [13];
  undefined1 local_38 [52];
  
  if (param_1[0x14] != 0) {
    puVar2 = (undefined4 *)(param_1[0x14] + 100);
    puVar3 = local_6c;
    for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar2 = (undefined4 *)(param_1[4] + 100);
    puVar3 = local_d4;
    for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_004697d0(local_a0);
    FUN_00469860(local_38,local_6c);
    (**(code **)(*param_1 + 100))(local_38,param_2,param_3);
    return;
  }
  FUN_004697a0();
  (**(code **)(*param_1 + 100))(local_38,param_2,param_3);
  return;
}




// === GrandFantasia.exe FULL DECOMPILE batch_0549.c (funcs 21921..21960 / 52225) ===

// --- FUN_009f8d50 @ 009f8d50 (692 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009f8d50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_7c [5];
  float local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d073;
  local_10 = ExceptionList;
  if ((*(char *)(param_1 + 0x8c) != '\0') && (iVar1 = *(int *)(param_1 + 0x98), iVar1 != 0)) {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0xb4) + 0xf0);
    puVar4 = local_7c;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_18 = local_68;
    local_68 = *(float *)(iVar1 + 0x2c) + _DAT_00c5518c;
    ExceptionList = &local_10;
    FUN_00481890(local_7c);
    iVar1 = *(int *)(param_1 + 0xb4);
    local_24 = *(undefined4 *)(iVar1 + 0x6c);
    local_20 = *(undefined4 *)(iVar1 + 0x78);
    local_1c = *(undefined4 *)(iVar1 + 0x84);
    local_30 = *(undefined4 *)(iVar1 + 0x68);
    local_2c = *(undefined4 *)(iVar1 + 0x74);
    local_28 = *(undefined4 *)(iVar1 + 0x80);
    local_3c = *(undefined4 *)(iVar1 + 100);
    local_38 = *(undefined4 *)(iVar1 + 0x70);
    local_34 = *(undefined4 *)(iVar1 + 0x7c);
    iVar2 = DAT_00d6fcd8[0x27];
    if ((((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 4)) &&
       (((char)DAT_00d6fcd8[0x26] == '\x01' || (iVar2 == 4)))) {
      (**(code **)(*DAT_00d6fcd8 + 0x150))
                (iVar1 + 0x88,&local_3c,&local_30,&local_24,iVar1 + 0xf0,iVar1 + 0x114);
    }
    *(ushort *)(DAT_00d6fff0 + 0x1c) = *(ushort *)(DAT_00d6fff0 + 0x1c) & 0xfffe;
    FUN_005f3030(&local_14);
    local_8 = 0;
    if (local_14 != (int *)0x0) {
      (**(code **)(*local_14 + 0x48))(*(undefined4 *)(param_1 + 0xb4));
      *(undefined4 *)(param_2 + 0x148) = 0;
      if (*(int *)(param_1 + 0x9c) != 0) {
        FUN_00676d30(*(int *)(param_1 + 0x9c),0);
      }
      if (*(int *)(param_1 + 0x98) != 0) {
        FUN_00676d30(*(int *)(param_1 + 0x98),0);
      }
      if (*(char *)(param_1 + 0x8e) != '\0') {
        if (*(char *)(param_1 + 0x8f) != '\0') {
          FUN_00676d30(**(undefined4 **)(param_1 + 0xa8),0);
        }
        if (*(char *)(param_1 + 0x90) != '\0') {
          FUN_00676d30(**(undefined4 **)(param_1 + 0xac),0);
        }
      }
      FUN_00a1d320(param_2 + 0x144);
      (**(code **)(*local_14 + 0x4c))();
    }
    if (DAT_00d3d85c == '\0') {
      *(ushort *)(DAT_00d6fff0 + 0x1c) = *(ushort *)(DAT_00d6fff0 + 0x1c) & 0xfffe;
    }
    else {
      *(ushort *)(DAT_00d6fff0 + 0x1c) = *(ushort *)(DAT_00d6fff0 + 0x1c) | 1;
    }
    local_68 = (float)local_18;
    FUN_00481890(local_7c);
    iVar1 = *(int *)(param_1 + 0xb4);
    local_48 = *(undefined4 *)(iVar1 + 0x6c);
    local_44 = *(undefined4 *)(iVar1 + 0x78);
    local_40 = *(undefined4 *)(iVar1 + 0x84);
    local_54 = *(undefined4 *)(iVar1 + 0x68);
    local_50 = *(undefined4 *)(iVar1 + 0x74);
    local_4c = *(undefined4 *)(iVar1 + 0x80);
    local_60 = *(undefined4 *)(iVar1 + 100);
    local_5c = *(undefined4 *)(iVar1 + 0x70);
    local_58 = *(undefined4 *)(iVar1 + 0x7c);
    iVar2 = DAT_00d6fcd8[0x27];
    if ((((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 4)) &&
       (((char)DAT_00d6fcd8[0x26] == '\x01' || (iVar2 == 4)))) {
      (**(code **)(*DAT_00d6fcd8 + 0x150))
                (iVar1 + 0x88,&local_60,&local_54,&local_48,iVar1 + 0xf0,iVar1 + 0x114);
    }
    local_8 = 0xffffffff;
    if (local_14 != (int *)0x0) {
      LOCK();
      iVar1 = local_14[1] + -1;
      local_14[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009f9010 @ 009f9010 (76 bytes) ---

void __fastcall FUN_009f9010(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa4);
  if (iVar1 != 0) {
    FUN_009ff800();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0xac);
  if (iVar1 != 0) {
    FUN_009f8ca0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0xa8);
  if (iVar1 != 0) {
    FUN_009f8ca0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  return;
}



// --- FUN_009f9070 @ 009f9070 (184 bytes) ---

void FUN_009f9070(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (param_1 != (int *)0x0) {
    for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00d6f9ac) {
        uVar5 = 0;
        if (*(short *)((int)param_1 + 0xba) == 0) {
          return;
        }
        if (*(short *)((int)param_1 + 0xba) != 0) goto LAB_009f9100;
        uVar4 = 0;
        while( true ) {
          FUN_009f9070(uVar4,param_2);
          uVar5 = uVar5 + 1;
          if (*(ushort *)((int)param_1 + 0xba) <= uVar5) break;
LAB_009f9100:
          uVar4 = *(undefined4 *)(param_1[0x2d] + uVar5 * 4);
        }
        return;
      }
    }
    for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00d6fad4) goto LAB_009f90d0;
    }
    cVar1 = FUN_00535e20(&DAT_00d6facc,param_1);
    if (cVar1 != '\0') {
LAB_009f90d0:
      iVar3 = FUN_0045b650(3);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x54) = param_2;
        *(int *)(iVar3 + 0x58) = *(int *)(iVar3 + 0x58) + 1;
        return;
      }
    }
  }
  return;
}



// --- FUN_009f9130 @ 009f9130 (193 bytes) ---

void FUN_009f9130(int *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (param_1 != (int *)0x0) {
    for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00d6f9ac) {
        uVar5 = 0;
        if (*(short *)((int)param_1 + 0xba) == 0) {
          return;
        }
        if (*(short *)((int)param_1 + 0xba) != 0) goto LAB_009f91ce;
        uVar4 = 0;
        while( true ) {
          FUN_009f9130(uVar4,param_2);
          uVar5 = uVar5 + 1;
          if (*(ushort *)((int)param_1 + 0xba) <= uVar5) break;
LAB_009f91ce:
          uVar4 = *(undefined4 *)(param_1[0x2d] + uVar5 * 4);
        }
        return;
      }
    }
    for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00d6fad4) goto LAB_009f9190;
    }
    cVar1 = FUN_00535e20(&DAT_00d6facc,param_1);
    if (cVar1 != '\0') {
LAB_009f9190:
      iVar3 = FUN_0045b650(3);
      *(undefined4 *)(iVar3 + 0x44) = *param_2;
      *(undefined4 *)(iVar3 + 0x48) = param_2[1];
      *(undefined4 *)(iVar3 + 0x4c) = param_2[2];
      *(int *)(iVar3 + 0x58) = *(int *)(iVar3 + 0x58) + 1;
      return;
    }
  }
  return;
}



// --- FUN_009f9200 @ 009f9200 (884 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009f9200(int *param_1,int param_2)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  int *piVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  int *local_8;
  
  iVar9 = param_2 / 1000;
  iVar7 = param_1[4];
  iVar8 = param_1[5];
  if (iVar7 < iVar8) {
    iVar10 = iVar8;
    if (iVar7 <= iVar9) {
joined_r0x009f925b:
      if (iVar10 <= iVar9) goto LAB_009f925d;
    }
    if ((iVar8 < iVar7) || (iVar8 * 1000 <= param_2)) {
      iVar7 = param_2 + iVar8 * -1000;
    }
    else {
      iVar7 = param_2 + iVar8 * -1000 + 86400000;
    }
    fVar11 = (float10)iVar7 * (float10)(float)param_1[3] + (float10)_DAT_00cb3f1c;
  }
  else {
    iVar10 = iVar7;
    if (iVar8 <= iVar9) goto joined_r0x009f925b;
LAB_009f925d:
    if ((iVar7 < iVar8) || (iVar7 * 1000 <= param_2)) {
      fVar11 = (float10)(param_2 + iVar7 * -1000) * (float10)(float)param_1[2];
    }
    else {
      fVar11 = (float10)(param_2 + iVar7 * -1000 + 86400000) * (float10)(float)param_1[2];
    }
  }
  fVar12 = (float10)_DAT_00cb3f20;
  if (fVar12 < fVar11 != (fVar12 == fVar11)) {
    fVar11 = fVar11 - fVar12;
  }
  fVar12 = (float10)fcos(fVar11);
  fVar11 = (float10)fsin(fVar11);
  fVar13 = SQRT(fVar12 * fVar12 + fVar11 * fVar11);
  if ((float10)_DAT_00c46890 < fVar13 == (NAN((float10)_DAT_00c46890) || NAN(fVar13))) {
    fVar11 = (float10)0;
    fVar14 = fVar11;
    fVar12 = fVar11;
  }
  else {
    fVar13 = (float10)1 / fVar13;
    fVar11 = fVar11 * fVar13;
    fVar14 = fVar13 * (float10)(float)PTR_00c46888;
    fVar12 = fVar12 * fVar13;
  }
  local_10 = (float)fVar11;
  local_14 = (float)fVar14;
  local_18 = (float)fVar12;
  fVar13 = (float10)(float)param_1[1];
  param_1[6] = (int)local_18;
  param_1[7] = (int)local_14;
  local_18 = (float)(fVar13 * fVar12);
  param_1[8] = (int)local_10;
  iVar7 = *param_1;
  *(float *)(iVar7 + 0x54) = local_18;
  local_14 = (float)(fVar14 * fVar13);
  *(float *)(iVar7 + 0x58) = local_14;
  local_10 = (float)(fVar11 * fVar13);
  *(float *)(iVar7 + 0x5c) = local_10;
  local_c = param_2 % 1000;
  piVar5 = (int *)param_1[9];
  iVar7 = 0;
  if (*piVar5 != -1) {
    iVar8 = 0;
    while ((iVar9 < *(int *)((int)piVar5 + iVar8) || (*(int *)((int)piVar5 + iVar8 + 4) <= iVar9)))
    {
      piVar1 = (int *)((int)piVar5 + iVar8 + 4);
      if (*piVar1 < *(int *)((int)piVar5 + iVar8)) {
        if ((iVar9 < *(int *)((int)piVar5 + iVar8)) || (0x1517f < iVar9)) {
          if ((iVar9 < 0) || (*piVar1 <= iVar9)) goto LAB_009f93a7;
          iVar8 = (piVar5[iVar7 * 0xc + 1] - piVar5[iVar7 * 0xc]) + 0x15180;
          iVar9 = iVar9 + (0x15180 - piVar5[iVar7 * 0xc]);
        }
        else {
          iVar8 = (piVar5[iVar7 * 0xc + 1] - piVar5[iVar7 * 0xc]) + 0x15180;
          iVar9 = iVar9 - piVar5[iVar7 * 0xc];
        }
        goto LAB_009f940c;
      }
LAB_009f93a7:
      iVar7 = iVar7 + 1;
      iVar8 = iVar7 * 0x30;
      if (piVar5[iVar7 * 0xc] == -1) {
        return;
      }
    }
    iVar8 = piVar5[iVar7 * 0xc + 1] - piVar5[iVar7 * 0xc];
    iVar9 = iVar9 - piVar5[iVar7 * 0xc];
LAB_009f940c:
    iVar10 = iVar7 * 0x30;
    local_24 = (float)piVar5[iVar7 * 0xc + 2];
    pfVar2 = (float *)(piVar5 + iVar7 * 0xc + 2);
    fVar6 = (float)(iVar9 * 1000 + local_c) / (float)(iVar8 * 1000);
    local_20 = pfVar2[1];
    local_1c = pfVar2[2];
    pfVar3 = (float *)(piVar5 + iVar7 * 0xc + 5);
    if ((((NAN(local_24) || NAN(*pfVar3)) == (local_24 == *pfVar3)) ||
        ((NAN(local_20) || NAN(pfVar3[1])) == (local_20 == pfVar3[1]))) ||
       ((NAN(local_1c) || NAN(pfVar3[2])) == (local_1c == pfVar3[2]))) {
      local_24 = (*pfVar3 - *pfVar2) * fVar6 + *pfVar2;
      local_20 = (pfVar3[1] - pfVar2[1]) * fVar6 + pfVar2[1];
      local_1c = (pfVar3[2] - pfVar2[2]) * fVar6 + pfVar2[2];
    }
    local_8 = param_1;
    if ((((NAN((float)param_1[10]) || NAN(local_24)) == ((float)param_1[10] == local_24)) ||
        ((NAN((float)param_1[0xb]) || NAN(local_20)) == ((float)param_1[0xb] == local_20))) ||
       ((NAN((float)param_1[0xc]) || NAN(local_1c)) == ((float)param_1[0xc] == local_1c))) {
      FUN_009f9130(*param_1,&local_24);
      param_1[10] = (int)local_24;
      param_1[0xb] = (int)local_20;
      param_1[0xc] = (int)local_1c;
    }
    iVar7 = param_1[9];
    *(float *)(*param_1 + 0x60) =
         ABS((*(float *)(iVar7 + 0x24 + iVar10) - *(float *)(iVar7 + 0x20 + iVar10)) * fVar6 +
             *(float *)(iVar7 + iVar10 + 0x20));
    fVar4 = *(float *)(iVar10 + 0x28 + param_1[9]);
    iVar10 = iVar10 + param_1[9];
    if ((NAN(*(float *)(iVar10 + 0x2c)) || NAN(fVar4)) == (*(float *)(iVar10 + 0x2c) == fVar4)) {
      fVar4 = (*(float *)(iVar10 + 0x2c) - *(float *)(iVar10 + 0x28)) * fVar6 +
              *(float *)(iVar10 + 0x28);
    }
    if ((NAN((float)param_1[0xd]) || NAN(fVar4)) == ((float)param_1[0xd] == fVar4)) {
      FUN_009f9070(*param_1,fVar4);
      param_1[0xd] = (int)fVar4;
      return;
    }
  }
  return;
}



// --- FUN_009f9580 @ 009f9580 (116 bytes) ---

void __thiscall FUN_009f9580(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x8e) != '\0') {
    if (*(char *)(param_1 + 0x8f) != '\0') {
      FUN_009f9200(param_2);
    }
    if (*(char *)(param_1 + 0x90) != '\0') {
      FUN_009f9200(param_2);
    }
    iVar1 = **(int **)(param_1 + 0xa8);
    FUN_009fee30(*(undefined4 *)(iVar1 + 0x88),*(undefined4 *)(iVar1 + 0x8c),
                 *(undefined4 *)(iVar1 + 0x90));
  }
  return;
}



// --- FUN_009f9600 @ 009f9600 (457 bytes) ---

void FUN_009f9600(int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d0b9;
  local_10 = ExceptionList;
  uVar5 = 0;
  if (param_1 != (int *)0x0) {
    ExceptionList = &local_10;
    for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00d6f9ac) {
        if (*(short *)((int)param_1 + 0xba) == 0) {
          ExceptionList = local_10;
          return;
        }
        if (*(short *)((int)param_1 + 0xba) != 0) goto LAB_009f96c8;
        uVar4 = 0;
        while( true ) {
          FUN_009f9600(uVar4);
          uVar5 = uVar5 + 1;
          if (*(ushort *)((int)param_1 + 0xba) <= uVar5) break;
LAB_009f96c8:
          uVar4 = *(undefined4 *)(param_1[0x2d] + uVar5 * 4);
        }
        ExceptionList = local_10;
        return;
      }
    }
    for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00d6fad4) {
        iVar3 = FUN_0045b650(3);
        if (iVar3 == 0) {
          iVar3 = FUN_004d95b0(0x60);
          local_8 = 0;
          if (iVar3 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = FUN_00463650();
          }
          local_8 = 0xffffffff;
          FUN_0045c070(uVar4);
        }
        iVar3 = FUN_0045b650(0);
        if (iVar3 != 0) goto LAB_009f97b5;
        iVar3 = FUN_004d95b0(0x24);
        local_8 = 1;
        if (iVar3 == 0) goto LAB_009f97a2;
        iVar3 = FUN_00485720();
        goto LAB_009f97a4;
      }
    }
    cVar1 = FUN_00535e20(&DAT_00d6facc,param_1);
    if (cVar1 != '\0') {
      iVar3 = FUN_0045b650(3);
      if (iVar3 == 0) {
        iVar3 = FUN_004d95b0(0x60);
        local_8 = 2;
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_00463650();
        }
        local_8 = 0xffffffff;
        FUN_0045c070(uVar4);
      }
      iVar3 = FUN_0045b650(0);
      if (iVar3 == 0) {
        iVar3 = FUN_004d95b0(0x24);
        local_8 = 3;
        if (iVar3 == 0) {
LAB_009f97a2:
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_00485720();
        }
LAB_009f97a4:
        local_8 = 0xffffffff;
        FUN_0045c070(iVar3);
      }
LAB_009f97b5:
      *(uint *)(iVar3 + 0x1c) = *(uint *)(iVar3 + 0x1c) | 1;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009f97d0 @ 009f97d0 (406 bytes) ---

int __thiscall FUN_009f97d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1d119;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  local_8 = 0;
  _eh_vector_constructor_iterator_((void *)(param_1 + 0x1c),0x1c,4,FUN_004ffae0,FUN_006703d0);
  *(undefined1 *)(param_1 + 0x8c) = 1;
  *(undefined1 *)(param_1 + 0x8d) = 1;
  *(undefined1 *)(param_1 + 0x8e) = 1;
  *(undefined1 *)(param_1 + 0x8f) = 1;
  *(undefined1 *)(param_1 + 0x90) = 1;
  *(undefined1 *)(param_1 + 0x91) = 1;
  *(undefined4 *)(param_1 + 0x94) = 0;
  local_8._0_1_ = 2;
  _eh_vector_constructor_iterator_((void *)(param_1 + 0x98),4,2,FUN_00a0b290,FUN_005380d0);
  *(undefined4 *)(param_1 + 200) = 0;
  local_8._0_1_ = 3;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xb4) = param_2;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = param_3;
  *(undefined4 *)(param_1 + 0xc0) = param_4;
  iVar2 = FUN_004d95b0(0xe0);
  local_8._0_1_ = 4;
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_0045e360(0);
  }
  piVar1 = *(int **)(param_1 + 0x94);
  local_8 = CONCAT31(local_8._1_3_,3);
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
    *(int **)(param_1 + 0x94) = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  piVar3 = *(int **)(param_1 + 0x98);
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar2 = piVar3[1] + -1;
    piVar3[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  *(undefined2 *)(param_1 + 0xa0) = 0xffff;
  piVar3 = *(int **)(param_1 + 0x9c);
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar2 = piVar3[1] + -1;
    piVar3[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  *(undefined2 *)(param_1 + 0xa2) = 0xffff;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009f9970 @ 009f9970 (274 bytes) ---

void __fastcall FUN_009f9970(int param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1d167;
  local_10 = ExceptionList;
  piVar1 = *(int **)(param_1 + 0x9c);
  local_8 = 3;
  ExceptionList = &local_10;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    ExceptionList = &local_10;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x98);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  FUN_009f9010();
  piVar1 = *(int **)(param_1 + 0x94);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  local_8._0_1_ = 2;
  _eh_vector_destructor_iterator_((undefined4 *)(param_1 + 0x98),4,2,FUN_005380d0);
  piVar1 = *(int **)(param_1 + 0x94);
  local_8._0_1_ = 1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_8 = (uint)local_8._1_3_ << 8;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x1c),0x1c,4,FUN_006703d0);
  if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_009f9a90 @ 009f9a90 (564 bytes) ---

uint * __thiscall FUN_009f9a90(int param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint *local_4d0;
  undefined1 local_220 [260];
  undefined1 local_11c [260];
  undefined4 *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d1ac;
  local_10 = ExceptionList;
  local_14 = 0;
  if (*(int *)(param_1 + 0x14) == 0) {
    ExceptionList = &local_10;
    FUN_00413c30(local_11c,0x104,"%s.nif",param_3);
  }
  else {
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      param_1 = param_1 + 4;
    }
    else {
      param_1 = *(int *)(param_1 + 4);
    }
    ExceptionList = &local_10;
    FUN_00413c30(local_11c,0x104,"%s\\model\\sky\\%s.nif",param_1,param_3);
  }
  FUN_004599e0();
  local_8 = 1;
  cVar3 = FUN_004564c0(local_11c);
  if (cVar3 == '\0') {
    FUN_00413c30(local_220,0x104,"CSky::LoadModel() - Cannot found \"%s\"",local_11c);
    FUN_004fe8f0(0,local_220,"error.log","..\\Sky.cpp",0x2a5);
    *param_2 = 0;
    local_14 = 1;
    local_8 = local_8 & 0xffffff00;
    FUN_00458b00();
    ExceptionList = local_10;
    return param_2;
  }
  piVar5 = (int *)*local_4d0;
  if (piVar5 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_009f9bc6;
      }
    }
    bVar2 = 0;
LAB_009f9bc6:
    piVar5 = (int *)(-(uint)bVar2 & (uint)piVar5);
  }
  if (piVar5 != (int *)0x0) {
    LOCK();
    piVar5[1] = piVar5[1] + 1;
    UNLOCK();
  }
  local_8._0_1_ = 2;
  FUN_00a0b830(piVar5,0);
  FUN_00457f00();
  puVar4 = (undefined4 *)FUN_0045b650(0xb);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_004d95b0(0x20);
    local_8._0_1_ = 3;
    local_18 = puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_0045ab60();
      *puVar4 = NiZBufferProperty::vftable;
      *(undefined2 *)(puVar4 + 7) = 0xf;
    }
    local_8._0_1_ = 2;
    FUN_0045c070(puVar4);
  }
  *(ushort *)(puVar4 + 7) = *(ushort *)(puVar4 + 7) & 0xfffc;
  FUN_009f9600(piVar5);
  FUN_0045b9f0();
  FUN_0045b550(0,1);
  *param_2 = (uint)piVar5;
  if (piVar5 != (int *)0x0) {
    LOCK();
    piVar5[1] = piVar5[1] + 1;
    UNLOCK();
  }
  local_14 = 1;
  local_8._0_1_ = 1;
  if (piVar5 != (int *)0x0) {
    LOCK();
    iVar1 = piVar5[1] + -1;
    piVar5[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00458b00();
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_009f9cd0 @ 009f9cd0 (59 bytes) ---

void FUN_009f9cd0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_0045b650(2);
    if (iVar1 != 0) {
      FUN_0060d7b0(iVar1);
    }
    if (param_2 != 0) {
      FUN_0045c070(param_2);
      FUN_0045b9f0();
      return;
    }
  }
  return;
}



// --- FUN_009f9d10 @ 009f9d10 (832 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_009f9d10(int param_1,int *param_2,int *param_3,undefined4 param_4,int param_5,int param_6,
            undefined4 param_7)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  bool bVar11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = (int)param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d1fe;
  local_10 = ExceptionList;
  if (((int)param_2 < 0) || (ExceptionList = &local_10, 0x1517f < (int)param_2)) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"_nSunriseTime  >= 0 && _nSunriseTime < gs_nSecondOfOneDay","error.log",
                 "..\\Sky.cpp",0x1ba);
  }
  piVar6 = param_3;
  if (((int)param_3 < 0) || (0x1517f < (int)param_3)) {
    FUN_004fe8f0(0,"_nSunsetTime   >= 0 && _nSunsetTime < gs_nSecondOfOneDay","error.log",
                 "..\\Sky.cpp",0x1bc);
  }
  if ((param_5 < 0) || (0x1517f < param_5)) {
    FUN_004fe8f0(0,"_nMoonriseTime >= 0 && _nMoonriseTime < gs_nSecondOfOneDay","error.log",
                 "..\\Sky.cpp",0x1be);
  }
  if ((param_6 < 0) || (0x1517f < param_6)) {
    FUN_004fe8f0(0,"_nMoonsetTime  >= 0 && _nMoonsetTime < gs_nSecondOfOneDay","error.log",
                 "..\\Sky.cpp",0x1c0);
  }
  if (iVar1 < (int)piVar6) {
    iVar7 = (int)piVar6 - iVar1;
  }
  else if (iVar1 - (int)piVar6 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0x15180 - (iVar1 - (int)piVar6);
  }
  fVar2 = _DAT_00cb3f1c / (float)(iVar7 * 1000);
  if ((int)piVar6 < iVar1) {
    iVar7 = iVar1 - (int)piVar6;
  }
  else if ((int)piVar6 - iVar1 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0x15180 - ((int)piVar6 - iVar1);
  }
  fVar3 = _DAT_00cb3f1c / (float)(iVar7 * 1000);
  iVar7 = param_6;
  iVar10 = param_5;
  if (param_6 <= param_5) {
    if (param_5 - param_6 == 0) {
      iVar7 = 0;
      goto LAB_009f9e69;
    }
    iVar7 = 0x15180;
    iVar10 = param_5 - param_6;
  }
  iVar7 = iVar7 - iVar10;
LAB_009f9e69:
  fVar4 = _DAT_00cb3f1c / (float)(iVar7 * 1000);
  if (param_6 < param_5) {
    iVar7 = param_5 - param_6;
  }
  else if (param_6 - param_5 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0x15180 - (param_6 - param_5);
  }
  param_2 = (int *)(iVar7 * 1000);
  fVar5 = _DAT_00cb3f1c / (float)(int)param_2;
  iVar7 = FUN_00401370(0x38);
  uVar8 = 0;
  local_8 = 0;
  if (iVar7 != 0) {
    puVar9 = (undefined4 *)FUN_009f9a90(&param_2,&DAT_00c5e960);
    local_8 = CONCAT31(local_8._1_3_,1);
    uVar8 = FUN_009f8b90(_DAT_00cb3fac,fVar2,fVar3,iVar1,param_3,param_4,*puVar9);
  }
  *(undefined4 *)(param_1 + 0xa8) = uVar8;
  local_8 = 0xffffffff;
  if ((iVar7 != 0) && (param_2 != (int *)0x0)) {
    LOCK();
    iVar1 = param_2[1] + -1;
    param_2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  (**(code **)(**(int **)(param_1 + 0x94) + 0x88))(**(undefined4 **)(param_1 + 0xa8),1);
  param_2 = (int *)FUN_00401370(0x38);
  bVar11 = param_2 == (int *)0x0;
  local_8 = 3;
  if (bVar11) {
    uVar8 = 0;
  }
  else {
    puVar9 = (undefined4 *)FUN_009f9a90(&param_3,&DAT_00cb3fa4);
    local_8 = CONCAT31(local_8._1_3_,4);
    uVar8 = FUN_009f8b90(_DAT_00cb3fac,fVar4,fVar5,param_5,param_6,param_7,*puVar9);
  }
  *(undefined4 *)(param_1 + 0xac) = uVar8;
  local_8 = 0xffffffff;
  if ((!bVar11) && (param_3 != (int *)0x0)) {
    LOCK();
    iVar1 = param_3[1] + -1;
    param_3[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_3 + 4))();
    }
  }
  (**(code **)(**(int **)(param_1 + 0x94) + 0x88))(**(undefined4 **)(param_1 + 0xac),1);
  FUN_009f8910();
  iVar1 = **(int **)(param_1 + 0xa8);
  FUN_009fee30(*(undefined4 *)(iVar1 + 0x88),*(undefined4 *)(iVar1 + 0x8c),
               *(undefined4 *)(iVar1 + 0x90));
  ExceptionList = local_10;
  return;
}



// --- FUN_009fa050 @ 009fa050 (1666 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009fa050(int param_1,float param_2)

{
  short sVar1;
  undefined2 uVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d238;
  local_10 = ExceptionList;
  iVar4 = (int)param_2 / 1000;
  piVar6 = *(int **)(param_1 + 0xb0);
  iVar9 = 0;
  if (*piVar6 != -1) {
    iVar7 = 0;
    while ((iVar4 < *(int *)((int)piVar6 + iVar7) || (*(int *)((int)piVar6 + iVar7 + 4) <= iVar4)))
    {
      piVar5 = (int *)((int)piVar6 + iVar7 + 4);
      if (*piVar5 < *(int *)((int)piVar6 + iVar7)) {
        if ((iVar4 < *(int *)((int)piVar6 + iVar7)) || (0x1517f < iVar4)) {
          if ((iVar4 < 0) || (*piVar5 <= iVar4)) goto LAB_009fa0d3;
          piVar5 = piVar6 + iVar9 * 3;
          iVar7 = (piVar5[1] - piVar6[iVar9 * 3]) + 0x15180;
          iVar4 = iVar4 + (0x15180 - piVar6[iVar9 * 3]);
        }
        else {
          piVar5 = piVar6 + iVar9 * 3;
          iVar7 = (piVar5[1] - piVar6[iVar9 * 3]) + 0x15180;
          iVar4 = iVar4 - piVar6[iVar9 * 3];
        }
        goto LAB_009fa13f;
      }
LAB_009fa0d3:
      iVar9 = iVar9 + 1;
      iVar7 = iVar9 * 0xc;
      if (piVar6[iVar9 * 3] == -1) {
        return;
      }
    }
    piVar5 = piVar6 + iVar9 * 3;
    iVar7 = piVar5[1] - piVar6[iVar9 * 3];
    iVar4 = iVar4 - piVar6[iVar9 * 3];
LAB_009fa13f:
    sVar1 = (short)piVar5[2];
    local_14 = iVar4 * 1000 + (int)param_2 % 1000;
    uVar8 = *(ushort *)((int)piVar5 + 10);
    param_2 = (float)(uint)uVar8;
    ExceptionList = &local_10;
    if (sVar1 == *(short *)(param_1 + 0xa2)) {
      ExceptionList = &local_10;
      (**(code **)(**(int **)(param_1 + 0x94) + 0x8c))(&local_18,*(undefined4 *)(param_1 + 0x98));
      if (local_18 != (int *)0x0) {
        LOCK();
        iVar4 = local_18[1] + -1;
        local_18[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*local_18 + 4))();
        }
      }
      piVar6 = *(int **)(param_1 + 0x98);
      if (piVar6 != (int *)0x0) {
        LOCK();
        iVar4 = piVar6[1] + -1;
        piVar6[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*piVar6 + 4))();
        }
        *(undefined4 *)(param_1 + 0x98) = 0;
      }
      piVar6 = *(int **)(param_1 + 0x98);
      if (piVar6 != *(int **)(param_1 + 0x9c)) {
        if (piVar6 != (int *)0x0) {
          LOCK();
          iVar4 = piVar6[1] + -1;
          piVar6[1] = iVar4;
          UNLOCK();
          if (iVar4 == 0) {
            (**(code **)(*piVar6 + 4))();
          }
        }
        iVar4 = *(int *)(param_1 + 0x9c);
        *(int *)(param_1 + 0x98) = iVar4;
        if (iVar4 != 0) {
          LOCK();
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          UNLOCK();
        }
      }
      *(short *)(param_1 + 0xa0) = sVar1;
      piVar6 = *(int **)(param_1 + 0x9c);
      if (piVar6 != (int *)0x0) {
        LOCK();
        iVar4 = piVar6[1] + -1;
        piVar6[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*piVar6 + 4))();
        }
        *(undefined4 *)(param_1 + 0x9c) = 0;
      }
      *(undefined2 *)(param_1 + 0xa2) = 0xffff;
    }
    if (sVar1 != *(short *)(param_1 + 0xa0)) {
      if (sVar1 != -1) {
        iVar4 = param_1 + (sVar1 + 1) * 0x1c;
        if (*(uint *)(param_1 + 0x18 + (sVar1 + 1) * 0x1c) < 0x10) {
          iVar4 = iVar4 + 4;
        }
        else {
          iVar4 = *(int *)(iVar4 + 4);
        }
        piVar5 = (int *)FUN_009f9a90(&local_18,iVar4);
        piVar6 = *(int **)(param_1 + 0x98);
        local_8 = 0;
        if (piVar6 != (int *)*piVar5) {
          if (piVar6 != (int *)0x0) {
            LOCK();
            iVar4 = piVar6[1] + -1;
            piVar6[1] = iVar4;
            UNLOCK();
            if (iVar4 == 0) {
              (**(code **)(*piVar6 + 4))();
            }
          }
          iVar4 = *piVar5;
          *(int *)(param_1 + 0x98) = iVar4;
          if (iVar4 != 0) {
            LOCK();
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            UNLOCK();
          }
        }
        local_8 = 0xffffffff;
        if (local_18 != (int *)0x0) {
          LOCK();
          iVar4 = local_18[1] + -1;
          local_18[1] = iVar4;
          UNLOCK();
          if (iVar4 == 0) {
            (**(code **)(*local_18 + 4))();
          }
        }
        if (*(int *)(param_1 + 0x98) != 0) {
          (**(code **)(**(int **)(param_1 + 0x94) + 0x88))(*(int *)(param_1 + 0x98),1);
        }
      }
      uVar8 = SUB42(param_2,0);
      *(short *)(param_1 + 0xa0) = sVar1;
      *(undefined1 *)(param_1 + 0xc4) = 1;
    }
    if (uVar8 != *(ushort *)(param_1 + 0xa2)) {
      if (uVar8 != 0xffff) {
        iVar4 = param_1 + (param_2._0_2_ + 1) * 0x1c;
        if (*(uint *)(param_1 + 0x18 + (param_2._0_2_ + 1) * 0x1c) < 0x10) {
          iVar4 = iVar4 + 4;
        }
        else {
          iVar4 = *(int *)(iVar4 + 4);
        }
        piVar5 = (int *)FUN_009f9a90(&local_18,iVar4);
        piVar6 = *(int **)(param_1 + 0x9c);
        local_8 = 1;
        if (piVar6 != (int *)*piVar5) {
          if (piVar6 != (int *)0x0) {
            LOCK();
            iVar4 = piVar6[1] + -1;
            piVar6[1] = iVar4;
            UNLOCK();
            if (iVar4 == 0) {
              (**(code **)(*piVar6 + 4))();
            }
          }
          iVar4 = *piVar5;
          *(int *)(param_1 + 0x9c) = iVar4;
          if (iVar4 != 0) {
            LOCK();
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            UNLOCK();
          }
        }
        local_8 = 0xffffffff;
        if (local_18 != (int *)0x0) {
          LOCK();
          iVar4 = local_18[1] + -1;
          local_18[1] = iVar4;
          UNLOCK();
          if (iVar4 == 0) {
            (**(code **)(*local_18 + 4))();
          }
        }
        if (*(int *)(param_1 + 0x9c) != 0) {
          (**(code **)(**(int **)(param_1 + 0x94) + 0x88))(*(int *)(param_1 + 0x9c),1);
        }
      }
      *(short *)(param_1 + 0xa2) = param_2._0_2_;
      *(undefined1 *)(param_1 + 0xc4) = 1;
    }
    if (*(int *)(param_1 + 0x9c) == 0) {
      if (NAN(_DAT_00d449ac) == (_DAT_00d449ac == 1.0)) {
        FUN_009f9070(*(undefined4 *)(param_1 + 0x98),0x3f800000);
        _DAT_00d449ac = 1.0;
      }
    }
    else {
      param_2 = (float)local_14 / (float)(iVar7 * 1000);
      if ((NAN(_DAT_00d449ac) || NAN(param_2)) == (_DAT_00d449ac == param_2)) {
        FUN_009f9070(*(undefined4 *)(param_1 + 0x98),1.0 - param_2);
        FUN_009f9070(*(undefined4 *)(param_1 + 0x9c),param_2);
        _DAT_00d449ac = param_2;
      }
    }
    if (*(char *)(param_1 + 0x91) == '\0') {
      if (*(int *)(param_1 + 0x9c) != 0) {
        param_2 = (float)FUN_00455150("fog01");
        local_8 = 4;
        iVar4 = (**(code **)(**(int **)(param_1 + 0x9c) + 0x5c))(&param_2);
        fVar3 = param_2;
        local_8 = 0xffffffff;
        if (param_2 != 0.0) {
          uVar2 = *(undefined2 *)((int)param_2 + -2);
          piVar6 = (int *)((int)param_2 + -8);
          LOCK();
          iVar9 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar9 == 2) {
            FUN_00401000();
            FUN_00455030(fVar3,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        if (iVar4 != 0) {
          *(ushort *)(iVar4 + 0xac) = *(ushort *)(iVar4 + 0xac) | 1;
        }
      }
      if (*(int *)(param_1 + 0x98) != 0) {
        local_14 = FUN_00455150("fog01");
        local_8 = 5;
        iVar9 = (**(code **)(**(int **)(param_1 + 0x98) + 0x5c))(&local_14);
        iVar4 = local_14;
        local_8 = 0xffffffff;
        if (local_14 != 0) {
          uVar2 = *(undefined2 *)(local_14 + -2);
          piVar6 = (int *)(local_14 + -8);
          LOCK();
          iVar7 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar7 == 2) {
            FUN_00401000();
            FUN_00455030(iVar4,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        if (iVar9 != 0) {
          *(ushort *)(iVar9 + 0xac) = *(ushort *)(iVar9 + 0xac) | 1;
        }
      }
    }
    else {
      if (*(int *)(param_1 + 0x9c) != 0) {
        param_2 = (float)FUN_00455150("fog01");
        local_8 = 2;
        iVar4 = (**(code **)(**(int **)(param_1 + 0x9c) + 0x5c))(&param_2);
        fVar3 = param_2;
        local_8 = 0xffffffff;
        if (param_2 != 0.0) {
          uVar2 = *(undefined2 *)((int)param_2 + -2);
          piVar6 = (int *)((int)param_2 + -8);
          LOCK();
          iVar9 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar9 == 2) {
            FUN_00401000();
            FUN_00455030(fVar3,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        if (iVar4 != 0) {
          *(ushort *)(iVar4 + 0xac) = *(ushort *)(iVar4 + 0xac) & 0xfffe;
        }
      }
      if (*(int *)(param_1 + 0x98) != 0) {
        param_2 = (float)FUN_00455150("fog01");
        local_8 = 3;
        iVar9 = (**(code **)(**(int **)(param_1 + 0x98) + 0x5c))(&param_2);
        iVar4 = (int)param_2;
        local_8 = 0xffffffff;
        if (param_2 != 0.0) {
          uVar2 = *(undefined2 *)((int)param_2 + -2);
          piVar6 = (int *)((int)param_2 + -8);
          LOCK();
          iVar7 = *piVar6;
          *piVar6 = *piVar6 + -1;
          UNLOCK();
          if (iVar7 == 2) {
            FUN_00401000();
            FUN_00455030(iVar4,uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        if (iVar9 != 0) {
          *(ushort *)(iVar9 + 0xac) = *(ushort *)(iVar9 + 0xac) & 0xfffe;
          ExceptionList = local_10;
          return;
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009fa6e0 @ 009fa6e0 (45 bytes) ---

void __thiscall
FUN_009fa6e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  *(undefined4 *)(param_1 + 0xb0) = param_2;
  FUN_009f9d10(param_5,param_6,param_3,param_7,param_8,param_4);
  return;
}



// --- FUN_009fa710 @ 009fa710 (378 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009fa7d8) */
/* WARNING: Removing unreachable block (ram,0x009fa7fa) */
/* WARNING: Removing unreachable block (ram,0x009fa806) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009fa710(int param_1,float param_2,undefined4 param_3)

{
  float fVar1;
  void *pvVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar2 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d24a;
  local_10 = ExceptionList;
  fVar1 = param_2 - *(float *)(param_1 + 200);
  if ((fVar1 < _DAT_00c4a120 == (NAN(fVar1) || NAN(_DAT_00c4a120))) &&
     (ExceptionList = &local_10, *(float *)(param_1 + 200) = param_2,
     *(char *)(param_1 + 0x8c) != '\0')) {
    if (*(char *)(param_1 + 0xc4) != '\0') {
      FUN_009f9cd0(*(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0xb8));
      FUN_009f9cd0(*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0xb8));
      local_8 = 0;
      if (*(char *)(param_1 + 0x8f) != '\0') {
        FUN_0045c950(**(undefined4 **)(param_1 + 0xa8));
      }
      if (*(char *)(param_1 + 0x90) != '\0') {
        FUN_0045c950(**(undefined4 **)(param_1 + 0xac));
      }
      *(undefined1 *)(param_1 + 0xc4) = 0;
    }
    local_8 = 0xffffffff;
    FUN_009fa050(param_3);
    FUN_0045b550(param_2,1);
    if (((*(char *)(param_1 + 0x8e) != '\0') &&
        (FUN_009f9580(param_3), *(char *)(param_1 + 0x8d) != '\0')) &&
       (*(int *)(param_1 + 0xa4) != 0)) {
      FUN_009fef20(*(undefined4 *)(param_1 + 0xb4));
      *(undefined1 *)(param_1 + 0x92) = 1;
    }
    ExceptionList = local_10;
    return;
  }
  ExceptionList = pvVar2;
  return;
}



// --- FUN_009fa890 @ 009fa890 (92 bytes) ---

void FUN_009fa890(short param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (3 < param_1) {
    uVar1 = FUN_004fea80("SkyBox Index [%hd] Invalid",(int)param_1,"error.log","..\\Sky.cpp",0xd7);
    FUN_004fe8f0(0,uVar1);
    return;
  }
  FUN_004095b0(param_2,0,0xffffffff);
  return;
}



// --- FUN_009fa8f0 @ 009fa8f0 (51 bytes) ---

bool __thiscall FUN_009fa8f0(int param_1,int param_2,int param_3)

{
  return (*(byte *)(((uint)(param_2 + *(short *)(param_1 + 0xc) * param_3 * 2) >> 2) +
                   *(int *)(param_1 + 4)) & 0x40U >> ((byte)param_2 & 3) * '\x02') != 0;
}



// --- FUN_009fa930 @ 009fa930 (51 bytes) ---

bool __thiscall FUN_009fa930(int param_1,int param_2,int param_3)

{
  return (*(byte *)(((uint)(param_2 + *(short *)(param_1 + 0xc) * param_3 * 2) >> 2) +
                   *(int *)(param_1 + 4)) & 0x80U >> ((byte)param_2 & 3) * '\x02') != 0;
}



// --- FUN_009fa970 @ 009fa970 (51 bytes) ---

bool __thiscall FUN_009fa970(int param_1,int param_2,int param_3)

{
  return (*(byte *)(((uint)(param_2 + *(short *)(param_1 + 0xc) * param_3 * 2) >> 2) +
                   *(int *)(param_1 + 0x4c)) & 0x40U >> ((byte)param_2 & 3) * '\x02') != 0;
}



// --- FUN_009fa9b0 @ 009fa9b0 (41 bytes) ---

void __fastcall FUN_009fa9b0(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x5c) != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    (**(code **)**(undefined4 **)(param_1 + 0x5c))(1);
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  return;
}



// --- FUN_009faa20 @ 009faa20 (372 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_009faa20(int param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  float10 fVar6;
  int local_c;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    FUN_004fe8f0(0,"Load SMP first, please!","error.log","..\\SMPManager.cpp",0x183);
    return 0;
  }
  if ((((param_2 < *(float *)(param_1 + 0x60) == (NAN(param_2) || NAN(*(float *)(param_1 + 0x60))))
       && (param_2 <= *(float *)(param_1 + 0x68))) &&
      (param_3 < *(float *)(param_1 + 100) == (NAN(param_3) || NAN(*(float *)(param_1 + 100))))) &&
     (param_3 <= *(float *)(param_1 + 0x6c))) {
    param_2 = param_2 - *(float *)(param_1 + 0x60);
    param_3 = param_3 - *(float *)(param_1 + 100);
    if (_DAT_00c468a4 < param_2 != (_DAT_00c468a4 == param_2)) {
      param_2 = param_2 - _DAT_00c468a4;
    }
    fVar6 = (float10)FUN_004de2c0((double)(param_2 + param_2));
    local_c = (int)(longlong)ROUND(fVar6);
    iVar3 = local_c;
    fVar6 = (float10)FUN_004de2c0((double)(param_3 + param_3));
    local_c = (int)(longlong)ROUND(fVar6);
    if (*(int *)(param_1 + 4) != 0) {
      fVar1 = (float)local_c;
      if (local_c < 0) {
        fVar1 = fVar1 + _DAT_00c48174;
      }
      fVar2 = (float)iVar3;
      if (iVar3 < 0) {
        fVar2 = fVar2 + _DAT_00c48174;
      }
      cVar4 = FUN_00602150((fVar2 + _DAT_00c4688c) * _DAT_00c468a4 + *(float *)(param_1 + 0x60),
                           fVar1 * _DAT_00c468a4 + *(float *)(param_1 + 100));
      if (cVar4 != '\0') {
        return 1;
      }
    }
    uVar5 = FUN_009fa8f0(iVar3,local_c);
    return uVar5;
  }
  return 1;
}



// --- FUN_009faba0 @ 009faba0 (362 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_009faba0(int param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  float10 fVar6;
  int local_c;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    FUN_004fe8f0(0,"Load SMP first, please!","error.log","..\\SMPManager.cpp",0x1a9);
    return 0;
  }
  if ((((param_2 < *(float *)(param_1 + 0x60) == (NAN(param_2) || NAN(*(float *)(param_1 + 0x60))))
       && (param_2 <= *(float *)(param_1 + 0x68))) &&
      (param_3 < *(float *)(param_1 + 100) == (NAN(param_3) || NAN(*(float *)(param_1 + 100))))) &&
     (param_3 <= *(float *)(param_1 + 0x6c))) {
    param_2 = param_2 - *(float *)(param_1 + 0x60);
    param_3 = param_3 - *(float *)(param_1 + 100);
    if (_DAT_00c468a4 < param_2 != (_DAT_00c468a4 == param_2)) {
      param_2 = param_2 - _DAT_00c468a4;
    }
    fVar6 = (float10)FUN_004de2c0((double)(param_2 + param_2));
    local_c = (int)(longlong)ROUND(fVar6);
    iVar3 = local_c;
    fVar6 = (float10)FUN_004de2c0((double)(param_3 + param_3));
    local_c = (int)(longlong)ROUND(fVar6);
    fVar1 = (float)local_c;
    if (local_c < 0) {
      fVar1 = fVar1 + _DAT_00c48174;
    }
    fVar2 = (float)iVar3;
    if (iVar3 < 0) {
      fVar2 = fVar2 + _DAT_00c48174;
    }
    cVar4 = FUN_00602150((fVar2 + _DAT_00c4688c) * _DAT_00c468a4 + *(float *)(param_1 + 0x60),
                         fVar1 * _DAT_00c468a4 + *(float *)(param_1 + 100));
    if (cVar4 != '\0') {
      return 1;
    }
    uVar5 = FUN_009fa970(iVar3,local_c);
    return uVar5;
  }
  return 1;
}



// --- FUN_009fad10 @ 009fad10 (283 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_009fad10(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int local_10;
  
  local_10 = (int)(longlong)ROUND(*(float *)(param_1 + 100) * _DAT_00c71e30);
  param_3 = param_3 + local_10;
  local_10 = (int)(longlong)ROUND(*(float *)(param_1 + 0x60) * _DAT_00c46894);
  param_2 = param_2 + (-1 - local_10);
  fVar2 = (float)param_2;
  if (param_2 < 0) {
    fVar2 = fVar2 + _DAT_00c48174;
  }
  fVar1 = *(float *)(param_1 + 0x68) * _DAT_00c46894;
  if (fVar1 < fVar2 == (NAN(fVar1) || NAN(fVar2))) {
    fVar1 = (float)param_3;
    if (param_3 < 0) {
      fVar1 = fVar1 + _DAT_00c48174;
    }
    if ((fVar1 <= *(float *)(param_1 + 0x6c) * _DAT_00c46894) &&
       (cVar3 = FUN_00602150((fVar2 + _DAT_00c4688c) * _DAT_00c468a4 + *(float *)(param_1 + 0x60),
                             fVar1 * _DAT_00c468a4 + *(float *)(param_1 + 100)), cVar3 == '\0')) {
      return (*(byte *)(((uint)(param_2 + *(short *)(*(int *)(param_1 + 0x5c) + 0xc) * param_3 * 2)
                        >> 2) + *(int *)(*(int *)(param_1 + 0x5c) + 4)) &
             0x40U >> ((byte)param_2 & 3) * '\x02') != 0;
    }
  }
  return true;
}



// --- FUN_009fae30 @ 009fae30 (278 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_009fae30(int param_1,int param_2,int param_3,char param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  int local_c;
  
  if (param_4 == '\0') {
    uVar4 = FUN_009fad10(param_2,param_3);
    return uVar4;
  }
  local_c = (int)(longlong)ROUND(*(float *)(param_1 + 100) * _DAT_00c71e30);
  param_3 = param_3 + local_c;
  local_c = (int)(longlong)ROUND(*(float *)(param_1 + 0x60) * _DAT_00c46894);
  param_2 = param_2 + (-1 - local_c);
  fVar2 = (float)param_2;
  if (param_2 < 0) {
    fVar2 = fVar2 + _DAT_00c48174;
  }
  fVar1 = *(float *)(param_1 + 0x68) * _DAT_00c46894;
  if (fVar1 < fVar2 == (NAN(fVar1) || NAN(fVar2))) {
    fVar1 = (float)param_3;
    if (param_3 < 0) {
      fVar1 = fVar1 + _DAT_00c48174;
    }
    if ((fVar1 <= *(float *)(param_1 + 0x6c) * _DAT_00c46894) &&
       (cVar3 = FUN_00602150((fVar2 + _DAT_00c4688c) * _DAT_00c468a4 + *(float *)(param_1 + 0x60),
                             fVar1 * _DAT_00c468a4 + *(float *)(param_1 + 100)), cVar3 == '\0')) {
      uVar4 = FUN_009fa970(param_2,param_3);
      return uVar4;
    }
  }
  return 1;
}



// --- FUN_009faf50 @ 009faf50 (1420 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall
FUN_009faf50(int param_1,float *param_2,float *param_3,char *param_4,undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  float10 fVar10;
  int local_34;
  int local_1c;
  int local_18;
  int local_14;
  float local_10;
  float local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    FUN_004fe8f0(0,"Load SMP first, please!","error.log","..\\SMPManager.cpp",0x1f6);
    return 0;
  }
  *param_4 = '\0';
  fVar10 = (float10)FUN_004de2c0((double)(*param_3 + *param_3));
  local_34 = (int)(longlong)ROUND(fVar10);
  iVar4 = local_34;
  fVar10 = (float10)FUN_004de2c0((double)(param_3[1] + param_3[1]));
  local_34 = (int)(longlong)ROUND(fVar10);
  iVar5 = local_34;
  local_10 = *param_2 * _DAT_00c46894;
  local_c = param_2[1] * _DAT_00c46894;
  fVar10 = (float10)FUN_004de2c0((double)local_10);
  local_34 = (int)(longlong)ROUND(fVar10);
  iVar7 = local_34;
  local_18 = local_34;
  fVar10 = (float10)FUN_004de2c0((double)local_c);
  bVar9 = local_34 == iVar4;
  local_34 = (int)(longlong)ROUND(fVar10);
  local_1c = local_34;
  if ((bVar9) && (local_34 == iVar5)) {
    return 0;
  }
  fVar1 = *param_3 - *param_2;
  fVar2 = param_3[1] - param_2[1];
  FUN_0040b670();
  local_14 = 1;
  local_8 = 1;
  if (fVar1 < 0.0 != NAN(fVar1)) {
    local_14 = -1;
  }
  if (fVar2 < 0.0 != NAN(fVar2)) {
    local_8 = -1;
  }
  if (iVar7 == iVar4) {
    while( true ) {
      if (local_34 == iVar5) {
        *param_4 = '\x01';
        return 0;
      }
      local_34 = local_34 + local_8;
      cVar6 = FUN_009fae30(iVar7,local_34,param_5);
      if (cVar6 != '\0') break;
      *param_4 = '\x01';
      local_c = (float)local_8 + local_c;
    }
    param_3[1] = local_c * _DAT_00c468a4;
    return 1;
  }
  if (local_34 == iVar5) {
    do {
      iVar7 = iVar7 + local_14;
      cVar6 = FUN_009fae30(iVar7,local_34,param_5);
      if (cVar6 != '\0') {
        *param_3 = local_10 * _DAT_00c468a4;
        return 1;
      }
      *param_4 = '\x01';
      local_10 = (float)local_14 + local_10;
    } while (iVar7 != iVar4);
    *param_4 = '\x01';
    return 0;
  }
  fVar2 = fVar2 / fVar1;
  fVar1 = ABS(fVar2);
  iVar8 = iVar7;
  if (NAN(fVar1) == (fVar1 == 1.0)) {
    if (fVar1 <= 1.0) {
      if (0 < local_14) {
        iVar8 = local_14 + iVar7;
      }
      fVar1 = ((float)iVar8 - local_10) * fVar2 + local_c;
      do {
        fVar3 = fVar1;
        if (local_8 < 1) {
          fVar1 = (float)local_1c;
          while (fVar3 < fVar1) {
            local_34 = local_34 + local_8;
            cVar6 = FUN_009fae30(iVar7,local_34,param_5);
            if (cVar6 != '\0') goto LAB_009fb47c;
            *param_4 = '\x01';
            local_c = (float)local_34;
            local_1c = local_34;
            fVar1 = local_c;
          }
        }
        else {
          fVar1 = (float)(local_8 + local_34);
          iVar8 = local_8 + local_34;
          if (fVar1 < fVar3 != (NAN(fVar1) || NAN(fVar3))) {
            do {
              local_34 = iVar8;
              cVar6 = FUN_009fae30(iVar7,local_34,param_5);
              if (cVar6 != '\0') goto LAB_009fb47c;
              local_c = (float)local_34;
              fVar1 = (float)(local_8 + local_34);
              *param_4 = '\x01';
              iVar8 = local_8 + local_34;
              local_1c = local_34;
            } while (fVar1 < fVar3 != (NAN(fVar1) || NAN(fVar3)));
          }
        }
        iVar7 = iVar7 + local_14;
        cVar6 = FUN_009fae30(iVar7,local_34,param_5);
        if (cVar6 != '\0') goto LAB_009fb47c;
        local_10 = (float)iVar7;
        *param_4 = '\x01';
        fVar1 = (float)local_14 * fVar2 + fVar3;
        local_c = fVar3;
      } while (iVar7 != iVar4);
      goto LAB_009fb305;
    }
    iVar8 = local_34;
    if (0 < local_8) {
      iVar8 = local_8 + local_34;
    }
    fVar1 = ((float)iVar8 - local_c) * (1.0 / fVar2) + local_10;
    do {
      fVar3 = fVar1;
      if (local_14 < 1) {
        fVar1 = (float)local_18;
        while (fVar3 < fVar1) {
          iVar7 = iVar7 + local_14;
          cVar6 = FUN_009fae30(iVar7,local_34,param_5);
          if (cVar6 != '\0') goto LAB_009fb47c;
          *param_4 = '\x01';
          local_10 = (float)iVar7;
          local_18 = iVar7;
          fVar1 = local_10;
        }
      }
      else {
        fVar1 = (float)(local_14 + iVar7);
        iVar8 = local_14 + iVar7;
        if (fVar1 < fVar3 != (NAN(fVar1) || NAN(fVar3))) {
          do {
            iVar7 = iVar8;
            cVar6 = FUN_009fae30(iVar7,local_34,param_5);
            if (cVar6 != '\0') goto LAB_009fb47c;
            local_10 = (float)iVar7;
            fVar1 = (float)(local_14 + iVar7);
            *param_4 = '\x01';
            iVar8 = local_14 + iVar7;
            local_18 = iVar7;
          } while (fVar1 < fVar3 != (NAN(fVar1) || NAN(fVar3)));
        }
      }
      local_34 = local_34 + local_8;
      cVar6 = FUN_009fae30(iVar7,local_34,param_5);
      if (cVar6 != '\0') goto LAB_009fb47c;
      local_c = (float)local_34;
      *param_4 = '\x01';
      fVar1 = (float)local_8 * (1.0 / fVar2) + fVar3;
      local_10 = fVar3;
    } while (local_34 != iVar5);
    if (iVar7 == iVar4) goto LAB_009fb321;
    cVar6 = FUN_009fae30(iVar4,local_34,param_5);
  }
  else {
    do {
      iVar7 = local_14 + iVar8;
      cVar6 = FUN_009fae30(iVar7,local_34,param_5);
      if ((cVar6 != '\0') && (cVar6 = FUN_009fae30(iVar8,local_8 + local_34,param_5), cVar6 != '\0')
         ) goto LAB_009fb47c;
      local_34 = local_34 + local_8;
      cVar6 = FUN_009fae30(iVar7,local_34,param_5);
      if (cVar6 != '\0') goto LAB_009fb47c;
      local_10 = (float)iVar7;
      *param_4 = '\x01';
      local_c = (float)local_34;
      iVar8 = iVar7;
    } while (iVar7 != iVar4);
LAB_009fb305:
    if (local_34 == iVar5) goto LAB_009fb321;
    cVar6 = FUN_009fae30(iVar7,iVar5,param_5);
  }
  if (cVar6 != '\0') {
LAB_009fb47c:
    if (*param_4 == '\0') {
      *param_3 = *param_2;
      return 1;
    }
    fVar10 = (float10)FUN_004de2c0((double)local_10);
    *param_3 = (float)((float10)_DAT_00c468a4 * (fVar10 + (float10)_DAT_00c468a4));
    fVar10 = (float10)FUN_004de2c0((double)local_c);
    param_3[1] = (float)((float10)_DAT_00c468a4 * (fVar10 + (float10)_DAT_00c468a4));
    return 1;
  }
LAB_009fb321:
  fVar10 = (float10)FUN_004de2c0((double)(*param_3 + *param_3));
  *param_3 = (float)((float10)_DAT_00c468a4 * (fVar10 + (float10)_DAT_00c468a4));
  fVar10 = (float10)FUN_004de2c0((double)(param_3[1] + param_3[1]));
  param_3[1] = (float)((float10)_DAT_00c468a4 * (fVar10 + (float10)_DAT_00c468a4));
  return 0;
}



// --- FUN_009fb4e0 @ 009fb4e0 (362 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_009fb4e0(int param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  float10 fVar6;
  int local_c;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    FUN_004fe8f0(0,"Load SMP first, please!","error.log","..\\SMPManager.cpp",0x2a3);
    return 0;
  }
  if ((((param_2 < *(float *)(param_1 + 0x60) == (NAN(param_2) || NAN(*(float *)(param_1 + 0x60))))
       && (param_2 <= *(float *)(param_1 + 0x68))) &&
      (param_3 < *(float *)(param_1 + 100) == (NAN(param_3) || NAN(*(float *)(param_1 + 100))))) &&
     (param_3 <= *(float *)(param_1 + 0x6c))) {
    param_2 = param_2 - *(float *)(param_1 + 0x60);
    param_3 = param_3 - *(float *)(param_1 + 100);
    if (_DAT_00c468a4 < param_2 != (_DAT_00c468a4 == param_2)) {
      param_2 = param_2 - _DAT_00c468a4;
    }
    fVar6 = (float10)FUN_004de2c0((double)(param_2 + param_2));
    local_c = (int)(longlong)ROUND(fVar6);
    iVar3 = local_c;
    fVar6 = (float10)FUN_004de2c0((double)(param_3 + param_3));
    local_c = (int)(longlong)ROUND(fVar6);
    fVar1 = (float)local_c;
    if (local_c < 0) {
      fVar1 = fVar1 + _DAT_00c48174;
    }
    fVar2 = (float)iVar3;
    if (iVar3 < 0) {
      fVar2 = fVar2 + _DAT_00c48174;
    }
    cVar4 = FUN_00602150((fVar2 + _DAT_00c4688c) * _DAT_00c468a4 + *(float *)(param_1 + 0x60),
                         fVar1 * _DAT_00c468a4 + *(float *)(param_1 + 100));
    if (cVar4 != '\0') {
      return 1;
    }
    uVar5 = FUN_009fa930(iVar3,local_c);
    return uVar5;
  }
  return 1;
}



// --- FUN_009fb650 @ 009fb650 (1430 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_009fb650(int param_1,int param_2,int param_3,byte param_4,ushort *param_5,int param_6,
            ushort *param_7,int param_8)

{
  int iVar1;
  float *pfVar2;
  ushort uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  
  fVar9 = _DAT_00cb40f0;
  fVar8 = _DAT_00c5fb14;
  fVar7 = _DAT_00c46f4c;
  fVar4 = (float)param_2;
  if (param_2 < 0) {
    fVar4 = fVar4 + _DAT_00c48174;
  }
  fVar4 = fVar4 * _DAT_00c468a4 + *(float *)(param_1 + 0x60) + _DAT_00c46f4c;
  fVar6 = (float)param_3;
  if (param_3 < 0) {
    fVar6 = fVar6 + _DAT_00c48174;
  }
  fVar6 = fVar6 * _DAT_00c468a4 + *(float *)(param_1 + 100) + _DAT_00c46f4c;
  if ((param_4 & 1) != 0) {
    fVar5 = fVar4 - _DAT_00c46f4c;
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5;
    *param_7 = *param_7 + 1;
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5 + 1;
    *param_7 = *param_7 + 1;
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5 + 2;
    *param_7 = *param_7 + 1;
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5 + 2;
    *param_7 = *param_7 + 1;
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5 + 1;
    *param_7 = *param_7 + 1;
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5 + 3;
    *param_7 = *param_7 + 1;
    uVar10 = (uint)*param_5;
    *(float *)(param_6 + uVar10 * 0xc) = fVar5;
    *(float *)(param_6 + 4 + uVar10 * 0xc) = fVar6 + fVar7;
    *(float *)(param_6 + uVar10 * 0xc + 8) = fVar8;
    *param_5 = *param_5 + 1;
    uVar3 = *param_5;
    *(float *)(param_6 + (uint)uVar3 * 0xc) = fVar5;
    iVar1 = param_6 + (uint)uVar3 * 0xc;
    *(float *)(iVar1 + 4) = fVar6 + fVar7;
    *(float *)(iVar1 + 8) = fVar9;
    *param_5 = *param_5 + 1;
    pfVar2 = (float *)(param_6 + (uint)*param_5 * 0xc);
    *pfVar2 = fVar5;
    pfVar2[1] = fVar6 - fVar7;
    pfVar2[2] = fVar8;
    *param_5 = *param_5 + 1;
    pfVar2 = (float *)(param_6 + (uint)*param_5 * 0xc);
    *pfVar2 = fVar5;
    pfVar2[1] = fVar6 - fVar7;
    pfVar2[2] = fVar9;
    *param_5 = *param_5 + 1;
  }
  if ((param_4 & 4) != 0) {
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5;
    *param_7 = *param_7 + 1;
    fVar5 = fVar6 - fVar7;
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5 + 1;
    *param_7 = *param_7 + 1;
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5 + 2;
    *param_7 = *param_7 + 1;
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5 + 2;
    *param_7 = *param_7 + 1;
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5 + 1;
    *param_7 = *param_7 + 1;
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5 + 3;
    *param_7 = *param_7 + 1;
    uVar10 = (uint)*param_5;
    *(float *)(param_6 + uVar10 * 0xc) = fVar4 - fVar7;
    *(float *)(param_6 + 4 + uVar10 * 0xc) = fVar5;
    *(float *)(param_6 + uVar10 * 0xc + 8) = fVar8;
    *param_5 = *param_5 + 1;
    uVar3 = *param_5;
    *(float *)(param_6 + (uint)uVar3 * 0xc) = fVar4 - fVar7;
    iVar1 = param_6 + (uint)uVar3 * 0xc;
    *(float *)(iVar1 + 4) = fVar5;
    *(float *)(iVar1 + 8) = fVar9;
    *param_5 = *param_5 + 1;
    pfVar2 = (float *)(param_6 + (uint)*param_5 * 0xc);
    *pfVar2 = fVar4 + fVar7;
    pfVar2[1] = fVar5;
    pfVar2[2] = fVar8;
    *param_5 = *param_5 + 1;
    pfVar2 = (float *)(param_6 + (uint)*param_5 * 0xc);
    *pfVar2 = fVar4 + fVar7;
    pfVar2[1] = fVar5;
    pfVar2[2] = fVar9;
    *param_5 = *param_5 + 1;
  }
  if ((param_4 & 2) != 0) {
    fVar5 = fVar4 + fVar7;
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5;
    *param_7 = *param_7 + 1;
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5 + 1;
    *param_7 = *param_7 + 1;
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5 + 2;
    *param_7 = *param_7 + 1;
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5 + 2;
    *param_7 = *param_7 + 1;
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5 + 1;
    *param_7 = *param_7 + 1;
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5 + 3;
    *param_7 = *param_7 + 1;
    uVar10 = (uint)*param_5;
    *(float *)(param_6 + uVar10 * 0xc) = fVar5;
    *(float *)(param_6 + 4 + uVar10 * 0xc) = fVar6 - fVar7;
    *(float *)(param_6 + uVar10 * 0xc + 8) = fVar8;
    *param_5 = *param_5 + 1;
    uVar3 = *param_5;
    *(float *)(param_6 + (uint)uVar3 * 0xc) = fVar5;
    iVar1 = param_6 + (uint)uVar3 * 0xc;
    *(float *)(iVar1 + 4) = fVar6 - fVar7;
    *(float *)(iVar1 + 8) = fVar9;
    *param_5 = *param_5 + 1;
    pfVar2 = (float *)(param_6 + (uint)*param_5 * 0xc);
    *pfVar2 = fVar5;
    pfVar2[1] = fVar6 + fVar7;
    pfVar2[2] = fVar8;
    *param_5 = *param_5 + 1;
    pfVar2 = (float *)(param_6 + (uint)*param_5 * 0xc);
    *pfVar2 = fVar5;
    pfVar2[1] = fVar6 + fVar7;
    pfVar2[2] = fVar9;
    *param_5 = *param_5 + 1;
  }
  if ((param_4 & 8) != 0) {
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5;
    *param_7 = *param_7 + 1;
    fVar6 = fVar6 + fVar7;
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5 + 1;
    *param_7 = *param_7 + 1;
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5 + 2;
    *param_7 = *param_7 + 1;
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5 + 2;
    *param_7 = *param_7 + 1;
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5 + 1;
    *param_7 = *param_7 + 1;
    *(ushort *)(param_8 + (uint)*param_7 * 2) = *param_5 + 3;
    *param_7 = *param_7 + 1;
    uVar10 = (uint)*param_5;
    *(float *)(param_6 + uVar10 * 0xc) = fVar4 + fVar7;
    *(float *)(param_6 + 4 + uVar10 * 0xc) = fVar6;
    *(float *)(param_6 + uVar10 * 0xc + 8) = fVar8;
    *param_5 = *param_5 + 1;
    pfVar2 = (float *)(param_6 + (uint)*param_5 * 0xc);
    *pfVar2 = fVar4 + fVar7;
    pfVar2[1] = fVar6;
    pfVar2[2] = fVar9;
    *param_5 = *param_5 + 1;
    pfVar2 = (float *)(param_6 + (uint)*param_5 * 0xc);
    *pfVar2 = fVar4 - fVar7;
    pfVar2[1] = fVar6;
    pfVar2[2] = fVar8;
    *param_5 = *param_5 + 1;
    pfVar2 = (float *)(param_6 + (uint)*param_5 * 0xc);
    *pfVar2 = fVar4 - fVar7;
    pfVar2[1] = fVar6;
    pfVar2[2] = fVar9;
    *param_5 = *param_5 + 1;
    return;
  }
  return;
}



// --- FUN_009fbbf0 @ 009fbbf0 (599 bytes) ---

undefined4 __thiscall
FUN_009fbbf0(int param_1,int param_2,int param_3,int *param_4,int *param_5,int param_6)

{
  char cVar1;
  int *piVar2;
  
  if (param_6 == 0) {
    param_6 = 0;
    do {
      switch((*(short *)(param_1 + 0x70) + param_6) % 5) {
      case 0:
        cVar1 = FUN_009fad10(param_2,*param_5 + param_3);
        piVar2 = param_4;
        if (cVar1 == '\0') {
LAB_009fbc4a:
          *piVar2 = 0;
          *(undefined2 *)(param_1 + 0x70) = 0;
          return 1;
        }
        break;
      case 1:
        cVar1 = FUN_009fad10(*param_4 + param_2,param_3);
        if (cVar1 == '\0') {
          *param_5 = 0;
          *(undefined2 *)(param_1 + 0x70) = 1;
          return 1;
        }
        break;
      case 2:
        cVar1 = FUN_009fad10(param_2 - *param_4,param_3);
        if (cVar1 == '\0') {
          *param_4 = -*param_4;
          *param_5 = 0;
          *(undefined2 *)(param_1 + 0x70) = 2;
          return 1;
        }
        break;
      case 3:
        cVar1 = FUN_009fad10(*param_4 + param_2,*param_5 + param_3);
        if (cVar1 == '\0') {
LAB_009fbcd6:
          *(undefined2 *)(param_1 + 0x70) = 3;
          return 1;
        }
        break;
      case 4:
        cVar1 = FUN_009fad10(param_2 - *param_4,*param_5 + param_3);
        if (cVar1 == '\0') {
          *param_4 = -*param_4;
          *(undefined2 *)(param_1 + 0x70) = 4;
          return 1;
        }
      }
      param_6 = param_6 + 1;
    } while (param_6 < 5);
  }
  else if (param_6 == 1) {
    param_6 = 0;
    do {
      switch((*(short *)(param_1 + 0x70) + param_6) % 5) {
      case 0:
        cVar1 = FUN_009fad10(*param_4 + param_2,param_3);
        piVar2 = param_5;
        if (cVar1 == '\0') goto LAB_009fbc4a;
        break;
      case 1:
        cVar1 = FUN_009fad10(param_2,*param_5 + param_3);
        if (cVar1 == '\0') {
          *param_4 = 0;
          *(undefined2 *)(param_1 + 0x70) = 1;
          return 1;
        }
        break;
      case 2:
        cVar1 = FUN_009fad10(param_2,param_3 - *param_5);
        if (cVar1 == '\0') {
          *param_4 = 0;
          *param_5 = -*param_5;
          *(undefined2 *)(param_1 + 0x70) = 2;
          return 1;
        }
        break;
      case 3:
        cVar1 = FUN_009fad10(*param_4 + param_2,*param_5 + param_3);
        if (cVar1 == '\0') goto LAB_009fbcd6;
        break;
      case 4:
        cVar1 = FUN_009fad10(*param_4 + param_2,param_3 - *param_5);
        if (cVar1 == '\0') {
          *param_5 = -*param_5;
          *(undefined2 *)(param_1 + 0x70) = 4;
          return 1;
        }
      }
      param_6 = param_6 + 1;
      if (4 < param_6) {
        return 0;
      }
    } while( true );
  }
  return 0;
}



// --- FUN_009fbe70 @ 009fbe70 (1501 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_009fbe70(int param_1,float *param_2,float *param_3,char *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  bool bVar10;
  float10 fVar11;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  int *piVar12;
  undefined8 uVar13;
  int local_34;
  undefined4 local_20;
  int local_1c;
  int local_18;
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    FUN_004fe8f0(0,"Load SMP first, please!","error.log","..\\SMPManager.cpp",0x3db);
    return 0;
  }
  *param_4 = '\0';
  fVar11 = (float10)FUN_004de2c0((double)(*param_3 + *param_3));
  local_34 = (int)(longlong)ROUND(fVar11);
  iVar5 = local_34;
  fVar11 = (float10)FUN_004de2c0((double)(param_3[1] + param_3[1]));
  local_34 = (int)(longlong)ROUND(fVar11);
  iVar4 = local_34;
  local_14 = *param_2 * _DAT_00c46894;
  local_10 = param_2[1] * _DAT_00c46894;
  fVar11 = (float10)FUN_004de2c0((double)local_14);
  local_34 = (int)(longlong)ROUND(fVar11);
  iVar9 = local_34;
  local_18 = local_34;
  fVar11 = (float10)FUN_004de2c0((double)local_10);
  bVar10 = local_34 != iVar5;
  local_34 = (int)(longlong)ROUND(fVar11);
  local_1c = local_34;
  if ((bVar10) || (local_34 != iVar4)) {
    fVar1 = *param_3 - *param_2;
    fVar2 = param_3[1] - param_2[1];
    FUN_0040b670();
    local_8 = 1;
    local_c = 1;
    local_20 = 0;
    if (fVar1 < 0.0 != NAN(fVar1)) {
      local_8 = -1;
    }
    if (fVar2 < 0.0 != NAN(fVar2)) {
      local_c = -1;
    }
    if (iVar9 == iVar5) {
      while (local_34 != iVar4) {
        local_34 = local_34 + local_c;
        cVar6 = FUN_009fad10(iVar9,local_34);
        if (cVar6 != '\0') goto LAB_009fc2a3;
        *param_4 = '\x01';
        local_10 = (float)local_c + local_10;
      }
    }
    else if (local_34 == iVar4) {
      do {
        iVar9 = iVar9 + local_8;
        cVar6 = FUN_009fad10(iVar9,local_34);
        if (cVar6 != '\0') goto LAB_009fc29c;
        *param_4 = '\x01';
        local_14 = (float)local_8 + local_14;
      } while (iVar9 != iVar5);
    }
    else {
      fVar2 = fVar2 / fVar1;
      if (1.0 < ABS(fVar2)) {
        iVar5 = local_34;
        if (0 < local_c) {
          iVar5 = local_c + local_34;
        }
        fVar1 = ((float)iVar5 - local_10) * (1.0 / fVar2) + local_14;
        do {
          fVar3 = fVar1;
          if (local_8 < 1) {
            fVar1 = (float)local_18;
            while (fVar3 < fVar1) {
              iVar9 = iVar9 + local_8;
              cVar6 = FUN_009fad10(iVar9,local_34);
              if (cVar6 != '\0') goto LAB_009fc29c;
              *param_4 = '\x01';
              local_14 = (float)iVar9;
              local_18 = iVar9;
              fVar1 = local_14;
            }
          }
          else {
            fVar1 = (float)(local_8 + iVar9);
            iVar5 = local_8 + iVar9;
            if (fVar1 < fVar3 != (NAN(fVar1) || NAN(fVar3))) {
              do {
                iVar9 = iVar5;
                cVar6 = FUN_009fad10(iVar9,local_34);
                if (cVar6 != '\0') goto LAB_009fc29c;
                local_14 = (float)iVar9;
                fVar1 = (float)(local_8 + iVar9);
                *param_4 = '\x01';
                iVar5 = local_8 + iVar9;
                local_18 = iVar9;
              } while (fVar1 < fVar3 != (NAN(fVar1) || NAN(fVar3)));
            }
          }
          local_34 = local_34 + local_c;
          cVar6 = FUN_009fad10(iVar9,local_34);
          if (cVar6 != '\0') goto LAB_009fc2a3;
          local_10 = (float)local_34;
          *param_4 = '\x01';
          fVar1 = (float)local_c * (1.0 / fVar2) + fVar3;
          local_14 = fVar3;
        } while (local_34 != iVar4);
      }
      else {
        iVar4 = iVar9;
        if (0 < local_8) {
          iVar4 = local_8 + iVar9;
        }
        fVar1 = ((float)iVar4 - local_14) * fVar2 + local_10;
        do {
          fVar3 = fVar1;
          if (local_c < 1) {
            fVar1 = (float)local_1c;
            while (fVar3 < fVar1) {
              local_34 = local_34 + local_c;
              cVar6 = FUN_009fad10(iVar9,local_34);
              if (cVar6 != '\0') goto LAB_009fc2a3;
              *param_4 = '\x01';
              local_10 = (float)local_34;
              local_1c = local_34;
              fVar1 = local_10;
            }
          }
          else {
            fVar1 = (float)(local_c + local_34);
            iVar4 = local_c + local_34;
            if (fVar1 < fVar3 != (NAN(fVar1) || NAN(fVar3))) {
              do {
                local_34 = iVar4;
                cVar6 = FUN_009fad10(iVar9,local_34);
                if (cVar6 != '\0') goto LAB_009fc2a3;
                local_10 = (float)local_34;
                fVar1 = (float)(local_c + local_34);
                *param_4 = '\x01';
                iVar4 = local_c + local_34;
                local_1c = local_34;
              } while (fVar1 < fVar3 != (NAN(fVar1) || NAN(fVar3)));
            }
          }
          iVar9 = iVar9 + local_8;
          cVar6 = FUN_009fad10(iVar9,local_34);
          if (cVar6 != '\0') goto LAB_009fc29c;
          local_14 = (float)iVar9;
          *param_4 = '\x01';
          fVar1 = (float)local_8 * fVar2 + fVar3;
          local_10 = fVar3;
        } while (iVar9 != iVar5);
      }
    }
    *(undefined2 *)(param_1 + 0x70) = 0;
    *param_4 = '\x01';
    fVar11 = (float10)FUN_004de2c0((double)(*param_3 + *param_3));
    *param_3 = (float)((float10)_DAT_00c468a4 * (fVar11 + (float10)_DAT_00c468a4));
    FUN_004de2c0((double)(param_3[1] + param_3[1]));
    param_3[1] = (float)((float10)_DAT_00c468a4 * (extraout_ST0 + (float10)_DAT_00c468a4));
  }
  return 0;
LAB_009fc29c:
  local_20 = 1;
LAB_009fc2a3:
  if (*param_4 == '\0') {
    uVar13 = CONCAT44(local_20,&local_c);
    piVar12 = &local_8;
    uVar7 = FUN_004dcc30(piVar12,&local_c,local_20);
    uVar8 = FUN_004dcc30(uVar7);
    cVar6 = FUN_009fbbf0(uVar8,uVar7,piVar12,uVar13);
    if (cVar6 != '\0') {
      fVar11 = (float10)FUN_004de2c0((double)(*param_2 + *param_2));
      *param_3 = (float)((float10)_DAT_00c468a4 *
                        (fVar11 + (float10)local_8 + (float10)_DAT_00c468a4));
      FUN_004de2c0((double)(param_2[1] + param_2[1]));
      param_3[1] = (float)((float10)_DAT_00c468a4 *
                          (extraout_ST0_00 + (float10)local_c + (float10)_DAT_00c468a4));
      *param_4 = '\x01';
    }
    return 1;
  }
  *(undefined2 *)(param_1 + 0x70) = 0;
  local_34 = (int)(longlong)ROUND(local_14);
  cVar6 = FUN_009fad10(local_34,(int)(longlong)ROUND(local_10));
  if (cVar6 != '\0') {
    uVar13 = CONCAT44(local_20,&local_c);
    piVar12 = &local_8;
    uVar7 = FUN_004dcc30(piVar12,&local_c,local_20);
    uVar8 = FUN_004dcc30(uVar7);
    cVar6 = FUN_009fbbf0(uVar8,uVar7,piVar12,uVar13);
    if (cVar6 != '\0') {
      fVar11 = (float10)FUN_004de2c0((double)(*param_2 + *param_2));
      *param_3 = (float)((float10)_DAT_00c468a4 *
                        (fVar11 + (float10)local_8 + (float10)_DAT_00c468a4));
      FUN_004de2c0((double)(param_2[1] + param_2[1]));
      param_3[1] = (float)((float10)_DAT_00c468a4 *
                          (extraout_ST0_01 + (float10)local_c + (float10)_DAT_00c468a4));
    }
    *param_4 = '\0';
    return 1;
  }
  fVar11 = (float10)FUN_004de2c0((double)local_14);
  *param_3 = (float)((float10)_DAT_00c468a4 * (fVar11 + (float10)_DAT_00c468a4));
  FUN_004de2c0((double)local_10);
  param_3[1] = (float)((float10)_DAT_00c468a4 * (extraout_ST0_02 + (float10)_DAT_00c468a4));
  return 1;
}



// --- FUN_009fc450 @ 009fc450 (277 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009fc450(int param_1,float param_2,float param_3)

{
  float10 fVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    FUN_004fe8f0(0,"Load SMP first, please!","error.log","..\\SMPManager.cpp",0x4d5);
    return;
  }
  if ((((param_2 < *(float *)(param_1 + 0x60) == (NAN(param_2) || NAN(*(float *)(param_1 + 0x60))))
       && (param_2 <= *(float *)(param_1 + 0x68))) &&
      (param_3 < *(float *)(param_1 + 100) == (NAN(param_3) || NAN(*(float *)(param_1 + 100))))) &&
     (param_3 <= *(float *)(param_1 + 0x6c))) {
    param_2 = param_2 - *(float *)(param_1 + 0x60);
    param_3 = param_3 - *(float *)(param_1 + 100);
    if (_DAT_00c468a4 < param_2 != (_DAT_00c468a4 == param_2)) {
      param_2 = param_2 - _DAT_00c468a4;
    }
    fVar1 = (float10)FUN_004de2c0((double)(param_3 + param_3));
    local_c = (undefined4)(longlong)ROUND(fVar1);
    uVar2 = local_c;
    fVar1 = (float10)FUN_004de2c0((double)(param_2 + param_2),local_c);
    local_c = (undefined4)(longlong)ROUND(fVar1);
    FUN_00a0cbf0(local_c,uVar2);
    return;
  }
  return;
}



// --- FUN_009fc570 @ 009fc570 (277 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009fc570(int param_1,float param_2,float param_3)

{
  float10 fVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    FUN_004fe8f0(0,"Load SMP first, please!","error.log","..\\SMPManager.cpp",0x4ed);
    return;
  }
  if ((((param_2 < *(float *)(param_1 + 0x60) == (NAN(param_2) || NAN(*(float *)(param_1 + 0x60))))
       && (param_2 <= *(float *)(param_1 + 0x68))) &&
      (param_3 < *(float *)(param_1 + 100) == (NAN(param_3) || NAN(*(float *)(param_1 + 100))))) &&
     (param_3 <= *(float *)(param_1 + 0x6c))) {
    param_2 = param_2 - *(float *)(param_1 + 0x60);
    param_3 = param_3 - *(float *)(param_1 + 100);
    if (_DAT_00c468a4 < param_2 != (_DAT_00c468a4 == param_2)) {
      param_2 = param_2 - _DAT_00c468a4;
    }
    fVar1 = (float10)FUN_004de2c0((double)(param_3 + param_3));
    local_c = (undefined4)(longlong)ROUND(fVar1);
    uVar2 = local_c;
    fVar1 = (float10)FUN_004de2c0((double)(param_2 + param_2),local_c);
    local_c = (undefined4)(longlong)ROUND(fVar1);
    FUN_00a0cc30(local_c,uVar2);
    return;
  }
  return;
}



// --- FUN_009fc690 @ 009fc690 (277 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009fc690(int param_1,float param_2,float param_3)

{
  float10 fVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    FUN_004fe8f0(0,"Load SMP first, please!","error.log","..\\SMPManager.cpp",0x505);
    return;
  }
  if ((((param_2 < *(float *)(param_1 + 0x60) == (NAN(param_2) || NAN(*(float *)(param_1 + 0x60))))
       && (param_2 <= *(float *)(param_1 + 0x68))) &&
      (param_3 < *(float *)(param_1 + 100) == (NAN(param_3) || NAN(*(float *)(param_1 + 100))))) &&
     (param_3 <= *(float *)(param_1 + 0x6c))) {
    param_2 = param_2 - *(float *)(param_1 + 0x60);
    param_3 = param_3 - *(float *)(param_1 + 100);
    if (_DAT_00c468a4 < param_2 != (_DAT_00c468a4 == param_2)) {
      param_2 = param_2 - _DAT_00c468a4;
    }
    fVar1 = (float10)FUN_004de2c0((double)(param_3 + param_3));
    local_c = (undefined4)(longlong)ROUND(fVar1);
    uVar2 = local_c;
    fVar1 = (float10)FUN_004de2c0((double)(param_2 + param_2),local_c);
    local_c = (undefined4)(longlong)ROUND(fVar1);
    FUN_00a0cc70(local_c,uVar2);
    return;
  }
  return;
}



// --- FUN_009fc7b0 @ 009fc7b0 (277 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009fc7b0(int param_1,float param_2,float param_3)

{
  float10 fVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    FUN_004fe8f0(0,"Load SMP first, please!","error.log","..\\SMPManager.cpp",0x51d);
    return;
  }
  if ((((param_2 < *(float *)(param_1 + 0x60) == (NAN(param_2) || NAN(*(float *)(param_1 + 0x60))))
       && (param_2 <= *(float *)(param_1 + 0x68))) &&
      (param_3 < *(float *)(param_1 + 100) == (NAN(param_3) || NAN(*(float *)(param_1 + 100))))) &&
     (param_3 <= *(float *)(param_1 + 0x6c))) {
    param_2 = param_2 - *(float *)(param_1 + 0x60);
    param_3 = param_3 - *(float *)(param_1 + 100);
    if (_DAT_00c468a4 < param_2 != (_DAT_00c468a4 == param_2)) {
      param_2 = param_2 - _DAT_00c468a4;
    }
    fVar1 = (float10)FUN_004de2c0((double)(param_3 + param_3));
    local_c = (undefined4)(longlong)ROUND(fVar1);
    uVar2 = local_c;
    fVar1 = (float10)FUN_004de2c0((double)(param_2 + param_2),local_c);
    local_c = (undefined4)(longlong)ROUND(fVar1);
    FUN_00a0ccb0(local_c,uVar2);
    return;
  }
  return;
}



// --- FUN_009fc900 @ 009fc900 (588 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009fc900(int *param_1,ushort *param_2,void *param_3,ushort *param_4,void *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *_Dst;
  void *_Dst_00;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d2bf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _Dst = (void *)FUN_004d9620((uint)*param_2 * 0xc);
  _memcpy(_Dst,param_3,(uint)*param_2 * 0xc);
  _Dst_00 = (void *)FUN_004d9830((uint)*param_4 * 2);
  _memcpy(_Dst_00,param_5,(uint)*param_4 * 2);
  iVar4 = FUN_004d95b0(0xf0);
  local_8 = 0;
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00469500(*param_2,_Dst,0,0,0,0,0,*param_4 / 3,_Dst_00);
  }
  local_8 = 0xffffffff;
  iVar4 = FUN_004d95b0(0x60);
  local_8 = 1;
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00463650();
  }
  uVar2 = _DAT_00c468a4;
  *(undefined4 *)(iVar4 + 0x20) = DAT_00d38388;
  *(undefined4 *)(iVar4 + 0x24) = DAT_00d3838c;
  uVar3 = DAT_00d38390;
  *(int *)(iVar4 + 0x58) = *(int *)(iVar4 + 0x58) + 1;
  *(undefined4 *)(iVar4 + 0x28) = uVar3;
  iVar1 = *(int *)(iVar4 + 0x58);
  *(undefined4 *)(iVar4 + 0x2c) = DAT_00d38388;
  *(undefined4 *)(iVar4 + 0x30) = DAT_00d3838c;
  *(undefined4 *)(iVar4 + 0x34) = DAT_00d38390;
  *(int *)(iVar4 + 0x58) = iVar1 + 1;
  *(undefined4 *)(iVar4 + 0x44) = DAT_00d38388;
  *(undefined4 *)(iVar4 + 0x48) = DAT_00d3838c;
  uVar3 = DAT_00d38390;
  *(int *)(iVar4 + 0x58) = iVar1 + 2;
  *(undefined4 *)(iVar4 + 0x4c) = uVar3;
  *(undefined4 *)(iVar4 + 0x38) = DAT_00d38388;
  *(undefined4 *)(iVar4 + 0x3c) = DAT_00d3838c;
  uVar3 = DAT_00d38390;
  *(undefined4 *)(iVar4 + 0x54) = uVar2;
  *(int *)(iVar4 + 0x58) = iVar1 + 4;
  local_8 = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x40) = uVar3;
  FUN_0045c070(iVar4);
  puVar6 = (undefined4 *)FUN_004d95b0(0x24);
  local_8 = 2;
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    FUN_0045ab60();
    *puVar6 = NiAlphaProperty::vftable;
    *(undefined1 *)(puVar6 + 8) = 0;
    puVar6[7] = 0x10000ec;
  }
  local_8 = 0xffffffff;
  puVar6[7] = puVar6[7] & 0xfffffced | 0xed;
  FUN_0045c070(puVar6);
  puVar6 = (undefined4 *)FUN_004d95b0(0x20);
  local_8 = 3;
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    FUN_0045ab60();
    *puVar6 = NiZBufferProperty::vftable;
    *(undefined2 *)(puVar6 + 7) = 0xf;
  }
  *(ushort *)(puVar6 + 7) = *(ushort *)(puVar6 + 7) & 0xfffd;
  local_8 = 0xffffffff;
  FUN_0045c070(puVar6);
  FUN_0045b9f0();
  (**(code **)(*param_1 + 0x88))(uVar5,1);
  FUN_0045b550(0,1);
  ExceptionList = local_10;
  return;
}



// --- FUN_009fcb50 @ 009fcb50 (146 bytes) ---

void FUN_009fcb50(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x20);
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar2 = piVar3[1] + -1;
    piVar3[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  piVar3 = *(int **)(param_1 + 0x24);
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar2 = piVar3[1] + -1;
    piVar3[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  iVar2 = 3;
  piVar3 = (int *)(param_1 + 0x1c);
  do {
    if (*piVar3 != 0) {
      FUN_009fcb50(*piVar3);
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        FUN_009fd5e0();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      *piVar3 = 0;
    }
    iVar2 = iVar2 + -1;
    piVar3 = piVar3 + -1;
  } while (-1 < iVar2);
  return;
}



// --- FUN_009fcbf0 @ 009fcbf0 (998 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009fcbf0(int param_1,float *param_2)

{
  byte bVar1;
  int *piVar2;
  longlong lVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  sbyte sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined2 in_FPUControlWord;
  int local_48;
  int local_40;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  undefined2 local_12;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1d2ed;
  local_10 = ExceptionList;
  local_48 = (int)(longlong)
                  ROUND(((*param_2 - *(float *)(param_1 + 0x60)) - _DAT_00c46f4c) * _DAT_00c46894 +
                        _DAT_00c468a4);
  local_40 = (int)(longlong)
                  ROUND(((param_2[2] - *(float *)(param_1 + 100)) - _DAT_00c46f4c) * _DAT_00c46894 +
                        _DAT_00c468a4);
  iVar9 = local_40;
  local_40 = (int)(longlong)
                  ROUND(((param_2[1] - *(float *)(param_1 + 0x60)) - _DAT_00c46f4c) * _DAT_00c46894
                        + _DAT_00c468a4);
  iVar4 = local_40;
  iVar8 = local_40 - local_48;
  local_40 = (int)(longlong)
                  ROUND(_DAT_00c46894 * ((param_2[3] - *(float *)(param_1 + 100)) - _DAT_00c46f4c) +
                        _DAT_00c468a4);
  iVar8 = (local_40 - iVar9) * iVar8;
  lVar3 = (ulonglong)(uint)(iVar8 * 8) * 0xc;
  ExceptionList = &local_10;
  local_24 = param_1;
  local_12 = in_FPUControlWord;
  uVar5 = FUN_004d9620(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3);
  uVar6 = FUN_004d9830(iVar8 * 0x30);
  local_20 = 0;
  local_28 = 0;
  iVar8 = local_48;
  if (iVar9 < local_40) {
    do {
      while (local_1c = iVar8, local_1c < iVar4) {
        iVar8 = *(int *)(param_1 + 0x5c);
        bVar1 = *(byte *)(((uint)(local_1c + *(short *)(iVar8 + 0xc) * iVar9 * 2) >> 2) +
                         *(int *)(iVar8 + 4));
        local_12 = CONCAT11(bVar1,(undefined1)local_12);
        sVar7 = ((byte)local_1c & 3) * '\x02';
        if ((bVar1 & 0x40U >> sVar7) != 0) {
          iVar10 = local_1c + 1;
          local_18 = 0;
          if ((local_1c + -1 < 0) ||
             (bVar1 = *(byte *)(((uint)(local_1c + -1 + *(short *)(iVar8 + 0xc) * iVar9 * 2) >> 2) +
                               *(int *)(iVar8 + 4)), local_12 = CONCAT11(bVar1,(undefined1)local_12)
             , (bVar1 & 0x40U >> ((byte)(local_1c + -1) & 3) * '\x02') == 0)) {
            local_18 = 1;
          }
          if (iVar10 < *(short *)(iVar8 + 0xc)) {
            bVar1 = *(byte *)(((uint)(iVar10 + *(short *)(iVar8 + 0xc) * iVar9 * 2) >> 2) +
                             *(int *)(iVar8 + 4));
            local_12 = CONCAT11(bVar1,(undefined1)local_12);
            if ((bVar1 & 0x40U >> ((byte)iVar10 & 3) * '\x02') == 0) goto LAB_009fcddd;
          }
          else {
LAB_009fcddd:
            local_18 = local_18 | 2;
          }
          if (iVar9 + -1 < 0) {
LAB_009fce15:
            local_18 = local_18 | 4;
          }
          else {
            bVar1 = *(byte *)(((uint)(local_1c + (int)*(short *)(iVar8 + 0xc) * (iVar9 + -1) * 2) >>
                              2) + *(int *)(iVar8 + 4));
            local_12 = CONCAT11(bVar1,(undefined1)local_12);
            if ((bVar1 & 0x40U >> sVar7) == 0) goto LAB_009fce15;
          }
          if (((int)*(short *)(iVar8 + 0xe) <= iVar9 + 1) ||
             ((*(byte *)(((uint)(local_1c + (int)*(short *)(iVar8 + 0xc) * (iVar9 + 1) * 2) >> 2) +
                        *(int *)(iVar8 + 4)) & 0x40U >> sVar7) == 0)) {
            local_18 = local_18 | 8;
          }
          FUN_009fb650(local_1c,iVar9,local_18,&local_20,uVar5,&local_28,uVar6);
          if (5999 < (ushort)local_20) {
            piVar11 = (int *)0x0;
            if (param_2[8] == 0.0) {
              iVar8 = FUN_004d95b0(0xe0);
              local_8 = 0;
              if (iVar8 != 0) {
                piVar11 = (int *)FUN_0045e360(0);
              }
              piVar2 = (int *)param_2[8];
              local_8 = 0xffffffff;
              if (piVar2 != piVar11) {
                if (piVar2 != (int *)0x0) {
                  LOCK();
                  iVar8 = piVar2[1] + -1;
                  piVar2[1] = iVar8;
                  UNLOCK();
                  if (iVar8 == 0) {
                    (**(code **)(*piVar2 + 4))();
                  }
                }
                param_2[8] = (float)piVar11;
                if (piVar11 != (int *)0x0) {
                  LOCK();
                  piVar11[1] = piVar11[1] + 1;
                  UNLOCK();
                }
              }
            }
            FUN_009fc900(param_2[8],&local_20,uVar5,&local_28,uVar6);
            local_28 = 0;
            local_20 = 0;
          }
        }
        param_1 = local_24;
        iVar8 = local_1c + 1;
      }
      iVar9 = iVar9 + 1;
      iVar8 = local_48;
    } while (iVar9 < local_40);
    if ((ushort)local_20 != 0) {
      if (param_2[8] == 0.0) {
        iVar9 = FUN_004d95b0(0xe0);
        local_8 = 1;
        if (iVar9 == 0) {
          piVar11 = (int *)0x0;
        }
        else {
          piVar11 = (int *)FUN_0045e360(0);
        }
        piVar2 = (int *)param_2[8];
        local_8 = 0xffffffff;
        if (piVar2 != piVar11) {
          if (piVar2 != (int *)0x0) {
            LOCK();
            iVar9 = piVar2[1] + -1;
            piVar2[1] = iVar9;
            UNLOCK();
            if (iVar9 == 0) {
              (**(code **)(*piVar2 + 4))();
            }
          }
          param_2[8] = (float)piVar11;
          if (piVar11 != (int *)0x0) {
            LOCK();
            piVar11[1] = piVar11[1] + 1;
            UNLOCK();
          }
        }
      }
      FUN_009fc900(param_2[8],&local_20,uVar5,&local_28,uVar6);
    }
  }
  FUN_004d98b0(uVar6);
  FUN_004d96c0(uVar5,0xc);
  ExceptionList = local_10;
  return;
}



// --- FUN_009fcfe0 @ 009fcfe0 (219 bytes) ---

undefined4 * __thiscall FUN_009fcfe0(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c1d318;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cb40f4;
  param_1[1] = param_2;
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  local_8 = 1;
  uStack_7 = 0;
  param_1[0xb] = &PTR_FUN_00c7301c;
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)((int)param_1 + 0x3a) = 1;
  FUN_0045f970(0);
  param_1[0xb] = &PTR_FUN_00c72a14;
  _local_8 = CONCAT31(uStack_7,2);
  param_1[0xf] = &PTR_FUN_00c7301c;
  param_1[0x10] = 0;
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined2 *)((int)param_1 + 0x46) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x4a) = 1;
  FUN_0045f970(0);
  param_1[0xf] = &PTR_FUN_00c72a14;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009fd0c0 @ 009fd0c0 (195 bytes) ---

void __fastcall FUN_009fd0c0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1d34e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cb40f4;
  local_8 = 3;
  if ((undefined4 *)param_1[0x17] != (undefined4 *)0x0) {
    param_1[0x1b] = 0;
    param_1[0x1a] = 0;
    param_1[0x19] = 0;
    param_1[0x18] = 0;
    (*(code *)**(undefined4 **)param_1[0x17])(1);
    param_1[0x17] = 0;
  }
  local_8._0_1_ = 2;
  param_1[0xf] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[0x10]);
  local_8._0_1_ = 1;
  param_1[0xb] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[0xc]);
  piVar1 = (int *)param_1[9];
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (0xf < (uint)param_1[8]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[3]);
  }
  param_1[7] = 0;
  param_1[8] = 0xf;
  *(undefined1 *)(param_1 + 3) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_009fd190 @ 009fd190 (500 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009fd190(float *param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float10 fVar6;
  
  while( true ) {
    param_2 = param_2 + 1;
    fVar1 = param_1[1];
    fVar2 = *param_1;
    fVar3 = param_1[3];
    fVar4 = param_1[2];
    fVar6 = (float10)FUN_004de45a();
    if ((NAN((float10)0) || NAN(fVar6)) != ((float10)0 == fVar6)) {
      fVar6 = (float10)FUN_004de45a();
    }
    if ((5 < param_2) || ((NAN((float10)0) || NAN(fVar6)) == ((float10)0 == fVar6))) break;
    fVar1 = (fVar1 - fVar2) * _DAT_00c468a4;
    fVar2 = _DAT_00c468a4 * (fVar3 - fVar4);
    pfVar5 = (float *)FUN_00401370(0x28);
    if (pfVar5 == (float *)0x0) {
      pfVar5 = (float *)0x0;
    }
    else {
      pfVar5[8] = 0.0;
      pfVar5[9] = 0.0;
      pfVar5[3] = 0.0;
      pfVar5[2] = 0.0;
      pfVar5[7] = 0.0;
      pfVar5[1] = 0.0;
      pfVar5[6] = 0.0;
      *pfVar5 = 0.0;
      pfVar5[5] = 0.0;
      pfVar5[4] = 0.0;
    }
    *pfVar5 = *param_1;
    pfVar5[2] = param_1[2];
    pfVar5[1] = *param_1 + fVar1;
    pfVar5[3] = param_1[2] + fVar2;
    param_1[4] = (float)pfVar5;
    FUN_009fd190(pfVar5,param_2);
    pfVar5 = (float *)FUN_00401370(0x28);
    if (pfVar5 == (float *)0x0) {
      pfVar5 = (float *)0x0;
    }
    else {
      pfVar5[8] = 0.0;
      pfVar5[9] = 0.0;
      pfVar5[3] = 0.0;
      pfVar5[2] = 0.0;
      pfVar5[7] = 0.0;
      pfVar5[1] = 0.0;
      pfVar5[6] = 0.0;
      *pfVar5 = 0.0;
      pfVar5[5] = 0.0;
      pfVar5[4] = 0.0;
    }
    *pfVar5 = *param_1;
    pfVar5[2] = param_1[2] + fVar2;
    pfVar5[1] = *param_1 + fVar1;
    pfVar5[3] = param_1[3];
    param_1[5] = (float)pfVar5;
    FUN_009fd190(pfVar5,param_2);
    pfVar5 = (float *)FUN_00401370(0x28);
    if (pfVar5 == (float *)0x0) {
      pfVar5 = (float *)0x0;
    }
    else {
      pfVar5[8] = 0.0;
      pfVar5[9] = 0.0;
      pfVar5[3] = 0.0;
      pfVar5[2] = 0.0;
      pfVar5[7] = 0.0;
      pfVar5[1] = 0.0;
      pfVar5[6] = 0.0;
      *pfVar5 = 0.0;
      pfVar5[5] = 0.0;
      pfVar5[4] = 0.0;
    }
    *pfVar5 = *param_1 + fVar1;
    pfVar5[2] = param_1[2] + fVar2;
    pfVar5[1] = param_1[1];
    pfVar5[3] = param_1[3];
    param_1[6] = (float)pfVar5;
    FUN_009fd190(pfVar5,param_2);
    pfVar5 = (float *)FUN_00401370(0x28);
    if (pfVar5 == (float *)0x0) {
      pfVar5 = (float *)0x0;
    }
    else {
      pfVar5[8] = 0.0;
      pfVar5[9] = 0.0;
      pfVar5[3] = 0.0;
      pfVar5[2] = 0.0;
      pfVar5[7] = 0.0;
      pfVar5[1] = 0.0;
      pfVar5[6] = 0.0;
      *pfVar5 = 0.0;
      pfVar5[5] = 0.0;
      pfVar5[4] = 0.0;
    }
    *pfVar5 = *param_1 + fVar1;
    pfVar5[2] = param_1[2];
    pfVar5[1] = param_1[1];
    pfVar5[3] = param_1[2] + fVar2;
    param_1[7] = (float)pfVar5;
    param_1 = pfVar5;
  }
  FUN_009fcbf0(param_1);
  return;
}



// --- FUN_009fd390 @ 009fd390 (160 bytes) ---

void FUN_009fd390(float *param_1,float *param_2,undefined4 param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  
  pfVar2 = param_2;
  pfVar3 = param_1;
  if ((((param_1[1] < *param_2 == (param_1[1] == *param_2)) && (*param_1 <= param_2[1])) &&
      (param_1[3] < param_2[2] == (param_1[3] == param_2[2]))) && (param_1[2] <= param_2[3])) {
    if ((float *)param_1[8] != (float *)0x0) {
      param_1 = (float *)param_1[8];
      FUN_00418230(&param_1);
    }
    pfVar1 = (float *)pfVar3[9];
    if (pfVar1 != (float *)0x0) {
      param_1 = pfVar1;
      FUN_00418230(&param_1);
    }
    pfVar3 = pfVar3 + 4;
    iVar4 = 4;
    do {
      if (*pfVar3 != 0.0) {
        FUN_009fd390(*pfVar3,pfVar2,param_3);
      }
      pfVar3 = pfVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}




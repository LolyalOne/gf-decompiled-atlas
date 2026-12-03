// === GrandFantasia.exe FULL DECOMPILE batch_0070.c (funcs 2761..2800 / 52225) ===

// --- FUN_004794c0 @ 004794c0 (95 bytes) ---

void __thiscall FUN_004794c0(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 < (uint)param_1[2]) {
    param_2 = param_1[2];
  }
  if (param_2 != param_1[1]) {
    if (param_2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_004d9830(param_2 * 2);
      uVar2 = 0;
      if (param_1[2] != 0) {
        do {
          *(undefined2 *)(iVar1 + uVar2 * 2) = *(undefined2 *)(*param_1 + uVar2 * 2);
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)param_1[2]);
      }
    }
    FUN_004d98b0(*param_1);
    *param_1 = iVar1;
    param_1[1] = param_2;
  }
  return;
}



// --- FUN_00479520 @ 00479520 (83 bytes) ---

int __thiscall FUN_00479520(undefined4 *param_1,undefined4 *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  sVar1 = *(short *)*param_1;
  sVar2 = *(short *)*param_2;
  iVar3 = 0;
  while ((sVar1 != -1 || (sVar2 != -1))) {
    FUN_00478cc0();
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}



// --- FUN_00479580 @ 00479580 (135 bytes) ---

void __thiscall FUN_00479580(int *param_1,undefined4 *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  
  iVar3 = param_2[2];
  sVar1 = *(short *)*param_1;
  iVar4 = param_1[2];
  sVar2 = *(short *)*param_2;
  iVar7 = 0;
  iVar6 = FUN_004d9830((iVar3 + iVar4) * 2);
  while ((sVar1 != -1 || (sVar2 != -1))) {
    uVar5 = FUN_00478cc0();
    *(undefined2 *)(iVar6 + iVar7 * 2) = uVar5;
    iVar7 = iVar7 + 1;
  }
  FUN_004d98b0(*param_1);
  param_1[2] = iVar7;
  param_1[1] = iVar3 + iVar4;
  *param_1 = iVar6;
  return;
}



// --- FUN_00479610 @ 00479610 (71 bytes) ---

undefined4 FUN_00479610(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    cVar1 = FUN_00478c50(param_2 + (uint)*(ushort *)(param_1 + uVar2 * 2) * 0xc);
    if (cVar1 == '\0') {
      return 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  return 1;
}



// --- FUN_00479660 @ 00479660 (883 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00479660(int param_1,int param_2,int *param_3,uint param_4,int param_5,char param_6,char param_7
            ,byte param_8,int param_9)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  uint uVar6;
  float *pfVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  float *pfVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  undefined1 *puVar16;
  
  uVar6 = param_3[2];
  if (param_3[2] <= (int)(uint)param_8) {
    uVar6 = (uint)param_8;
  }
  *(short *)(param_1 + 0x20) = (short)uVar6;
  *(undefined2 *)(param_1 + 0x1e) = *(undefined2 *)(param_2 + 8);
  uVar5 = FUN_004d9830((uVar6 & 0xffff) * 2);
  *(undefined4 *)(param_1 + 4) = uVar5;
  uVar6 = 0;
  if (*(short *)(param_1 + 0x20) != 0) {
    do {
      if (uVar6 < (uint)param_3[2]) {
        uVar10 = *(undefined2 *)(*param_3 + uVar6 * 2);
      }
      else {
        uVar10 = 0;
      }
      *(undefined2 *)(*(int *)(param_1 + 4) + uVar6 * 2) = uVar10;
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(param_1 + 0x20));
  }
  uVar5 = FUN_00478d50(param_2,param_4);
  FUN_00478e40(param_2,param_4,uVar5);
  FUN_004d98b0(uVar5);
  if (param_6 != '\0') {
    iVar15 = (uint)param_8 * (uint)*(ushort *)(param_1 + 0x1c);
    *(ushort *)(param_1 + 0x24) = (ushort)param_8;
    uVar5 = FUN_004d9830(iVar15 * 4);
    *(undefined4 *)(param_1 + 8) = uVar5;
    uVar5 = FUN_004d9830(iVar15);
    *(undefined4 *)(param_1 + 0x10) = uVar5;
    iVar15 = FUN_004d9830(param_9 * 4);
    uVar6 = 0;
    if (param_3[2] != 0) {
      do {
        *(uint *)(iVar15 + (uint)*(ushort *)(*(int *)(param_1 + 4) + uVar6 * 2) * 4) = uVar6;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)param_3[2]);
    }
    _param_7 = *(float **)(param_1 + 8);
    param_3 = *(int **)(param_1 + 0x10);
    pfVar7 = (float *)FUN_004d9830((uint)*(ushort *)(param_1 + 0x24) * 4);
    puVar8 = (undefined1 *)FUN_004d9830(*(undefined2 *)(param_1 + 0x24));
    fVar4 = _DAT_00c470bc;
    _param_8 = 0;
    if (*(short *)(param_1 + 0x1c) != 0) {
      do {
        piVar1 = (int *)(param_5 + (uint)*(ushort *)(*(int *)(param_1 + 0xc) + _param_8 * 2) * 0xc);
        uVar6 = 0;
        pfVar11 = pfVar7;
        puVar16 = puVar8;
        if (piVar1[2] != 0) {
          do {
            iVar3 = *piVar1;
            *pfVar11 = *(float *)(iVar3 + 4 + uVar6 * 8);
            *puVar16 = *(undefined1 *)(iVar15 + *(int *)(iVar3 + uVar6 * 8) * 4);
            uVar6 = uVar6 + 1;
            pfVar11 = pfVar11 + 1;
            puVar16 = puVar16 + 1;
          } while (uVar6 < (uint)piVar1[2]);
        }
        if (uVar6 < *(ushort *)(param_1 + 0x24)) {
          do {
            uVar6 = uVar6 + 1;
            *pfVar11 = 0.0;
            *puVar16 = 0;
            pfVar11 = pfVar11 + 1;
            puVar16 = puVar16 + 1;
          } while (uVar6 < *(ushort *)(param_1 + 0x24));
        }
        param_4 = 0;
        if (*(short *)(param_1 + 0x24) != 0) {
          uVar6 = (uint)*(ushort *)(param_1 + 0x24);
          do {
            fVar2 = *pfVar7;
            uVar13 = 1;
            uVar12 = 0;
            if (1 < *(ushort *)(param_1 + 0x24)) {
              do {
                if (fVar2 < pfVar7[uVar13] != (NAN(fVar2) || NAN(pfVar7[uVar13]))) {
                  fVar2 = pfVar7[uVar13];
                  uVar12 = uVar13;
                }
                uVar13 = uVar13 + 1;
              } while (uVar13 < uVar6);
            }
            *_param_7 = pfVar7[uVar12];
            _param_7 = _param_7 + 1;
            *(undefined1 *)param_3 = puVar8[uVar12];
            pfVar7[uVar12] = fVar4;
            param_3 = (int *)((int)param_3 + 1);
            uVar6 = (uint)*(ushort *)(param_1 + 0x24);
            param_4 = param_4 + 1;
          } while (param_4 < uVar6);
        }
        _param_8 = _param_8 + 1;
      } while (_param_8 < *(ushort *)(param_1 + 0x1c));
    }
    FUN_004d98b0(pfVar7);
    FUN_004d98b0(puVar8);
    FUN_004d98b0(iVar15);
    return;
  }
  *(ushort *)(param_1 + 0x24) = *(ushort *)(param_1 + 0x20);
  iVar15 = (uint)*(ushort *)(param_1 + 0x20) * (uint)*(ushort *)(param_1 + 0x1c);
  puVar9 = (undefined4 *)FUN_004d9830(iVar15 * 4);
  *(undefined4 **)(param_1 + 8) = puVar9;
  _param_8 = 0;
  if (*(short *)(param_1 + 0x1c) != 0) {
    _param_6 = puVar9;
    do {
      piVar1 = (int *)(param_5 + (uint)*(ushort *)(*(int *)(param_1 + 0xc) + _param_8 * 2) * 0xc);
      uVar6 = 0;
      if (param_3[2] != 0) {
        do {
          uVar12 = 0;
          uVar5 = 0;
          if (piVar1[2] != 0) {
            puVar14 = (uint *)*piVar1;
            do {
              if (*puVar14 == (uint)*(ushort *)(*param_3 + uVar6 * 2)) {
                uVar5 = *(undefined4 *)(*piVar1 + 4 + uVar12 * 8);
                break;
              }
              uVar12 = uVar12 + 1;
              puVar14 = puVar14 + 2;
            } while (uVar12 < (uint)piVar1[2]);
          }
          *_param_6 = uVar5;
          puVar9 = _param_6 + 1;
          uVar6 = uVar6 + 1;
          _param_6 = puVar9;
        } while (uVar6 < (uint)param_3[2]);
      }
      if (uVar6 < *(ushort *)(param_1 + 0x20)) {
        do {
          *puVar9 = 0;
          uVar6 = uVar6 + 1;
          puVar9 = puVar9 + 1;
          _param_6 = puVar9;
        } while (uVar6 < *(ushort *)(param_1 + 0x20));
      }
      _param_8 = _param_8 + 1;
    } while (_param_8 < *(ushort *)(param_1 + 0x1c));
  }
  if (param_7 != '\0') {
    puVar8 = (undefined1 *)FUN_004d9830(iVar15);
    uVar6 = 0;
    *(undefined1 **)(param_1 + 0x10) = puVar8;
    if (*(short *)(param_1 + 0x1c) != 0) {
      do {
        uVar12 = 0;
        if (*(short *)(param_1 + 0x20) != 0) {
          do {
            *puVar8 = (char)uVar12;
            uVar12 = uVar12 + 1;
            puVar8 = puVar8 + 1;
          } while (uVar12 < *(ushort *)(param_1 + 0x20));
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(param_1 + 0x1c));
    }
  }
  return;
}



// --- FUN_004799e0 @ 004799e0 (770 bytes) ---

void __thiscall FUN_004799e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  char local_7;
  char local_6;
  char local_5;
  
  iVar1 = param_2;
  iVar6 = *(int *)(param_2 + 0x188);
  local_10 = 2;
  iVar2 = (**(code **)(iVar6 + 8))(iVar6,param_1 + 0x1c,2,&local_10,1);
  *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar2;
  iVar6 = *(int *)(iVar1 + 0x188);
  local_10 = 2;
  iVar2 = (**(code **)(iVar6 + 8))(iVar6,param_1 + 0x1e,2,&local_10,1);
  *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar2;
  iVar6 = *(int *)(iVar1 + 0x188);
  local_10 = 2;
  iVar2 = (**(code **)(iVar6 + 8))(iVar6,param_1 + 0x20,2,&local_10,1);
  *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar2;
  iVar6 = *(int *)(iVar1 + 0x188);
  local_10 = 2;
  iVar2 = (**(code **)(iVar6 + 8))(iVar6,param_1 + 0x22,2,&local_10,1);
  *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar2;
  iVar6 = *(int *)(iVar1 + 0x188);
  local_10 = 2;
  iVar2 = (**(code **)(iVar6 + 8))(iVar6,param_1 + 0x24,2,&local_10,1);
  *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar2;
  uVar3 = FUN_004d9830((uint)*(ushort *)(param_1 + 0x20) * 2);
  *(undefined4 *)(param_1 + 4) = uVar3;
  iVar6 = *(int *)(iVar1 + 0x188);
  local_10 = 2;
  iVar2 = (**(code **)(iVar6 + 8))(iVar6,uVar3,(uint)*(ushort *)(param_1 + 0x20) * 2,&local_10,1);
  *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar2;
  iVar6 = *(int *)(iVar1 + 0x188);
  local_10 = 1;
  iVar2 = (**(code **)(iVar6 + 8))(iVar6,(int)&param_2 + 3,1,&local_10,1);
  *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar2;
  if (param_2._3_1_ != '\0') {
    uVar3 = FUN_004d9830((uint)*(ushort *)(param_1 + 0x1c) * 2);
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    iVar6 = *(int *)(iVar1 + 0x188);
    local_10 = 2;
    iVar2 = (**(code **)(iVar6 + 8))(iVar6,uVar3,(uint)*(ushort *)(param_1 + 0x1c) * 2,&local_10,1);
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar2;
  }
  local_14 = *(int *)(iVar1 + 0x188);
  iVar6 = (uint)*(ushort *)(param_1 + 0x24) * (uint)*(ushort *)(param_1 + 0x1c);
  local_10 = 1;
  local_c = iVar6;
  iVar2 = (**(code **)(local_14 + 8))(local_14,&local_5,1,&local_10,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar2;
  if (local_5 != '\0') {
    uVar3 = FUN_004d9830(iVar6 * 4);
    *(undefined4 *)(param_1 + 8) = uVar3;
    iVar6 = *(int *)(iVar1 + 0x188);
    local_14 = 4;
    iVar2 = (**(code **)(iVar6 + 8))(iVar6,uVar3,local_c * 4,&local_14,1);
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar2;
    iVar6 = local_c;
  }
  if (*(ushort *)(param_1 + 0x22) == 0) {
    local_10 = (uint)*(ushort *)(param_1 + 0x1e) * 3;
  }
  else {
    uVar3 = FUN_004d9830((uint)*(ushort *)(param_1 + 0x22) * 2);
    *(undefined4 *)(param_1 + 0x18) = uVar3;
    iVar6 = *(int *)(iVar1 + 0x188);
    local_14 = 2;
    iVar2 = (**(code **)(iVar6 + 8))(iVar6,uVar3,(uint)*(ushort *)(param_1 + 0x22) * 2,&local_14,1);
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar2;
    local_10 = 0;
    iVar6 = local_c;
    if (*(short *)(param_1 + 0x22) != 0) {
      puVar4 = *(ushort **)(param_1 + 0x18);
      uVar5 = (uint)*(ushort *)(param_1 + 0x22);
      do {
        local_10 = local_10 + (uint)*puVar4;
        puVar4 = puVar4 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
  }
  local_18 = *(int *)(iVar1 + 0x188);
  local_14 = 1;
  iVar2 = (**(code **)(local_18 + 8))(local_18,&local_6,1,&local_14,1);
  *(int *)(local_18 + 4) = *(int *)(local_18 + 4) + iVar2;
  if (local_6 != '\0') {
    local_14 = local_10 * 2;
    uVar3 = FUN_004d9830(local_14);
    *(undefined4 *)(param_1 + 0x14) = uVar3;
    iVar6 = *(int *)(iVar1 + 0x188);
    local_18 = 2;
    iVar2 = (**(code **)(iVar6 + 8))(iVar6,uVar3,local_14,&local_18,1);
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar2;
    iVar6 = local_c;
  }
  local_14 = *(int *)(iVar1 + 0x188);
  local_18 = 1;
  iVar2 = (**(code **)(local_14 + 8))(local_14,&local_7,1,&local_18,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar2;
  if (local_7 != '\0') {
    uVar3 = FUN_004d9830(iVar6);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
    iVar1 = *(int *)(iVar1 + 0x188);
    local_18 = 1;
    iVar6 = (**(code **)(iVar1 + 8))(iVar1,uVar3,iVar6,&local_18,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar6;
  }
  return;
}



// --- FUN_00479cf0 @ 00479cf0 (723 bytes) ---

void __thiscall FUN_00479cf0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 local_14;
  int local_10;
  int local_c;
  char local_7;
  char local_6;
  char local_5;
  
  iVar4 = param_2;
  iVar1 = *(int *)(param_2 + 0x18c);
  local_10 = 2;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x1c,2,&local_10,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar4 + 0x18c);
  local_10 = 2;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x1e,2,&local_10,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar4 + 0x18c);
  local_10 = 2;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x20,2,&local_10,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar4 + 0x18c);
  local_10 = 2;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x22,2,&local_10,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar4 + 0x18c);
  local_10 = 2;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x24,2,&local_10,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar4 + 0x18c);
  local_10 = 2;
  iVar2 = (**(code **)(iVar1 + 0xc))
                    (iVar1,*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 0x20) * 2,
                     &local_10,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar4 + 0x18c);
  local_10 = 1;
  param_2._3_1_ = *(int *)(param_1 + 0xc) != 0;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_10,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  if (param_2._3_1_ != '\0') {
    iVar1 = *(int *)(iVar4 + 0x18c);
    local_10 = 2;
    iVar2 = (**(code **)(iVar1 + 0xc))
                      (iVar1,*(undefined4 *)(param_1 + 0xc),(uint)*(ushort *)(param_1 + 0x1c) * 2,
                       &local_10,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  }
  iVar1 = *(int *)(iVar4 + 0x18c);
  local_10 = (uint)*(ushort *)(param_1 + 0x24) * (uint)*(ushort *)(param_1 + 0x1c);
  local_5 = *(int *)(param_1 + 8) != 0;
  local_c = 1;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,&local_5,1,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  if (local_5 != '\0') {
    iVar1 = *(int *)(iVar4 + 0x18c);
    local_c = 4;
    iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,*(undefined4 *)(param_1 + 8),local_10 * 4,&local_c,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  }
  if (*(ushort *)(param_1 + 0x22) == 0) {
    local_c = (uint)*(ushort *)(param_1 + 0x1e) * 3;
  }
  else {
    iVar1 = *(int *)(iVar4 + 0x18c);
    local_c = 2;
    iVar2 = (**(code **)(iVar1 + 0xc))
                      (iVar1,*(undefined4 *)(param_1 + 0x18),(uint)*(ushort *)(param_1 + 0x22) * 2,
                       &local_c,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    uVar3 = (uint)*(ushort *)(param_1 + 0x22);
    local_c = 0;
    if (uVar3 != 0) {
      puVar5 = *(ushort **)(param_1 + 0x18);
      do {
        local_c = local_c + (uint)*puVar5;
        puVar5 = puVar5 + 1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
  local_6 = *(int *)(param_1 + 0x14) != 0;
  iVar1 = *(int *)(iVar4 + 0x18c);
  local_14 = 1;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,&local_6,1,&local_14,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  if (local_6 != '\0') {
    iVar1 = *(int *)(iVar4 + 0x18c);
    local_14 = 2;
    iVar2 = (**(code **)(iVar1 + 0xc))
                      (iVar1,*(undefined4 *)(param_1 + 0x14),local_c * 2,&local_14,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  }
  local_7 = *(int *)(param_1 + 0x10) != 0;
  iVar1 = *(int *)(iVar4 + 0x18c);
  local_14 = 1;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,&local_7,1,&local_14,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  if (local_7 != '\0') {
    iVar1 = *(int *)(iVar4 + 0x18c);
    local_14 = 1;
    iVar4 = (**(code **)(iVar1 + 0xc))(iVar1,*(undefined4 *)(param_1 + 0x10),local_10,&local_14,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
  }
  return;
}



// --- FUN_00479fd0 @ 00479fd0 (152 bytes) ---

void FUN_00479fd0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint local_8;
  
  local_8 = 0;
  do {
    piVar1 = (int *)(param_3 + (uint)*(ushort *)(param_2 + local_8 * 2) * 0xc);
    uVar3 = piVar1[2];
    uVar6 = 0;
    if (uVar3 != 0) {
      do {
        puVar2 = (uint *)(*piVar1 + uVar6 * 8);
        uVar4 = *puVar2;
        for (puVar5 = *(undefined4 **)(*(int *)(param_1 + 8) + (uVar4 % *(uint *)(param_1 + 4)) * 4)
            ; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
          if (uVar4 == puVar5[1]) {
            if ((float)puVar5[2] < (float)puVar2[1] ==
                (NAN((float)puVar5[2]) || NAN((float)puVar2[1]))) goto LAB_0047a049;
            break;
          }
        }
        FUN_00479390(uVar4,puVar2[1]);
LAB_0047a049:
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar3);
    }
    local_8 = local_8 + 1;
    if (2 < local_8) {
      return;
    }
  } while( true );
}



// --- FUN_0047a070 @ 0047a070 (81 bytes) ---

uint FUN_0047a070(int param_1,undefined4 param_2,undefined4 param_3,int param_4,char param_5)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      if ((*(char *)(uVar2 + param_4) == param_5) &&
         (cVar1 = FUN_00479610(param_2,param_3), cVar1 != '\0')) {
        *(undefined1 *)(uVar2 + param_4) = 1;
        return uVar2;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 8));
  }
  return 0xffffffff;
}



// --- FUN_0047a0d0 @ 0047a0d0 (662 bytes) ---

uint __thiscall FUN_0047a0d0(int param_1,uint param_2,undefined4 param_3)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint in_EAX;
  uint *puVar5;
  int iVar6;
  ushort *puVar7;
  ushort uVar8;
  uint uVar9;
  ushort uVar10;
  int iVar11;
  ushort local_244 [256];
  int local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  uint local_24;
  uint *local_20;
  short *local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  undefined4 local_c;
  char local_5;
  
  uVar2 = *(uint *)(param_1 + 8);
  uVar9 = 0;
  if ((uVar2 == 0) || (in_EAX = *(uint *)(param_1 + 0xc), in_EAX == 0)) {
    return in_EAX & 0xffffff00;
  }
  local_5 = *(short *)(in_EAX + 0x22) != 0;
  if (uVar2 != 0) {
    local_c._2_2_ = (ushort)param_2 & 0xff;
    puVar7 = (ushort *)(in_EAX + 0x20);
    do {
      in_EAX = (uint)*puVar7;
      if ((local_c._2_2_ < *puVar7) || (in_EAX = in_EAX * 2, (param_2 & 0xff) < in_EAX))
      goto LAB_0047a159;
      in_EAX = CONCAT22((short)(in_EAX >> 0x10),(ushort)(byte)param_3);
      if (((ushort)(byte)param_3 < puVar7[2]) ||
         ((*(int *)(puVar7 + 4) != 0 || ((puVar7[1] != 0) != (bool)local_5)))) goto LAB_0047a159;
      uVar9 = uVar9 + 1;
      puVar7 = puVar7 + 0x16;
    } while (uVar9 < uVar2);
  }
  if (uVar2 < 0x101) {
    if (uVar2 != 1) {
      local_34 = param_2 & 0xff;
      local_18 = 0;
      local_14 = 0;
      local_c = 0;
      uVar9 = -(uint)((int)((ulonglong)uVar2 * 0x2c >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 0x2c)
      ;
      local_10 = param_1;
      puVar5 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar9) | uVar9 + 4);
      if (puVar5 == (uint *)0x0) {
        local_20 = (uint *)0x0;
      }
      else {
        *puVar5 = uVar2;
        FUN_00401060(puVar5 + 1,0x2c,uVar2,&LAB_00478450);
        local_20 = puVar5 + 1;
      }
      if (*(int *)(param_1 + 8) != 0) {
        local_30 = *(uint *)(param_1 + 8);
        do {
          uVar8 = 0;
          local_40 = local_c & 0xffff;
          local_24 = local_c;
          if (local_c < *(uint *)(param_1 + 8)) {
            iVar11 = *(int *)(param_1 + 0xc);
            iVar6 = local_c * 0x2c;
            local_28 = iVar6;
            local_44 = iVar11;
            local_1c = (short *)(iVar6 + 0x20 + iVar11);
            do {
              local_38 = (uint)uVar8;
              uVar10 = 0;
              local_28 = iVar6;
              if (*local_1c != 0) {
                do {
                  iVar4 = local_28;
                  local_5 = '\0';
                  if (uVar8 == 0) {
LAB_0047a25f:
                    if ((local_34 & 0xffff) < uVar8 + 1) {
                      param_1 = local_10;
                      uVar8 = (ushort)local_38;
                      goto LAB_0047a2cb;
                    }
                    local_244[uVar8] =
                         *(ushort *)(*(int *)(local_28 + 4 + iVar11) + (uint)uVar10 * 2);
                    uVar8 = uVar8 + 1;
                    iVar6 = iVar4;
                    iVar11 = local_44;
                  }
                  else {
                    uVar1 = *(ushort *)(*(int *)(iVar6 + 4 + iVar11) + (uint)uVar10 * 2);
                    local_3c = (uint)uVar1;
                    puVar7 = local_244;
                    local_2c = (uint)uVar8;
                    do {
                      if (uVar1 == *puVar7) {
                        local_5 = '\x01';
                      }
                      puVar7 = puVar7 + 1;
                      local_2c = local_2c - 1;
                    } while (local_2c != 0);
                    if (local_5 == '\0') goto LAB_0047a25f;
                  }
                  uVar10 = uVar10 + 1;
                  param_1 = local_10;
                } while (uVar10 < *(ushort *)(iVar6 + 0x20 + *(int *)(local_10 + 0xc)));
              }
              local_1c = local_1c + 0x16;
              local_14 = local_14 + 1;
              local_c = local_c + 1;
              local_24 = local_24 + 1;
              iVar6 = iVar6 + 0x2c;
              local_28 = iVar6;
            } while (local_24 < local_30);
          }
LAB_0047a2cb:
          uVar2 = local_18;
          FUN_00478f40(local_20 + (local_18 & 0xffff) * 0xb,*(undefined4 *)(param_1 + 0xc),
                       local_40 & 0xffff,local_c,param_2,param_3,local_244,uVar8);
          local_18 = uVar2 + 1;
          local_30 = *(uint *)(param_1 + 8);
        } while (local_14 != *(uint *)(param_1 + 8));
      }
      puVar3 = *(undefined4 **)(param_1 + 0xc);
      if (puVar3 != (undefined4 *)0x0) {
        if (puVar3[-1] == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(puVar3 + -1);
        }
        (**(code **)*puVar3)(3);
        *(uint *)(param_1 + 8) = local_18 & 0xffff;
        *(uint **)(param_1 + 0xc) = local_20;
        return CONCAT31((uint3)(byte)(local_18 >> 8),1);
      }
      in_EAX = local_18 & 0xffff;
      *(uint *)(param_1 + 8) = in_EAX;
      *(uint **)(param_1 + 0xc) = local_20;
    }
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
LAB_0047a159:
  return in_EAX & 0xffffff00;
}



// --- FUN_0047a370 @ 0047a370 (218 bytes) ---

void __thiscall FUN_0047a370(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int local_8;
  
  local_8 = param_1;
  FUN_0045a1c0(param_2);
  iVar1 = *(int *)(param_2 + 0x188);
  local_8 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,(uint *)(param_1 + 8),4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  uVar2 = *(uint *)(param_1 + 8);
  uVar7 = 0;
  if (uVar2 == 0) {
    puVar4 = (uint *)FUN_00401370(4);
  }
  else {
    uVar6 = -(uint)((int)((ulonglong)uVar2 * 0x2c >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 0x2c);
    puVar4 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar6) | uVar6 + 4);
  }
  if (puVar4 == (uint *)0x0) {
    puVar5 = (uint *)0x0;
  }
  else {
    puVar5 = puVar4 + 1;
    *puVar4 = uVar2;
    puVar4 = puVar5;
    while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
      *puVar4 = (uint)&PTR_FUN_00c4ccc4;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      *(undefined2 *)((int)puVar4 + 0x22) = 0;
      puVar4[10] = 0;
      puVar4 = puVar4 + 0xb;
    }
  }
  *(uint **)(param_1 + 0xc) = puVar5;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      FUN_004799e0(param_2);
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 8));
  }
  return;
}



// --- FUN_0047a450 @ 0047a450 (99 bytes) ---

void __thiscall FUN_0047a450(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  local_8 = param_1;
  FUN_00a77a20(param_2);
  iVar2 = *(int *)(param_2 + 0x18c);
  puVar1 = (uint *)(param_1 + 8);
  local_8 = 4;
  iVar3 = (**(code **)(iVar2 + 0xc))(iVar2,puVar1,4,&local_8,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  uVar4 = 0;
  if (*puVar1 != 0) {
    local_8 = 0;
    do {
      FUN_00479cf0(param_2);
      local_8 = local_8 + 0x2c;
      uVar4 = uVar4 + 1;
    } while (uVar4 < *puVar1);
  }
  return;
}



// --- FUN_0047a4c0 @ 0047a4c0 (66 bytes) ---

undefined4 * __thiscall FUN_0047a4c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4cd24;
  FUN_00560b30();
  *param_1 = &PTR_FUN_00c4cd10;
  FUN_00560b30();
  FUN_004d98b0(param_1[2]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_0047a510 @ 0047a510 (111 bytes) ---

uint __thiscall FUN_0047a510(int *param_1,short *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  short *psVar4;
  
  uVar1 = param_1[2];
  uVar2 = 0;
  if (uVar1 != 0) {
    psVar4 = (short *)*param_1;
    do {
      if (*psVar4 == *param_2) {
        if (uVar2 != 0xffffffff) {
          return uVar2;
        }
        break;
      }
      uVar2 = uVar2 + 1;
      psVar4 = psVar4 + 1;
    } while (uVar2 < uVar1);
  }
  uVar2 = param_1[1];
  if (uVar1 == uVar2) {
    if (uVar2 == 0) {
      iVar3 = 1;
    }
    else {
      iVar3 = uVar2 * 2;
    }
    FUN_004794c0(iVar3);
  }
  *(short *)(*param_1 + param_1[2] * 2) = *param_2;
  param_1[2] = param_1[2] + 1;
  return param_1[2] - 1;
}



// --- FUN_0047a580 @ 0047a580 (84 bytes) ---

void __thiscall FUN_0047a580(int *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_4 != 0) {
    do {
      if (*(int *)(param_3 + uVar2 * 4) == param_2) {
        iVar1 = param_1[1];
        if (param_1[2] == iVar1) {
          if (iVar1 == 0) {
            iVar1 = 1;
          }
          else {
            iVar1 = iVar1 * 2;
          }
          FUN_004794c0(iVar1);
        }
        *(short *)(*param_1 + param_1[2] * 2) = (short)uVar2;
        param_1[2] = param_1[2] + 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_4);
  }
  return;
}



// --- FUN_0047a5e0 @ 0047a5e0 (1197 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0047a5e0(int *param_1,uint param_2,byte param_3,int param_4)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  undefined **local_60;
  uint local_5c;
  void *local_58;
  uint local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  ushort local_44 [4];
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_2c;
  uint local_28;
  uint local_24;
  int *local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_c = (uint)*(ushort *)(param_1 + 3);
  uVar7 = (uint)*(ushort *)(param_1 + 0x25);
  local_60 = &PTR_FUN_00c4cd10;
  local_5c = 0x25;
  local_54 = 0;
  local_3c = uVar7;
  local_58 = (void *)FUN_004d9830(0x94);
  _memset(local_58,0,local_5c * 4);
  local_60 = &PTR_FUN_00c4cd24;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  FUN_004ba310(&local_10,&local_1c,1);
  local_34 = 0;
  if (uVar7 != 0) {
    do {
      uVar6 = local_34;
      (**(code **)(*param_1 + 0x5c))(local_34,local_44,local_44 + 1,local_44 + 2);
      if (((local_44[0] != local_44[1]) && (local_44[1] != local_44[2])) &&
         (local_44[2] != local_44[0])) {
        FUN_00479fd0(&local_60,local_44,param_4);
        local_38 = param_2 & 0xff;
        local_2c = local_54;
        if (local_38 < local_54) {
          do {
            uVar7 = 0;
            if (local_5c != 0) {
              do {
                if (*(int *)((int)local_58 + uVar7 * 4) != 0) {
                  piVar4 = *(int **)((int)local_58 + uVar7 * 4);
                  goto LAB_0047a6e2;
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < local_5c);
            }
            piVar4 = (int *)0x0;
LAB_0047a6e2:
            local_24 = 0;
            fVar3 = _DAT_00c49e5c;
            do {
              puVar9 = (uint *)(piVar4 + 1);
              fVar2 = (float)piVar4[2];
              piVar4 = (int *)*piVar4;
              if (piVar4 == (int *)0x0) {
                uVar7 = *puVar9 % local_5c;
                do {
                  uVar7 = uVar7 + 1;
                  if (local_5c <= uVar7) {
                    piVar4 = (int *)0x0;
                    break;
                  }
                  piVar4 = *(int **)((int)local_58 + uVar7 * 4);
                } while (piVar4 == (int *)0x0);
              }
              if (fVar2 < fVar3 != (NAN(fVar2) || NAN(fVar3))) {
                local_24 = *puVar9;
                fVar3 = fVar2;
              }
            } while (piVar4 != (int *)0x0);
            local_28 = 0;
            do {
              uVar7 = (uint)local_44[local_28];
              local_18 = uVar7;
              if (local_4c == 0) {
                FUN_00430840(1);
              }
              *(uint *)(local_50 + local_48 * 4) = uVar7;
              local_48 = local_48 + 1;
              local_20 = (int *)(param_4 + uVar7 * 0xc);
              local_14 = (uint)*(ushort *)(local_1c + uVar7 * 2);
              uVar6 = local_14;
              for (; local_8 = uVar6, local_14 != 0; local_14 = local_14 - 1) {
                uVar8 = (uint)*(ushort *)(local_10 + -2 + local_14 * 2);
                iVar5 = FUN_004b9080(uVar8,uVar7,1);
                if (iVar5 != 0) break;
                puVar1 = (undefined4 *)(param_4 + uVar8 * 0xc);
                uVar7 = local_20[2];
                if (uVar7 == puVar1[2]) {
                  uVar6 = 0;
                  if (uVar7 != 0) {
                    piVar4 = (int *)*puVar1;
                    iVar5 = *local_20 - (int)piVar4;
                    do {
                      if (*(int *)(iVar5 + (int)piVar4) != *piVar4) goto LAB_0047a80e;
                      uVar6 = uVar6 + 1;
                      piVar4 = piVar4 + 2;
                    } while (uVar6 < uVar7);
                  }
                  if (local_48 == local_4c) {
                    if (local_4c == 0) {
                      iVar5 = 1;
                    }
                    else {
                      iVar5 = local_4c * 2;
                    }
                    FUN_00430840(iVar5);
                  }
                  *(uint *)(local_50 + local_48 * 4) = uVar8;
                  local_48 = local_48 + 1;
                }
LAB_0047a80e:
                uVar7 = local_18;
                uVar6 = local_8;
              }
              if (uVar6 < local_c - 1) {
                do {
                  uVar6 = (uint)*(ushort *)(local_10 + 2 + uVar6 * 2);
                  iVar5 = FUN_004b9080(uVar6,uVar7,1);
                  if (iVar5 != 0) break;
                  uVar7 = local_20[2];
                  if (uVar7 == *(uint *)(param_4 + 8 + uVar6 * 0xc)) {
                    uVar8 = 0;
                    if (uVar7 != 0) {
                      piVar4 = *(int **)(param_4 + uVar6 * 0xc);
                      iVar5 = *local_20 - (int)piVar4;
                      do {
                        if (*(int *)(iVar5 + (int)piVar4) != *piVar4) goto LAB_0047a8ae;
                        uVar8 = uVar8 + 1;
                        piVar4 = piVar4 + 2;
                      } while (uVar8 < uVar7);
                    }
                    if (local_48 == local_4c) {
                      if (local_4c == 0) {
                        iVar5 = 1;
                      }
                      else {
                        iVar5 = local_4c * 2;
                      }
                      FUN_00430840(iVar5);
                    }
                    *(uint *)(local_50 + local_48 * 4) = uVar6;
                    local_48 = local_48 + 1;
                  }
LAB_0047a8ae:
                  uVar6 = local_8 + 1;
                  uVar7 = local_18;
                  local_8 = uVar6;
                } while (uVar6 < local_c - 1);
              }
              uVar7 = 0;
              if (local_48 != 0) {
                do {
                  iVar5 = *(int *)(local_50 + uVar7 * 4);
                  uVar6 = *(uint *)(param_4 + 8 + iVar5 * 0xc);
                  piVar4 = (int *)(param_4 + iVar5 * 0xc);
                  uVar8 = 0;
                  if (uVar6 != 0) {
                    puVar9 = (uint *)*piVar4;
LAB_0047a8f0:
                    if (*puVar9 != local_24) goto code_r0x0047a8f7;
                    if (uVar8 < uVar6 - 1) {
                      do {
                        puVar1 = (undefined4 *)(*piVar4 + uVar8 * 8);
                        *puVar1 = *(undefined4 *)(*piVar4 + 8 + uVar8 * 8);
                        puVar1[1] = puVar1[3];
                        uVar8 = uVar8 + 1;
                      } while (uVar8 < piVar4[2] - 1U);
                    }
                    piVar4[2] = piVar4[2] + -1;
                    if (piVar4[2] == 0) {
                      FUN_004d98b0(local_10);
                      FUN_004d98b0(local_1c);
                      FUN_004d98b0(local_50);
                      local_60 = &PTR_FUN_00c4cd24;
                      FUN_00560b30();
                      local_60 = &PTR_FUN_00c4cd10;
                      FUN_00560b30();
                      FUN_004d98b0(local_58);
                      return 0;
                    }
                    FUN_00478b50();
                  }
LAB_0047a941:
                  uVar7 = uVar7 + 1;
                } while (uVar7 < local_48);
              }
              local_28 = local_28 + 1;
              local_48 = 0;
            } while (local_28 < 3);
            local_2c = local_2c - 1;
            uVar7 = local_3c;
            uVar6 = local_34;
            if (local_2c == local_38) break;
            FUN_00560b30();
            FUN_00479fd0(&local_60,local_44,param_4);
          } while( true );
        }
        FUN_00560b30();
      }
      local_34 = uVar6 + 1;
    } while (local_34 < uVar7);
  }
  if (local_c != 0) {
    puVar9 = (uint *)(param_4 + 8);
    param_2 = local_c;
    do {
      if ((uint)param_3 < *puVar9) {
        _qsort((void *)puVar9[-2],*puVar9,8,FUN_004783f0);
        *puVar9 = (uint)param_3;
        FUN_00478b50();
      }
      puVar9 = puVar9 + 3;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  FUN_004d98b0(local_10);
  FUN_004d98b0(local_1c);
  FUN_004d98b0(local_50);
  local_60 = &PTR_FUN_00c4cd24;
  FUN_00560b30();
  local_60 = &PTR_FUN_00c4cd10;
  FUN_00560b30();
  FUN_004d98b0(local_58);
  return 1;
code_r0x0047a8f7:
  uVar8 = uVar8 + 1;
  puVar9 = puVar9 + 2;
  if (uVar6 <= uVar8) goto LAB_0047a941;
  goto LAB_0047a8f0;
}



// --- FUN_0047aaa0 @ 0047aaa0 (314 bytes) ---

void FUN_0047aaa0(byte param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint local_1c;
  uint local_18;
  int local_8;
  
  piVar4 = param_2;
  while( true ) {
    uVar7 = 0;
    local_18 = 0;
    local_1c = 0;
    local_8 = -1;
    param_2 = (int *)0x0;
    if (piVar4[2] == 0) {
      return;
    }
    do {
      iVar1 = *(int *)(*piVar4 + (int)param_2 * 4);
      uVar8 = (int)param_2 + 1;
      if (uVar8 < (uint)piVar4[2]) {
        uVar9 = uVar8;
        do {
          iVar6 = *(int *)(*piVar4 + uVar9 * 4);
          uVar7 = FUN_00479520(iVar6);
          if ((uVar7 <= param_1) &&
             (iVar6 = (*(int *)(iVar6 + 8) + *(int *)(iVar1 + 8)) - uVar7, local_8 < iVar6)) {
            local_1c = (uint)param_2;
            local_18 = uVar9;
            local_8 = iVar6;
          }
          uVar9 = uVar9 + 1;
          uVar7 = local_18;
        } while (uVar9 < (uint)piVar4[2]);
      }
      param_2 = (int *)uVar8;
    } while (uVar8 < (uint)piVar4[2]);
    if (local_8 < 0) break;
    FUN_00479580(*(undefined4 *)(*piVar4 + uVar7 * 4));
    puVar2 = *(undefined4 **)(*piVar4 + uVar7 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_004d98b0(*puVar2);
      FUN_004d9690(puVar2,0xc);
    }
    piVar4[2] = piVar4[2] + -1;
    *(undefined4 *)(*piVar4 + uVar7 * 4) = *(undefined4 *)(*piVar4 + piVar4[2] * 4);
    puVar2 = *(undefined4 **)(*piVar4 + local_1c * 4);
    uVar7 = 0;
    if (piVar4[2] != 0) {
      do {
        puVar3 = *(undefined4 **)(*piVar4 + uVar7 * 4);
        if ((puVar3 == puVar2) || (cVar5 = FUN_00478bd0(puVar3), cVar5 == '\0')) {
          uVar7 = uVar7 + 1;
        }
        else {
          if (puVar3 != (undefined4 *)0x0) {
            FUN_004d98b0(*puVar3);
            FUN_004d9690(puVar3,0xc);
          }
          piVar4[2] = piVar4[2] + -1;
          *(undefined4 *)(*piVar4 + uVar7 * 4) = *(undefined4 *)(*piVar4 + piVar4[2] * 4);
        }
      } while (uVar7 < (uint)piVar4[2]);
    }
  }
  return;
}



// --- FUN_0047abe0 @ 0047abe0 (270 bytes) ---

uint * FUN_0047abe0(uint param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  uint uVar9;
  uint *local_8;
  
  uVar6 = -(uint)((int)((ulonglong)param_1 * 0xc >> 0x20) != 0) | (uint)((ulonglong)param_1 * 0xc);
  puVar5 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar6) | uVar6 + 4);
  if (puVar5 == (uint *)0x0) {
    local_8 = (uint *)0x0;
  }
  else {
    iVar7 = param_1 - 1;
    local_8 = puVar5 + 1;
    *puVar5 = param_1;
    puVar5 = local_8;
    for (; -1 < iVar7; iVar7 = iVar7 + -1) {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5 = puVar5 + 3;
    }
  }
  uVar6 = *(uint *)(param_2 + 0x44);
  piVar1 = (int *)(param_2 + 0x40);
  param_2 = 0;
  if (uVar6 != 0) {
    puVar8 = (ushort *)(*piVar1 + 0x48);
    do {
      uVar9 = 0;
      if (*puVar8 != 0) {
        do {
          uVar2 = *(undefined4 *)(*(int *)(puVar8 + -2) + 4 + uVar9 * 8);
          puVar5 = local_8 + (uint)*(ushort *)(*(int *)(puVar8 + -2) + uVar9 * 8) * 3;
          uVar3 = puVar5[1];
          if (puVar5[2] == uVar3) {
            if (uVar3 == 0) {
              iVar7 = 1;
            }
            else {
              iVar7 = uVar3 * 2;
            }
            FUN_00479450(iVar7);
          }
          uVar3 = *puVar5;
          uVar4 = puVar5[2];
          *(uint *)(uVar3 + uVar4 * 8) = param_2;
          *(undefined4 *)(uVar3 + 4 + uVar4 * 8) = uVar2;
          puVar5[2] = puVar5[2] + 1;
          uVar9 = uVar9 + 1;
        } while (uVar9 < *puVar8);
      }
      param_2 = param_2 + 1;
      puVar8 = puVar8 + 0x26;
    } while (param_2 < uVar6);
  }
  if (param_1 != 0) {
    do {
      FUN_00478b50();
      param_1 = param_1 - 1;
    } while (param_1 != 0);
  }
  return local_8;
}



// --- FUN_0047acf0 @ 0047acf0 (505 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void FUN_0047acf0(int *param_1,int param_2,int *param_3)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  ushort local_24 [4];
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_1c = (uint)*(ushort *)(param_1 + 0x25);
  puVar5 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_14 = 0;
  if (local_1c != 0) {
    do {
      (**(code **)(*param_1 + 0x5c))(local_14,local_24,local_24 + 1,local_24 + 2);
      if (((local_24[0] != local_24[1]) && (local_24[1] != local_24[2])) &&
         (local_24[2] != local_24[0])) {
        if (puVar5 == (undefined4 *)0x0) {
          local_8 = (undefined4 *)FUN_004d95b0(0xc);
          if (local_8 == (undefined4 *)0x0) {
            local_8 = (undefined4 *)0x0;
          }
          else {
            *local_8 = 0;
            local_8[1] = 0;
            local_8[2] = 0;
          }
        }
        else {
          local_c = (undefined4 *)0x0;
          local_8 = puVar5;
        }
        local_10 = (undefined4 *)0x0;
        do {
          uVar1 = local_24[(int)local_10];
          uVar4 = *(uint *)(param_2 + 8 + (uint)uVar1 * 0xc);
          uVar6 = 0;
          if (uVar4 != 0) {
            do {
              local_18 = (uint)*(ushort *)(*(int *)(param_2 + (uint)uVar1 * 0xc) + uVar6 * 8);
              FUN_0047a510(&local_18);
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar4);
          }
          local_10 = (undefined4 *)((int)local_10 + 1);
        } while (local_10 < (undefined4 *)0x3);
        _qsort((void *)*local_8,local_8[2],2,FUN_00478430);
        uVar4 = 0;
        if (param_3[2] != 0) {
          do {
            iVar3 = *param_3;
            local_10 = *(undefined4 **)(iVar3 + uVar4 * 4);
            cVar2 = FUN_00478bd0(local_8);
            puVar5 = local_c;
            if (cVar2 != '\0') {
              if (local_c != (undefined4 *)0x0) {
                FUN_004d98b0(*local_c);
                FUN_004d9690(puVar5,0xc);
              }
              local_c = local_8;
              local_8[2] = 0;
              break;
            }
            cVar2 = FUN_00478bd0(extraout_ECX);
            puVar5 = local_c;
            if (cVar2 == '\0') {
              uVar4 = uVar4 + 1;
            }
            else {
              param_3[2] = param_3[2] + -1;
              *(undefined4 *)(iVar3 + uVar4 * 4) = *(undefined4 *)(iVar3 + param_3[2] * 4);
              if (local_c != (undefined4 *)0x0) {
                FUN_004d98b0(*local_c);
                FUN_004d9690(puVar5,0xc);
              }
              local_c = local_10;
              local_10[2] = 0;
            }
          } while (uVar4 < (uint)param_3[2]);
        }
        puVar5 = local_c;
        if (uVar4 == param_3[2]) {
          uVar4 = param_3[1];
          if (param_3[2] == uVar4) {
            if (uVar4 == 0) {
              iVar3 = 1;
            }
            else {
              iVar3 = uVar4 * 2;
            }
            FUN_00430840(iVar3);
          }
          *(undefined4 **)(*param_3 + param_3[2] * 4) = local_8;
          param_3[2] = param_3[2] + 1;
          puVar5 = local_c;
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 < local_1c);
    if (puVar5 != (undefined4 *)0x0) {
      FUN_004d98b0(*puVar5);
      FUN_004d9690(puVar5,0xc);
    }
  }
  return;
}



// --- FUN_0047af00 @ 0047af00 (353 bytes) ---

void FUN_0047af00(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5
                 ,int *param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  short local_10;
  short local_e;
  short local_c [2];
  int local_8;
  
  uVar5 = (uint)*(ushort *)(param_1 + 0x25);
  FUN_0047acf0(param_1,param_4,param_5);
  FUN_0047aaa0(param_3,param_5);
  iVar1 = FUN_004d9830(uVar5 * 4);
  *param_6 = iVar1;
  iVar1 = FUN_004d9830(param_5[2]);
  uVar2 = 0;
  if (param_5[2] != 0) {
    do {
      *(undefined1 *)(uVar2 + iVar1) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_5[2]);
  }
  uVar2 = 0;
  if (uVar5 != 0) {
    do {
      (**(code **)(*param_1 + 0x5c))(uVar2,&local_10,&local_e,local_c);
      if (((local_10 == local_e) || (local_e == local_c[0])) || (local_c[0] == local_10)) {
        *(undefined4 *)(*param_6 + uVar2 * 4) = 0xffffffff;
      }
      else {
        iVar3 = FUN_0047a070(param_5,&local_10,param_4,iVar1,1);
        if (iVar3 < 0) {
          iVar3 = FUN_0047a070(param_5,&local_10,param_4,iVar1,0);
        }
        *(int *)(*param_6 + uVar2 * 4) = iVar3;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar5);
  }
  uVar2 = 0;
  if (param_5[2] != 0) {
    do {
      if (*(char *)(uVar2 + iVar1) == '\0') {
        param_5[2] = param_5[2] + -1;
        *(undefined4 *)(*param_5 + uVar2 * 4) = *(undefined4 *)(*param_5 + param_5[2] * 4);
        iVar3 = param_5[2];
        uVar4 = 0;
        if (uVar5 != 0) {
          do {
            if (*(int *)(*param_6 + uVar4 * 4) == iVar3) {
              *(uint *)(*param_6 + uVar4 * 4) = uVar2;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar5);
        }
      }
      else {
        uVar2 = uVar2 + 1;
      }
    } while (uVar2 < (uint)param_5[2]);
  }
  *(int *)(local_8 + 8) = param_5[2];
  FUN_004d98b0(iVar1);
  return;
}



// --- FUN_0047b070 @ 0047b070 (486 bytes) ---

char __thiscall
FUN_0047b070(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  uint *local_10;
  int local_c;
  char local_5;
  
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_c = param_1;
  iVar3 = FUN_0047abe0(*(undefined2 *)(param_2 + 0xc),param_3);
  local_18 = iVar3;
  local_5 = FUN_0047a5e0(param_2,param_4,param_5,iVar3);
  if (local_5 != '\0') {
    FUN_0047af00(param_2,param_3,param_4,iVar3,&local_34,&local_14);
    uVar6 = *(uint *)(param_1 + 8);
    if (uVar6 == 0) {
      puVar4 = (uint *)FUN_00401370(4);
    }
    else {
      uVar5 = -(uint)((int)((ulonglong)uVar6 * 0x2c >> 0x20) != 0) | (uint)((ulonglong)uVar6 * 0x2c)
      ;
      puVar4 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
    }
    if (puVar4 == (uint *)0x0) {
      local_10 = (uint *)0x0;
    }
    else {
      local_10 = puVar4 + 1;
      *puVar4 = uVar6;
      puVar4 = local_10;
      while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
        *puVar4 = (uint)&PTR_FUN_00c4ccc4;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar4[5] = 0;
        puVar4[6] = 0;
        *(undefined2 *)((int)puVar4 + 0x22) = 0;
        puVar4[10] = 0;
        puVar4 = puVar4 + 0xb;
      }
    }
    local_28 = 0;
    uVar6 = 0;
    local_1c = CONCAT31(local_1c._1_3_,(char)param_4 != (char)param_5);
    local_24 = 0;
    local_20 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        FUN_0047a580(uVar6,local_14,*(undefined2 *)(param_2 + 0x94));
        puVar1 = *(undefined4 **)(local_34 + uVar6 * 4);
        FUN_00479660(&local_28,puVar1,param_2,local_18,local_1c,param_6,param_5,
                     *(undefined4 *)(param_3 + 0x44));
        local_20 = 0;
        if (puVar1 != (undefined4 *)0x0) {
          FUN_004d98b0(*puVar1);
          FUN_004d9690(puVar1,0xc);
        }
        uVar6 = uVar6 + 1;
        param_1 = local_c;
      } while (uVar6 < *(uint *)(local_c + 8));
    }
    FUN_004d98b0(local_14);
    *(uint **)(param_1 + 0xc) = local_10;
    FUN_004d98b0(local_28);
    iVar3 = local_18;
  }
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + -4);
    iVar7 = iVar3 + iVar2 * 0xc;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      puVar1 = (undefined4 *)(iVar7 + -0xc);
      iVar7 = iVar7 + -0xc;
      FUN_004d98b0(*puVar1);
    }
    FUN_004d96c0(iVar3 + -4,0xc);
  }
  FUN_004d98b0(local_34);
  return local_5;
}



// --- FUN_0047b260 @ 0047b260 (42 bytes) ---

byte __thiscall FUN_0047b260(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00469be0(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  return (~*(byte *)(param_2 + 0x1c) ^ *(byte *)(param_1 + 0x1c)) & 1;
}



// --- FUN_0047b2a0 @ 0047b2a0 (74 bytes) ---

undefined4 * __thiscall FUN_0047b2a0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0045ab60();
    *puVar1 = &PTR__scalar_deleting_destructor__00c4cd38;
    *(undefined2 *)(puVar1 + 7) = 1;
  }
  FUN_0046cbf0(puVar1,param_2);
  *(undefined2 *)(puVar1 + 7) = *(undefined2 *)(param_1 + 0x1c);
  return puVar1;
}



// --- FUN_0047b320 @ 0047b320 (98 bytes) ---

int * FUN_0047b320(void)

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
    *piVar3 = (int)&PTR__scalar_deleting_destructor__00c4cd38;
    *(undefined2 *)(piVar3 + 7) = 1;
  }
  piVar2 = DAT_00d6ff44;
  piVar4 = DAT_00d6ff44;
  if (DAT_00d6ff44 != piVar3) {
    if (DAT_00d6ff44 != (int *)0x0) {
      piVar4 = DAT_00d6ff44 + 1;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    DAT_00d6ff44 = piVar3;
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



// --- FUN_0047b390 @ 0047b390 (41 bytes) ---

void FUN_0047b390(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6ff44;
  if (DAT_00d6ff44 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d6ff44[1] + -1;
    DAT_00d6ff44[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d6ff44 = (int *)0x0;
  }
  return;
}



// --- FUN_0047b3c0 @ 0047b3c0 (154 bytes) ---

void __thiscall FUN_0047b3c0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0046cc50(param_2);
  param_2 = FUN_0045f240(DAT_00d6ff3c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,*(undefined1 *)(param_1 + 0x1c)) & 0xffffff01;
  param_2 = FUN_0045f280("m_bSmooth",param_2);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_0047b460 @ 0047b460 (9 bytes) ---

void FUN_0047b460(void)

{
  FUN_0045a280();
  return;
}



// --- FUN_0047b470 @ 0047b470 (23 bytes) ---

void __thiscall FUN_0047b470(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x184))(param_1);
  return;
}



// --- FUN_0047b490 @ 0047b490 (45 bytes) ---

undefined1 __thiscall FUN_0047b490(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_00459f10(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  (**(code **)(**(int **)(param_1 + 0x14) + 0x18))(param_2);
  return 1;
}



// --- FUN_0047b4c0 @ 0047b4c0 (67 bytes) ---

int * __thiscall FUN_0047b4c0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)*param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar2 = *param_2;
    *param_1 = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
  }
  return param_1;
}



// --- FUN_0047b510 @ 0047b510 (135 bytes) ---

void __thiscall FUN_0047b510(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_8;
  
  if (param_2 < (uint)param_1[2]) {
    param_2 = param_1[2];
  }
  if (param_2 != param_1[1]) {
    if (param_2 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = FUN_004d9830(param_2 * 0x1c);
      uVar3 = 0;
      if (param_1[2] != 0) {
        iVar1 = 0;
        do {
          uVar3 = uVar3 + 1;
          puVar4 = (undefined4 *)(*param_1 + iVar1);
          puVar5 = (undefined4 *)(iVar1 + local_8);
          for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          iVar1 = iVar1 + 0x1c;
        } while (uVar3 < (uint)param_1[2]);
      }
    }
    FUN_004d98b0(*param_1);
    *param_1 = local_8;
    param_1[1] = param_2;
  }
  return;
}



// --- FUN_0047b5a0 @ 0047b5a0 (121 bytes) ---

int * __thiscall FUN_0047b5a0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int local_8;
  
  piVar5 = *(int **)(param_1 + 0x24);
  iVar4 = *piVar5;
  local_8 = param_1;
  if (iVar4 == 0) {
    iVar4 = FUN_004d95b0(0x10);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_0045f780();
    }
    local_8 = iVar4;
    piVar5 = (int *)FUN_00865de0(0,&local_8);
  }
  piVar3 = *(int **)(iVar4 + 8);
  if (piVar3 != param_2) {
    if (piVar3 != (int *)0x0) {
      piVar1 = piVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      piVar5 = (int *)*piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        piVar5 = (int *)(**(code **)(*piVar3 + 4))();
      }
    }
    *(int **)(iVar4 + 8) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  return piVar5;
}



// --- FUN_0047b620 @ 0047b620 (91 bytes) ---

void __thiscall FUN_0047b620(int param_1,int param_2)

{
  int iVar1;
  int local_8;
  
  iVar1 = **(int **)(param_1 + 0x24);
  if (iVar1 == 0) {
    local_8 = param_1;
    iVar1 = FUN_004d95b0(0x10);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0045f780();
    }
    local_8 = iVar1;
    FUN_00865de0(0,&local_8);
  }
  *(ushort *)(iVar1 + 4) = *(ushort *)(iVar1 + 4) & 0xcfff | (ushort)(param_2 << 0xc);
  return;
}



// --- FUN_0047b690 @ 0047b690 (80 bytes) ---

int * __thiscall FUN_0047b690(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  FUN_00a77a20(param_2);
  piVar3 = (int *)FUN_00456430();
  piVar2 = *(int **)(param_1 + 0x14);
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
    *(int **)(param_1 + 0x14) = piVar3;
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



// --- FUN_0047b6e0 @ 0047b6e0 (376 bytes) ---

void __thiscall FUN_0047b6e0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  piVar2 = param_2;
  local_10 = param_1;
  FUN_00a77a20(param_2);
  local_8 = *(uint *)(param_1 + 0x10);
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,&local_8,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  local_c = 0;
  if (local_8 != 0) {
    param_2 = (int *)0x0;
    do {
      iVar4 = *(int *)(param_1 + 8) + (int)param_2;
      iVar1 = piVar2[99];
      local_14 = 2;
      iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,iVar4,2,&local_14,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
      iVar1 = piVar2[99];
      local_14 = 2;
      iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,iVar4 + 2,2,&local_14,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
      iVar1 = piVar2[99];
      local_14 = 2;
      iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,iVar4 + 4,2,&local_14,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
      iVar1 = piVar2[99];
      local_14 = 2;
      iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,iVar4 + 6,2,&local_14,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
      iVar1 = piVar2[99];
      local_14 = 2;
      iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,iVar4 + 8,2,&local_14,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
      iVar1 = piVar2[99];
      local_14 = 2;
      iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,iVar4 + 10,2,&local_14,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
      FUN_00455b80(piVar2);
      param_2 = (int *)((int)param_2 + 0x1c);
      local_c = local_c + 1;
      param_1 = local_10;
    } while (local_c < local_8);
  }
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x14));
  return;
}



// --- FUN_0047b860 @ 0047b860 (206 bytes) ---

bool __thiscall FUN_0047b860(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  short *psVar6;
  
  cVar2 = FUN_00459f80(param_2);
  if ((cVar2 == '\0') || (uVar1 = *(uint *)(param_1 + 0x10), uVar1 != *(uint *)(param_2 + 0x10))) {
    return false;
  }
  uVar4 = 0;
  if (uVar1 != 0) {
    psVar5 = *(short **)(param_2 + 8);
    psVar6 = (short *)(*(int *)(param_1 + 8) + 4);
    iVar3 = *(int *)(param_1 + 8) - (int)psVar5;
    do {
      if ((((*(short *)(iVar3 + (int)psVar5) != *psVar5) && (psVar6[-1] != psVar5[1])) &&
          (*psVar6 != psVar5[2])) &&
         (((psVar6[1] != psVar5[3] && (psVar6[2] != psVar5[4])) &&
          ((psVar6[3] != psVar5[5] && (cVar2 = FUN_0042bc10(psVar5 + 6), cVar2 != '\0')))))) {
        return false;
      }
      uVar4 = uVar4 + 1;
      psVar6 = psVar6 + 0xe;
      psVar5 = psVar5 + 0xe;
    } while (uVar4 < uVar1);
  }
  cVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x20))(*(undefined4 *)(param_2 + 0x14));
  return cVar2 != '\0';
}



// --- FUN_0047b930 @ 0047b930 (155 bytes) ---

undefined4 * __thiscall FUN_0047b930(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  FUN_00459f40();
  *param_1 = &PTR_FUN_00c4cd98;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  iVar2 = FUN_004d95b0(0x38);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_004608b0();
  }
  piVar1 = (int *)param_1[5];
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
    param_1[5] = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  *(ushort *)(param_1[5] + 0x1c) = *(ushort *)(param_1[5] + 0x1c) & 0xfff1;
  FUN_0047b5a0(param_2);
  FUN_0047b620(0);
  param_1[7] = 0;
  return param_1;
}



// --- FUN_0047b9d0 @ 0047b9d0 (90 bytes) ---

undefined4 * __thiscall FUN_0047b9d0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c4cd98;
  FUN_0046cdc0(param_1);
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_004d98b0(param_1[2]);
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x20);
  }
  return param_1;
}



// --- FUN_0047ba30 @ 0047ba30 (169 bytes) ---

int __thiscall
FUN_0047ba30(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5
            ,undefined2 param_6,undefined2 param_7,undefined4 *param_8)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_24;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = param_1;
  local_24._0_2_ = param_2;
  local_24._2_2_ = param_3;
  local_20 = param_4;
  local_1e = param_5;
  local_1c = param_6;
  local_1a = param_7;
  local_18 = *param_8;
  local_14 = param_8[1];
  local_c = param_8[3];
  iVar1 = *(int *)(param_1 + 0xc);
  local_10 = param_8[2];
  if (*(int *)(param_1 + 0x10) == iVar1) {
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = iVar1 * 2;
    }
    FUN_0047b510(iVar1);
  }
  puVar2 = &local_24;
  puVar3 = (undefined4 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) * 0x1c);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return *(int *)(local_8 + 0x10) + -1;
}



// --- FUN_0047bae0 @ 0047bae0 (317 bytes) ---

void __thiscall FUN_0047bae0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  local_8 = param_1;
  FUN_0045a100(param_2,param_3);
  local_c = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    param_3 = 0;
    do {
      puVar2 = (undefined2 *)(*(int *)(param_1 + 8) + param_3);
      local_28._0_2_ = *puVar2;
      local_28._2_2_ = puVar2[1];
      local_24 = puVar2[2];
      local_22 = puVar2[3];
      local_20 = puVar2[4];
      local_1e = puVar2[5];
      local_1c = *(undefined4 *)(puVar2 + 6);
      local_18 = *(undefined4 *)(puVar2 + 8);
      iVar3 = *(int *)(param_2 + 0xc);
      local_14 = *(undefined4 *)(puVar2 + 10);
      local_10 = *(undefined4 *)(puVar2 + 0xc);
      if (*(int *)(param_2 + 0x10) == iVar3) {
        if (iVar3 == 0) {
          iVar3 = 1;
        }
        else {
          iVar3 = iVar3 * 2;
        }
        FUN_0047b510(iVar3);
      }
      param_3 = param_3 + 0x1c;
      puVar4 = &local_28;
      puVar5 = (undefined4 *)(*(int *)(param_2 + 8) + *(int *)(param_2 + 0x10) * 0x1c);
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
      local_c = local_c + 1;
      param_1 = local_8;
    } while (local_c < *(uint *)(local_8 + 0x10));
  }
  piVar1 = *(int **)(param_2 + 0x14);
  if (piVar1 == *(int **)(param_1 + 0x14)) {
    *(undefined2 *)(param_2 + 0x18) = *(undefined2 *)(param_1 + 0x18);
    return;
  }
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  iVar3 = *(int *)(param_1 + 0x14);
  *(int *)(param_2 + 0x14) = iVar3;
  if (iVar3 == 0) {
    *(undefined2 *)(param_2 + 0x18) = *(undefined2 *)(param_1 + 0x18);
    return;
  }
  LOCK();
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  UNLOCK();
  *(undefined2 *)(param_2 + 0x18) = *(undefined2 *)(param_1 + 0x18);
  return;
}




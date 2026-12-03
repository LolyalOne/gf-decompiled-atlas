// === GrandFantasia.exe FULL DECOMPILE batch_0522.c (funcs 20841..20880 / 52225) ===

// --- FUN_009c4200 @ 009c4200 (204 bytes) ---

undefined1 FUN_009c4200(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  undefined1 uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar4 = ExceptionList;
  puStack_c = &LAB_00c1b0c8;
  local_10 = ExceptionList;
  piVar1 = *(int **)(*(int *)(DAT_00d71340 + 0xc4) + 0x44);
  uVar5 = 0;
  ExceptionList = &local_10;
  if (piVar1 != (int *)0x0) {
    LOCK();
    ExceptionList = &local_10;
    piVar1[1] = piVar1[1] + 1;
    UNLOCK();
  }
  local_8 = 0;
  if (piVar1 == (int *)0x0) {
    ExceptionList = pvVar4;
    return 0;
  }
  uVar2 = piVar1[0x22];
  if ((((*(char *)((int)piVar1 + 0x81) != '\0') && ((uVar2 & 0x4000) != 0)) &&
      ((uVar2 & 0x8000) != 0)) &&
     ((((uVar2 & 0x100) != 0 && ((uVar2 & 0x200) != 0)) &&
      (((uVar2 & 0x400) != 0 && ((uVar2 & 0x800) != 0)))))) {
    FUN_009d2b70(0);
    uVar5 = 1;
  }
  local_8 = 0xffffffff;
  LOCK();
  iVar3 = piVar1[1] + -1;
  piVar1[1] = iVar3;
  UNLOCK();
  if (iVar3 == 0) {
    (**(code **)(*piVar1 + 4))();
  }
  ExceptionList = local_10;
  return uVar5;
}



// --- FUN_009c42d0 @ 009c42d0 (117 bytes) ---

void __thiscall FUN_009c42d0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 4) != 0) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xb8), 3 < *(ushort *)(iVar1 + 0xc))) {
    iVar2 = *(int *)(param_1 + 8);
    iVar3 = param_2[1];
    *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0xc) + *param_2;
    *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x10) + iVar3;
    iVar2 = *(int *)(iVar1 + 0x24);
    *(float *)(iVar2 + 0x18) = (float)*param_2 / (float)DAT_00d71354;
    *(float *)(iVar2 + 0x1c) = (float)param_2[1] / (float)DAT_00d71358;
    *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x18);
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0x1c);
    *(ushort *)(iVar1 + 0x38) = *(ushort *)(iVar1 + 0x38) | 1;
    FUN_0047beb0();
  }
  return;
}



// --- FUN_009c4350 @ 009c4350 (178 bytes) ---

void __thiscall FUN_009c4350(int param_1,int *param_2,char param_3)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar2 = *(int *)(param_1 + 8);
    iVar3 = param_2[1];
    *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0xc) + *param_2;
    *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x10) + iVar3;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0xb8);
    if (3 < *(ushort *)(iVar2 + 0xc)) {
      iVar2 = *(int *)(iVar2 + 0x24);
      *(float *)(iVar2 + 0x18) = (float)*param_2 / (float)DAT_00d71354;
      *(float *)(iVar2 + 0x1c) = (float)param_2[1] / (float)DAT_00d71358;
      *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x18);
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0x1c);
      uVar4 = 1;
      if (param_3 != '\0') {
        FUN_0047ca90(0,0,0,0,0x3f800000,0x3f800000);
        uVar4 = 9;
      }
      puVar1 = (ushort *)(*(int *)(*(int *)(param_1 + 4) + 0xb8) + 0x38);
      *puVar1 = *puVar1 | uVar4;
    }
  }
  return;
}



// --- FUN_009c4410 @ 009c4410 (48 bytes) ---

int __thiscall FUN_009c4410(int param_1,int *param_2)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = (uint3)((uint)(iVar1 + 0xc) >> 8);
  if ((((*(int *)(iVar1 + 0xc) <= *param_2) && (*param_2 <= *(int *)(iVar1 + 0x14))) &&
      (*(int *)(iVar1 + 0x10) <= param_2[1])) && (param_2[1] <= *(int *)(iVar1 + 0x18))) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}



// --- FUN_009c4440 @ 009c4440 (77 bytes) ---

void __thiscall FUN_009c4440(int param_1,undefined4 *param_2)

{
  ushort *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar2 = FUN_0047cb80(0);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xc) = *param_2;
      *(undefined4 *)(iVar2 + 0x1c) = param_2[1];
      *(undefined4 *)(iVar2 + 0x2c) = param_2[2];
      *(undefined4 *)(iVar2 + 0x3c) = param_2[3];
      puVar1 = (ushort *)(*(int *)(*(int *)(param_1 + 4) + 0xb8) + 0x38);
      *puVar1 = *puVar1 | 4;
    }
  }
  return;
}



// --- FUN_009c4490 @ 009c4490 (175 bytes) ---

void __thiscall FUN_009c4490(int param_1,undefined4 param_2)

{
  ushort *puVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b0da;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    ExceptionList = &local_10;
    FUN_009d7970(param_2);
    local_8 = 0;
    FUN_009d79d0((float)*(int *)(param_1 + 0x10),(float)*(int *)(param_1 + 0x14));
    FUN_0047ca90(0,0,local_20,local_1c,local_18,local_14);
    puVar1 = (ushort *)(*(int *)(*(int *)(param_1 + 4) + 0xb8) + 0x38);
    *puVar1 = *puVar1 | 8;
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009c4540 @ 009c4540 (91 bytes) ---

void FUN_009c4540(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0xb8), 3 < *(ushort *)(iVar1 + 0xc))) {
    iVar2 = *(int *)(iVar1 + 0x24);
    *(float *)(iVar2 + 0x18) = (float)(param_2[2] - *param_2) / (float)DAT_00d71354;
    *(float *)(iVar2 + 0x1c) = (float)(param_2[3] - param_2[1]) / (float)DAT_00d71358;
    *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x18);
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0x1c);
    *(ushort *)(iVar1 + 0x38) = *(ushort *)(iVar1 + 0x38) | 1;
  }
  return;
}



// --- FUN_009c45a0 @ 009c45a0 (75 bytes) ---

void FUN_009c45a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0xb8), 3 < *(ushort *)(iVar1 + 0xc))) {
    iVar2 = *(int *)(iVar1 + 0x24);
    if (0 < param_2) {
      fVar3 = (float)DAT_00d71354;
      *(float *)(iVar2 + 0x18) = (float)param_2 / fVar3;
      *(float *)(iVar2 + 0x24) = (float)param_2 / fVar3;
    }
    if (0 < param_3) {
      fVar3 = (float)DAT_00d71358;
      *(float *)(iVar2 + 0x1c) = (float)param_3 / fVar3;
      *(float *)(iVar2 + 0x10) = (float)param_3 / fVar3;
    }
    *(ushort *)(iVar1 + 0x38) = *(ushort *)(iVar1 + 0x38) | 1;
  }
  return;
}



// --- FUN_009c45f0 @ 009c45f0 (767 bytes) ---

undefined4 __fastcall FUN_009c45f0(int param_1)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b118;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) == 0) {
    ExceptionList = &local_10;
    FUN_009d7930();
    local_8 = 0;
    FUN_009d7e60(&local_34,&DAT_00d779c4);
    local_14 = FUN_004d95b0(0xf0);
    local_8._0_1_ = 1;
    if (local_14 == 0) {
      uVar4 = 0;
    }
    else {
      local_18 = FUN_004d95b0(0xc4);
      local_8._0_1_ = 2;
      if (local_18 == 0) {
        local_8._0_1_ = 1;
        uVar4 = FUN_0047d530(0);
      }
      else {
        uVar4 = FUN_0047cc50(0,1,1,1,1,4,1,2,1);
        local_8._0_1_ = 1;
        uVar4 = FUN_0047d530(uVar4);
      }
    }
    *(undefined4 *)(param_1 + 4) = uVar4;
    local_8._0_1_ = 0;
    FUN_0047c180(4,0,0);
    if (local_28 <= local_30) {
      fVar1 = local_30 - local_28;
    }
    else {
      fVar1 = local_28 - local_30;
    }
    if (local_2c <= local_34) {
      fVar2 = local_34 - local_2c;
    }
    else {
      fVar2 = local_2c - local_34;
    }
    FUN_0047c760(0,0,0,fVar2,fVar1);
    iVar5 = *(int *)(param_1 + 4);
    local_24 = local_34;
    local_20 = local_30;
    *(float *)(iVar5 + 0x54) = local_34;
    local_1c = 0;
    *(float *)(iVar5 + 0x58) = local_30;
    *(undefined4 *)(iVar5 + 0x5c) = 0;
    iVar5 = *(int *)(param_1 + 8);
    if (*(int *)(iVar5 + 0x4c) == 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    else {
      if (*(uint *)(iVar5 + 0x50) < 0x10) {
        iVar5 = iVar5 + 0x3c;
      }
      else {
        iVar5 = *(int *)(iVar5 + 0x3c);
      }
      local_14 = FUN_00455150(iVar5);
      local_8._0_1_ = 3;
      iVar5 = FUN_009bbd10(&local_14,0);
      local_8._0_1_ = 0;
      FUN_00401710();
      if ((**(int **)(iVar5 + 0x24) != 0) &&
         (piVar7 = *(int **)(**(int **)(iVar5 + 0x24) + 8), piVar7 != (int *)0x0)) {
        for (puVar6 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[1]) {
          if (puVar6 == &DAT_00d6fb84) {
            bVar3 = 1;
            goto LAB_009c47b4;
          }
        }
        bVar3 = 0;
LAB_009c47b4:
        piVar7 = (int *)(-(uint)bVar3 & (uint)piVar7);
        if (piVar7 != (int *)0x0) {
          *(ushort *)(iVar5 + 0x1c) = *(ushort *)(iVar5 + 0x1c) & 0xfff5 | 4;
          FUN_00506500(0);
          FUN_0045c070(iVar5);
          uVar4 = (**(code **)(*piVar7 + 0x48))();
          *(undefined4 *)(param_1 + 0x10) = uVar4;
          uVar4 = (**(code **)(*piVar7 + 0x4c))();
          *(undefined4 *)(param_1 + 0x14) = uVar4;
          FUN_009d79b0(*(int *)(param_1 + 8) + 0x58);
          FUN_009d79d0((float)*(int *)(param_1 + 0x10),(float)*(int *)(param_1 + 0x14));
          FUN_0047ca90(0,0,local_34,local_30,local_2c,local_28);
        }
      }
    }
    FUN_0047c900(0,&DAT_00d383a4);
    FUN_0045c070(*(undefined4 *)(DAT_00d779cc + 0x10));
    FUN_0045c070(*(undefined4 *)(DAT_00d779cc + 0x14));
    piVar7 = (int *)(*(int *)(param_1 + 4) + 4);
    LOCK();
    *piVar7 = *piVar7 + 1;
    UNLOCK();
    FUN_0047beb0();
    FUN_0045b9f0();
    FUN_0045b550(0,1);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_009c4900 @ 009c4900 (20 bytes) ---

void __fastcall FUN_009c4900(int param_1)

{
  FUN_009c4540(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8) + 0xc);
  return;
}



// --- FUN_009c4920 @ 009c4920 (324 bytes) ---

void __thiscall FUN_009c4920(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 uVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b13b;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    ExceptionList = &local_10;
    iVar4 = FUN_0045b650(8);
    if (iVar4 != 0) {
      FUN_0060d7b0(iVar4);
    }
    iVar4 = param_2;
    if (((param_2 != 0) && (**(int **)(param_2 + 0x24) != 0)) &&
       (piVar6 = *(int **)(**(int **)(param_2 + 0x24) + 8), piVar6 != (int *)0x0)) {
      for (puVar5 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        if (puVar5 == &DAT_00d6fb84) {
          bVar3 = 1;
          goto LAB_009c49b4;
        }
      }
      bVar3 = 0;
LAB_009c49b4:
      piVar6 = (int *)(-(uint)bVar3 & (uint)piVar6);
      if (piVar6 != (int *)0x0) {
        FUN_0045c070(iVar4);
        FUN_0045b9f0();
        iVar4 = piVar6[0xe];
        piVar7 = piVar6 + 0xe;
        if (iVar4 == 0) {
          param_2 = FUN_00455150(&DAT_00c4f132);
          piVar7 = &param_2;
          local_8 = 0;
        }
        pcVar2 = (char *)*piVar7;
        pcVar8 = pcVar2;
        do {
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar2,(int)pcVar8 - (int)(pcVar2 + 1));
        local_8 = 0xffffffff;
        if (iVar4 == 0) {
          FUN_00401710();
        }
        uVar9 = (**(code **)(*piVar6 + 0x48))();
        *(undefined4 *)(param_1 + 0x10) = uVar9;
        uVar9 = (**(code **)(*piVar6 + 0x4c))();
        *(undefined4 *)(param_1 + 0x14) = uVar9;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009c4a70 @ 009c4a70 (214 bytes) ---

void __thiscall FUN_009c4a70(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b14d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CControlAttribute::RTTI_Type_Descriptor,0);
  if (iVar2 != 0) {
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(param_2,(int)pcVar3 - (int)(param_2 + 1));
    ExceptionList = local_10;
    return;
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar3 - (int)(param_2 + 1));
  local_8 = 0;
  FUN_004095b0(local_2c,0,0xffffffff);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009c4b50 @ 009c4b50 (142 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009c4b50(int *param_1,char param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = param_2;
  if (param_2 != *(char *)((int)param_1 + 0x21)) {
    _param_2 = param_1;
    FUN_00a05420(&param_2);
    *(char *)((int)param_1 + 0x21) = cVar2;
    if (cVar2 != '\0') {
      param_1[6] = _DAT_00d71370;
      piVar1 = (int *)(DAT_00d77a58 + 4);
      _param_2 = param_1;
      iVar3 = FUN_00a34630(DAT_00d77a58,*(undefined4 *)(DAT_00d77a58 + 4),&param_2);
      FUN_006fba10(1);
      *piVar1 = iVar3;
      **(int **)(iVar3 + 4) = iVar3;
      return;
    }
    param_1[6] = 0;
    if (*(char *)((int)param_1 + 0x22) == '\0') {
      (**(code **)(*param_1 + 0x2c))();
    }
    param_1[6] = _DAT_00c468a0;
  }
  return;
}



// --- FUN_009c4be0 @ 009c4be0 (130 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009c4be0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *local_8;
  
  piVar1 = (int *)param_1[1];
  *param_1 = (int)CWnd::vftable;
  local_8 = param_1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  param_1[1] = 0;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 8))(1);
    param_1[2] = 0;
  }
  if (*(char *)((int)param_1 + 0x21) != '\0') {
    local_8 = param_1;
    FUN_00a05420(&local_8);
    param_1[6] = 0;
    *(undefined1 *)((int)param_1 + 0x21) = 0;
    if (*(char *)((int)param_1 + 0x22) == '\0') {
      (**(code **)(*param_1 + 0x2c))();
    }
    param_1[6] = _DAT_00c468a0;
  }
  return;
}



// --- FUN_009c4c70 @ 009c4c70 (30 bytes) ---

undefined4 __thiscall FUN_009c4c70(undefined4 param_1,byte param_2)

{
  FUN_009c4be0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009c4ca0 @ 009c4ca0 (23 bytes) ---

void __thiscall FUN_009c4ca0(int param_1,undefined1 param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x94) = param_2;
  }
  return;
}



// --- FUN_009c4ce0 @ 009c4ce0 (31 bytes) ---

bool __thiscall FUN_009c4ce0(int param_1,char param_2)

{
  if ((*(char *)(param_1 + 0x20) != '\0') && (param_2 != '\r')) {
    return param_2 == '\x11';
  }
  return true;
}



// --- FUN_009c4d00 @ 009c4d00 (33 bytes) ---

int FUN_009c4d00(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_004fe6e0(param_1,param_2,param_3 - param_2);
  return iVar1 + param_2;
}



// --- FUN_009c4d30 @ 009c4d30 (34 bytes) ---

void __thiscall FUN_009c4d30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0xc4) = param_2;
  *(undefined4 *)(param_1 + 200) = param_3;
  *(undefined4 *)(param_1 + 0xcc) = param_4;
  return;
}



// --- FUN_009c4d60 @ 009c4d60 (44 bytes) ---

int __thiscall FUN_009c4d60(int param_1,uint param_2)

{
  uint uVar1;
  uint3 uVar2;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
  }
  uVar2 = (uint3)(uVar1 >> 8);
  if (param_2 <= uVar1) {
    return (uint)uVar2 << 8;
  }
  *(uint *)(param_1 + 0x54) = param_2;
  return CONCAT31(uVar2,1);
}



// --- FUN_009c4d90 @ 009c4d90 (97 bytes) ---

void __thiscall FUN_009c4d90(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  FUN_009c0900(param_2);
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x80), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x84) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x84) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x80) + uVar2 * 4) + 0x20))(param_2);
  }
  return;
}



// --- FUN_009c4e00 @ 009c4e00 (86 bytes) ---

void __fastcall FUN_009c4e00(int param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_009c0830();
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x80), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x84) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x84) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x80) + uVar2 * 4) + 0x2c))();
  }
  return;
}



// --- FUN_009c4e60 @ 009c4e60 (127 bytes) ---

void __thiscall FUN_009c4e60(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  FUN_009c0780(param_2);
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x80), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x84) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x84) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x80) + uVar2 * 4) + 0xc))(param_2);
  }
  if (DAT_00d77aa8 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(DAT_00d77aa8 + 0x28);
  }
  if (iVar1 == param_1) {
    FUN_009d2b70(0);
  }
  return;
}



// --- FUN_009c4ee0 @ 009c4ee0 (131 bytes) ---

void __thiscall FUN_009c4ee0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  FUN_009c06a0(param_2);
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x80), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x84) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x84) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x80) + uVar2 * 4) + 0x38))(param_2);
  }
  if ((char)param_2 == '\0') {
    if (DAT_00d77aa8 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(DAT_00d77aa8 + 0x28);
    }
    if (param_1 == iVar1) {
      FUN_009d2b70(0);
    }
  }
  return;
}



// --- FUN_009c4f70 @ 009c4f70 (87 bytes) ---

undefined4 __thiscall FUN_009c4f70(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_009c0a30(param_2);
  if (cVar2 == '\0') {
    iVar1 = *(int *)(param_1 + 8);
    if ((((*param_2 < *(int *)(iVar1 + 0xc)) || (*(int *)(iVar1 + 0x14) < *param_2)) ||
        (param_2[1] < *(int *)(iVar1 + 0x10))) ||
       ((*(int *)(iVar1 + 0x18) < param_2[1] || (*(char *)(param_1 + 0x20) == '\0')))) {
      return 0;
    }
    if (*(char *)(*(int *)(param_1 + 0x24) + 0xc) == '\0') {
      *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 4) + 0x28) = param_1;
    }
  }
  return 1;
}



// --- FUN_009c4fd0 @ 009c4fd0 (112 bytes) ---

void __fastcall FUN_009c4fd0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_009c0590();
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x80), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x84) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x84) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x80) + uVar2 * 4))();
  }
  if (DAT_00d77aa8 == (undefined4 *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_00d77aa8[10];
  }
  if (param_1 == iVar1) {
                    /* WARNING: Could not recover jumptable at 0x009c5040. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*DAT_00d77aa8)();
    return;
  }
  return;
}



// --- FUN_009c5050 @ 009c5050 (86 bytes) ---

void __fastcall FUN_009c5050(int param_1)

{
  int iVar1;
  uint uVar2;
  
  FUN_009c07e0();
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x80), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x84) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x84) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x80) + uVar2 * 4) + 0x1c))();
  }
  return;
}



// --- FUN_009c50b0 @ 009c50b0 (143 bytes) ---

void __fastcall FUN_009c50b0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CEditAttribute::RTTI_Type_Descriptor,0);
  iVar1 = FUN_009f6e40((int)*(short *)(iVar1 + 0x88));
  iVar2 = MulDiv((int)*(short *)(iVar1 + 0x20),0x60,0x48);
  iVar1 = *(int *)(param_1 + 8);
  *(uint *)(param_1 + 0x4c) = iVar2 + 2U;
  *(uint *)(param_1 + 0x50) = (uint)(*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) / (iVar2 + 2U)
  ;
  iVar1 = ___RTDynamicCast(iVar1,0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CMultiLineEditAttribute::RTTI_Type_Descriptor,0);
  if (iVar1 != 0) {
    if ((*(int *)(param_1 + 8) != 0) && (*(char *)(*(int *)(param_1 + 8) + 0x94) != '\0')) {
      *(undefined4 *)(param_1 + 0x5c) = 1;
      return;
    }
    *(undefined4 *)(param_1 + 0x5c) = 3;
  }
  return;
}



// --- FUN_009c5140 @ 009c5140 (112 bytes) ---

undefined4 __thiscall FUN_009c5140(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x80);
  if ((iVar1 != 0) && (param_2 < (uint)(*(int *)(param_1 + 0x84) - iVar1 >> 2))) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x84) - iVar1 >> 2) <= param_2)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x80) + param_2 * 4);
    if (iVar1 != 0) {
      iVar2 = FUN_009cbb50(*(undefined4 *)(iVar1 + 0x3c));
      if (iVar2 != 0) {
        *param_3 = *(undefined4 *)(iVar2 + 0x10);
        return *(undefined4 *)(iVar1 + 0x3c);
      }
    }
  }
  return 0;
}



// --- FUN_009c51b0 @ 009c51b0 (118 bytes) ---

void __thiscall FUN_009c51b0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x80);
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x84) - iVar1 >> 2;
  }
  if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x84) - iVar1 >> 2) <= iVar3 - 1U)) {
    FUN_004dd294();
  }
  uVar2 = DAT_00d77abc;
  iVar1 = *(int *)(*(int *)(param_1 + 0x80) + (iVar3 - 1U) * 4);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 8);
    uVar2 = *(undefined4 *)(iVar1 + 0x14);
    param_2[1] = *(undefined4 *)(iVar1 + 0x18);
    *param_2 = uVar2;
    return;
  }
  param_2[1] = DAT_00d77ac0;
  *param_2 = uVar2;
  return;
}



// --- FUN_009c5230 @ 009c5230 (135 bytes) ---

void __thiscall FUN_009c5230(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x80);
  if ((iVar1 != 0) && (param_3 < (uint)(*(int *)(param_1 + 0x84) - iVar1 >> 2))) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x84) - iVar1 >> 2) <= param_3)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x80) + param_3 * 4);
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 8);
      *param_2 = *(undefined4 *)(iVar1 + 0xc);
      param_2[1] = *(undefined4 *)(iVar1 + 0x10);
      param_2[2] = *(undefined4 *)(iVar1 + 0x14);
      param_2[3] = *(undefined4 *)(iVar1 + 0x18);
      return;
    }
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}



// --- FUN_009c52c0 @ 009c52c0 (91 bytes) ---

undefined4 __thiscall FUN_009c52c0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x80);
  if ((iVar1 != 0) && (param_2 < (uint)(*(int *)(param_1 + 0x84) - iVar1 >> 2))) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x84) - iVar1 >> 2) <= param_2)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(param_1 + 0x80) + param_2 * 4) != 0) {
      uVar2 = FUN_009cbba0();
      return uVar2;
    }
  }
  return 0;
}



// --- FUN_009c5320 @ 009c5320 (196 bytes) ---

void __fastcall FUN_009c5320(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0xc4) != 0) {
    if (*(int *)(param_1 + 0x70) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
    }
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    iVar1 = *(int *)(param_1 + 0x50);
    if (iVar2 < *(int *)(param_1 + 0x50)) {
      iVar1 = iVar2;
    }
    local_8 = *(int *)(param_1 + 0x58);
    if (iVar2 - iVar1 < *(int *)(param_1 + 0x58)) {
      local_8 = iVar2 - iVar1;
    }
    FUN_009d3f30(iVar2);
    FUN_009d3f70(0);
    FUN_009d4070(iVar1);
    FUN_009d3fb0(local_8);
    FUN_009d42e0();
    if (local_8 == 0) {
      uVar3 = 3;
    }
    else {
      uVar3 = 0;
    }
    FUN_009c0f00(uVar3);
    if (iVar2 - local_8 <= iVar1) {
      FUN_009c0f00(3);
      return;
    }
    FUN_009c0f00(0);
  }
  return;
}



// --- FUN_009c53f0 @ 009c53f0 (416 bytes) ---

int __thiscall FUN_009c53f0(int param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined2 in_FPUControlWord;
  int local_38;
  undefined1 local_28 [4];
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b168;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CEditAttribute::RTTI_Type_Descriptor,0);
  local_18 = 0;
  local_24 = 0;
  local_20 = 0;
  cVar3 = FUN_009be730(&local_18,&local_24,iVar4,*(uint *)(iVar4 + 0x90) & 0xffffff01,
                       *(uint *)(iVar4 + 0x90) >> 1 & 0xffffff01,1);
  uVar2 = DAT_00d44060;
  if (cVar3 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  iVar4 = *(int *)(param_2 + 0x14);
  uVar7 = 0;
  if (0 < iVar4) {
    do {
      if (*(uint *)(param_2 + 0x14) < uVar7) {
        FUN_004dd294();
      }
      if (*(uint *)(param_2 + 0x18) < 0x10) {
        iVar5 = param_2 + 4;
      }
      else {
        iVar5 = *(int *)(param_2 + 4);
      }
      local_14 = 0;
      local_1c = FUN_004fe630(uVar2,iVar5 + uVar7,&local_14);
      FUN_004c32b0(10);
      local_8 = 0;
      cVar3 = FUN_004c2fa0(&local_1c,local_28);
      local_8 = 0xffffffff;
      FUN_004c3490();
      iVar5 = local_14;
      if (cVar3 == '\0') {
        iVar6 = FUN_009be780(local_1c);
        if (iVar6 != 0) {
          if (*(float *)(iVar6 + 8) < *(float *)(iVar6 + 0x10) ==
              (NAN(*(float *)(iVar6 + 8)) || NAN(*(float *)(iVar6 + 0x10)))) {
            fVar1 = *(float *)(iVar6 + 8) - *(float *)(iVar6 + 0x10);
          }
          else {
            fVar1 = *(float *)(iVar6 + 0x10) - *(float *)(iVar6 + 8);
          }
          local_14 = CONCAT22(in_FPUControlWord,(undefined2)local_14);
          local_38 = (int)(longlong)ROUND(fVar1);
          local_20 = local_20 + local_38;
        }
        uVar7 = uVar7 + iVar5;
      }
      else {
        uVar7 = uVar7 + 1;
      }
    } while ((int)uVar7 < iVar4);
  }
  ExceptionList = local_10;
  return local_20;
}



// --- FUN_009c5590 @ 009c5590 (490 bytes) ---

void __thiscall FUN_009c5590(int param_1,int param_2,int param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined2 in_FPUControlWord;
  int local_3c;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b17a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CEditAttribute::RTTI_Type_Descriptor,0);
  if (iVar3 != 0) {
    local_1c = 0;
    local_24 = 0;
    cVar2 = FUN_009be730(&local_1c,&local_24,iVar3,*(uint *)(iVar3 + 0x90) & 0xffffff01,
                         *(uint *)(iVar3 + 0x90) >> 1 & 0xffffff01,1);
    if (cVar2 != '\0') {
      if (*(char *)(param_1 + 0x61) == '\0') {
        local_2c = local_24;
      }
      else {
        local_2c = local_1c;
      }
      uVar6 = *(uint *)(param_1 + 0xac);
      local_30 = DAT_00d44060;
      while (local_20 = 0, uVar5 = uVar6, (int)uVar6 < param_3) {
        do {
          if (*(uint *)(param_2 + 0x14) < uVar5) {
            FUN_004dd294();
          }
          if (*(uint *)(param_2 + 0x18) < 0x10) {
            iVar3 = param_2 + 4;
          }
          else {
            iVar3 = *(int *)(param_2 + 4);
          }
          local_14 = 0;
          local_18 = FUN_004fe630(local_30,iVar3 + uVar5,&local_14);
          FUN_004c32b0(10);
          local_8 = 0;
          cVar2 = FUN_004c2fa0(&local_18,local_28);
          local_8 = 0xffffffff;
          FUN_004c3490();
          iVar3 = local_14;
          if (cVar2 != '\0') break;
          iVar4 = FUN_009be780(local_18);
          uVar5 = uVar5 + iVar3;
          if (*(float *)(iVar4 + 8) < *(float *)(iVar4 + 0x10) ==
              (NAN(*(float *)(iVar4 + 8)) || NAN(*(float *)(iVar4 + 0x10)))) {
            fVar1 = *(float *)(iVar4 + 8) - *(float *)(iVar4 + 0x10);
          }
          else {
            fVar1 = *(float *)(iVar4 + 0x10) - *(float *)(iVar4 + 8);
          }
          local_14 = CONCAT22(in_FPUControlWord,(undefined2)local_14);
          local_3c = (int)(longlong)ROUND(fVar1);
          local_20 = local_20 + local_3c;
        } while ((int)uVar5 < param_3);
        *(uint *)(param_1 + 0xac) = uVar6;
        if (*(uint *)(param_2 + 0x14) < uVar6) {
          FUN_004dd294();
        }
        if (*(uint *)(param_2 + 0x18) < 0x10) {
          iVar3 = param_2 + 4;
        }
        else {
          iVar3 = *(int *)(param_2 + 4);
        }
        local_34 = 0;
        local_18 = FUN_004fe630(local_30,iVar3 + uVar6,&local_34);
        uVar6 = uVar6 + local_34;
        if ((int)(param_3 - uVar6) < 0) {
          ExceptionList = local_10;
          return;
        }
        if (local_20 <= *(uint *)(param_1 + 0xa8)) {
          ExceptionList = local_10;
          return;
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009c5780 @ 009c5780 (156 bytes) ---

void __thiscall FUN_009c5780(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_3 < 0) || ((int)param_2 < 0)) {
    FUN_004fe8f0(0,"ERROR : Edit can\'t delete specify char!","UI.log","..\\Edit.cpp",0x6b1);
  }
  iVar1 = *(int *)(param_1 + 0x70);
  if ((iVar1 != 0) && (param_2 < (uint)(*(int *)(param_1 + 0x74) - iVar1 >> 2))) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x74) - iVar1 >> 2) <= param_2)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x70) + param_2 * 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) != 0)) {
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      uVar2 = FUN_004fe6a0(DAT_00d44060,iVar1 + param_3);
      FUN_00409310(param_3,uVar2);
    }
  }
  return;
}



// --- FUN_009c5820 @ 009c5820 (160 bytes) ---

void __thiscall FUN_009c5820(int param_1,uint param_2)

{
  void *_Dst;
  int *piVar1;
  uint uVar2;
  rsize_t _DstSize;
  int iVar3;
  
  if ((*(int *)(param_1 + 0x80) == 0) ||
     ((uint)(*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 2) <= param_2)) {
    FUN_004dd294();
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x80) + param_2 * 4);
  if (piVar1 != (int *)0x0) {
    uVar2 = *(uint *)(param_1 + 0x80);
    if (*(uint *)(param_1 + 0x84) < uVar2) {
      FUN_004dd294();
    }
    _Dst = (void *)(uVar2 + param_2 * 4);
    if ((*(void **)(param_1 + 0x84) < _Dst) || (_Dst < *(void **)(param_1 + 0x80))) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(param_1 + 0x84) - ((int)_Dst + 4) >> 2;
    if (0 < iVar3) {
      _DstSize = iVar3 * 4;
      _memmove_s(_Dst,_DstSize,(void *)((int)_Dst + 4),_DstSize);
    }
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -4;
    (**(code **)(*piVar1 + 0x3c))(1);
  }
  return;
}



// --- FUN_009c58c0 @ 009c58c0 (122 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009c58f4) */

void __thiscall FUN_009c58c0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0xd8) != '\0') {
    piVar2 = *(int **)(param_1 + 0x40);
    if (*(int **)(param_1 + 0x44) < piVar2) {
      FUN_004dd294();
    }
    while( true ) {
      piVar1 = *(int **)(param_1 + 0x44);
      if (piVar1 < *(int **)(param_1 + 0x40)) {
        FUN_004dd294();
      }
      if (piVar2 == piVar1) break;
      if (*(int **)(param_1 + 0x44) <= piVar2) {
        FUN_004dd294();
      }
      if (param_2 <= *piVar2) {
        if (*(int **)(param_1 + 0x44) <= piVar2) {
          FUN_004dd294();
        }
        *piVar2 = *piVar2 + (*(int *)(param_1 + 100) - param_2);
      }
      if (*(int **)(param_1 + 0x44) <= piVar2) {
        FUN_004dd294();
      }
      piVar2 = piVar2 + 2;
    }
  }
  return;
}



// --- FUN_009c5940 @ 009c5940 (322 bytes) ---

void __fastcall FUN_009c5940(int param_1)

{
  rsize_t _DstSize;
  void *pvVar1;
  void *_Src;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    pvVar1 = *(void **)(param_1 + 0x70);
    if ((pvVar1 == (void *)0x0) || ((uint)(*(int *)(param_1 + 0x74) - (int)pvVar1 >> 2) <= uVar3)) {
      _Src = *(void **)(param_1 + 0x74);
      if (_Src < pvVar1) {
        FUN_004dd294();
      }
      pvVar1 = *(void **)(param_1 + 0x70);
      if (*(void **)(param_1 + 0x74) < pvVar1) {
        FUN_004dd294();
      }
      if (pvVar1 != _Src) {
        iVar2 = *(int *)(param_1 + 0x74) - (int)_Src >> 2;
        _DstSize = iVar2 * 4;
        if (0 < iVar2) {
          _memmove_s(pvVar1,_DstSize,_Src,_DstSize);
        }
        *(void **)(param_1 + 0x74) = (void *)(_DstSize + (int)pvVar1);
      }
      for (uVar3 = 0;
          (iVar2 = *(int *)(param_1 + 0x80), iVar2 != 0 &&
          (uVar3 < (uint)(*(int *)(param_1 + 0x84) - iVar2 >> 2))); uVar3 = uVar3 + 1) {
        if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x84) - iVar2 >> 2) <= uVar3)) {
          FUN_004dd294();
        }
        (**(code **)(**(int **)(*(int *)(param_1 + 0x80) + uVar3 * 4) + 0x4c))();
      }
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0xac) = 0;
      return;
    }
    if ((pvVar1 == (void *)0x0) || ((uint)(*(int *)(param_1 + 0x74) - (int)pvVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x70) + uVar3 * 4);
    if (iVar2 != 0) break;
    uVar3 = uVar3 + 1;
  }
  if (0xf < *(uint *)(iVar2 + 0x34)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar2 + 0x20));
  }
  *(undefined4 *)(iVar2 + 0x34) = 0xf;
  *(undefined4 *)(iVar2 + 0x30) = 0;
  *(undefined1 *)(iVar2 + 0x20) = 0;
  if (0xf < *(uint *)(iVar2 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar2 + 4));
  }
  *(undefined4 *)(iVar2 + 0x18) = 0xf;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined1 *)(iVar2 + 4) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_009c5a90 @ 009c5a90 (917 bytes) ---

void __fastcall FUN_009c5a90(undefined4 *param_1)

{
  rsize_t rVar1;
  void *pvVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1b1bb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CEdit::vftable;
  local_8 = 4;
  for (uVar6 = 0;
      (iVar5 = param_1[0x1c], iVar5 != 0 && (uVar6 < (uint)(param_1[0x1d] - iVar5 >> 2)));
      uVar6 = uVar6 + 1) {
    if ((iVar5 == 0) || ((uint)(param_1[0x1d] - iVar5 >> 2) <= uVar6)) {
      FUN_004dd294();
    }
    iVar5 = param_1[0x1c];
    if (*(int *)(iVar5 + uVar6 * 4) != 0) {
      if ((iVar5 == 0) || ((uint)(param_1[0x1d] - iVar5 >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      iVar5 = *(int *)(param_1[0x1c] + uVar6 * 4);
      if (iVar5 != 0) {
        if (0xf < *(uint *)(iVar5 + 0x34)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar5 + 0x20));
        }
        *(undefined4 *)(iVar5 + 0x34) = 0xf;
        *(undefined4 *)(iVar5 + 0x30) = 0;
        *(undefined1 *)(iVar5 + 0x20) = 0;
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          *(undefined4 *)(iVar5 + 0x18) = 0xf;
          *(undefined4 *)(iVar5 + 0x14) = 0;
          *(undefined1 *)(iVar5 + 4) = 0;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(iVar5);
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(iVar5 + 4));
      }
      if ((param_1[0x1c] == 0) || ((uint)((int)(param_1[0x1d] - param_1[0x1c]) >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      *(undefined4 *)(param_1[0x1c] + uVar6 * 4) = 0;
    }
  }
  pvVar2 = (void *)param_1[0x1d];
  if (pvVar2 < (void *)param_1[0x1c]) {
    FUN_004dd294();
  }
  pvVar3 = (void *)param_1[0x1c];
  if ((void *)param_1[0x1d] < pvVar3) {
    FUN_004dd294();
  }
  if (pvVar3 != pvVar2) {
    iVar5 = param_1[0x1d] - (int)pvVar2 >> 2;
    rVar1 = iVar5 * 4;
    if (0 < iVar5) {
      _memmove_s(pvVar3,rVar1,pvVar2,rVar1);
    }
    param_1[0x1d] = (void *)(rVar1 + (int)pvVar3);
  }
  for (uVar6 = 0;
      (iVar5 = param_1[0x20], iVar5 != 0 && (uVar6 < (uint)(param_1[0x21] - iVar5 >> 2)));
      uVar6 = uVar6 + 1) {
    if ((iVar5 == 0) || ((uint)(param_1[0x21] - iVar5 >> 2) <= uVar6)) {
      FUN_004dd294();
    }
    iVar5 = param_1[0x20];
    if (*(int *)(iVar5 + uVar6 * 4) != 0) {
      if ((iVar5 == 0) || ((uint)(param_1[0x21] - iVar5 >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      piVar4 = *(int **)(param_1[0x20] + uVar6 * 4);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x3c))(1);
      }
      if ((param_1[0x20] == 0) || ((uint)((int)(param_1[0x21] - param_1[0x20]) >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      *(undefined4 *)(param_1[0x20] + uVar6 * 4) = 0;
    }
  }
  pvVar2 = (void *)param_1[0x21];
  if (pvVar2 < (void *)param_1[0x20]) {
    FUN_004dd294();
  }
  pvVar3 = (void *)param_1[0x20];
  if ((void *)param_1[0x21] < pvVar3) {
    FUN_004dd294();
  }
  if (pvVar3 != pvVar2) {
    iVar5 = param_1[0x21] - (int)pvVar2 >> 2;
    rVar1 = iVar5 * 4;
    if (0 < iVar5) {
      _memmove_s(pvVar3,rVar1,pvVar2,rVar1);
    }
    param_1[0x21] = (void *)(rVar1 + (int)pvVar3);
  }
  for (uVar6 = 0;
      (iVar5 = param_1[0x24], iVar5 != 0 && (uVar6 < (uint)(param_1[0x25] - iVar5 >> 2)));
      uVar6 = uVar6 + 1) {
    if ((iVar5 == 0) || ((uint)(param_1[0x25] - iVar5 >> 2) <= uVar6)) {
      FUN_004dd294();
    }
    FUN_00401430(*(undefined4 *)(param_1[0x24] + uVar6 * 4));
  }
  FUN_009bb530(param_1);
  pvVar2 = (void *)param_1[0x25];
  if (pvVar2 < (void *)param_1[0x24]) {
    FUN_004dd294();
  }
  pvVar3 = (void *)param_1[0x24];
  if ((void *)param_1[0x25] < pvVar3) {
    FUN_004dd294();
  }
  if (pvVar3 != pvVar2) {
    iVar5 = param_1[0x25] - (int)pvVar2 >> 2;
    rVar1 = iVar5 * 4;
    if (0 < iVar5) {
      _memmove_s(pvVar3,rVar1,pvVar2,rVar1);
    }
    param_1[0x25] = (void *)(rVar1 + (int)pvVar3);
  }
  if (param_1[0x24] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x24]);
  }
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  if (param_1[0x20] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x20]);
  }
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  if (param_1[0x1c] == 0) {
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    if (param_1[0x10] == 0) {
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      local_8 = 0xffffffff;
      FUN_009c0b40();
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x10]);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x1c]);
}




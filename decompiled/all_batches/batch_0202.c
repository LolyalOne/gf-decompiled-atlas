// === GrandFantasia.exe FULL DECOMPILE batch_0202.c (funcs 8041..8080 / 52225) ===

// --- FUN_00601810 @ 00601810 (159 bytes) ---

void __thiscall FUN_00601810(int param_1,undefined4 param_2,int *param_3)

{
  void *pvVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &LAB_00bf87cd;
  local_10 = ExceptionList;
  local_8 = 0;
  if (*(char *)(param_1 + 0x47) == '\0') {
    if (param_3 == (int *)0x0) {
      return;
    }
    LOCK();
    iVar2 = param_3[1] + -1;
    ExceptionList = &local_10;
    param_3[1] = iVar2;
    UNLOCK();
    if (iVar2 != 0) {
      ExceptionList = pvVar1;
      return;
    }
    iVar2 = *param_3;
  }
  else {
    ExceptionList = &local_10;
    if (param_3 != (int *)0x0) {
      LOCK();
      ExceptionList = &local_10;
      param_3[1] = param_3[1] + 1;
      UNLOCK();
    }
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x38))(param_2);
    if (param_3 == (int *)0x0) {
      ExceptionList = local_10;
      return;
    }
    LOCK();
    iVar2 = param_3[1] + -1;
    param_3[1] = iVar2;
    UNLOCK();
    if (iVar2 != 0) {
      ExceptionList = local_10;
      return;
    }
    iVar2 = *param_3;
  }
  local_8 = 0xffffffff;
  (**(code **)(iVar2 + 4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_006018b0 @ 006018b0 (159 bytes) ---

void __thiscall FUN_006018b0(int param_1,undefined4 param_2,int *param_3)

{
  void *pvVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &LAB_00bf87df;
  local_10 = ExceptionList;
  local_8 = 0;
  if (*(char *)(param_1 + 0x47) == '\0') {
    if (param_3 == (int *)0x0) {
      return;
    }
    LOCK();
    iVar2 = param_3[1] + -1;
    ExceptionList = &local_10;
    param_3[1] = iVar2;
    UNLOCK();
    if (iVar2 != 0) {
      ExceptionList = pvVar1;
      return;
    }
    iVar2 = *param_3;
  }
  else {
    ExceptionList = &local_10;
    if (param_3 != (int *)0x0) {
      LOCK();
      ExceptionList = &local_10;
      param_3[1] = param_3[1] + 1;
      UNLOCK();
    }
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x3c))(param_2);
    if (param_3 == (int *)0x0) {
      ExceptionList = local_10;
      return;
    }
    LOCK();
    iVar2 = param_3[1] + -1;
    param_3[1] = iVar2;
    UNLOCK();
    if (iVar2 != 0) {
      ExceptionList = local_10;
      return;
    }
    iVar2 = *param_3;
  }
  local_8 = 0xffffffff;
  (**(code **)(iVar2 + 4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_00601950 @ 00601950 (159 bytes) ---

void __thiscall FUN_00601950(int param_1,undefined4 param_2,int *param_3)

{
  void *pvVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  puStack_c = &LAB_00bf87f1;
  local_10 = ExceptionList;
  local_8 = 0;
  if (*(char *)(param_1 + 0x47) == '\0') {
    if (param_3 == (int *)0x0) {
      return;
    }
    LOCK();
    iVar2 = param_3[1] + -1;
    ExceptionList = &local_10;
    param_3[1] = iVar2;
    UNLOCK();
    if (iVar2 != 0) {
      ExceptionList = pvVar1;
      return;
    }
    iVar2 = *param_3;
  }
  else {
    ExceptionList = &local_10;
    if (param_3 != (int *)0x0) {
      LOCK();
      ExceptionList = &local_10;
      param_3[1] = param_3[1] + 1;
      UNLOCK();
    }
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x40))(param_2);
    if (param_3 == (int *)0x0) {
      ExceptionList = local_10;
      return;
    }
    LOCK();
    iVar2 = param_3[1] + -1;
    param_3[1] = iVar2;
    UNLOCK();
    if (iVar2 != 0) {
      ExceptionList = local_10;
      return;
    }
    iVar2 = *param_3;
  }
  local_8 = 0xffffffff;
  (**(code **)(iVar2 + 4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_006019f0 @ 006019f0 (75 bytes) ---

void __thiscall FUN_006019f0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((char)param_2 != '\0') {
    puVar2 = (undefined4 *)FUN_00602e40(&param_2);
    iVar1 = *(int *)(param_1 + 100);
    *(undefined4 *)(iVar1 + 0xb8) = *puVar2;
    *(undefined1 *)(iVar1 + 0xc4) = 1;
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar1 = param_2[1] + -1;
      param_2[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*param_2 + 4))();
      }
    }
  }
  return;
}



// --- FUN_00601a40 @ 00601a40 (81 bytes) ---

uint __thiscall FUN_00601a40(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint in_EAX;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = FUN_009fb4e0(*param_3,param_3[1]);
  uVar2 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x54))(param_2,param_3,param_4,uVar1);
  return uVar2;
}



// --- FUN_00601aa0 @ 00601aa0 (209 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00601aa0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x1c))
              (*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
               *(undefined4 *)(param_1 + 0x34));
  }
  fVar1 = (*(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x38)) / *(float *)(param_1 + 0x2c);
  if ((*(int *)(param_1 + 0x68) != 0) &&
     ((NAN(fVar1) || NAN((float)PTR_00c46888)) == (fVar1 == (float)PTR_00c46888))) {
    FUN_00675d10(fVar1);
    fVar2 = _DAT_00c8ba54 - *(float *)(param_1 + 0x38);
    if (fVar2 <= 0.0) {
      fVar2 = 1.0;
    }
    fVar2 = ((*(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x38)) / fVar2) *
            *(float *)(param_1 + 0x3c);
    if (*(float *)(param_1 + 0x2c) < **(float **)(param_1 + 0x40)) {
      fVar2 = fVar2 + _DAT_00c4a120;
    }
    FUN_00675ce0(fVar2);
    iVar3 = FUN_00605bf0();
    *(float *)(iVar3 + 0x140) = fVar1;
    *(float *)(iVar3 + 0x148) = fVar2;
    FUN_00622690();
    return;
  }
  return;
}



// --- FUN_00601bb0 @ 00601bb0 (142 bytes) ---

void __thiscall FUN_00601bb0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((DAT_00d3d7b1 != '\0') && (*(int *)(param_1 + 100) != 0)) {
    iVar1 = *(int *)(*(int *)(param_1 + 100) + 0x94);
    *(undefined4 *)(iVar1 + 0x54) = *param_2;
    *(undefined4 *)(iVar1 + 0x58) = param_2[1];
    *(undefined4 *)(iVar1 + 0x5c) = param_2[2];
    FUN_00605bf0();
    FUN_00621750();
    uVar2 = FUN_004dcc30();
    FUN_009fa710(param_3,uVar2);
  }
  (**(code **)(**(int **)(param_1 + 0x5c) + 0x48))(param_3);
  if ((DAT_00d3d7af != '\0') && (*(int *)(param_1 + 100) != 0)) {
    FUN_009f88a0();
  }
  if (*(char *)(param_1 + 0x47) == '\0') {
    *(undefined1 *)(param_1 + 0x47) = 1;
  }
  return;
}



// --- FUN_00601c40 @ 00601c40 (49 bytes) ---

int FUN_00601c40(short param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)param_1);
  if (iVar1 == 0) {
    return 0;
  }
  if (0xf < *(uint *)(iVar1 + 0x3c)) {
    return *(int *)(iVar1 + 0x28);
  }
  return iVar1 + 0x28;
}



// --- FUN_00601c80 @ 00601c80 (109 bytes) ---

void __fastcall FUN_00601c80(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0060aa80();
  *(undefined4 *)(param_1 + 0x2c) =
       *(undefined4 *)(*(int *)(param_1 + 0x40) + -4 + *(int *)(iVar1 + 0x30) * 4);
  iVar1 = FUN_0060aa80();
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(&DAT_00d3d774 + *(int *)(iVar1 + 0x30) * 4);
  iVar1 = FUN_0060aa80();
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(&DAT_00d3d788 + *(int *)(iVar1 + 0x30) * 4);
  iVar1 = FUN_0060aa80();
  if (*(int *)(iVar1 + 0x30) == 1) {
    if (*(int *)(param_1 + 100) != 0) {
      FUN_009f8b80(0);
      FUN_00601aa0();
      return;
    }
  }
  else if (*(int *)(param_1 + 100) != 0) {
    FUN_009f8b80(1);
  }
  FUN_00601aa0();
  return;
}



// --- FUN_00601cf0 @ 00601cf0 (187 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00601cf0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8806;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x5c) != 0) {
    ExceptionList = &local_10;
    if (*(int *)(param_1 + 0x68) == 0) {
      ExceptionList = &local_10;
      iVar1 = FUN_00401370(8);
      local_8 = 0;
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_00675d40();
      }
      *(undefined4 *)(param_1 + 0x68) = uVar2;
    }
    local_8 = 0xffffffff;
    iVar1 = FUN_00605bf0();
    *(undefined4 *)(iVar1 + 0x140) = _DAT_00c8baa8;
    iVar1 = FUN_00605bf0();
    *(undefined4 *)(iVar1 + 0x148) = _DAT_00c4b1e8;
    iVar1 = FUN_00605bf0();
    if (*(char *)(iVar1 + 0x118) != '\x01') {
      *(undefined2 *)(iVar1 + 0x150) = 0x78;
    }
    *(undefined1 *)(iVar1 + 0x118) = 1;
    FUN_00605bf0();
    FUN_00622690();
    FUN_00601c80();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00601db0 @ 00601db0 (80 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00601db0(int param_1)

{
  if (*(int *)(param_1 + 0x5c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x24))();
  }
  FUN_00601c80();
  FUN_009e9200(0x3f800000,*(undefined4 *)(param_1 + 0x2c),_DAT_00c8baac,
               (float)DAT_00d71354 / (float)DAT_00d71358);
  return;
}



// --- FUN_00601e00 @ 00601e00 (233 bytes) ---

void __fastcall FUN_00601e00(int param_1)

{
  int iVar1;
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  FUN_004fdc70();
  FUN_00605bf0();
  FUN_00621a10();
  DAT_00d76570 = 0;
  DAT_00d715ac = "error.log";
  FUN_004fe9a0((int)&uStack_8 + 3,"LOG - Free CZone begin...");
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_00675e30();
  }
  iVar1 = *(int *)(param_1 + 100);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xb8) = 0;
    *(undefined1 *)(iVar1 + 0xc4) = 1;
  }
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x2c))(0);
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x28))();
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    FUN_009fa9b0();
  }
  iVar1 = *(int *)(param_1 + 100);
  if (iVar1 != 0) {
    FUN_009f9970();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  DAT_00d715ac = "error.log";
  FUN_004fe9a0((int)&uStack_8 + 3,"LOG - Free CZone end...");
  *(undefined1 *)(param_1 + 0x6c) = 0;
  FUN_004fb170();
  FUN_00602f70(*(undefined4 *)(*(int *)(param_1 + 0x74) + 4));
  *(int *)(*(int *)(param_1 + 0x74) + 4) = *(int *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(int *)(*(int *)(param_1 + 0x74) + 8) = *(int *)(param_1 + 0x74);
  *(undefined2 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_00601ef0 @ 00601ef0 (247 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00601ef0(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  ushort uVar1;
  char cVar2;
  undefined **local_38;
  undefined4 local_34;
  ushort local_30;
  ushort local_2e;
  undefined2 local_2c;
  ushort local_2a;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8818;
  local_10 = ExceptionList;
  local_1c = *param_2;
  local_18 = param_2[1];
  local_14 = _DAT_00c4d7f8;
  local_28 = 0;
  local_24 = 0;
  local_20 = _DAT_00c8bae4;
  local_38 = &PTR_FUN_00c8baa0;
  local_34 = 0;
  local_30 = 0;
  local_2e = 0;
  local_2c = 0;
  local_2a = 1;
  ExceptionList = &local_10;
  FUN_00602e90(0);
  uVar1 = local_2e;
  local_38 = &PTR_FUN_00c8baa0;
  local_8 = 0;
  if (local_30 <= local_2e) {
    FUN_00602e90((uint)local_2e + (uint)local_2a);
  }
  FUN_005ef4d0(uVar1,&stack0x00000010);
  cVar2 = FUN_009f5ae0(&local_38,&local_1c,&local_28,param_3);
  local_8 = 0xffffffff;
  local_38 = &PTR_FUN_00c8baa0;
  FUN_004d98b0(local_34);
  ExceptionList = local_10;
  return cVar2 != '\0';
}



// --- FUN_00601ff0 @ 00601ff0 (345 bytes) ---

uint __thiscall
FUN_00601ff0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf882a;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x5c) == 0) {
    return (uint)ExceptionList & 0xffffff00;
  }
  iVar1 = **(int **)(param_1 + 0x74);
  ExceptionList = &local_10;
  while( true ) {
    iVar4 = *(int *)(param_1 + 0x74);
    if (param_1 == -0x70) {
      FUN_004dd294();
    }
    if (iVar1 == iVar4) break;
    if (param_1 == -0x70) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0x74)) {
      FUN_004dd294();
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar4 = FUN_00603010(*(undefined4 *)(iVar1 + 0xc));
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0xc) != 0)) {
      piVar2 = *(int **)(*(int *)(iVar4 + 0xc) + 8);
      if (piVar2 != (int *)0x0) {
        LOCK();
        piVar2[1] = piVar2[1] + 1;
        UNLOCK();
      }
      local_8 = 0;
      cVar3 = FUN_009f5340(piVar2,param_3,param_4,param_5);
      if (cVar3 != '\0') {
        FUN_009f6890(*(undefined4 *)(param_2 + 8),param_2 + 0x30);
      }
      local_8 = 0xffffffff;
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar4 = piVar2[1] + -1;
        piVar2[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
    }
    FUN_006293d0();
  }
  uVar5 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x88))(param_2,param_3,param_4,param_5);
  ExceptionList = local_10;
  return uVar5;
}



// --- FUN_00602150 @ 00602150 (248 bytes) ---

undefined4 __thiscall FUN_00602150(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined1 local_24 [12];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_14 = param_1 + 0x70;
  local_10 = **(int **)(param_1 + 0x74);
  local_c = local_14;
  while( true ) {
    iVar5 = local_10;
    iVar2 = local_14;
    iVar1 = *(int *)(local_c + 4);
    if ((local_14 == 0) || (local_14 != local_c)) {
      FUN_004dd294();
    }
    if (iVar5 == iVar1) break;
    if (iVar2 == 0) {
      FUN_004dd294();
    }
    if (iVar5 == *(int *)(iVar2 + 4)) {
      FUN_004dd294();
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = DAT_00d7574c;
    local_8 = *(undefined4 *)(iVar5 + 0xc);
    iVar5 = DAT_00d7574c + 0xcc;
    piVar4 = (int *)FUN_0067d110(local_24,&local_8);
    iVar1 = *piVar4;
    local_18 = *(int *)(iVar2 + 0xd0);
    iVar2 = piVar4[1];
    if ((iVar1 == 0) || (iVar1 != iVar5)) {
      FUN_004dd294();
    }
    if (iVar2 != local_18) {
      if (iVar1 == 0) {
        FUN_004dd294();
      }
      if (iVar2 == *(int *)(iVar1 + 4)) {
        FUN_004dd294();
      }
      if (*(int *)(iVar2 + 0x10) != 0) {
        cVar3 = FUN_0062f000(param_2,param_3);
        if (cVar3 != '\0') {
          return 1;
        }
      }
    }
    FUN_006293d0();
  }
  return 0;
}



// --- FUN_00602250 @ 00602250 (803 bytes) ---

undefined4 __thiscall FUN_00602250(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 local_50 [4];
  undefined4 local_4c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8862;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x2c))(0);
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x28))();
    if (*(undefined4 **)(param_1 + 0x5c) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x5c))(1);
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
  }
  piVar5 = param_2;
  local_14[0] = 0x2e;
  iVar2 = FUN_004ff830(local_14,0,1);
  if (iVar2 == -1) {
    if ((uint)piVar5[6] < 0x10) {
      piVar5 = piVar5 + 1;
    }
    else {
      piVar5 = (int *)piVar5[1];
    }
    uVar3 = FUN_004fea80("Cannot found %s Model\n",piVar5,"error.log","..\\SceneMgr.cpp",0x93);
    FUN_004fe8f0(0,uVar3);
  }
  else {
    uVar3 = FUN_006030b0(local_50,0,iVar2);
    local_8 = 0;
    FUN_004095b0(uVar3,0,0xffffffff);
    local_8 = 0xffffffff;
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c);
    }
    FUN_006030b0(local_34,iVar2,piVar5[5]);
    local_8 = 1;
    FUN_004fedd0(local_34);
    iVar2 = FUN_00535f10(0,local_20,&DAT_00c8bb9c,4);
    if (iVar2 == 0) {
      param_2 = (int *)FUN_00401370(0x210);
      local_8._0_1_ = 2;
      if (param_2 == (int *)0x0) {
        uVar3 = 0;
        *(undefined **)(param_1 + 0x40) = &DAT_00d3d750;
      }
      else {
        uVar3 = FUN_00676dc0();
        *(undefined **)(param_1 + 0x40) = &DAT_00d3d750;
      }
    }
    else {
      iVar2 = FUN_00535f10(0,local_20,&DAT_00c530e4,4);
      if (iVar2 != 0) {
        FUN_004fe8f0(0,"ERROR: Load Scene Failed","error.log","..\\SceneMgr.cpp",0xa2);
        if (local_1c < 0x10) {
          ExceptionList = local_10;
          return 0;
        }
        goto LAB_0060255c;
      }
      param_2 = (int *)FUN_00401370(0x514);
      local_8._0_1_ = 3;
      if (param_2 == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_00675f30();
      }
      *(undefined **)(param_1 + 0x40) = &DAT_00d3d764;
    }
    *(undefined4 *)(param_1 + 0x5c) = uVar3;
    puVar4 = (undefined4 *)FUN_00602e40(&param_2);
    local_8._0_1_ = 4;
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x18))(*puVar4);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar2 = param_2[1] + -1;
      param_2[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*param_2 + 4))();
      }
    }
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_2 + 3,"LOG - Load Scene begin...");
    cVar1 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x20))(param_1 + 8);
    DAT_00d715ac = "error.log";
    if (cVar1 == '\0') {
      FUN_004fe9a0((int)&param_2 + 3,"ERROR : Load Scene Failed");
      if (0xf < local_1c) {
LAB_0060255c:
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
    }
    else {
      FUN_004fe9a0((int)&param_2 + 3,"LOG - Load Scene end...");
      local_18 = FUN_009e1830(0);
      DAT_00d715ac = "error.log";
      FUN_004fe9a0((int)&param_2 + 3,"LOG - Load SMP begin...");
      if (*(int *)(param_1 + 0x60) != 0) {
        if (*(uint *)(param_1 + 0x20) < 0x10) {
          iVar2 = param_1 + 0xc;
        }
        else {
          iVar2 = *(int *)(param_1 + 0xc);
        }
        cVar1 = FUN_009fd430(iVar2);
        if (cVar1 != '\0') {
          iVar2 = FUN_009e1830(0);
          *(int *)(param_1 + 0x58) = iVar2 - local_18;
          DAT_00d715ac = "error.log";
          FUN_004fe9a0((int)&param_2 + 3,"LOG - Load SMP end...");
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
      }
      DAT_00d715ac = "error.log";
      FUN_004fe9a0((int)&param_2 + 3,"ERROR : Load SMP Failed");
      FUN_006703d0();
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00602580 @ 00602580 (472 bytes) ---

void __fastcall FUN_00602580(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8890;
  local_10 = ExceptionList;
  local_14 = 0;
  iVar1 = *(int *)(param_1 + 100);
  if (iVar1 != 0) {
    ExceptionList = &local_10;
    FUN_009f9970();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0xcc);
  uVar2 = 0;
  local_8 = 0;
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)FUN_00602e40(&local_18);
    local_8 = CONCAT31(local_8._1_3_,1);
    local_14 = 1;
    uVar2 = FUN_009f97d0(*puVar3,DAT_00d71354,DAT_00d71358);
  }
  *(undefined4 *)(param_1 + 100) = uVar2;
  local_8 = 0xffffffff;
  if ((iVar1 != 0) && (local_18 != (int *)0x0)) {
    LOCK();
    iVar1 = local_18[1] + -1;
    local_18[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*local_18 + 4))();
    }
  }
  if (*(int *)(param_1 + 100) == 0) {
    FUN_004fe8f0(0,"ERROR : Malloc m_pkSky","error.log","..\\SceneMgr.cpp",0x1b1);
  }
  FUN_004096a0(&DAT_00c8bbcc,3);
  uVar2 = 3;
  FUN_00605bf0(3);
  uVar2 = FUN_00621910(uVar2);
  FUN_009fa890(2,uVar2);
  uVar2 = 1;
  FUN_00605bf0(1);
  uVar2 = FUN_00621910(uVar2);
  FUN_009fa890(1,uVar2);
  uVar2 = 5;
  FUN_00605bf0(5);
  uVar2 = FUN_00621910(uVar2);
  FUN_009fa890(3,uVar2);
  uVar2 = 7;
  FUN_00605bf0(7);
  uVar2 = FUN_00621910(uVar2);
  FUN_009fa890(0,uVar2);
  iVar1 = FUN_00605bf0();
  iVar4 = FUN_00605bf0();
  local_14 = FUN_00605bf0();
  FUN_00605bf0();
  uVar2 = FUN_00621970();
  FUN_00605bf0(uVar2);
  uVar5 = FUN_006219a0();
  FUN_00605bf0(uVar5);
  uVar6 = FUN_00621980();
  FUN_00605bf0(uVar6);
  uVar7 = FUN_00621970();
  FUN_009fa6e0(local_14 + 0x234,iVar4 + 0x2a0,iVar1 + 0x450,uVar7,uVar6,uVar5,uVar2);
  iVar1 = FUN_0060aa80();
  if (*(int *)(iVar1 + 0x30) == 1) {
    FUN_009f8b80(0);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00602760 @ 00602760 (626 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00602760(int param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  code *pcVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  float local_1c;
  float local_18;
  float local_14;
  uint local_10;
  int *local_c;
  int *local_8;
  
  iVar5 = (int)param_2;
  FUN_00600f00(param_2);
  if (*(int *)(param_1 + 0x5c) != 0) {
    uVar8 = (uint)*(ushort *)(iVar5 + 0x166);
    local_8 = DAT_00d7c4e4;
    local_c = DAT_00d7c4e4;
    local_10 = uVar8;
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(uVar8);
    uVar2 = *(uint *)(iVar5 + 4);
    iVar5 = (**(code **)(*local_8 + 0x6c))(uVar8);
    uVar8 = *(uint *)(iVar5 + 4);
    iVar6 = (**(code **)(*local_c + 0x6c))(local_10);
    iVar5 = (int)param_2;
    local_10 = uVar2 >> 0x10 & 0xff;
    local_1c = (float)*(byte *)(iVar6 + 4) * _DAT_00c728fc;
    local_18 = (float)(uVar8 >> 8 & 0xff) * _DAT_00c728fc;
    local_14 = _DAT_00c728fc * (float)local_10;
    fVar4 = _DAT_00c8ba50 - *(float *)((int)param_2 + 0x170);
    *(float *)(param_1 + 0x38) = fVar4;
    param_2 = (int *)((*(float *)(param_1 + 0x2c) - fVar4) / *(float *)(param_1 + 0x2c));
    if ((*(int *)(param_1 + 0x68) != 0) &&
       ((NAN((float)param_2) || NAN((float)PTR_00c46888)) == ((float)param_2 == (float)PTR_00c46888)
       )) {
      FUN_00675e30();
      FUN_00675d50(param_2,&local_1c,1);
      *(float *)(param_1 + 0x3c) = *(float *)(iVar5 + 0x174) * _DAT_00c4a120 + _DAT_00c48178;
      FUN_00601aa0();
    }
    FUN_009ecf20(1);
    FUN_00602580();
    FUN_009ecf70(DAT_00d4499c);
    iVar5 = (**(code **)(**(int **)(param_1 + 0x5c) + 4))();
    pcVar3 = *(code **)(**(int **)(param_1 + 0x5c) + 0x2c);
    if (iVar5 == 2) {
      (*pcVar3)(*(undefined4 *)(param_1 + 100));
      *(undefined1 *)(*(int *)(param_1 + 100) + 0x8c) = *(undefined1 *)(param_1 + 0x44);
      *(undefined1 *)(*(int *)(param_1 + 100) + 0x8e) = 1;
      cVar1 = *(char *)(param_1 + 0x45);
      iVar5 = *(int *)(param_1 + 100);
      *(char *)(iVar5 + 0x8f) = cVar1;
      if (cVar1 == '\0') {
        *(undefined1 *)(iVar5 + 0x8d) = 0;
      }
      *(undefined1 *)(*(int *)(param_1 + 100) + 0x90) = *(undefined1 *)(param_1 + 0x46);
      puVar7 = (undefined4 *)FUN_00602e40(&param_2);
      iVar5 = *(int *)(param_1 + 100);
      *(undefined4 *)(iVar5 + 0xb8) = *puVar7;
      *(undefined1 *)(iVar5 + 0xc4) = 1;
      if (param_2 != (int *)0x0) {
        LOCK();
        iVar5 = param_2[1] + -1;
        param_2[1] = iVar5;
        UNLOCK();
        if (iVar5 == 0) {
          (**(code **)(*param_2 + 4))();
        }
      }
    }
    else {
      (*pcVar3)(*(undefined4 *)(param_1 + 100));
      *(undefined1 *)(*(int *)(param_1 + 100) + 0x8c) = *(undefined1 *)(param_1 + 0x44);
      *(undefined1 *)(*(int *)(param_1 + 100) + 0x8e) = 1;
      cVar1 = *(char *)(param_1 + 0x45);
      iVar5 = *(int *)(param_1 + 100);
      *(char *)(iVar5 + 0x8f) = cVar1;
      if (cVar1 == '\0') {
        *(undefined1 *)(iVar5 + 0x8d) = 0;
      }
      *(undefined1 *)(*(int *)(param_1 + 100) + 0x90) = *(undefined1 *)(param_1 + 0x46);
      puVar7 = (undefined4 *)FUN_00602e40(&param_2);
      iVar5 = *(int *)(param_1 + 100);
      *(undefined4 *)(iVar5 + 0xb8) = *puVar7;
      *(undefined1 *)(iVar5 + 0xc4) = 1;
      if (param_2 != (int *)0x0) {
        LOCK();
        iVar5 = param_2[1] + -1;
        param_2[1] = iVar5;
        UNLOCK();
        if (iVar5 == 0) {
          (**(code **)(*param_2 + 4))();
        }
      }
    }
    DAT_00d76570 = *(undefined4 *)(param_1 + 0x5c);
    *(undefined1 *)(param_1 + 0x6c) = 0;
    uVar9 = 0;
    FUN_00605bf0(0);
    FUN_00621b20(uVar9);
    FUN_00605bf0();
    FUN_00622690();
    iVar5 = FUN_00600820();
    uVar9 = *(undefined4 *)(iVar5 + 0x7c);
    FUN_00600820(uVar9);
    FUN_009e3310(uVar9);
  }
  return;
}



// --- FUN_006029e0 @ 006029e0 (183 bytes) ---

void __fastcall FUN_006029e0(undefined4 *param_1)

{
  int iVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf88b8;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00c8bbe8;
  iVar1 = param_1[0x1a];
  local_8 = 2;
  local_14 = param_1;
  if (iVar1 != 0) {
    FUN_00675e70();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  FUN_00601e00();
  if ((undefined4 *)param_1[0x17] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x17])(1);
    param_1[0x17] = 0;
  }
  if ((undefined4 *)param_1[0x18] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x18])(1);
    param_1[0x18] = 0;
  }
  FUN_00602f70(*(undefined4 *)(param_1[0x1d] + 4));
  *(undefined4 *)(param_1[0x1d] + 4) = param_1[0x1d];
  param_1[0x1e] = 0;
  *(undefined4 *)param_1[0x1d] = param_1[0x1d];
  *(undefined4 *)(param_1[0x1d] + 8) = param_1[0x1d];
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0062b4d0(local_1c,param_1 + 0x1c,*(undefined4 *)param_1[0x1d],param_1 + 0x1c,
               (undefined4 *)param_1[0x1d]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x1d]);
}



// --- FUN_00602ae0 @ 00602ae0 (479 bytes) ---

undefined4 __thiscall FUN_00602ae0(int param_1,undefined4 param_2,short param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf88ca;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 0x47) = 0;
  FUN_00602f70(*(undefined4 *)(*(int *)(param_1 + 0x74) + 4));
  iVar3 = (int)param_3;
  *(int *)(*(int *)(param_1 + 0x74) + 4) = *(int *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(int *)(*(int *)(param_1 + 0x74) + 8) = *(int *)(param_1 + 0x74);
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x60))(iVar3);
  if (iVar2 == 0) {
    uVar6 = 0x53;
    pcVar5 = "ERROR!! Cannot found %d node from Node table\n";
LAB_00602b57:
    uVar6 = FUN_004fea80(pcVar5,iVar3,"error.log","..\\SceneMgr.cpp",uVar6);
    FUN_004fe8f0(0,uVar6);
    ExceptionList = local_10;
    return 0;
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x74))(iVar2 + 0x24);
  if (iVar3 == 0) {
    if (*(uint *)(iVar2 + 0x3c) < 0x10) {
      iVar3 = iVar2 + 0x28;
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x28);
    }
    uVar6 = 0x5d;
    pcVar5 = "ERROR!! Cannot found %s.ini node from scene\n";
    goto LAB_00602b57;
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004095b0(iVar3 + 8,0,0xffffffff);
  local_8 = 0;
  cVar1 = FUN_00602250(local_2c,param_2);
  if (cVar1 == '\0') {
    if (*(uint *)(iVar2 + 0x3c) < 0x10) {
      iVar2 = iVar2 + 0x28;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x28);
    }
    uVar6 = FUN_004fea80("ERROR!! Load Scene [%s] Failed\n",iVar2,"error.log","..\\SceneMgr.cpp",100
                        );
    FUN_004fe8f0(0,uVar6);
    if (local_14 < 0x10) {
      ExceptionList = local_10;
      return 0;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  *(short *)(param_1 + 4) = param_3;
  FUN_00602760(iVar2);
  FUN_00605bf0();
  FUN_00621730();
  iVar2 = FUN_004dcc30();
  iVar3 = *(int *)(param_1 + 0x48);
  _param_3 = 0;
  if (iVar3 < *(int *)(param_1 + 0x4c)) {
    bVar4 = SBORROW4(iVar2,iVar3);
    iVar3 = -iVar3;
LAB_00602c8c:
    if ((bVar4 != iVar2 + iVar3 < 0) || (*(int *)(param_1 + 0x4c) <= iVar2)) goto LAB_00602c95;
  }
  else if ((iVar2 < iVar3) || (0x18 < iVar2)) {
    bVar4 = SBORROW4(iVar2,1);
    iVar3 = -1;
    goto LAB_00602c8c;
  }
  _param_3 = 1;
LAB_00602c95:
  (**(code **)(**(int **)(param_1 + 0x5c) + 0x50))(_param_3);
  if (local_14 < 0x10) {
    ExceptionList = local_10;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28);
}



// --- FUN_00602cd0 @ 00602cd0 (301 bytes) ---

undefined4 * __fastcall FUN_00602cd0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8908;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c8bbe8;
  *(undefined2 *)(param_1 + 1) = 0xffff;
  param_1[8] = 0xf;
  param_1[7] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  local_8._0_1_ = 1;
  param_1[0xe] = 0;
  param_1[9] = 0;
  param_1[0xf] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0x11) = 1;
  *(undefined1 *)((int)param_1 + 0x45) = 1;
  *(undefined1 *)((int)param_1 + 0x46) = 1;
  *(undefined1 *)((int)param_1 + 0x47) = 0;
  param_1[0x12] = 6;
  param_1[0x13] = 0x14;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  iVar1 = FUN_006ced20();
  param_1[0x1d] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[0x1d] + 4) = param_1[0x1d];
  *(undefined4 *)param_1[0x1d] = param_1[0x1d];
  *(undefined4 *)(param_1[0x1d] + 8) = param_1[0x1d];
  param_1[0x1e] = 0;
  local_8._0_1_ = 2;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  iVar1 = FUN_00401370(8);
  local_8._0_1_ = 3;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00675d40();
  }
  local_8._0_1_ = 2;
  param_1[0x1a] = uVar2;
  iVar1 = FUN_00401370(0x74);
  local_8 = CONCAT31(local_8._1_3_,4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_009fcfe0(param_1);
  }
  param_1[0x18] = uVar2;
  param_1[0x10] = &DAT_00d3d750;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00602e00 @ 00602e00 (29 bytes) ---

void FUN_00602e00(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar2 + 0x11);
  while (cVar1 == '\0') {
    iVar2 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar2 + 0x11);
  }
  return;
}



// --- FUN_00602e20 @ 00602e20 (28 bytes) ---

void FUN_00602e20(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x11);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x11);
  }
  return;
}



// --- FUN_00602e40 @ 00602e40 (41 bytes) ---

void __thiscall FUN_00602e40(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  return;
}



// --- FUN_00602e70 @ 00602e70 (17 bytes) ---

void __fastcall FUN_00602e70(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c8baa0;
  FUN_004d98b0(param_1[1]);
  return;
}



// --- FUN_00602e90 @ 00602e90 (211 bytes) ---

void __thiscall FUN_00602e90(int param_1,ushort param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uVar4;
  
  if (param_2 != *(ushort *)(param_1 + 8)) {
    uVar4 = param_2;
    if (param_2 < *(ushort *)(param_1 + 10)) {
      do {
        if (*(int *)(*(int *)(param_1 + 4) + (uint)uVar4 * 4) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + (uint)uVar4 * 4) = 0;
          *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(param_1 + 10));
      *(ushort *)(param_1 + 10) = param_2;
    }
    iVar1 = *(int *)(param_1 + 4);
    *(ushort *)(param_1 + 8) = param_2;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      uVar2 = FUN_004d9830((uint)param_2 * 4);
      uVar4 = 0;
      *(undefined4 *)(param_1 + 4) = uVar2;
      if (*(short *)(param_1 + 10) != 0) {
        do {
          uVar3 = (uint)uVar4;
          uVar4 = uVar4 + 1;
          *(undefined4 *)(uVar3 * 4 + *(int *)(param_1 + 4)) = *(undefined4 *)(uVar3 * 4 + iVar1);
        } while (uVar4 < *(ushort *)(param_1 + 10));
      }
      uVar4 = *(ushort *)(param_1 + 10);
      if (uVar4 < *(ushort *)(param_1 + 8)) {
        do {
          uVar3 = (uint)uVar4;
          uVar4 = uVar4 + 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + uVar3 * 4) = 0;
        } while (uVar4 < *(ushort *)(param_1 + 8));
        FUN_004d98b0(iVar1);
        return;
      }
    }
    FUN_004d98b0(iVar1);
  }
  return;
}



// --- FUN_00602f70 @ 00602f70 (45 bytes) ---

void FUN_00602f70(int param_1)

{
  if (*(char *)(param_1 + 0x11) == '\0') {
    FUN_00602f70(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return;
}



// --- FUN_00602fb0 @ 00602fb0 (43 bytes) ---

void __fastcall FUN_00602fb0(int param_1)

{
  FUN_00602f70(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_00602fe0 @ 00602fe0 (48 bytes) ---

undefined4 * __thiscall FUN_00602fe0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c8baa0;
  FUN_004d98b0(param_1[1]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00603010 @ 00603010 (103 bytes) ---

undefined4 __thiscall FUN_00603010(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_14 [12];
  int local_8;
  
  piVar3 = (int *)FUN_0067d110(local_14,&param_2);
  iVar1 = *piVar3;
  iVar2 = piVar3[1];
  local_8 = *(int *)(param_1 + 4);
  if ((iVar1 == 0) || (iVar1 != param_1)) {
    FUN_004dd294();
  }
  if (iVar2 != local_8) {
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(iVar1 + 4)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(iVar2 + 0x10);
  }
  return 0;
}



// --- FUN_00603080 @ 00603080 (47 bytes) ---

int __thiscall FUN_00603080(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_2,param_3,param_4);
  return param_1;
}



// --- FUN_006030b0 @ 006030b0 (51 bytes) ---

int __thiscall FUN_006030b0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined1 *)(param_2 + 4) = 0;
  FUN_004095b0(param_1,param_3,param_4);
  return param_2;
}



// --- FUN_006030f0 @ 006030f0 (30 bytes) ---

undefined4 __thiscall FUN_006030f0(undefined4 param_1,byte param_2)

{
  FUN_006029e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00603120 @ 00603120 (80 bytes) ---

void __thiscall FUN_00603120(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2 - *(float *)(param_1 + 0xc);
  fVar3 = param_2[1] - *(float *)(param_1 + 0x10);
  fVar2 = param_2[2] - *(float *)(param_1 + 0x14);
  fVar1 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
  fVar2 = *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x2c);
  if (fVar1 < fVar2 == (NAN(fVar1) || NAN(fVar2))) {
    *(float *)(param_1 + 0xc) = *param_2;
    *(float *)(param_1 + 0x10) = param_2[1];
    *(float *)(param_1 + 0x14) = param_2[2];
    *(undefined1 *)(param_1 + 0x1c) = 1;
  }
  return;
}



// --- FUN_00603170 @ 00603170 (24 bytes) ---

undefined4 FUN_00603170(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(1);
  }
  return 1;
}



// --- FUN_00603190 @ 00603190 (50 bytes) ---

void __thiscall FUN_00603190(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  (**(code **)(*(int *)(param_1 + 0x28) + 0xc))(param_2,param_3,param_1 + 8);
  FUN_00a1d320(param_1 + 8);
  return;
}



// --- FUN_006031d0 @ 006031d0 (38 bytes) ---

void FUN_006031d0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 4))();
  if (iVar1 == 7) {
    FUN_006684a0(param_2);
  }
  return;
}



// --- FUN_00603220 @ 00603220 (248 bytes) ---

undefined4 FUN_00603220(int param_1)

{
  char extraout_AL;
  char extraout_AL_00;
  char cVar1;
  char extraout_AL_01;
  char extraout_AL_02;
  char extraout_AL_03;
  char extraout_AL_04;
  char extraout_AL_05;
  
  FUN_0046d9f0("start");
  if ((extraout_AL == '\0') && (FUN_0046d9f0(&DAT_00c46f2c), extraout_AL_00 == '\0')) {
    cVar1 = FUN_0046d9f0(&DAT_00c8bca0);
    if (cVar1 != '\0') {
      *(code **)(param_1 + 0x18) = FUN_0067b3e0;
      return 1;
    }
    cVar1 = FUN_00535c80(&DAT_00c8bc98);
    if (cVar1 != '\0') {
      *(code **)(param_1 + 0x18) = FUN_006797a0;
      return 1;
    }
    FUN_00535c80(&DAT_00c8bc94);
    if ((((extraout_AL_01 == '\0') && (FUN_00535c80(&DAT_00c8bc90), extraout_AL_02 == '\0')) &&
        (FUN_00535c80(&DAT_00c8bc8c), extraout_AL_03 == '\0')) &&
       ((FUN_00535c80(&DAT_00c8bc88), extraout_AL_04 == '\0' &&
        (FUN_00535c80(&DAT_00c8bc84), extraout_AL_05 == '\0')))) {
      cVar1 = **(char **)(param_1 + 0xc);
      if (cVar1 == 'e') {
        *(code **)(param_1 + 0x18) = FUN_0067a240;
        return 1;
      }
      if (((cVar1 != 'm') && (cVar1 != 's')) && (cVar1 != 'n')) {
        return 1;
      }
      *(code **)(param_1 + 0x18) = FUN_0067c830;
      return 1;
    }
    *(code **)(param_1 + 0x18) = FUN_0067a8f0;
  }
  return 1;
}



// --- FUN_00603360 @ 00603360 (181 bytes) ---

bool FUN_00603360(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  if (((*(byte *)(param_3 + 6) & 5) == 0) && (iVar1 = param_3[3], iVar1 != 0)) {
    if (*(int *)(iVar1 + 8) != 0) {
      piVar3 = (int *)(*(int *)(iVar1 + 8) + 4);
      LOCK();
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
    cVar2 = FUN_009f5f90();
    if (cVar2 != '\0') {
      iVar4 = (**(code **)(*param_3 + 4))();
      if (iVar4 != 0xf) {
        (**(code **)(*param_3 + 4))();
        cVar2 = FUN_00630d20();
        if (cVar2 == '\0') {
          iVar1 = *(int *)(iVar1 + 8);
          (**(code **)(*param_3 + 4))();
          FUN_00630920();
          cVar2 = FUN_009f5270(iVar1 + 0x54);
          return cVar2 != '\0';
        }
      }
      return true;
    }
  }
  return false;
}



// --- FUN_00603420 @ 00603420 (154 bytes) ---

uint __fastcall FUN_00603420(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf892b;
  local_10 = ExceptionList;
  if (DAT_00d75928 == (void *)0x0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x50,param_1);
    local_8 = 0;
    if (iVar1 == 0) {
      ExceptionList = (void *)0x0;
    }
    else {
      ExceptionList = (void *)FUN_009f63f0(iVar1);
    }
    DAT_00d75928 = ExceptionList;
    if (ExceptionList != (void *)0x0) {
      *(undefined4 *)(*(int *)((int)ExceptionList + 4) + 0xc) = 1;
      *(undefined4 *)(*(int *)((int)DAT_00d75928 + 4) + 4) = 1;
      *(undefined4 *)(*(int *)((int)DAT_00d75928 + 4) + 8) = 1;
      *(undefined1 *)(*(int *)((int)DAT_00d75928 + 4) + 0x14) = 1;
      ExceptionList = *(void **)((int)DAT_00d75928 + 4);
      *(undefined1 *)((int)ExceptionList + 0x15) = 0;
    }
  }
  uVar2 = (uint)ExceptionList & 0xffffff00;
  ExceptionList = local_10;
  return uVar2;
}




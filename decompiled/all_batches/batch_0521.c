// === GrandFantasia.exe FULL DECOMPILE batch_0521.c (funcs 20801..20840 / 52225) ===

// --- FUN_009c1e10 @ 009c1e10 (174 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009c1e10(int *param_1)

{
  if ((param_1[1] != 0) &&
     ((NAN(_DAT_00c468a0) || NAN((float)param_1[6])) == (_DAT_00c468a0 == (float)param_1[6]))) {
    if (_DAT_00cb0428 <= _DAT_00d71370 - (float)param_1[6]) {
      if (*(char *)((int)param_1 + 0x22) == '\0') {
        FUN_009f3a40(param_1[0x11],0);
        (**(code **)(*param_1 + 0x20))(&DAT_00cb043c);
        *(undefined1 *)((int)param_1 + 0x22) = 1;
      }
      else {
        FUN_009f3a40(param_1[0x11],0x3f800000);
        (**(code **)(*param_1 + 0x20))(&DAT_00cb042c);
        *(undefined1 *)((int)param_1 + 0x22) = 0;
      }
      param_1[6] = (int)_DAT_00d71370;
    }
    if ((int *)param_1[0xf] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xf] + 0x2c))();
    }
    if ((int *)param_1[0x10] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x009c1eba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)param_1[0x10] + 0x2c))();
      return;
    }
  }
  return;
}



// --- FUN_009c1ec0 @ 009c1ec0 (91 bytes) ---

undefined4 __thiscall FUN_009c1ec0(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_009c0a30(param_2);
  if (cVar2 == '\0') {
    iVar1 = *(int *)(param_1 + 8);
    if (((((*(byte *)(iVar1 + 8) & 1) == 0) || (*param_2 < *(int *)(iVar1 + 0xc))) ||
        (*(int *)(iVar1 + 0x14) < *param_2)) ||
       (((param_2[1] < *(int *)(iVar1 + 0x10) || (*(int *)(iVar1 + 0x18) < param_2[1])) ||
        (*(char *)(param_1 + 0x20) == '\0')))) {
      return 0;
    }
    if (*(char *)(*(int *)(param_1 + 0x24) + 0xc) == '\0') {
      *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 4) + 0x28) = param_1;
    }
  }
  return 1;
}



// --- FUN_009c1f20 @ 009c1f20 (57 bytes) ---

void __fastcall FUN_009c1f20(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x48);
  if (piVar1 != (int *)0x0) {
    if (piVar1[1] == 0) {
      (**(code **)*piVar1)(1);
      *(undefined4 *)(param_1 + 0x48) = 0;
      return;
    }
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}



// --- FUN_009c1f60 @ 009c1f60 (99 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009c1f60(int param_1,uint param_2)

{
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  local_14 = (float)(param_2 & 0xff) * _DAT_00c728fc;
  local_10 = (float)(param_2 >> 8 & 0xff) * _DAT_00c728fc;
  local_c = _DAT_00c728fc * (float)(param_2 >> 0x10 & 0xff);
  local_8 = 0x3f800000;
  FUN_009f3920(*(undefined4 *)(param_1 + 0x48),&local_14,1);
  return;
}



// --- FUN_009c1fd0 @ 009c1fd0 (57 bytes) ---

void __fastcall FUN_009c1fd0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    if (piVar1[1] == 0) {
      (**(code **)*piVar1)(1);
      *(undefined4 *)(param_1 + 0x44) = 0;
      return;
    }
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  return;
}



// --- FUN_009c2010 @ 009c2010 (148 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009c2010(int *param_1,uint param_2)

{
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  (**(code **)(*param_1 + 0x24))(param_2);
  if (param_1[0xf] != 0) {
    (**(code **)(*(int *)param_1[0xf] + 0x24))(param_2);
  }
  if (param_1[0x10] != 0) {
    (**(code **)(*(int *)param_1[0x10] + 0x24))(param_2);
  }
  local_14 = (float)(param_2 & 0xff) * _DAT_00c728fc;
  local_10 = (float)(param_2 >> 8 & 0xff) * _DAT_00c728fc;
  local_c = _DAT_00c728fc * (float)(param_2 >> 0x10 & 0xff);
  local_8 = 0x3f800000;
  FUN_009f3920(param_1[0x12],&local_14,1);
  return;
}



// --- FUN_009c20b0 @ 009c20b0 (88 bytes) ---

void __thiscall FUN_009c20b0(int *param_1,char param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  *(char *)((int)param_1 + 0x6d) = param_2;
  if (param_2 == '\0') {
    (**(code **)(*param_1 + 0x24))(0xffffff);
    uVar2 = 0xffffff;
  }
  else {
    (**(code **)(*param_1 + 0x24))(200);
    uVar2 = 200;
  }
  FUN_009c1f60(uVar2);
  iVar1 = param_1[2];
  if (param_3 != '\0') {
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 4;
    return;
  }
  *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffffb;
  return;
}



// --- FUN_009c2110 @ 009c2110 (256 bytes) ---

void __thiscall FUN_009c2110(int *param_1,uint param_2,float param_3)

{
  int *piVar1;
  int iVar2;
  
  if (((char)param_1[0x1b] == '\0') && (param_1[0x14] != param_2)) {
    if ((uint)param_1[0x14] < 6) {
      FUN_009c1fd0();
      (**(code **)(*param_1 + 0x28))(0);
    }
    param_1[0x14] = param_2;
    switch(param_2) {
    case 0:
      FUN_009c2010(0xffffff);
    case 1:
      param_1[0x17] = 0;
      return;
    case 2:
      param_1[0x18] = (int)param_3;
      *(undefined1 *)(param_1 + 0x1b) = 1;
      param_1[0x17] = 0;
      return;
    case 3:
      if (NAN(param_3) == (param_3 == 0.0)) {
        param_1[0x16] = (int)param_3;
        return;
      }
      break;
    case 4:
      (**(code **)(*param_1 + 0x28))(1);
      return;
    case 5:
      FUN_009c2010(0x555555);
      return;
    }
  }
  else if (param_1[0x14] == 3) {
    piVar1 = (int *)param_1[0x11];
    if (piVar1 != (int *)0x0) {
      if (piVar1[1] == 0) {
        (**(code **)*piVar1)(1);
      }
      else {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
    }
    param_1[0x17] = 0;
    param_1[0x11] = 0;
    param_1[0x14] = 0;
    return;
  }
  return;
}



// --- FUN_009c2230 @ 009c2230 (71 bytes) ---

void FUN_009c2230(int param_1)

{
  code *pcVar1;
  
  pcVar1 = (code *)0xffffff;
  if (param_1 == 1) {
    pcVar1 = Unwind_00c0e020;
  }
  else {
    if (param_1 == 2) {
      FUN_009c2010(0x737373);
      return;
    }
    if (param_1 == 3) {
      FUN_009c2010(0xe040a0);
      return;
    }
  }
  FUN_009c2010(pcVar1);
  return;
}



// --- FUN_009c2280 @ 009c2280 (97 bytes) ---

void __thiscall FUN_009c2280(int *param_1,char param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 != '\0') || (*(char *)((int)param_1 + 0x6e) == '\0')) {
    *(char *)((int)param_1 + 0x6d) = param_2;
    if (param_2 == '\0') {
      (**(code **)(*param_1 + 0x24))(0xffffff);
      uVar2 = 0xffffff;
    }
    else {
      (**(code **)(*param_1 + 0x24))(0x646464);
      uVar2 = 0x646464;
    }
    FUN_009c1f60(uVar2);
    iVar1 = param_1[2];
    if (param_3 != '\0') {
      *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 4;
      return;
    }
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffffb;
  }
  return;
}



// --- FUN_009c22f0 @ 009c22f0 (147 bytes) ---

void __thiscall FUN_009c22f0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  if (*(int **)(param_1 + 0x40) == (int *)0x0) {
    local_c = *(int *)(*(int *)(param_1 + 8) + 0x14) - *(int *)(*(int *)(param_1 + 8) + 0xc);
    local_14 = 0;
    local_10 = 0;
    local_8 = 10;
    piVar1 = (int *)FUN_009cccb0(param_1,&local_14,param_2,1,param_3,1,0);
    *(int **)(param_1 + 0x40) = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))(*(int *)(param_1 + 8) + 0xc);
      return;
    }
  }
  else {
    if (*(uint *)(param_2 + 0x18) < 0x10) {
      param_2 = param_2 + 4;
    }
    else {
      param_2 = *(int *)(param_2 + 4);
    }
    (**(code **)(**(int **)(param_1 + 0x40) + 0x48))(param_2,param_3,1);
  }
  return;
}



// --- FUN_009c2390 @ 009c2390 (257 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009c23ef) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009c2390(int param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1afba;
  local_10 = ExceptionList;
  if ((param_2 != *(uint *)(param_1 + 100)) && (*(int *)(param_1 + 0x44) != 0)) {
    ExceptionList = &local_10;
    *(uint *)(param_1 + 100) = param_2;
    iVar3 = (param_2 >> 4) << 5;
    fVar1 = (float)iVar3;
    if (iVar3 < 0) {
      fVar1 = fVar1 + _DAT_00c48174;
    }
    fVar2 = (float)((param_2 & 0xf) << 5);
    FUN_009d7950(fVar2,fVar1,_DAT_00d441fc + fVar2,fVar1 + _DAT_00d441fc);
    local_8 = 0;
    FUN_009d7a10(&DAT_00d77a74);
    FUN_0047ca90(0,0,local_20,local_1c,local_18,local_14);
    FUN_009f3600(*(undefined4 *)(param_1 + 0x44));
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009c24a0 @ 009c24a0 (43 bytes) ---

uint __thiscall FUN_009c24a0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) && (uVar1 = *(uint *)(*(int *)(uVar1 + 0xb8) + 0x2c), uVar1 != 0)) {
    *param_2 = *(undefined4 *)(uVar1 + 0xc);
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_009c24d0 @ 009c24d0 (255 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009c24d0(int param_1)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1afcc;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x84) != 0) {
    ExceptionList = &local_10;
    if (_DAT_00c8bde8 <= _DAT_00d71370 - *(float *)(param_1 + 0x78)) {
      ExceptionList = &local_10;
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
      *(float *)(param_1 + 0x78) = _DAT_00d71370;
      if (5 < *(int *)(param_1 + 0x74)) {
        *(undefined4 *)(param_1 + 0x74) = 0;
      }
      FUN_009c1a50(&local_20,*(int *)(param_1 + 0x74) + *(int *)(param_1 + 0x70) * 6);
      local_8 = 0;
      FUN_009d7a10(param_1 + 0x7c);
      FUN_0047ca90(0,0,local_20,local_1c,local_18,local_14);
      FUN_009f3600(*(undefined4 *)(param_1 + 0x84));
      local_8 = 0xffffffff;
      FUN_009d79a0();
    }
    FUN_0047d4c0(DAT_00d6fcd8);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009c25d0 @ 009c25d0 (567 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009c25d0(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1afe6;
  local_10 = ExceptionList;
  if (DAT_00d77a94 == 0) {
    ExceptionList = &local_10;
    FUN_009ecf20(0xe);
    local_14 = FUN_00455150("select.dds");
    local_8 = 0;
    local_18 = (int *)FUN_009bbd10(&local_14,1);
    iVar2 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      uVar1 = *(undefined2 *)(local_14 + -2);
      piVar4 = (int *)(local_14 + -8);
      LOCK();
      iVar6 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar6 == 2) {
        FUN_00401000();
        FUN_00455030(iVar2,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    piVar4 = local_18;
    if ((*(int *)local_18[9] == 0) ||
       (piVar7 = *(int **)(*(int *)local_18[9] + 8), piVar7 == (int *)0x0)) {
      piVar7 = (int *)0x0;
    }
    else {
      for (puVar5 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        if (puVar5 == &DAT_00d6fb84) {
          bVar3 = 1;
          goto LAB_009c26b4;
        }
      }
      bVar3 = 0;
LAB_009c26b4:
      piVar7 = (int *)(-(uint)bVar3 & (uint)piVar7);
    }
    FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8 = 1;
    _DAT_00d77a84 = (**(code **)(*piVar7 + 0x48))();
    _DAT_00d77a88 = (**(code **)(*piVar7 + 0x4c))();
    FUN_009d7a10(&DAT_00d77a84);
    iVar2 = *(int *)(param_1 + 8);
    iVar6 = FUN_009f4240(*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc),
                         *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10),1);
    iVar2 = *(int *)(param_1 + 4);
    DAT_00d77a94 = iVar6;
    *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar2 + 0x54);
    *(undefined4 *)(iVar6 + 0x58) = *(undefined4 *)(iVar2 + 0x58);
    *(undefined4 *)(iVar6 + 0x5c) = *(undefined4 *)(iVar2 + 0x5c);
    FUN_0047ca90(0,0,local_28,local_24,local_20,local_1c);
    FUN_0045c070(piVar4);
    FUN_009f43a0(&local_18,DAT_00d77a94);
    if (local_18 != (int *)0x0) {
      LOCK();
      iVar2 = local_18[1] + -1;
      local_18[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*local_18 + 4))();
      }
    }
    LOCK();
    *(int *)(DAT_00d77a94 + 4) = *(int *)(DAT_00d77a94 + 4) + 1;
    UNLOCK();
    FUN_0045b9f0();
    FUN_0045b550(0,1);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009c2810 @ 009c2810 (547 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009c2810(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b000;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x4c) == 0) {
    ExceptionList = &local_10;
    FUN_009ecf20(0xe);
    local_14 = FUN_00455150("selectframe.dds");
    local_8 = 0;
    local_18 = (int *)FUN_009bbd10(&local_14,1);
    iVar2 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      uVar1 = *(undefined2 *)(local_14 + -2);
      piVar4 = (int *)(local_14 + -8);
      LOCK();
      iVar6 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar6 == 2) {
        FUN_00401000();
        FUN_00455030(iVar2,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    piVar4 = local_18;
    if ((*(int *)local_18[9] == 0) ||
       (piVar7 = *(int **)(*(int *)local_18[9] + 8), piVar7 == (int *)0x0)) {
      piVar7 = (int *)0x0;
    }
    else {
      for (puVar5 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        if (puVar5 == &DAT_00d6fb84) {
          bVar3 = 1;
          goto LAB_009c28f4;
        }
      }
      bVar3 = 0;
LAB_009c28f4:
      piVar7 = (int *)(-(uint)bVar3 & (uint)piVar7);
    }
    FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8 = 1;
    _DAT_00d77a8c = (**(code **)(*piVar7 + 0x48))();
    _DAT_00d77a90 = (**(code **)(*piVar7 + 0x4c))();
    FUN_009d7a10(&DAT_00d77a8c);
    iVar2 = *(int *)(param_1 + 8);
    iVar6 = FUN_009f4240(*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc),
                         *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10),1);
    iVar2 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 0x4c) = iVar6;
    *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar2 + 0x54);
    *(undefined4 *)(iVar6 + 0x58) = *(undefined4 *)(iVar2 + 0x58);
    *(undefined4 *)(iVar6 + 0x5c) = *(undefined4 *)(iVar2 + 0x5c);
    FUN_0047ca90(0,0,local_28,local_24,local_20,local_1c);
    FUN_0045c070(piVar4);
    FUN_009f43a0(&local_18,*(undefined4 *)(param_1 + 0x4c));
    if (local_18 != (int *)0x0) {
      LOCK();
      iVar2 = local_18[1] + -1;
      local_18[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*local_18 + 4))();
      }
    }
    piVar4 = (int *)(*(int *)(param_1 + 0x4c) + 4);
    LOCK();
    *piVar4 = *piVar4 + 1;
    UNLOCK();
    FUN_0045b9f0();
    FUN_0045b550(0,1);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009c2a40 @ 009c2a40 (197 bytes) ---

void __fastcall FUN_009c2a40(int param_1)

{
  if ((*(char *)(param_1 + 0x20) != '\0') && (*(int *)(param_1 + 0x48) != 0)) {
    FUN_0047d4c0(DAT_00d6fcd8);
  }
  FUN_009c0590();
  if (*(char *)(param_1 + 0x20) != '\0') {
    if (*(int *)(param_1 + 0x44) != 0) {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
    FUN_009c24d0();
    if (*(int *)(param_1 + 0x3c) != 0) {
      (**(code **)**(undefined4 **)(param_1 + 0x3c))();
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      (**(code **)**(undefined4 **)(param_1 + 0x40))();
    }
    if ((DAT_00d77a94 != 0) && (*(char *)(param_1 + 0x6a) != '\0')) {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
    if ((*(int *)(param_1 + 0x4c) != 0) && (*(char *)(param_1 + 0x6b) != '\0')) {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
    if (*(int *)(param_1 + 0x88) != 0) {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
    if (*(int *)(param_1 + 0x8c) != 0) {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
  }
  return;
}



// --- FUN_009c2b10 @ 009c2b10 (604 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_009c2b10(int param_1,int param_2,int *param_3)

{
  undefined2 uVar1;
  int iVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b01a;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x44) != 0) {
    return 0;
  }
  ExceptionList = &local_10;
  FUN_009ecf20(0xe);
  local_14 = FUN_00455150("CoolDownSets.dds");
  local_8 = 0;
  iVar6 = FUN_009bbd10(&local_14,1);
  iVar2 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar1 = *(undefined2 *)(local_14 + -2);
    piVar7 = (int *)(local_14 + -8);
    LOCK();
    iVar9 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  if ((**(int **)(iVar6 + 0x24) == 0) ||
     (piVar7 = *(int **)(**(int **)(iVar6 + 0x24) + 8), piVar7 == (int *)0x0)) {
    piVar7 = (int *)0x0;
  }
  else {
    for (puVar8 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar8 != (undefined4 *)0x0;
        puVar8 = (undefined4 *)puVar8[1]) {
      if (puVar8 == &DAT_00d6fb84) {
        bVar3 = 1;
        goto LAB_009c2c04;
      }
    }
    bVar3 = 0;
LAB_009c2c04:
    piVar7 = (int *)(-(uint)bVar3 & (uint)piVar7);
  }
  fVar4 = (float)(int)param_3;
  if ((int)param_3 < 0) {
    fVar4 = fVar4 + _DAT_00c48174;
  }
  fVar5 = (float)param_2;
  if (param_2 < 0) {
    fVar5 = fVar5 + _DAT_00c48174;
  }
  FUN_009d7950(fVar5,fVar4,_DAT_00d441fc + fVar5,fVar4 + _DAT_00d441fc);
  local_8 = 1;
  _DAT_00d77a74 = (**(code **)(*piVar7 + 0x48))();
  _DAT_00d77a78 = (**(code **)(*piVar7 + 0x4c))();
  FUN_009d7a10(&DAT_00d77a74);
  iVar2 = *(int *)(param_1 + 8);
  iVar9 = FUN_009f4240(*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc),
                       *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10),1);
  iVar2 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 0x44) = iVar9;
  *(undefined4 *)(iVar9 + 0x54) = *(undefined4 *)(iVar2 + 0x54);
  *(undefined4 *)(iVar9 + 0x58) = *(undefined4 *)(iVar2 + 0x58);
  *(undefined4 *)(iVar9 + 0x5c) = *(undefined4 *)(iVar2 + 0x5c);
  FUN_0047ca90(0,0,local_28,local_24,local_20,local_1c);
  FUN_0045c070(iVar6);
  FUN_009f43a0(&param_3,*(undefined4 *)(param_1 + 0x44));
  if (param_3 != (int *)0x0) {
    LOCK();
    iVar2 = param_3[1] + -1;
    param_3[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*param_3 + 4))();
    }
  }
  piVar7 = (int *)(*(int *)(param_1 + 0x44) + 4);
  LOCK();
  *piVar7 = *piVar7 + 1;
  UNLOCK();
  FUN_0045b9f0();
  FUN_0045b550(0,1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_009c2d70 @ 009c2d70 (179 bytes) ---

void __fastcall FUN_009c2d70(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x50) == 2) {
    iVar1 = FUN_009c19c0(0x7c);
    if (iVar1 != *(int *)(param_1 + 100)) {
LAB_009c2dc8:
      FUN_009c2390(iVar1);
      return;
    }
    if (*(int *)(param_1 + 100) == 0x7c) {
      FUN_009c1fd0();
      *(undefined4 *)(param_1 + 0x5c) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined1 *)(param_1 + 0x6c) = 0;
      iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 0xc),0,&CWnd::RTTI_Type_Descriptor,
                               &CContainerWnd::RTTI_Type_Descriptor,0);
      if (iVar1 != 0) {
        FUN_009c0570(*(undefined4 *)(*(int *)(param_1 + 8) + 4),0x20000000,0xc);
      }
    }
  }
  else if (*(int *)(param_1 + 0x50) == 3) {
    iVar1 = FUN_009c19c0(8);
    iVar1 = iVar1 + 0x7d;
    if (iVar1 != *(int *)(param_1 + 100)) goto LAB_009c2dc8;
    if (*(int *)(param_1 + 100) == 0x85) {
      FUN_009c1fd0();
      *(undefined4 *)(param_1 + 0x5c) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined1 *)(param_1 + 0x6c) = 0;
      return;
    }
  }
  return;
}



// --- FUN_009c2e30 @ 009c2e30 (601 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009c2e30(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b034;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x84) == 0) {
    ExceptionList = &local_10;
    FUN_009ecf20(0xe);
    local_14 = FUN_00455150("CoolDownSets.dds");
    local_8 = 0;
    local_18 = (int *)FUN_009bbd10(&local_14,1);
    iVar2 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      uVar1 = *(undefined2 *)(local_14 + -2);
      piVar4 = (int *)(local_14 + -8);
      LOCK();
      iVar7 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar7 == 2) {
        FUN_00401000();
        FUN_00455030(iVar2,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    if ((*(int *)local_18[9] == 0) ||
       (piVar4 = *(int **)(*(int *)local_18[9] + 8), piVar4 == (int *)0x0)) {
      piVar4 = (int *)0x0;
    }
    else {
      for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        if (puVar5 == &DAT_00d6fb84) {
          bVar3 = 1;
          goto LAB_009c2f14;
        }
      }
      bVar3 = 0;
LAB_009c2f14:
      piVar4 = (int *)(-(uint)bVar3 & (uint)piVar4);
    }
    FUN_009c1a50(&local_34,*(int *)(param_1 + 0x70) * 6);
    local_8 = 1;
    uVar6 = (**(code **)(*piVar4 + 0x48))();
    *(undefined4 *)(param_1 + 0x7c) = uVar6;
    uVar6 = (**(code **)(*piVar4 + 0x4c))();
    *(undefined4 *)(param_1 + 0x80) = uVar6;
    FUN_009d7a10((undefined4 *)(param_1 + 0x7c));
    iVar2 = *(int *)(param_1 + 8);
    iVar7 = FUN_009f4240((*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + 4,
                         (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) + 4,1);
    *(int *)(param_1 + 0x84) = iVar7;
    iVar2 = *(int *)(param_1 + 4);
    local_24 = *(float *)(iVar2 + 0x54) - _DAT_00c46894 / (float)DAT_00d71354;
    local_20 = *(float *)(iVar2 + 0x58) - _DAT_00c46894 / (float)DAT_00d71358;
    local_1c = *(undefined4 *)(iVar2 + 0x5c);
    *(float *)(iVar7 + 0x54) = local_24;
    *(float *)(iVar7 + 0x58) = local_20;
    *(undefined4 *)(iVar7 + 0x5c) = local_1c;
    FUN_0047ca90(0,0,local_34,local_30,local_2c,local_28);
    FUN_0045c070(local_18);
    FUN_009f43a0(&local_18,*(undefined4 *)(param_1 + 0x84));
    if (local_18 != (int *)0x0) {
      LOCK();
      iVar2 = local_18[1] + -1;
      local_18[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*local_18 + 4))();
      }
    }
    piVar4 = (int *)(*(int *)(param_1 + 0x84) + 4);
    LOCK();
    *piVar4 = *piVar4 + 1;
    UNLOCK();
    FUN_0045b9f0();
    FUN_0045b550(0,1);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009c3090 @ 009c3090 (629 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009c3090(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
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
  puStack_c = &LAB_00c1b04e;
  local_10 = ExceptionList;
  piVar4 = *(int **)(param_1 + 0x88);
  ExceptionList = &local_10;
  if (piVar4 != (int *)0x0) {
    if (piVar4[1] == 0) {
      ExceptionList = &local_10;
      (**(code **)*piVar4)(1);
    }
    else {
      LOCK();
      iVar2 = piVar4[1] + -1;
      ExceptionList = &local_10;
      piVar4[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  if ((char)param_2 != '\0') {
    FUN_009ecf20(0xd);
    param_2 = FUN_00455150("uiobj06.dds");
    local_8 = 0;
    local_14 = (int *)FUN_009bbd10(&param_2,1);
    iVar2 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      uVar1 = *(undefined2 *)(param_2 + -2);
      piVar4 = (int *)(param_2 + -8);
      LOCK();
      iVar6 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar6 == 2) {
        FUN_00401000();
        FUN_00455030(iVar2,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    piVar4 = local_14;
    if ((*(int *)local_14[9] == 0) ||
       (piVar7 = *(int **)(*(int *)local_14[9] + 8), piVar7 == (int *)0x0)) {
      piVar7 = (int *)0x0;
    }
    else {
      for (puVar5 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        if (puVar5 == &DAT_00d6fb84) {
          bVar3 = 1;
          goto LAB_009c31a4;
        }
      }
      bVar3 = 0;
LAB_009c31a4:
      piVar7 = (int *)(-(uint)bVar3 & (uint)piVar7);
    }
    FUN_009d7950(_DAT_00cb04c8,_DAT_00c93dc4,_DAT_00cb04cc,_DAT_00cb04d0);
    local_8 = 1;
    local_1c = (**(code **)(*piVar7 + 0x48))();
    local_18 = (**(code **)(*piVar7 + 0x4c))();
    FUN_009d7a10(&local_1c);
    iVar2 = *(int *)(param_1 + 8);
    iVar6 = FUN_009f4240(*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc),
                         *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10),1);
    iVar2 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 0x88) = iVar6;
    *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar2 + 0x54);
    *(undefined4 *)(iVar6 + 0x58) = *(undefined4 *)(iVar2 + 0x58);
    *(undefined4 *)(iVar6 + 0x5c) = *(undefined4 *)(iVar2 + 0x5c);
    FUN_0047ca90(0,0,local_2c,local_28,local_24,local_20);
    FUN_0045c070(piVar4);
    FUN_009f43a0(&local_14,*(undefined4 *)(param_1 + 0x88));
    if (local_14 != (int *)0x0) {
      LOCK();
      iVar2 = local_14[1] + -1;
      local_14[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*local_14 + 4))();
      }
    }
    piVar4 = (int *)(*(int *)(param_1 + 0x88) + 4);
    LOCK();
    *piVar4 = *piVar4 + 1;
    UNLOCK();
    FUN_0045b9f0();
    FUN_0045b550(0,1);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009c3310 @ 009c3310 (669 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_009c3310(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  byte bVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int *local_20;
  float local_1c;
  float local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b068;
  local_10 = ExceptionList;
  piVar4 = *(int **)(param_1 + 0x8c);
  ExceptionList = &local_10;
  if (piVar4 != (int *)0x0) {
    if (piVar4[1] == 0) {
      ExceptionList = &local_10;
      (**(code **)*piVar4)(1);
    }
    else {
      LOCK();
      iVar1 = piVar4[1] + -1;
      ExceptionList = &local_10;
      piVar4[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  if ((char)param_2 != '\0') {
    FUN_009ecf20(0xe);
    param_2 = FUN_00455150("ItemGoldenS.dds");
    local_8 = 0;
    piVar4 = (int *)FUN_009bbd10(&param_2,1);
    local_8 = 0xffffffff;
    local_14 = param_2;
    local_20 = piVar4;
    if (param_2 != 0) {
      uVar2 = *(undefined2 *)(param_2 + -2);
      piVar5 = (int *)(param_2 + -8);
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(local_14,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    iVar1 = *(int *)(param_1 + 8);
    iVar7 = *(int *)(iVar1 + 0x18);
    local_18 = (float)(*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc));
    iVar1 = *(int *)(iVar1 + 0x10);
    if ((*(int *)piVar4[9] == 0) ||
       (piVar4 = *(int **)(*(int *)piVar4[9] + 8), piVar4 == (int *)0x0)) {
      piVar4 = (int *)0x0;
    }
    else {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00d6fb84) {
          bVar3 = 1;
          goto LAB_009c3434;
        }
      }
      bVar3 = 0;
LAB_009c3434:
      piVar4 = (int *)(-(uint)bVar3 & (uint)piVar4);
    }
    FUN_009d7950(0,0,_DAT_00c93a48,_DAT_00c93a48);
    local_8 = 1;
    local_28 = (**(code **)(*piVar4 + 0x48))();
    local_24 = (**(code **)(*piVar4 + 0x4c))();
    FUN_009d7a10(&local_28);
    iVar7 = FUN_009f4240((int)local_18 + 4,(iVar7 - iVar1) + 4,1);
    *(int *)(param_1 + 0x8c) = iVar7;
    iVar1 = *(int *)(param_1 + 4);
    local_1c = *(float *)(iVar1 + 0x54) - _DAT_00c46894 / (float)DAT_00d71354;
    local_18 = *(float *)(iVar1 + 0x58) - _DAT_00c46894 / (float)DAT_00d71358;
    local_14 = *(undefined4 *)(iVar1 + 0x5c);
    *(float *)(iVar7 + 0x54) = local_1c;
    *(float *)(iVar7 + 0x58) = local_18;
    *(int *)(iVar7 + 0x5c) = local_14;
    FUN_0047ca90(0,0,local_38,local_34,local_30,local_2c);
    FUN_0045c070(local_20);
    FUN_009f43a0(&local_20,*(undefined4 *)(param_1 + 0x8c));
    if (local_20 != (int *)0x0) {
      LOCK();
      iVar1 = local_20[1] + -1;
      local_20[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*local_20 + 4))();
      }
    }
    piVar4 = (int *)(*(int *)(param_1 + 0x8c) + 4);
    LOCK();
    *piVar4 = *piVar4 + 1;
    UNLOCK();
    FUN_0045b9f0();
    FUN_0045b550(0,1);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_009c35b0 @ 009c35b0 (190 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009c35b0(int param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  uint local_c;
  
  if (_DAT_00c468a0 < param_2) {
    FUN_009c2b10(0,0);
    local_c = (uint)(longlong)ROUND(param_2 * _DAT_00cb04e4);
    if (0x7c < local_c) {
      local_c = 0x7c;
    }
    if (local_c != *(uint *)(param_1 + 100)) {
      *(undefined1 *)(param_1 + 0x6c) = 1;
      FUN_009c2390(local_c);
    }
    return;
  }
  piVar1 = *(int **)(param_1 + 0x44);
  *(undefined1 *)(param_1 + 0x6c) = 0;
  if (piVar1 != (int *)0x0) {
    if (piVar1[1] == 0) {
      (**(code **)*piVar1)(1);
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
      return;
    }
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}



// --- FUN_009c3670 @ 009c3670 (634 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_009c3670(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  bool bVar5;
  
  cVar4 = FUN_009c05e0(param_2,param_3);
  if (cVar4 != '\0') {
    return true;
  }
  cVar4 = (**(code **)(*param_1 + 4))(param_2);
  bVar5 = cVar4 != '\0';
  if ((char)param_3 == '\0') {
    iVar2 = param_1[0x14];
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        if (NAN((float)param_1[0x17]) != ((float)param_1[0x17] == 0.0)) {
          param_1[0x17] = (int)_DAT_00d71370;
          FUN_009c2b10(0,0);
          param_1[0x19] = 0;
          return bVar5;
        }
      }
      else {
        if (iVar2 != 3) {
          return bVar5;
        }
        if (NAN((float)param_1[0x17]) != ((float)param_1[0x17] == 0.0)) {
          param_1[0x17] = (int)_DAT_00d71370;
          FUN_009c2b10(0,0);
          param_1[0x19] = 0x7d;
          FUN_009c2390(0x7d);
          return bVar5;
        }
      }
      FUN_009c2d70();
      return bVar5;
    }
    if ((((char)param_1[0x1b] == '\0') && (param_1[0x11] != 0)) && ((_DAT_00d77b64 & 0x20) != 0)) {
      FUN_009c1fd0();
    }
  }
  else if ((cVar4 != '\0') && (*(int *)(param_1[9] + 4) != 0)) {
    if ((((char)param_1[0x1b] == '\0') && ((param_1[0x14] == 1 && ((_DAT_00d77b64 & 2) != 0)))) &&
       (param_1[0x11] == 0)) {
      FUN_009c2b10(0,0);
    }
    if ((param_1[0x14] != 2) && (param_1[0x14] != 5)) {
      if ((_DAT_00d77b64 & 0x40) != 0) {
        piVar1 = *(int **)(param_1[3] + 0x24);
        FUN_009c0570(*(undefined4 *)(param_1[2] + 4),0x20000000,9);
        (**(code **)(*piVar1 + 0x38))(param_1);
        return true;
      }
      if ((_DAT_00d77b64 & 8) != 0) {
        piVar1 = *(int **)(param_1[3] + 0x24);
        bVar5 = _DAT_00d71370 - (float)param_1[0x15] < _DAT_00cb0424;
        bVar3 = _DAT_00d71370 - (float)param_1[0x15] == _DAT_00cb0424;
        param_1[0x15] = (int)_DAT_00d71370;
        if (bVar5 == bVar3) {
          FUN_009c0570(*(undefined4 *)(param_1[2] + 4),0x20000000,10);
          (**(code **)(*piVar1 + 0x34))(param_1);
          return true;
        }
        FUN_009c0570(*(undefined4 *)(param_1[2] + 4),0x20000000,0xb);
        (**(code **)(*piVar1 + 0x3c))(param_1);
        return true;
      }
      if ((_DAT_00d77b64 & 0x100) != 0) {
        piVar1 = *(int **)(param_1[3] + 0x24);
        FUN_009c0570(*(undefined4 *)(param_1[2] + 4),0x20000000,9);
        (**(code **)(*piVar1 + 0x48))(param_1);
        return true;
      }
      if ((_DAT_00d77b64 & 0x20) != 0) {
        piVar1 = *(int **)(param_1[3] + 0x24);
        FUN_009c0570(*(undefined4 *)(param_1[2] + 4),0x20000000,10);
        (**(code **)(*piVar1 + 0x44))(param_1);
        return true;
      }
    }
  }
  return bVar5;
}



// --- FUN_009c38f0 @ 009c38f0 (125 bytes) ---

undefined4 __thiscall FUN_009c38f0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar1 = *(int *)(param_1 + 8);
    uVar2 = FUN_009f4240(*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc),
                         *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10),1);
    *(undefined4 *)(param_1 + 0x44) = uVar2;
    FUN_0045c070(*(undefined4 *)(DAT_00d779cc + 0x14));
  }
  else {
    iVar1 = FUN_0045b650(8);
    if (iVar1 != 0) {
      FUN_0060d7b0(iVar1);
    }
  }
  FUN_0045c070(param_2);
  FUN_0045b9f0();
  FUN_0045b550(0,1);
  return 1;
}



// --- FUN_009c3970 @ 009c3970 (117 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_009c3970(int param_1,byte param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = (uint)param_2;
  *(byte *)(param_1 + 0x6f) = param_2;
  *(undefined4 *)(param_1 + 0x70) = param_3;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined4 *)(param_1 + 0x78) = _DAT_00d71370;
    uVar4 = FUN_009c2e30();
    return uVar4;
  }
  piVar3 = *(int **)(param_1 + 0x84);
  if (piVar3 != (int *)0x0) {
    if (piVar3[1] == 0) {
      uVar4 = (**(code **)*piVar3)(1);
    }
    else {
      puVar1 = (uint *)(piVar3 + 1);
      LOCK();
      uVar2 = *puVar1;
      uVar4 = *puVar1;
      *puVar1 = uVar2 - 1;
      UNLOCK();
      if (uVar2 - 1 == 0) {
        uVar4 = (**(code **)(*piVar3 + 4))();
      }
    }
  }
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  return uVar4;
}



// --- FUN_009c39f0 @ 009c39f0 (345 bytes) ---

void __thiscall FUN_009c39f0(int param_1,ushort param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  char local_30 [16];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b07a;
  local_10 = ExceptionList;
  if (param_4 == '\0') {
    if ((short)param_2 < 1) {
      _param_4 = 0;
    }
    else {
      _param_4 = (uint)param_2;
    }
  }
  else {
    _param_4 = (uint)param_2;
  }
  ExceptionList = &local_10;
  __itoa_s(_param_4,local_30,0x10,10);
  if (*(int *)(param_1 + 0x3c) == 0) {
    iVar2 = *(int *)(param_1 + 8);
    local_20 = *(int *)(iVar2 + 0xc);
    local_1c = *(int *)(iVar2 + 0x18) + -10;
    local_14 = *(int *)(iVar2 + 0x18);
    pcVar3 = local_30;
    local_18 = local_20 + (*(int *)(iVar2 + 0x14) - local_20);
    local_34 = 0xf;
    local_38 = 0;
    local_48 = local_48 & 0xffffff00;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(local_30,(int)pcVar3 - (int)(local_30 + 1));
    local_8 = 0;
    uVar4 = FUN_009cccb0(param_1,&local_20,local_4c,1,param_3,0,2);
    *(undefined4 *)(param_1 + 0x3c) = uVar4;
    local_8 = 0xffffffff;
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    local_34 = 0xf;
    local_38 = 0;
    local_48 = local_48 & 0xffffff00;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3c) + 8) + 4) = 0xfffffffe;
  }
  if ((short)_param_4 != 0) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x48))(local_30,param_3,1);
    *(short *)(param_1 + 0x68) = (short)_param_4;
    ExceptionList = local_10;
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x3c) + 0x4c))();
  *(undefined2 *)(param_1 + 0x68) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_009c3b50 @ 009c3b50 (238 bytes) ---

void __thiscall FUN_009c3b50(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b08c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0x3c) == 0) {
    iVar2 = *(int *)(param_1 + 8);
    local_20 = *(int *)(iVar2 + 0xc);
    local_14 = *(int *)(iVar2 + 0x18);
    local_1c = local_14 + -10;
    local_18 = local_20 + (*(int *)(iVar2 + 0x14) - local_20);
    local_24 = 0xf;
    local_28 = 0;
    local_38 = local_38 & 0xffffff00;
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    ExceptionList = &local_10;
    FUN_004096a0(param_2,(int)pcVar3 - (int)(param_2 + 1));
    local_8 = 0;
    uVar4 = FUN_009cccb0(param_1,&local_20,local_3c,1,param_3,0,2);
    *(undefined4 *)(param_1 + 0x3c) = uVar4;
    local_8 = 0xffffffff;
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
    local_24 = 0xf;
    local_28 = 0;
    local_38 = local_38 & 0xffffff00;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3c) + 8) + 4) = 0xfffffffe;
  }
  local_8 = 0xffffffff;
  (**(code **)(**(int **)(param_1 + 0x3c) + 0x48))(param_2,param_3,1);
  ExceptionList = local_10;
  return;
}



// --- FUN_009c3c50 @ 009c3c50 (633 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_009c3c50(int param_1,uint param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  byte bVar4;
  undefined4 ****ppppuVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  undefined4 ***local_3c [4];
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1b0ae;
  local_10 = ExceptionList;
  piVar6 = *(int **)(param_1 + 0x48);
  ExceptionList = &local_10;
  if (piVar6 != (int *)0x0) {
    if (piVar6[1] == 0) {
      ExceptionList = &local_10;
      (**(code **)*piVar6)(1);
    }
    else {
      LOCK();
      iVar3 = piVar6[1] + -1;
      ExceptionList = &local_10;
      piVar6[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  local_28 = 0xf;
  local_2c = 0;
  local_3c[0] = (undefined4 ***)((uint)local_3c[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  if (param_2 < 40000) {
    pcVar9 = "background001.dds";
  }
  else {
    pcVar9 = "background002.dds";
  }
  FUN_004096a0(pcVar9,0x11);
  FUN_009ecf20(0xe);
  ppppuVar5 = (undefined4 ****)local_3c[0];
  if (local_28 < 0x10) {
    ppppuVar5 = local_3c;
  }
  param_2 = FUN_00455150(ppppuVar5);
  local_8._0_1_ = 1;
  local_14 = FUN_009bbd10(&param_2,1);
  iVar3 = param_2;
  local_8 = (uint)local_8._1_3_ << 8;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  iVar3 = local_14;
  if ((**(int **)(local_14 + 0x24) == 0) ||
     (piVar6 = *(int **)(**(int **)(local_14 + 0x24) + 8), piVar6 == (int *)0x0)) {
    piVar6 = (int *)0x0;
  }
  else {
    for (puVar7 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[1]) {
      if (puVar7 == &DAT_00d6fb84) {
        bVar4 = 1;
        goto LAB_009c3d97;
      }
    }
    bVar4 = 0;
LAB_009c3d97:
    piVar6 = (int *)(-(uint)bVar4 & (uint)piVar6);
  }
  FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
  local_8 = CONCAT31(local_8._1_3_,2);
  _DAT_00d77a7c = (**(code **)(*piVar6 + 0x48))();
  _DAT_00d77a80 = (**(code **)(*piVar6 + 0x4c))();
  FUN_009d7a10(&DAT_00d77a7c);
  iVar1 = *(int *)(param_1 + 8);
  iVar8 = FUN_009f4240(*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc),
                       *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10),1);
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 0x48) = iVar8;
  *(undefined4 *)(iVar8 + 0x54) = *(undefined4 *)(iVar1 + 0x54);
  *(undefined4 *)(iVar8 + 0x58) = *(undefined4 *)(iVar1 + 0x58);
  *(undefined4 *)(iVar8 + 0x5c) = *(undefined4 *)(iVar1 + 0x5c);
  FUN_0047ca90(0,0,local_24,local_20,local_1c,local_18);
  FUN_0045c070(iVar3);
  piVar6 = (int *)(*(int *)(param_1 + 0x48) + 4);
  LOCK();
  *piVar6 = *piVar6 + 1;
  UNLOCK();
  FUN_0045b9f0();
  FUN_0045b550(0,1);
  if (*(char *)(param_1 + 0x6d) != '\0') {
    FUN_009c1f60(0x646464);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_009d79a0();
  if (local_28 < 0x10) {
    ExceptionList = local_10;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_3c[0]);
}



// --- FUN_009c3ed0 @ 009c3ed0 (30 bytes) ---

undefined4 __thiscall FUN_009c3ed0(undefined4 param_1,byte param_2)

{
  FUN_009c1ae0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009c3f00 @ 009c3f00 (46 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009c3f00(undefined4 *param_1)

{
  param_1[6] = _DAT_00c468a0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  *param_1 = CWnd::vftable;
  *(undefined1 *)((int)param_1 + 0x22) = 1;
  *(undefined1 *)((int)param_1 + 0x23) = 1;
  return;
}



// --- FUN_009c3f30 @ 009c3f30 (127 bytes) ---

undefined4 __thiscall FUN_009c3f30(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Create control with null attribute!","UI.log","..\\Wnd.cpp",0x26);
  }
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  param_1[2] = param_2;
  iVar2 = ___RTDynamicCast(param_2,0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CControlAttribute::RTTI_Type_Descriptor,0);
  if ((iVar2 != 0) && ((*(uint *)(iVar2 + 0x90) & 1) != 0)) {
    *(uint *)(iVar2 + 0x90) = *(uint *)(iVar2 + 0x90) & 0xfffffffd;
  }
  cVar1 = (**(code **)(*param_1 + 0x40))();
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 8) = 1;
    return 1;
  }
  return 0;
}



// --- FUN_009c3fb0 @ 009c3fb0 (102 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009c3fb0(int *param_1)

{
  if ((((char)param_1[8] != '\0') &&
      ((NAN(_DAT_00c468a0) || NAN((float)param_1[6])) == (_DAT_00c468a0 == (float)param_1[6]))) &&
     (_DAT_00c468a4 <= _DAT_00d71370 - (float)param_1[6])) {
    if (*(char *)((int)param_1 + 0x22) != '\0') {
      (**(code **)(*param_1 + 0x20))(&DAT_00cb0510);
      *(undefined1 *)((int)param_1 + 0x22) = 0;
      param_1[6] = (int)_DAT_00d71370;
      return;
    }
    (**(code **)(*param_1 + 0x20))(&DAT_00cb0520);
    *(undefined1 *)((int)param_1 + 0x22) = 1;
    param_1[6] = (int)_DAT_00d71370;
  }
  return;
}



// --- FUN_009c4020 @ 009c4020 (48 bytes) ---

void __fastcall FUN_009c4020(int param_1)

{
  int iVar1;
  
  iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CControlAttribute::RTTI_Type_Descriptor,0);
  if (iVar1 == 0) {
    return;
  }
  FUN_009f6dc0((int)*(short *)(iVar1 + 0x88));
  return;
}



// --- FUN_009c4050 @ 009c4050 (46 bytes) ---

int __fastcall FUN_009c4050(int param_1)

{
  int iVar1;
  
  iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 8),0,&CWndAttribute::RTTI_Type_Descriptor,
                           &CControlAttribute::RTTI_Type_Descriptor,0);
  if (iVar1 != 0) {
    return iVar1 + 0x6c;
  }
  return *(int *)(param_1 + 8) + 0x1c;
}



// --- FUN_009c4080 @ 009c4080 (25 bytes) ---

void __fastcall FUN_009c4080(int param_1)

{
  if ((*(char *)(param_1 + 0x20) != '\0') && (*(int *)(param_1 + 4) != 0)) {
    FUN_0047d4c0(DAT_00d6fcd8);
  }
  return;
}



// --- FUN_009c40a0 @ 009c40a0 (124 bytes) ---

void __thiscall FUN_009c40a0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = *(int *)(param_1 + 8);
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + *param_2;
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + param_2[1];
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + *param_2;
    *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + param_2[1];
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x10);
    iVar2 = *(int *)(param_1 + 4);
    fVar3 = (float)DAT_00d71358;
    *(float *)(iVar2 + 0x54) = (float)*(int *)(*(int *)(param_1 + 8) + 0xc) / (float)DAT_00d71354;
    *(float *)(iVar2 + 0x58) = (float)iVar1 / fVar3;
    *(undefined4 *)(iVar2 + 0x5c) = 0;
    (**(code **)(**(int **)(param_1 + 4) + 100))(0,0);
  }
  return;
}



// --- FUN_009c4120 @ 009c4120 (51 bytes) ---

void __thiscall FUN_009c4120(int *param_1,int *param_2)

{
  int local_c;
  int local_8;
  
  local_8 = param_2[1] - *(int *)(param_1[2] + 0x10);
  local_c = *param_2 - *(int *)(param_1[2] + 0xc);
  (**(code **)(*param_1 + 0xc))(&local_c);
  return;
}



// --- FUN_009c4160 @ 009c4160 (99 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009c4160(int param_1,uint param_2)

{
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  local_14 = (float)(param_2 & 0xff) * _DAT_00c728fc;
  local_10 = (float)(param_2 >> 8 & 0xff) * _DAT_00c728fc;
  local_c = _DAT_00c728fc * (float)(param_2 >> 0x10 & 0xff);
  local_8 = 0x3f800000;
  FUN_009f3920(*(undefined4 *)(param_1 + 4),&local_14,1);
  return;
}



// --- FUN_009c41d0 @ 009c41d0 (37 bytes) ---

void __thiscall FUN_009c41d0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_3[1];
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x10);
  *param_2 = *param_3 - *(int *)(*(int *)(param_1 + 8) + 0xc);
  param_2[1] = iVar1 - iVar2;
  return;
}




// === GrandFantasia.exe FULL DECOMPILE batch_0417.c (funcs 16641..16680 / 52225) ===

// --- FUN_008485d0 @ 008485d0 (360 bytes) ---

void __thiscall FUN_008485d0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 local_c;
  int local_8;
  
  if ((0x15d < param_2) && (param_2 <= *(short *)(param_1 + 0x122) + 0x15e)) {
    param_2 = param_2 + -0x32;
  }
  if ((299 < param_2) && (param_2 <= *(short *)(param_1 + 0x120) + 300)) {
    for (uVar2 = 0;
        (iVar1 = *(int *)(param_1 + 0x140), iVar1 != 0 &&
        (uVar2 < (uint)(*(int *)(param_1 + 0x144) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x144) - iVar1 >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x140) + uVar2 * 4);
      if (*(int *)(iVar1 + 0x1c) == param_2) {
        bVar3 = *(char *)(iVar1 + 0x20) != '\x01';
        *(bool *)(iVar1 + 0x20) = bVar3;
        if (bVar3) {
          uVar4 = 3;
        }
        else {
          uVar4 = 0;
        }
        FUN_009c0f00(uVar4);
        FUN_009c5940();
        if (*(int *)(param_1 + 0x10c) != 0) {
          FUN_009c1790();
          *(undefined4 *)(param_1 + 0x10c) = 0;
        }
      }
    }
    FUN_00848400();
    iVar1 = *(int *)(*(int *)(param_1 + 0xb8) + 8);
    if ((int)*(short *)(param_1 + 0x110) <= *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) {
      local_8 = *(int *)(iVar1 + 0x10) - *(int *)((*(int **)(param_1 + 0xb0))[2] + 0x10);
      local_c = 0;
      (**(code **)(**(int **)(param_1 + 0xb0) + 0xc))(&local_c);
      FUN_00848400();
      *(undefined2 *)(param_1 + 0x116) = 0;
    }
    FUN_00847de0(300,*(short *)(param_1 + 0x120) + 300,0);
    FUN_00847de0(0x15e,*(short *)(param_1 + 0x122) + 0x15e,0);
  }
  return;
}



// --- FUN_00848740 @ 00848740 (256 bytes) ---

void __thiscall FUN_00848740(int param_1,short param_2,short param_3)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xb8) + 8);
    if ((int)*(short *)(param_1 + 0x112) -
        (int)(short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0x32 <=
        (int)*(short *)(param_1 + 0x116)) {
      return;
    }
    *(short *)(param_1 + 0x116) = *(short *)(param_1 + 0x116) + param_3;
  }
  else {
    if (*(short *)(param_1 + 0x116) == 0) {
      return;
    }
    *(short *)(param_1 + 0x116) = *(short *)(param_1 + 0x116) - param_3;
  }
  FUN_009d3fb0((int)*(short *)(param_1 + 0x116));
  FUN_009d42e0();
  local_8 = (int)param_2;
  local_c = 0;
  (**(code **)(**(int **)(param_1 + 0xb0) + 0xc))(&local_c);
  FUN_00848400();
  FUN_00847de0(300,*(short *)(param_1 + 0x120) + 300,0);
  FUN_00847de0(0x15e,*(short *)(param_1 + 0x122) + 0x15e,0);
  return;
}



// --- FUN_00848840 @ 00848840 (238 bytes) ---

void __thiscall FUN_00848840(int param_1,short param_2)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xb8) + 8);
  if ((int)*(short *)(param_1 + 0x112) -
      (int)(short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0x32 < (int)param_2) {
    param_2 = *(short *)(param_1 + 0x112) -
              (short)(*(short *)(iVar1 + 0x18) - *(short *)(iVar1 + 0x10)) / 0x32;
  }
  local_c = *(undefined4 *)((*(int **)(param_1 + 0xb0))[2] + 0xc);
  local_8 = *(int *)(iVar1 + 0x10) + param_2 * -0x32;
  (**(code **)(**(int **)(param_1 + 0xb0) + 0x10))(&local_c);
  *(short *)(param_1 + 0x116) = param_2;
  FUN_00848400();
  FUN_00847de0(300,*(short *)(param_1 + 0x120) + 300,0);
  FUN_00847de0(0x15e,*(short *)(param_1 + 0x122) + 0x15e,0);
  return;
}



// --- FUN_00848930 @ 00848930 (130 bytes) ---

void __fastcall FUN_00848930(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xcc);
  if (*(int *)(iVar1 + 0x70) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0xcc) + 0x50);
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  if (iVar2 < iVar4) {
    iVar4 = iVar2;
  }
  iVar3 = *(int *)(iVar1 + 0x58);
  if (iVar2 - iVar4 < *(int *)(iVar1 + 0x58)) {
    iVar3 = iVar2 - iVar4;
  }
  FUN_009d3f30(iVar2);
  FUN_009d3f70(0);
  FUN_009d4070(iVar4);
  FUN_009d3fb0(iVar3);
  FUN_009d42e0();
  return;
}



// --- FUN_008489c0 @ 008489c0 (130 bytes) ---

void __fastcall FUN_008489c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xd0);
  if (*(int *)(iVar1 + 0x70) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0xd0) + 0x50);
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  if (iVar2 < iVar4) {
    iVar4 = iVar2;
  }
  iVar3 = *(int *)(iVar1 + 0x58);
  if (iVar2 - iVar4 < *(int *)(iVar1 + 0x58)) {
    iVar3 = iVar2 - iVar4;
  }
  FUN_009d3f30(iVar2);
  FUN_009d3f70(0);
  FUN_009d4070(iVar4);
  FUN_009d3fb0(iVar3);
  FUN_009d42e0();
  return;
}



// --- FUN_00848a50 @ 00848a50 (326 bytes) ---

void __fastcall FUN_00848a50(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0dae8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009c5230(&local_2c,*(undefined4 *)(*(int *)(param_1 + 0xd0) + 0x68));
  local_1c = local_24 - local_2c;
  local_18 = local_20 - local_28;
  (**(code **)(**(int **)(param_1 + 0xe8) + 0x18))(&local_1c,0);
  (**(code **)(**(int **)(param_1 + 0xe8) + 0x10))(&local_2c);
  (**(code **)(**(int **)(param_1 + 0xe8) + 0x38))(1);
  *(int *)(param_1 + 0x124) =
       *(int *)(*(int *)(param_1 + 0xd0) + 0x58) + *(int *)(*(int *)(param_1 + 0xd0) + 0x68);
  piVar1 = *(int **)(*(int *)(DAT_00d71340 + 0xc4) + 0x40);
  if (piVar1 != (int *)0x0) {
    LOCK();
    piVar1[1] = piVar1[1] + 1;
    UNLOCK();
  }
  local_8 = 0;
  local_14 = piVar1;
  if ((piVar1 != (int *)0x0) &&
     (((*(byte *)((int)piVar1 + 0x2f) & 0x40) != 0 || ((*(byte *)(piVar1 + 10) & 1) != 0)))) {
    iVar2 = *(int *)(param_1 + 0x150);
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(int *)(param_1 + 0x154) - iVar2 >> 2;
    }
    uVar3 = *(uint *)(param_1 + 0x124);
    if (uVar3 < uVar4) {
      if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x154) - iVar2 >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00704ec0(*(undefined4 *)(*(int *)(param_1 + 0x150) + uVar3 * 4));
    }
  }
  local_8 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00848ba0 @ 00848ba0 (218 bytes) ---

undefined4 __thiscall FUN_00848ba0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 0x66) {
    FUN_00848840(param_3);
  }
  else if (iVar1 == 0x69) {
    iVar1 = *(int *)(param_1 + 0xcc);
    if (*(int *)(iVar1 + 0x70) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
    }
    iVar2 = iVar2 - *(int *)(iVar1 + 0x50);
    if (iVar2 < param_3) {
      param_3 = iVar2;
    }
    param_3 = param_3 - *(int *)(iVar1 + 0x58);
    if (param_3 < 0) {
      FUN_009c77b0(-param_3);
      return 1;
    }
    if (0 < param_3) {
      FUN_009c7b70(param_3);
      return 1;
    }
  }
  else if (iVar1 == 0x6c) {
    iVar1 = *(int *)(param_1 + 0xd0);
    if (*(int *)(iVar1 + 0x70) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
    }
    iVar2 = iVar2 - *(int *)(iVar1 + 0x50);
    if (iVar2 < param_3) {
      param_3 = iVar2;
    }
    param_3 = param_3 - *(int *)(iVar1 + 0x58);
    if (param_3 < 0) {
      FUN_009c77b0(-param_3);
      FUN_00848080();
      return 1;
    }
    if (0 < param_3) {
      FUN_009c7b70(param_3);
    }
    FUN_00848080();
    return 1;
  }
  return 1;
}



// --- FUN_00848c80 @ 00848c80 (276 bytes) ---

undefined4 __thiscall FUN_00848c80(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  if (iVar1 < 0x6d) {
    if (iVar1 == 0x6c) {
LAB_00848cf6:
      if (param_2 < 1) {
        FUN_009c7b70(-param_2);
        FUN_00848080();
        FUN_008489c0();
      }
      else {
        FUN_009c77b0(param_2);
        FUN_00848080();
        FUN_008489c0();
      }
      goto LAB_00848d41;
    }
    if (iVar1 != 0x66) {
      if (iVar1 != 0x69) goto LAB_00848d41;
      goto LAB_00848cb7;
    }
    if (param_2 < 1) {
      FUN_00848740(0xffffffce,1);
    }
    else {
      FUN_00848740(0x32,1);
    }
  }
  else {
    if (iVar1 == 0xfa) {
LAB_00848cb7:
      if (param_2 < 1) {
        FUN_009c7b70(-param_2);
      }
      else {
        FUN_009c77b0(param_2);
      }
      FUN_00848930();
    }
    else if (iVar1 == 3000) goto LAB_00848cf6;
LAB_00848d41:
    if ((((9999 < iVar1) && (iVar1 < 16000)) || (iVar1 == 0xca)) || (iVar1 == 200))
    goto LAB_00848d6c;
  }
  if (99 < iVar1 - 300U) {
    return 1;
  }
LAB_00848d6c:
  if (param_2 < 1) {
    FUN_00848740(0xffffffce,1);
    return 1;
  }
  FUN_00848740(0x32,1);
  return 1;
}



// --- FUN_00848da0 @ 00848da0 (107 bytes) ---

bool __thiscall FUN_00848da0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_008a7e30(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0xa8);
  if ((local_c == 0) || (local_c != param_1 + 0xa4)) {
    FUN_004dd294();
  }
  if (local_8 == iVar1) {
    return false;
  }
  if (local_c == 0) {
    FUN_004dd294();
  }
  if (local_8 == *(int *)(local_c + 4)) {
    FUN_004dd294();
  }
  return param_3 <= *(int *)(*(int *)(local_8 + 0x10) + 4);
}



// --- FUN_00848e10 @ 00848e10 (627 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_00848e10(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0db28;
  local_10 = ExceptionList;
  iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + 8) + 0xc);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xb8) + 8) + 0x10);
  ExceptionList = &local_10;
  iVar5 = FUN_00401370(200);
  iVar9 = 0;
  local_8 = 0;
  if (iVar5 != 0) {
    iVar9 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 8) = 0x80001;
    FUN_004096a0("main.dds",8);
    uVar6 = _DAT_00c93d44;
    *(int *)(iVar9 + 0xc) = iVar7;
    uVar4 = _DAT_00c9b840;
    *(int *)(iVar9 + 0x10) = iVar1;
    uVar3 = _DAT_00c9b83c;
    *(int *)(iVar9 + 0x14) = iVar7 + 10;
    uVar2 = _DAT_00c9b838;
    *(int *)(iVar9 + 0x18) = iVar1 + 10;
    *(undefined4 *)(iVar9 + 4) = param_2;
    *(undefined4 *)(iVar9 + 0x90) = 1;
    *(undefined4 *)(iVar9 + 0x8c) = 0xffffff;
    *(undefined4 *)(iVar9 + 0x68) = 0xca;
    uVar6 = FUN_009d7950(uVar2,uVar3,uVar4,uVar6);
    local_8 = 1;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9b838,_DAT_00c9b830,_DAT_00c9b840,_DAT_00c9b834);
    local_8 = 2;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9a03c,_DAT_00c9b83c,_DAT_00c9b82c,_DAT_00c93d44);
    local_8 = 3;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9a03c,_DAT_00c9b830,_DAT_00c9b82c,_DAT_00c9b834);
    local_8 = 4;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    iVar7 = FUN_00401370(0x54);
    local_8 = 5;
    if (iVar7 == 0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)FUN_009c0e60(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x30))(iVar9);
      FUN_009c0d50(piVar8,0);
    }
    ExceptionList = local_10;
    return piVar8;
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_00849090 @ 00849090 (483 bytes) ---

void __fastcall FUN_00849090(int param_1)

{
  rsize_t rVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  *(undefined2 *)(param_1 + 0x120) = 0;
  *(undefined2 *)(param_1 + 0x122) = 0;
  pvVar2 = *(void **)(param_1 + 0x140);
  if ((pvVar2 == (void *)0x0) || (*(int *)(param_1 + 0x144) - (int)pvVar2 >> 2 == 0)) {
    pvVar3 = *(void **)(param_1 + 0x144);
    if (pvVar3 < pvVar2) {
      FUN_004dd294();
    }
    pvVar2 = *(void **)(param_1 + 0x140);
    if (*(void **)(param_1 + 0x144) < pvVar2) {
      FUN_004dd294();
    }
    if (pvVar2 != pvVar3) {
      iVar5 = *(int *)(param_1 + 0x144) - (int)pvVar3 >> 2;
      rVar1 = iVar5 * 4;
      if (0 < iVar5) {
        _memmove_s(pvVar2,rVar1,pvVar3,rVar1);
      }
      *(void **)(param_1 + 0x144) = (void *)(rVar1 + (int)pvVar2);
    }
    return;
  }
  if ((pvVar2 == (void *)0x0) || (*(int *)(param_1 + 0x144) - (int)pvVar2 >> 2 == 0)) {
    FUN_004dd294();
  }
  iVar5 = **(int **)(param_1 + 0x140);
  iVar4 = *(int *)(iVar5 + 0x30);
  if ((iVar4 != 0) && (*(int *)(iVar5 + 0x34) - iVar4 >> 2 != 0)) {
    if ((iVar4 == 0) || (*(int *)(iVar5 + 0x34) - iVar4 >> 2 == 0)) {
      FUN_004dd294();
    }
    iVar5 = **(int **)(iVar5 + 0x30);
    FUN_009c0a70(*(undefined4 *)(iVar5 + 0x10));
    FUN_009c0a70(*(undefined4 *)(iVar5 + 0xc));
    FUN_009c0a70(*(undefined4 *)(iVar5 + 8));
    FUN_009c0a70(*(undefined4 *)(iVar5 + 4));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar5);
  }
  FUN_009c0a70(*(undefined4 *)(iVar5 + 0x28));
  FUN_009c0a70(*(undefined4 *)(iVar5 + 0x24));
  pvVar2 = *(void **)(iVar5 + 0x34);
  if (pvVar2 < *(void **)(iVar5 + 0x30)) {
    FUN_004dd294();
  }
  pvVar3 = *(void **)(iVar5 + 0x30);
  if (*(void **)(iVar5 + 0x34) < pvVar3) {
    FUN_004dd294();
  }
  if (pvVar3 != pvVar2) {
    iVar4 = *(int *)(iVar5 + 0x34) - (int)pvVar2 >> 2;
    rVar1 = iVar4 * 4;
    if (0 < iVar4) {
      _memmove_s(pvVar3,rVar1,pvVar2,rVar1);
    }
    *(void **)(iVar5 + 0x34) = (void *)((int)pvVar3 + rVar1);
  }
  if (*(int *)(iVar5 + 0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(iVar5 + 0x30));
  }
  *(undefined4 *)(iVar5 + 0x30) = 0;
  *(undefined4 *)(iVar5 + 0x34) = 0;
  *(undefined4 *)(iVar5 + 0x38) = 0;
  if (0xf < *(uint *)(iVar5 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar5 + 4));
  }
  *(undefined4 *)(iVar5 + 0x18) = 0xf;
  *(undefined4 *)(iVar5 + 0x14) = 0;
  *(undefined1 *)(iVar5 + 4) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar5);
}



// --- FUN_008492a0 @ 008492a0 (733 bytes) ---

void __thiscall FUN_008492a0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  short sVar8;
  uint uVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined1 local_64 [4];
  uint local_60;
  undefined4 local_50;
  uint local_4c;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0db55;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0x10c) != 0) {
    ExceptionList = &local_10;
    FUN_009c1790();
    *(undefined4 *)(param_1 + 0x10c) = 0;
  }
  sVar8 = (short)param_2;
  iVar2 = (int)sVar8;
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CSlot::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar3 = FUN_009c0700(iVar2 + 11000);
    iVar4 = ___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\PrestigeWnd.cpp",iVar2 + 11000);
    }
    else {
      FUN_009c1780();
      *(int *)(param_1 + 0x10c) = iVar4;
    }
  }
  FUN_009c5940();
  iVar4 = FUN_00745c10(param_1 + 0xa4,param_2);
  if (iVar4 == 0) {
    ExceptionList = local_10;
    return;
  }
  uVar3 = FUN_006d1f50(param_2);
  FUN_009c9580(uVar3,0xffff,0,0);
  local_30 = 0xf;
  local_34 = 0;
  local_44 = local_44 & 0xffffff00;
  FUN_004096a0(&DAT_00c96e38,2);
  local_8 = 0;
  FUN_009c9580(local_48,0xff00,0,0);
  if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  local_8 = 1;
  if (sVar8 == 100) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f8a);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar2 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar2 + 4);
    }
    pcVar5 = pcVar7;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
    goto LAB_00849495;
  }
  if ((ushort)(sVar8 - 200U) < 3) {
    iVar2 = iVar2 + 0x310d;
LAB_00849481:
    iVar2 = FUN_005f96d0(iVar2);
  }
  else {
    if (sVar8 != 0x21) {
      if (sVar8 == 0xcb) {
        iVar2 = 0x179b;
      }
      else if (sVar8 == 0xcc) {
        iVar2 = 0x179d;
      }
      else {
        iVar2 = iVar2 + 0x1779;
      }
      goto LAB_00849481;
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x33dd);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
  }
  FUN_005000d0(iVar2);
LAB_00849495:
  FUN_009d33e0();
  local_8._0_1_ = 2;
  FUN_005ec360();
  iVar2 = *(int *)(*(int *)(param_1 + 0xcc) + 8);
  iVar4 = *(int *)(iVar2 + 0x14);
  iVar2 = *(int *)(iVar2 + 0xc);
  uVar3 = FUN_005ec040(0x47d0);
  uVar6 = FUN_009d3500(iVar4 - iVar2,local_2c,*(undefined1 *)(param_1 + 0x12e),
                       *(undefined1 *)(param_1 + 0x12f),uVar3);
  if (uVar6 != 0) {
    uVar9 = 0;
    do {
      local_4c = 0xf;
      local_50 = 0;
      local_60 = local_60 & 0xffffff00;
      local_8._0_1_ = 3;
      FUN_009d3070(uVar9,local_64);
      FUN_009c9580(local_64,0xff00,0,0);
      local_8._0_1_ = 2;
      if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_60);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar6);
  }
  FUN_00848930();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_009d3430();
  if (local_14 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28);
}



// --- FUN_00849590 @ 00849590 (473 bytes) ---

int FUN_00849590(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0db78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  if (param_2 < 0x15180) {
    if (param_2 - 0xe10 < 0x14370) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2da3);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        pcVar6 = (char *)(iVar2 + 4);
      }
      else {
        pcVar6 = *(char **)(iVar2 + 4);
      }
      pcVar3 = pcVar6;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar6,(int)pcVar3 - (int)(pcVar6 + 1));
      FUN_004ff500(param_1,&DAT_00c89c54,param_2 / 0xe10);
    }
    else if (param_2 - 0x3c < 0xdd4) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2da4);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_005000d0(iVar2);
      FUN_004ff500(param_1,&DAT_00c89c54,param_2 / 0x3c);
    }
    else if (param_2 - 1 < 0x3b) {
      uVar4 = FUN_005f96d0(0x2da5);
      FUN_005000d0(uVar4);
    }
    else {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24e5);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        pcVar6 = (char *)(iVar2 + 4);
      }
      else {
        pcVar6 = *(char **)(iVar2 + 4);
      }
      pcVar3 = pcVar6;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar6,(int)pcVar3 - (int)(pcVar6 + 1));
    }
  }
  else {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2da2);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar2 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar2 + 4);
    }
    pcVar3 = pcVar6;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar3 - (int)(pcVar6 + 1));
    uVar5 = param_2 / 0x15180;
    if (param_2 != uVar5 * 0x15180) {
      uVar5 = uVar5 + 1;
    }
    FUN_004ff500(param_1,&DAT_00c89c54,uVar5);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00849770 @ 00849770 (298 bytes) ---

int * __thiscall
FUN_00849770(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,short param_6,int param_7,undefined4 param_8,undefined2 param_9,
            undefined4 param_10)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0db98;
  local_10 = ExceptionList;
  iVar2 = 0;
  piVar3 = (int *)0x0;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = *param_3;
    *(undefined4 *)(iVar2 + 0x10) = param_3[1];
    *(undefined4 *)(iVar2 + 0x14) = param_3[2];
    *(undefined4 *)(iVar2 + 0x18) = param_3[3];
    *(undefined4 *)(iVar2 + 8) = 0x2000001;
    *(int *)(iVar2 + 4) = (int)param_6;
    FUN_004095b0(param_4,0,0xffffffff);
    *(undefined4 *)(iVar2 + 0x8c) = param_8;
    *(undefined2 *)(iVar2 + 0x88) = param_9;
    *(undefined4 *)(iVar2 + 0x94) = param_10;
    *(undefined4 *)(iVar2 + 0x90) = param_5;
    iVar1 = FUN_00401370(0x8c);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009ccc10(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar2);
      piVar3[7] = param_7;
    }
    if ((param_2 == 0) || (param_2 == 1)) {
      FUN_009c0d50(piVar3,0);
    }
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_008498a0 @ 008498a0 (752 bytes) ---

undefined4 __thiscall
FUN_008498a0(int param_1,undefined1 *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 local_60 [28];
  undefined1 local_44 [28];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0dbb2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_18 = FUN_00604210();
  if (param_3 == 3000) {
    ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                     &SDETAIL_TIPS_UI::RTTI_Type_Descriptor,0);
    uVar7 = 0;
    if (*(int *)(*(int *)(param_1 + 0xd0) + 0x50) != 0) {
      do {
        iVar3 = *(int *)(param_1 + 0xd0);
        iVar5 = *(int *)(iVar3 + 0x58) + uVar7;
        if (*(int *)(iVar3 + 0x70) == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(iVar3 + 0x74) - *(int *)(iVar3 + 0x70) >> 2;
        }
        if (iVar3 <= iVar5) {
          ExceptionList = local_10;
          return 0;
        }
        FUN_009c5230(&local_28,uVar7);
        if ((((local_28 < DAT_00d77b5c) && (DAT_00d77b5c < local_20)) && (local_24 < DAT_00d77b60))
           && (DAT_00d77b60 < local_1c)) {
          if (*(int *)(param_1 + 0x150) == 0) {
            sVar2 = 0;
          }
          else {
            sVar2 = (short)(*(int *)(param_1 + 0x154) - *(int *)(param_1 + 0x150) >> 2);
          }
          if (sVar2 <= iVar5) {
            ExceptionList = local_10;
            return 0;
          }
          iVar3 = *DAT_00d7c4e4;
          puVar4 = (undefined4 *)FUN_0060f2f0(iVar5);
          iVar3 = (**(code **)(iVar3 + 0xd4))(*puVar4);
          puVar4 = (undefined4 *)FUN_0060f2f0(iVar5);
          iVar5 = FUN_0067ee70(*puVar4);
          if (iVar5 == 0) {
            if (iVar3 == 0) {
              ExceptionList = local_10;
              return 0;
            }
            cVar1 = FUN_00617a50(iVar3 + 0x2c,&DAT_00c4f132);
            if (cVar1 == '\0') {
              ExceptionList = local_10;
              return 0;
            }
          }
          else {
            if (iVar3 == 0) {
              ExceptionList = local_10;
              return 0;
            }
            if (*(int *)(iVar3 + 0x48) != 0) {
              FUN_00605bf0();
              uVar7 = FUN_00621aa0();
              uVar8 = iVar5 + *(int *)(iVar3 + 0x48);
              if (uVar7 < uVar8) {
                iVar5 = uVar8 - uVar7;
              }
              else {
                iVar5 = 0;
              }
              cVar1 = FUN_00617a50(iVar3 + 0x2c,&DAT_00c4f132);
              if (cVar1 == '\0') {
                uVar6 = FUN_00849590(local_60,iVar5);
                local_8 = 1;
                FUN_00500040(uVar6);
                FUN_006703d0();
                *param_2 = 1;
                ExceptionList = local_10;
                return 1;
              }
              FUN_00500040(iVar3 + 0x2c);
              FUN_005efb80(&DAT_00c455b4);
              uVar6 = FUN_00849590(local_44,iVar5);
              local_8 = 0;
              FUN_004fff90(uVar6);
              FUN_006703d0();
              *param_2 = 1;
              ExceptionList = local_10;
              return 1;
            }
          }
          cVar1 = FUN_00617a50(iVar3 + 0x2c,&DAT_00c4f132);
          if (cVar1 == '\0') {
            ExceptionList = local_10;
            return 0;
          }
          FUN_00500040(iVar3 + 0x2c);
          *param_2 = 1;
          ExceptionList = local_10;
          return 1;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(*(int *)(param_1 + 0xd0) + 0x50));
    }
  }
  else if ((param_3 == 0xd48) &&
          (iVar5 = (**(code **)(*DAT_00d7c4e4 + 0xd4))(*(undefined4 *)(local_18 + 0x14c)),
          iVar5 != 0)) {
    cVar1 = FUN_00617a50(iVar5 + 0x2c,&DAT_00c4f132);
    if (cVar1 != '\0') {
      ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                       &SDETAIL_TIPS_UI::RTTI_Type_Descriptor,0);
      FUN_004095b0(iVar5 + 0x2c,0,0xffffffff);
      *param_2 = 1;
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00849b90 @ 00849b90 (1115 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_00849b90(int param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  short sVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_24;
  int local_20;
  int local_1c;
  char *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = (int)param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0dc00;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_009ecf20(0xd);
  local_1c = *(int *)(*(int *)(*(int *)(param_1 + 0xb8) + 8) + 0x10);
  iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + 8) + 0xc);
  local_24 = local_1c + -2;
  local_20 = iVar5 + 0xcd;
  local_1c = local_1c + 0x28;
  local_18 = (char *)FUN_00401370(0xa8);
  local_8 = 0;
  if (local_18 == (char *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  sVar10 = (short)param_2;
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = 0x10000001;
    FUN_004096a0("uiobj02.dds",0xb);
    uVar4 = _DAT_00c99ad8;
    *(int *)(iVar3 + 0xc) = iVar5 + 3;
    uVar12 = _DAT_00ca22a8;
    *(int *)(iVar3 + 0x10) = local_24;
    *(int *)(iVar3 + 0x14) = local_20;
    uVar11 = _DAT_00ca22a4;
    *(int *)(iVar3 + 0x18) = local_1c;
    uVar4 = FUN_009d7950(0,uVar11,uVar12,uVar4);
    local_8 = 1;
    FUN_009d79b0(uVar4);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    *(int *)(iVar3 + 4) = sVar10 + 10000;
  }
  local_20 = 0;
  local_1c = 0;
  iVar5 = FUN_00401370(0x40);
  local_8 = 2;
  if (iVar5 == 0) {
    param_2 = (int *)0x0;
  }
  else {
    param_2 = (int *)FUN_009d08d0(local_14);
  }
  local_8 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    param_2[7] = (int)sVar10;
    (**(code **)(*param_2 + 0x30))(iVar3);
    local_20 = *(int *)(param_2[2] + 0xc);
    local_1c = *(int *)(param_2[2] + 0x10);
  }
  FUN_009ecf70(DAT_00d4499c);
  local_18 = (char *)FUN_00401370(0x94);
  local_8 = 3;
  if (local_18 == (char *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_009d7a40();
  }
  local_8 = 0xffffffff;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 0xc) = local_20 + 5;
    *(int *)(iVar5 + 0x10) = local_1c + 5;
    *(int *)(iVar5 + 0x14) = local_20 + 0x25;
    iVar3 = (int)sVar10;
    *(undefined4 *)(iVar5 + 8) = 0x20000001;
    *(int *)(iVar5 + 0x18) = local_1c + 0x25;
    if (sVar10 < 10) {
      pcVar6 = (char *)FUN_004fea80("group00%d.dds",iVar3);
      local_18 = pcVar6 + 1;
      pcVar8 = pcVar6;
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      iVar9 = (int)pcVar8 - (int)local_18;
    }
    else if (sVar10 < 100) {
      pcVar6 = (char *)FUN_004fea80("group0%d.dds",iVar3);
      local_18 = pcVar6 + 1;
      pcVar8 = pcVar6;
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      iVar9 = (int)pcVar8 - (int)local_18;
    }
    else {
      pcVar6 = (char *)FUN_004fea80("group%d.dds",iVar3);
      local_18 = pcVar6 + 1;
      pcVar8 = pcVar6;
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      iVar9 = (int)pcVar8 - (int)local_18;
    }
    FUN_004096a0(pcVar6,iVar9);
    uVar4 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8 = 4;
    FUN_009d79b0(uVar4);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    *(int *)(iVar5 + 4) = iVar3 + 11000;
  }
  FUN_009ecf20(0x10);
  local_18 = (char *)FUN_00401370(0x90);
  local_8 = 5;
  if (local_18 == (char *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_009c16d0(local_14);
  }
  local_8 = 0xffffffff;
  if (piVar7 != (int *)0x0) {
    piVar7[7] = (int)sVar10;
    (**(code **)(*piVar7 + 0x30))(iVar5);
    FUN_009c2810();
    FUN_009c0d50(piVar7,0);
    *(int **)(param_3 + 8) = piVar7;
  }
  FUN_009ecf70(DAT_00d4499c);
  uVar14 = 0;
  uVar13 = 1;
  uVar12 = 0xffffff;
  iVar9 = (int)sVar10;
  iVar5 = iVar2 + 12000;
  local_34 = local_1c + 6;
  local_38 = local_20 + 0x29;
  local_2c = local_1c + 0x14;
  local_30 = local_20 + 0xbf;
  uVar11 = 1;
  iVar3 = iVar9;
  uVar4 = FUN_006d1f50(iVar2,1,iVar5,iVar9,0xffffff,1,0);
  iVar5 = FUN_00849770(2,&local_38,uVar4,uVar11,iVar5,iVar3,uVar12,uVar13,uVar14);
  if (iVar5 != 0) {
    FUN_009c0d50(iVar5,0);
    *(int *)(param_3 + 0xc) = iVar5;
  }
  local_3c = 0xf;
  local_40 = 0;
  local_50 = local_50 & 0xffffff00;
  FUN_004096a0("_nExp",5);
  local_34 = local_1c + 0x18;
  local_38 = local_20 + 0x28;
  local_2c = local_1c + 0x27;
  local_30 = local_20 + 0x50;
  local_8 = 6;
  iVar5 = FUN_00849770(2,&local_38,local_54,1,iVar2 + 14000,iVar9,0xffffff,1,2);
  local_8 = 0xffffffff;
  if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50);
  }
  local_3c = 0xf;
  local_40 = 0;
  local_50 = local_50 & 0xffffff00;
  if (iVar5 != 0) {
    FUN_009c0d50(iVar5,0);
  }
  *(int *)(param_3 + 0x10) = iVar5;
  FUN_009c0d50(param_2,0);
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_00849ff0 @ 00849ff0 (71 bytes) ---

undefined2 * FUN_00849ff0(undefined4 param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined2 *)FUN_00401370(0x14);
  if (puVar2 != (undefined2 *)0x0) {
    *puVar2 = (short)param_1;
    piVar3 = (int *)FUN_00849b90(param_1,puVar2);
    *(int **)(puVar2 + 2) = piVar3;
    iVar1 = *piVar3;
    uVar4 = FUN_009bf150();
    (**(code **)(iVar1 + 0x38))(uVar4);
  }
  return puVar2;
}



// --- FUN_0084a040 @ 0084a040 (2341 bytes) ---

void __fastcall FUN_0084a040(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined1 local_64 [4];
  uint local_60;
  undefined4 local_50;
  uint local_4c;
  undefined1 local_48 [4];
  undefined4 *local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 *local_28;
  int local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0dc32;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  iVar9 = FUN_00604210();
  local_20 = *(uint *)(param_1 + 0x154);
  local_14 = iVar9;
  if (local_20 < *(uint *)(param_1 + 0x150)) {
    FUN_004dd294();
  }
  local_18 = *(undefined4 **)(param_1 + 0x150);
  if (*(uint *)(param_1 + 0x154) < local_18) {
    FUN_004dd294();
  }
  FUN_00605470(&local_2c,param_1 + 0x14c,local_18,param_1 + 0x14c,local_20);
  local_20 = 0;
  FUN_00ba9d20(&local_20);
  if ((*(int *)(iVar9 + 0x414) == 0) ||
     (*(int *)(iVar9 + 0x418) - *(int *)(iVar9 + 0x414) >> 3 == 0)) {
    uVar12 = 3;
  }
  else {
    uVar12 = 0;
  }
  FUN_009c0f00(uVar12);
  (**(code **)(**(int **)(param_1 + 0xec) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0xf0) + 0x38))(0);
  (**(code **)(**(int **)(param_1 + 0xf4) + 0x38))(0);
  FUN_009c0f00(3);
  FUN_009c0f00(3);
  if (*(int *)(iVar9 + 0x150) != 0) {
    *(undefined2 *)(param_1 + 0x128) = 1;
    FUN_009c5230(&local_3c,1);
    (**(code **)(**(int **)(param_1 + 0xec) + 0x44))(&local_2c);
    (**(code **)(**(int **)(param_1 + 0xec) + 0x10))(&local_3c);
    cVar8 = FUN_009bf150();
    if (cVar8 != '\0') {
      (**(code **)(**(int **)(param_1 + 0xec) + 0x38))(1);
    }
    FUN_009c0f00(0);
    FUN_009c0f00(3);
  }
  if (*(int *)(iVar9 + 0x154) != 0) {
    *(undefined2 *)(param_1 + 0x12a) = 2;
    FUN_009c5230(&local_3c,2);
    (**(code **)(**(int **)(param_1 + 0xf0) + 0x44))(&local_2c);
    (**(code **)(**(int **)(param_1 + 0xf0) + 0x10))(&local_3c);
    cVar8 = FUN_009bf150();
    if (cVar8 != '\0') {
      (**(code **)(**(int **)(param_1 + 0xf0) + 0x38))(1);
    }
    FUN_009c0f00(0);
  }
  if (*(int *)(iVar9 + 0x158) != 0) {
    *(undefined2 *)(param_1 + 300) = 3;
    FUN_009c5230(&local_3c,3);
    (**(code **)(**(int **)(param_1 + 0xf4) + 0x44))(&local_2c);
    (**(code **)(**(int **)(param_1 + 0xf4) + 0x10))(&local_3c);
    cVar8 = FUN_009bf150();
    if (cVar8 != '\0') {
      (**(code **)(**(int **)(param_1 + 0xf4) + 0x38))(1);
    }
  }
  local_44 = (undefined4 *)FUN_006ced20();
  *(undefined1 *)((int)local_44 + 0x11) = 1;
  local_44[1] = local_44;
  *local_44 = local_44;
  local_44[2] = local_44;
  local_40 = 0;
  local_8 = 0;
  for (local_18 = (undefined4 *)0x0;
      (piVar4 = DAT_00d7c4e4, *(int *)(iVar9 + 0x414) != 0 &&
      (local_18 < (uint)(*(int *)(iVar9 + 0x418) - *(int *)(iVar9 + 0x414) >> 3)));
      local_18 = (undefined4 *)((int)local_18 + 1)) {
    if ((*(int *)(local_14 + 0x414) == 0) ||
       ((uint)(*(int *)(local_14 + 0x418) - *(int *)(local_14 + 0x414) >> 3) <= local_18)) {
      FUN_004dd294();
    }
    iVar9 = (int)local_18 * 8;
    local_20 = (**(code **)(*piVar4 + 0xd4))(*(undefined4 *)(*(int *)(local_14 + 0x414) + iVar9));
    iVar7 = local_14;
    if ((*(int *)(local_14 + 0x414) == 0) ||
       ((uint)(*(int *)(local_14 + 0x418) - *(int *)(local_14 + 0x414) >> 3) <= local_18)) {
      FUN_004dd294();
    }
    uVar1 = *(uint *)(iVar9 + *(int *)(iVar7 + 0x414));
    if (local_20 != 0) {
      if ((uVar1 == *(uint *)(iVar7 + 0x150)) && (*(uint *)(iVar7 + 0x150) != 0)) {
        uVar1 = uVar1 + 1000000;
      }
      else if ((uVar1 == *(uint *)(iVar7 + 0x154)) && (*(uint *)(iVar7 + 0x154) != 0)) {
        uVar1 = uVar1 + 2000000;
      }
      else if ((uVar1 == *(uint *)(iVar7 + 0x158)) && (*(uint *)(iVar7 + 0x158) != 0)) {
        uVar1 = uVar1 + 3000000;
      }
      else {
        uVar1 = uVar1 + (0xe - *(int *)(local_20 + 0x24)) * 1000000;
      }
    }
    local_20 = uVar1;
    FUN_0062b350(&local_38,&local_20);
    iVar9 = local_14;
  }
  local_18 = (undefined4 *)*local_44;
  local_1c = local_48;
  while( true ) {
    puVar6 = local_18;
    puVar5 = local_1c;
    local_28 = local_44;
    if ((local_1c == (undefined1 *)0x0) || (local_1c != local_48)) {
      FUN_004dd294();
    }
    if (puVar6 == local_28) break;
    if (puVar5 == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (puVar6 == *(undefined4 **)(puVar5 + 4)) {
      FUN_004dd294();
    }
    local_20 = (int)puVar6[3] % 1000000;
    uVar1 = *(uint *)(param_1 + 0x150);
    if ((uVar1 == 0) ||
       ((uint)((int)(*(int *)(param_1 + 0x158) - uVar1) >> 2) <=
        (uint)((int)(*(int *)(param_1 + 0x154) - uVar1) >> 2))) {
      uVar3 = *(uint *)(param_1 + 0x154);
      if (uVar3 < uVar1) {
        FUN_004dd294();
      }
      FUN_006c7090(&local_34,param_1 + 0x14c,uVar3,&local_20);
      FUN_006293d0();
    }
    else {
      puVar2 = *(uint **)(param_1 + 0x154);
      *puVar2 = local_20;
      *(uint **)(param_1 + 0x154) = puVar2 + 1;
      FUN_006293d0();
    }
  }
  FUN_009c5940();
  (**(code **)(**(int **)(param_1 + 0xe8) + 0x38))(0);
  if (*(int *)(param_1 + 0x150) == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x154) - *(int *)(param_1 + 0x150) >> 2;
  }
  FUN_009c4d60(iVar9);
  if (*(int *)(local_14 + 0x14c) == 0) {
    *(undefined4 *)(param_1 + 0x124) = 0;
    (**(code **)(**(int **)(param_1 + 0xd4) + 0x4c))();
    iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x50);
    if (*(uint *)(iVar9 + 0x18) < 0x10) {
      pcVar11 = (char *)(iVar9 + 4);
    }
    else {
      pcVar11 = *(char **)(iVar9 + 4);
    }
    local_50 = 0;
    local_4c = 0xf;
    local_60 = local_60 & 0xffffff00;
    pcVar10 = pcVar11;
    do {
      cVar8 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar8 != '\0');
    FUN_004096a0(pcVar11,(int)pcVar10 - (int)(pcVar11 + 1));
    local_8._0_1_ = 1;
    FUN_009c9580(local_64,0xffffff,0,0);
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_60);
    }
    FUN_009c5230(&local_3c,0);
    local_24 = local_34 - local_3c;
    local_20 = local_30 - local_38;
    (**(code **)(**(int **)(param_1 + 0xe8) + 0x18))(&local_24,0);
    (**(code **)(**(int **)(param_1 + 0xe8) + 0x10))(&local_3c);
    cVar8 = FUN_009bf150();
    if (cVar8 != '\0') {
      (**(code **)(**(int **)(param_1 + 0xe8) + 0x38))(1);
    }
  }
  else {
    uVar12 = 0xffffff;
    iVar9 = (**(code **)(*DAT_00d7c4e4 + 0xd4))(*(int *)(local_14 + 0x14c));
    if (iVar9 != 0) {
      switch(*(undefined4 *)(iVar9 + 0x24)) {
      case 2:
        uVar12 = 0x1ce16f;
        break;
      case 3:
        uVar12 = 0xe6f405;
        break;
      case 4:
        uVar12 = 0x7bff;
        break;
      case 5:
        uVar12 = 0xe1ea;
        break;
      case 6:
        uVar12 = 0xcfa9fb;
        break;
      case 7:
        uVar12 = 0x583cfe;
        break;
      case 10:
        uVar12 = 0xffdfff;
      }
    }
    iVar9 = **(int **)(param_1 + 0xd4);
    uVar12 = (**(code **)(*DAT_00d7c4e4 + 0xd8))(*(undefined4 *)(local_14 + 0x14c),uVar12,1);
    (**(code **)(iVar9 + 0x48))(uVar12);
    iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x50);
    if (*(uint *)(iVar9 + 0x18) < 0x10) {
      pcVar11 = (char *)(iVar9 + 4);
    }
    else {
      pcVar11 = *(char **)(iVar9 + 4);
    }
    local_4c = 0xf;
    local_50 = 0;
    local_60 = local_60 & 0xffffff00;
    pcVar10 = pcVar11;
    do {
      cVar8 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar8 != '\0');
    FUN_004096a0(pcVar11,(int)pcVar10 - (int)(pcVar11 + 1));
    local_8._0_1_ = 2;
    FUN_009c9580(local_64,0xffffff,0,0);
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_60);
    }
  }
  if (*(int *)(param_1 + 0x150) == 0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    local_18 = (undefined4 *)(*(int *)(param_1 + 0x154) - *(int *)(param_1 + 0x150) >> 2);
  }
  local_20 = 1;
  if (1 < local_18) {
    do {
      uVar1 = local_20;
      if ((*(int *)(param_1 + 0x150) == 0) ||
         ((uint)(*(int *)(param_1 + 0x154) - *(int *)(param_1 + 0x150) >> 2) <= local_20)) {
        FUN_004dd294();
      }
      iVar9 = *(int *)(*(int *)(param_1 + 0x150) + uVar1 * 4);
      if (iVar9 == *(int *)(local_14 + 0x14c)) {
        *(uint *)(param_1 + 0x124) = uVar1;
        pcVar10 = (char *)(**(code **)(*DAT_00d7c4e4 + 0xd8))();
        local_4c = 0xf;
        local_50 = 0;
        local_60 = local_60 & 0xffffff00;
        pcVar11 = pcVar10;
        do {
          cVar8 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar8 != '\0');
        FUN_004096a0(pcVar10,(int)pcVar11 - (int)(pcVar10 + 1));
        local_8 = CONCAT31(local_8._1_3_,3);
        uVar12 = 0xffffff;
        iVar9 = (**(code **)(*DAT_00d7c4e4 + 0xd4))(*(undefined4 *)(local_14 + 0x14c));
        if (iVar9 != 0) {
          switch(*(undefined4 *)(iVar9 + 0x24)) {
          case 2:
            uVar12 = 0x1ce16f;
            break;
          case 3:
            uVar12 = 0xe6f405;
            break;
          case 4:
            uVar12 = 0x7bff;
            break;
          case 5:
            uVar12 = 0xe1ea;
            break;
          case 6:
            uVar12 = 0xcfa9fb;
            break;
          case 7:
            uVar12 = 0x583cfe;
            break;
          case 10:
            uVar12 = 0xffdfff;
          }
        }
        FUN_009c9580(local_64,uVar12,0,0);
        FUN_009c5230(&local_3c,uVar1);
        local_28 = (undefined4 *)(local_30 - local_38);
        local_2c = local_34 - local_3c;
        (**(code **)(**(int **)(param_1 + 0xe8) + 0x18))(&local_2c,0);
        (**(code **)(**(int **)(param_1 + 0xe8) + 0x10))(&local_3c);
        cVar8 = FUN_009bf150();
        if (cVar8 != '\0') {
          (**(code **)(**(int **)(param_1 + 0xe8) + 0x38))(1);
        }
        local_8 = local_8 & 0xffffff00;
      }
      else {
        pcVar10 = (char *)(**(code **)(*DAT_00d7c4e4 + 0xd8))(iVar9);
        local_4c = 0xf;
        local_50 = 0;
        local_60 = local_60 & 0xffffff00;
        pcVar11 = pcVar10;
        do {
          cVar8 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar8 != '\0');
        FUN_004096a0(pcVar10,(int)pcVar11 - (int)(pcVar10 + 1));
        local_8._0_1_ = 4;
        uVar12 = 0xffffff;
        iVar9 = (**(code **)(*DAT_00d7c4e4 + 0xd4))(iVar9);
        if (iVar9 != 0) {
          switch(*(undefined4 *)(iVar9 + 0x24)) {
          case 2:
            uVar12 = 0x1ce16f;
            break;
          case 3:
            uVar12 = 0xe6f405;
            break;
          case 4:
            uVar12 = 0x7bff;
            break;
          case 5:
            uVar12 = 0xe1ea;
            break;
          case 6:
            uVar12 = 0xcfa9fb;
            break;
          case 7:
            uVar12 = 0x583cfe;
            break;
          case 10:
            uVar12 = 0xffdfff;
          }
        }
        FUN_009c9580(local_64,uVar12,0,0);
        local_8 = (uint)local_8._1_3_ << 8;
      }
      if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_60);
      }
      local_20 = local_20 + 1;
    } while (local_20 < local_18);
  }
  FUN_008489c0();
  local_8 = 0xffffffff;
  FUN_0062b4d0(&local_34,local_48,*local_44,local_48,local_44);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_44);
}



// --- FUN_0084a9f0 @ 0084a9f0 (591 bytes) ---

void __thiscall FUN_0084a9f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  int local_c;
  undefined4 local_8;
  
  if (param_2 == 0x1389) {
    local_8 = 1;
  }
  else if (param_2 == 0x138a) {
    local_8 = 2;
  }
  else {
    if (param_2 != 0x138b) {
      return;
    }
    local_8 = 3;
  }
  uVar5 = local_8;
  iVar2 = *(int *)(param_1 + 0x150);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0x154) - iVar2 >> 2;
  }
  uVar3 = *(uint *)(param_1 + 0x124);
  if (uVar6 <= uVar3) {
    return;
  }
  local_c = param_1;
  if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x154) - iVar2 >> 2) <= uVar3)) {
    FUN_004dd294();
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x150) + uVar3 * 4);
  if (iVar2 < 1) {
    return;
  }
  iVar7 = FUN_00604210();
  sVar8 = (short)uVar5;
  if (sVar8 == 1) {
    iVar1 = *(int *)(iVar7 + 0x154);
LAB_0084aa8e:
    if (iVar2 == iVar1) goto LAB_0084aa98;
    iVar1 = *(int *)(iVar7 + 0x158);
  }
  else {
    if (sVar8 == 2) {
      iVar1 = *(int *)(iVar7 + 0x150);
      goto LAB_0084aa8e;
    }
    if ((sVar8 != 3) || (iVar2 == *(int *)(iVar7 + 0x150))) goto LAB_0084aa98;
    iVar1 = *(int *)(iVar7 + 0x154);
  }
  if (iVar2 == iVar1) {
LAB_0084aa98:
    local_18 = 2;
    local_14 = 0x403a;
    local_10 = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
    return;
  }
  bVar4 = false;
  uVar6 = 0;
  while( true ) {
    if ((*(int *)(local_c + 0x150) == 0) ||
       ((uint)(*(int *)(local_c + 0x154) - *(int *)(local_c + 0x150) >> 2) <= uVar6))
    goto LAB_0084ab41;
    if ((*(int *)(iVar7 + 0x414) == 0) ||
       ((uint)(*(int *)(iVar7 + 0x418) - *(int *)(iVar7 + 0x414) >> 3) <= uVar6)) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(*(int *)(iVar7 + 0x414) + uVar6 * 8)) break;
    uVar6 = uVar6 + 1;
  }
  bVar4 = true;
LAB_0084ab41:
  if ((short)local_8 == 1) {
    if ((bVar4) && (*(int *)(iVar7 + 0x150) != iVar2)) {
      if (*(int *)(iVar7 + 0x154) == iVar2) {
        return;
      }
      if (*(int *)(iVar7 + 0x158) == iVar2) {
        return;
      }
      *(int *)(iVar7 + 0x150) = iVar2;
      goto LAB_0084ac11;
    }
    *(undefined4 *)(iVar7 + 0x150) = 0;
  }
  else {
    if ((short)local_8 != 2) {
      if ((short)local_8 == 3) {
        if ((bVar4) && (*(int *)(iVar7 + 0x158) != iVar2)) {
          if (*(int *)(iVar7 + 0x150) == iVar2) {
            return;
          }
          if (*(int *)(iVar7 + 0x154) == iVar2) {
            return;
          }
          *(int *)(iVar7 + 0x158) = iVar2;
        }
        else {
          *(undefined4 *)(iVar7 + 0x158) = 0;
        }
      }
      goto LAB_0084ac11;
    }
    if ((bVar4) && (*(int *)(iVar7 + 0x154) != iVar2)) {
      if (*(int *)(iVar7 + 0x150) == iVar2) {
        return;
      }
      if (*(int *)(iVar7 + 0x158) == iVar2) {
        return;
      }
      *(int *)(iVar7 + 0x154) = iVar2;
      goto LAB_0084ac11;
    }
    *(undefined4 *)(iVar7 + 0x154) = 0;
  }
  FUN_00680680();
LAB_0084ac11:
  FUN_006366b0(*(undefined4 *)(iVar7 + 0x150),*(undefined4 *)(iVar7 + 0x154),
               *(undefined4 *)(iVar7 + 0x158));
  FUN_0084a040();
  return;
}



// --- FUN_0084ac40 @ 0084ac40 (273 bytes) ---

void __fastcall FUN_0084ac40(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_24 [4];
  int local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c0dc6e;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CPrestigeWnd::vftable;
  local_18 = *(int *)param_1[0x2a];
  puVar1 = param_1 + 0x29;
  local_8 = 3;
  local_1c = puVar1;
  local_14 = param_1;
  while( true ) {
    puVar2 = local_1c;
    local_20 = param_1[0x2a];
    if ((local_1c == (undefined4 *)0x0) || (local_1c != puVar1)) {
      FUN_004dd294();
    }
    if (local_18 == local_20) break;
    if (puVar2 == (undefined4 *)0x0) {
      FUN_004dd294();
    }
    if (local_18 == puVar2[1]) {
      FUN_004dd294();
    }
    if (*(int *)(local_18 + 0x10) != 0) {
      if (local_18 == puVar2[1]) {
        FUN_004dd294();
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(local_18 + 0x10));
    }
    FUN_00b36cd0();
  }
  FUN_00849090();
  if (param_1[0x54] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x54]);
  }
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  if (param_1[0x50] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x50]);
  }
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_24,puVar1,*(undefined4 *)param_1[0x2a],puVar1,(undefined4 *)param_1[0x2a]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x2a]);
}



// --- FUN_0084ada0 @ 0084ada0 (215 bytes) ---

void __fastcall FUN_0084ada0(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  FUN_009c5940();
  if (*(int *)(param_1 + 0x10c) != 0) {
    FUN_009c1790();
    *(undefined4 *)(param_1 + 0x10c) = 0;
  }
  FUN_00848400();
  if ((int)*(short *)(param_1 + 0x110) / 0x32 < (int)*(short *)(param_1 + 0x112)) {
    local_8 = *(int *)(*(int *)(*(int *)(param_1 + 0xb8) + 8) + 0x10) -
              *(int *)((*(int **)(param_1 + 0xb0))[2] + 0x10);
    local_c = 0;
    (**(code **)(**(int **)(param_1 + 0xb0) + 0xc))(&local_c);
    FUN_00848400();
    *(undefined2 *)(param_1 + 0x116) = 0;
  }
  FUN_00847de0(300,*(short *)(param_1 + 0x120) + 300,0);
  FUN_00847de0(0x15e,*(short *)(param_1 + 0x122) + 0x15e,0);
  FUN_0084a040();
  return;
}



// --- FUN_0084ae80 @ 0084ae80 (476 bytes) ---

void __thiscall FUN_0084ae80(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  longlong lVar7;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0dc93;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0x3c);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 0x18) = 0xf;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined1 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *(undefined4 *)(iVar2 + 0x38) = 0;
  }
  local_8 = 0xffffffff;
  local_18 = iVar2;
  if (iVar2 != 0) {
    FUN_004095b0(param_2,0,0xffffffff);
    *(int *)(iVar2 + 0x1c) = *(short *)(param_1 + 0x120) + 300;
    *(undefined1 *)(iVar2 + 0x20) = 1;
    uVar3 = FUN_00848e10(*(short *)(param_1 + 0x120) + 300);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    FUN_009c0f00(3);
  }
  *(short *)(param_1 + 0x120) = *(short *)(param_1 + 0x120) + 1;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar4 = param_2 + 4;
  }
  else {
    iVar4 = *(int *)(param_2 + 4);
  }
  local_14 = (char *)(param_2 + 4);
  uVar3 = FUN_009f6dc0(1,iVar4);
  lVar7 = FUN_009f32a0(uVar3);
  local_20 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + 8) + 0xc);
  local_24 = *(int *)(*(int *)(*(int *)(param_1 + 0xb8) + 8) + 0x10);
  local_28 = local_20 + 10;
  if (lVar7 == 0) {
    local_20 = local_20 + 0x16;
    local_1c = local_24 + 0xc;
  }
  else {
    local_20 = (int)lVar7 + local_28;
    local_1c = (int)((ulonglong)lVar7 >> 0x20) + local_24;
  }
  pcVar6 = local_14;
  if (0xf < *(uint *)(param_2 + 0x18)) {
    pcVar6 = *(char **)local_14;
  }
  local_2c = 0xf;
  local_30 = 0;
  local_40 = local_40 & 0xffffff00;
  pcVar5 = pcVar6;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar5 - (int)(pcVar6 + 1));
  local_8 = 2;
  uVar3 = FUN_00849770(0,&local_28,local_44,1,*(short *)(param_1 + 0x122) + 0x15e,0xffffffff,
                       0xffffff,1,0);
  *(undefined4 *)(iVar2 + 0x28) = uVar3;
  local_8 = 0xffffffff;
  if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40);
  }
  *(short *)(param_1 + 0x122) = *(short *)(param_1 + 0x122) + 1;
  local_2c = 0xf;
  local_30 = 0;
  local_40 = local_40 & 0xffffff00;
  FUN_0084c690(&local_18);
  ExceptionList = local_10;
  return;
}



// --- FUN_0084b060 @ 0084b060 (813 bytes) ---

undefined4 __thiscall FUN_0084b060(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  FUN_008485d0(iVar1);
  if (iVar1 < 0x835) {
    if (iVar1 == 0x834) {
      FUN_0099b340(0x16,*(undefined4 *)(param_1 + 0xfc));
    }
    else {
      switch(iVar1) {
      case 100:
        FUN_00848740(0x32,1);
        break;
      case 0x65:
        FUN_00848740(0xffffffce,1);
        break;
      case 0x67:
        FUN_009c77b0(1);
        FUN_00848930();
        break;
      case 0x68:
        FUN_009c7b70(1);
        FUN_00848930();
        break;
      case 0x6a:
        FUN_009c77b0(1);
        FUN_00848080();
        FUN_008489c0();
        break;
      case 0x6b:
        FUN_009c7b70(1);
        FUN_00848080();
        FUN_008489c0();
      }
    }
  }
  else if (iVar1 < 0x1005) {
    if (iVar1 == 0x1004) {
      local_18 = 0xd8;
      local_14 = 0x18;
      local_10 = 0x20db;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
    }
    else if (iVar1 < 0x961) {
      if (iVar1 == 0x960) {
        FUN_0099b340(0x61,*(undefined4 *)(param_1 + 0x104));
      }
      else if (iVar1 == 0x898) {
        FUN_009c0f00(1);
        FUN_009c0fe0();
      }
      else if (iVar1 == 0x89e) {
        param_2 = 0;
        cVar2 = FUN_006e3de0(&param_2,0x89e,"..\\PrestigeWnd.cpp");
        if (cVar2 != '\0') {
          FUN_0099b340(0xab,param_2);
        }
      }
      else if (iVar1 == 0x8fc) {
        FUN_0099b340(99,*(undefined4 *)(param_1 + 0x100));
      }
    }
    else if (iVar1 == 0x9c4) {
      FUN_0099b340(0x81,*(undefined4 *)(param_1 + 0x108));
    }
    else if (iVar1 == 3000) {
      FUN_00848a50();
    }
  }
  else if (iVar1 < 0x1389) {
    if (iVar1 == 5000) {
      puVar3 = (undefined4 *)FUN_0060f2f0(*(undefined4 *)(param_1 + 0x124));
      FUN_00848280(*puVar3);
    }
    else if (iVar1 == 0x1068) {
      local_30 = 0xd8;
      local_2c = 0x18;
      local_28 = 0x20dc;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_30);
    }
    else if (iVar1 == 0x10cc) {
      local_24 = 0xd8;
      local_20 = 0x18;
      local_1c = 0x20dd;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_24);
    }
  }
  else if (5000 < iVar1) {
    if (iVar1 < 0x138c) {
      FUN_0084a9f0(iVar1);
    }
    else if (iVar1 == 9000) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x18,&local_c);
    }
  }
  if (iVar1 - 0x2711U < 149999) {
    FUN_008492a0(iVar1 % 1000);
    FUN_009c0570(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 8) + 4),0x40000,3);
  }
  return 1;
}



// --- FUN_0084b3b0 @ 0084b3b0 (206 bytes) ---

void __thiscall FUN_0084b3b0(int param_1,short param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  puVar1 = (undefined4 *)FUN_0084c700(&param_2);
  if (*(short *)*puVar1 < 7) {
    iVar4 = *DAT_00d7c4e4;
    puVar1 = (undefined4 *)FUN_0084c700(&param_2);
    (**(code **)(iVar4 + 8))(*(char *)*puVar1 + '\x01');
  }
  iVar4 = (int)param_2;
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(iVar4 + 14000);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\PrestigeWnd.cpp",iVar4 + 14000);
    }
    else {
      iVar4 = *piVar3;
      piVar3 = (int *)FUN_0084c700(&param_2);
      uVar2 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(*piVar3 + 4),DAT_00d44290,1);
      (**(code **)(iVar4 + 0x48))(uVar2);
    }
  }
  return;
}



// --- FUN_0084b480 @ 0084b480 (460 bytes) ---

undefined4 * __fastcall FUN_0084b480(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_18 [4];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0dccf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_0099b310();
  local_8 = 0;
  *param_1 = CPrestigeWnd::vftable;
  iVar2 = FUN_00b28680();
  param_1[0x2a] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(param_1[0x2a] + 4) = param_1[0x2a];
  *(undefined4 *)param_1[0x2a] = param_1[0x2a];
  *(undefined4 *)(param_1[0x2a] + 8) = param_1[0x2a];
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  *(undefined2 *)(param_1 + 0x44) = 0;
  *(undefined2 *)((int)param_1 + 0x112) = 0;
  *(undefined2 *)(param_1 + 0x45) = 0;
  *(undefined2 *)((int)param_1 + 0x116) = 0;
  *(undefined2 *)(param_1 + 0x46) = 0;
  *(undefined2 *)((int)param_1 + 0x11a) = 0;
  *(undefined2 *)(param_1 + 0x47) = 0;
  *(undefined2 *)((int)param_1 + 0x11e) = 0;
  *(undefined2 *)(param_1 + 0x48) = 0;
  *(undefined2 *)((int)param_1 + 0x122) = 0;
  param_1[0x49] = 0;
  *(undefined1 *)((int)param_1 + 0x12e) = 0;
  *(undefined1 *)((int)param_1 + 0x12f) = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  *(undefined2 *)(param_1 + 0x4e) = 0;
  *(undefined1 *)((int)param_1 + 0x13a) = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_009c0290(0x18);
  uVar1 = param_1[0x55];
  if (uVar1 < (uint)param_1[0x54]) {
    FUN_004dd294();
  }
  local_14 = (undefined4 *)param_1[0x54];
  if ((uint)param_1[0x55] < local_14) {
    FUN_004dd294();
  }
  FUN_00605470(local_18,param_1 + 0x53,local_14,param_1 + 0x53,uVar1);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0084b650 @ 0084b650 (1412 bytes) ---

byte __thiscall FUN_0084b650(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  int iVar40;
  undefined1 local_48 [4];
  undefined4 local_44;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0dcf1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  bVar2 = FUN_006d6e80(param_1 + 0x2e,200,"..\\PrestigeWnd.cpp");
  bVar3 = FUN_0070b390(param_1 + 0x33,0xfa,"..\\PrestigeWnd.cpp");
  bVar4 = FUN_006d6e80(param_1 + 0x2c,0xca,"..\\PrestigeWnd.cpp");
  bVar5 = FUN_0070b400(param_1 + 0x30,0x66,"..\\PrestigeWnd.cpp");
  bVar6 = FUN_0070b400(param_1 + 0x31,0x69,"..\\PrestigeWnd.cpp");
  bVar7 = FUN_006e3de0(param_1 + 0x3e,0x898,"..\\PrestigeWnd.cpp");
  bVar8 = FUN_006e3de0(param_1 + 0x3f,0x834,"..\\PrestigeWnd.cpp");
  bVar9 = FUN_006e3de0(param_1 + 0x40,0x8fc,"..\\PrestigeWnd.cpp");
  bVar10 = FUN_006e3de0(param_1 + 0x41,0x960,"..\\PrestigeWnd.cpp");
  bVar11 = FUN_006e3de0(param_1 + 0x42,0x9c4,"..\\PrestigeWnd.cpp");
  bVar12 = FUN_0070b390(param_1 + 0x34,3000,"..\\PrestigeWnd.cpp");
  bVar13 = FUN_0070b400(param_1 + 0x32,0x6c,"..\\PrestigeWnd.cpp");
  bVar14 = FUN_006d6e20(param_1 + 0x35,0xd48,"..\\PrestigeWnd.cpp");
  bVar15 = FUN_006e3de0(param_1 + 0x36,5000,"..\\PrestigeWnd.cpp");
  bVar16 = FUN_006e3de0(param_1 + 0x37,0x1389,"..\\PrestigeWnd.cpp");
  bVar17 = FUN_006e3de0(param_1 + 0x38,0x138a,"..\\PrestigeWnd.cpp");
  bVar18 = FUN_006e3de0(param_1 + 0x39,0x138b,"..\\PrestigeWnd.cpp");
  bVar19 = FUN_006d6e20(param_1 + 0x3b,0xdac,"..\\PrestigeWnd.cpp");
  bVar20 = FUN_006d6e20(param_1 + 0x3c,0xe10,"..\\PrestigeWnd.cpp");
  bVar21 = FUN_006d6e20(param_1 + 0x3d,0xe74,"..\\PrestigeWnd.cpp");
  bVar22 = FUN_006d6e80(param_1 + 0x3a,2999,"..\\PrestigeWnd.cpp");
  bVar23 = FUN_006d36d0(param_1[1],0x898,0x174,"..\\PrestigeWnd.cpp");
  bVar24 = FUN_006d36d0(param_1[1],0x834,0x161,"..\\PrestigeWnd.cpp");
  bVar25 = FUN_006d36d0(param_1[1],0x8fc,0x17b,"..\\PrestigeWnd.cpp");
  bVar26 = FUN_006d36d0(param_1[1],0x960,0x26d6,"..\\PrestigeWnd.cpp");
  bVar27 = FUN_006d36d0(param_1[1],0x9c4,0x299d,"..\\PrestigeWnd.cpp");
  bVar28 = FUN_006d36d0(param_1[1],0xc1c,0x175,"..\\PrestigeWnd.cpp");
  bVar29 = FUN_006d36d0(param_1[1],0xc80,0x176,"..\\PrestigeWnd.cpp");
  bVar30 = FUN_006d36d0(param_1[1],0xce4,0x17c,"..\\PrestigeWnd.cpp");
  bVar31 = FUN_006d36d0(param_1[1],5000,0x17f,"..\\PrestigeWnd.cpp");
  bVar32 = FUN_006d36d0(param_1[1],0x1389,0x3f1d,"..\\PrestigeWnd.cpp");
  bVar33 = FUN_006d36d0(param_1[1],0x138a,0x3f1e,"..\\PrestigeWnd.cpp");
  bVar34 = FUN_006d36d0(param_1[1],0x138b,0x3f1f,"..\\PrestigeWnd.cpp");
  bVar35 = FUN_006d36d0(param_1[1],0xdac,0x3f20,"..\\PrestigeWnd.cpp");
  bVar36 = FUN_006d36d0(param_1[1],0xe10,0x3f21,"..\\PrestigeWnd.cpp");
  bVar37 = FUN_006d36d0(param_1[1],0xe74,0x3f22,"..\\PrestigeWnd.cpp");
  bVar38 = FUN_006d36d0(param_1[1],7,0x160,"..\\PrestigeWnd.cpp");
  bVar39 = FUN_006d36d0(param_1[1],0x89e,0x2f0c,"..\\PrestigeWnd.cpp");
  bVar39 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
           bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 &
           bVar22 & bVar23 & bVar24 & bVar25 & bVar26 & bVar27 & bVar28 & bVar29 & bVar30 & bVar31 &
           bVar32 & bVar33 & bVar34 & bVar35 & bVar36 & bVar37 & bVar38 & bVar39;
  if (bVar39 != 0) {
    iVar40 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x177);
    if (*(uint *)(iVar40 + 0x18) < 0x10) {
      iVar40 = iVar40 + 4;
    }
    else {
      iVar40 = *(int *)(iVar40 + 4);
    }
    FUN_00409840(iVar40);
    local_8 = 0;
    FUN_0084ae80(local_48);
    local_8 = 0xffffffff;
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
    iVar40 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x178);
    if (*(uint *)(iVar40 + 0x18) < 0x10) {
      iVar40 = iVar40 + 4;
    }
    else {
      iVar40 = *(int *)(iVar40 + 4);
    }
    FUN_00409840(iVar40);
    local_8 = 1;
    FUN_0084ae80(local_48);
    local_8 = 0xffffffff;
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
    iVar40 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x52);
    if (*(uint *)(iVar40 + 0x18) < 0x10) {
      iVar40 = iVar40 + 4;
    }
    else {
      iVar40 = *(int *)(iVar40 + 4);
    }
    FUN_00409840(iVar40);
    local_8 = 2;
    FUN_0084ae80(local_2c);
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    FUN_009c4d60(500);
    iVar40 = *(int *)(param_1[0x33] + 8);
    *(byte *)((int)param_1 + 0x12e) = *(byte *)(iVar40 + 0x90) & 1;
    *(byte *)((int)param_1 + 0x12f) = (byte)(*(uint *)(iVar40 + 0x90) >> 1) & 1;
    FUN_009bfcb0();
    (**(code **)(*param_1 + 0x5c))(0);
  }
  ExceptionList = local_10;
  return bVar39;
}



// --- FUN_0084bbe0 @ 0084bbe0 (697 bytes) ---

void __thiscall FUN_0084bbe0(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int local_20;
  int local_1c;
  uint local_18;
  ushort *local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  if (*(int *)(param_2 + 4) == 0) {
    local_18 = 0;
  }
  else {
    local_18 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 1;
  }
  local_c = 0;
  local_8 = param_1;
  if (local_18 != 0) {
    do {
      uVar8 = local_c;
      if ((*(int *)(param_2 + 4) == 0) ||
         ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 1) <= local_c)) {
        FUN_004dd294();
      }
      iVar2 = local_8;
      uVar1 = *(ushort *)(*(int *)(param_2 + 4) + uVar8 * 2);
      uVar7 = (uint)uVar1;
      iVar9 = local_8 + 0xa4;
      local_10 = uVar7;
      FUN_008a7e30(&local_20,&local_10);
      iVar2 = *(int *)(iVar2 + 0xa8);
      if ((local_20 == 0) || (local_20 != iVar9)) {
        FUN_004dd294();
      }
      if (local_1c == iVar2) {
        local_14 = (ushort *)FUN_00401370(8);
        if (local_14 != (ushort *)0x0) {
          if ((*(int *)(param_3 + 4) == 0) ||
             ((uint)(*(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 1) <= uVar8)) {
            FUN_004dd294();
          }
          *local_14 = *(ushort *)(*(int *)(param_3 + 4) + uVar8 * 2);
          if ((*(int *)(param_4 + 4) == 0) ||
             ((uint)(*(int *)(param_4 + 8) - *(int *)(param_4 + 4) >> 2) <= uVar8)) {
            FUN_004dd294();
          }
          *(undefined4 *)(local_14 + 2) = *(undefined4 *)(*(int *)(param_4 + 4) + uVar8 * 4);
          puVar3 = (undefined4 *)FUN_0084c700(&local_10);
          iVar2 = local_8;
          *puVar3 = local_14;
          if ((ushort)(uVar1 - 1) < 10) {
            local_14 = (ushort *)FUN_00849ff0(uVar7);
            iVar9 = *(int *)(iVar2 + 0x140);
            if ((iVar9 == 0) || (*(int *)(iVar2 + 0x144) - iVar9 >> 2 == 0)) {
              FUN_004dd294();
            }
            FUN_0084c690(&local_14);
          }
          else if (((((short)uVar1 < 0xb) || (0x14 < (short)uVar1)) && (uVar1 != 100)) &&
                  (((short)uVar1 < 200 || (299 < (short)uVar1)))) {
            if ((ushort)(uVar1 - 0x15) < 0x10) {
              local_14 = (ushort *)FUN_00849ff0(uVar7);
              FUN_009d5630(2);
              FUN_0084c690(&local_14);
            }
          }
          else {
            puVar4 = (ushort *)FUN_00401370(0x14);
            if (puVar4 != (ushort *)0x0) {
              *puVar4 = uVar1;
              piVar5 = (int *)FUN_00849b90(uVar7,puVar4);
              *(int **)(puVar4 + 2) = piVar5;
              iVar2 = *piVar5;
              uVar6 = FUN_009bf150();
              (**(code **)(iVar2 + 0x38))(uVar6);
            }
            local_14 = puVar4;
            if ((*(int *)(local_8 + 0x140) == 0) ||
               ((uint)(*(int *)(local_8 + 0x144) - *(int *)(local_8 + 0x140) >> 2) < 2)) {
              FUN_004dd294();
            }
            FUN_0084c690(&local_14);
            uVar8 = local_c;
          }
        }
      }
      else {
        if ((*(int *)(param_3 + 4) == 0) ||
           ((uint)(*(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 1) <= uVar8)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(param_3 + 4);
        iVar9 = local_c * 2;
        puVar3 = (undefined4 *)FUN_0084c700(&local_10);
        *(undefined2 *)*puVar3 = *(undefined2 *)(iVar2 + iVar9);
        if ((*(int *)(param_4 + 4) == 0) ||
           ((uint)(*(int *)(param_4 + 8) - *(int *)(param_4 + 4) >> 2) <= local_c)) {
          FUN_004dd294();
        }
        iVar9 = *(int *)(param_4 + 4);
        iVar2 = local_c * 4;
        piVar5 = (int *)FUN_0084c700(&local_10);
        *(undefined4 *)(*piVar5 + 4) = *(undefined4 *)(iVar9 + iVar2);
        uVar8 = local_c;
      }
      FUN_0084b3b0(uVar7);
      local_c = uVar8 + 1;
    } while (local_c < local_18);
  }
  return;
}



// --- FUN_0084bea0 @ 0084bea0 (895 bytes) ---

/* WARNING: Type propagation algorithm not settling */

undefined4 __thiscall FUN_0084bea0(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *******local_64 [5];
  uint local_50;
  undefined1 local_4c [4];
  undefined4 *******local_48 [5];
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *******local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *******local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0dd13;
  local_10 = ExceptionList;
  iVar2 = *param_2;
  if (iVar2 < 0x82) {
    if (iVar2 == 0x81) {
      iVar2 = param_2[1];
      ExceptionList = &local_10;
      FUN_0084bbe0(iVar2 + 0x10,iVar2 + 0x20,iVar2 + 0x30);
    }
    else {
      if (iVar2 != 0x48) {
        return 1;
      }
      ExceptionList = &local_10;
      FUN_0099b3b0(param_2[1]);
    }
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      FUN_0084ada0();
      ExceptionList = local_10;
      return 1;
    }
  }
  else if (iVar2 < 0x3ea) {
    if (iVar2 == 0x3e9) {
      ExceptionList = &local_10;
      cVar1 = FUN_009bf710();
      if (cVar1 != '\0') {
        FUN_009bfcb0();
      }
      (**(code **)(*param_1 + 0x5c))(1);
      FUN_0084ada0();
      ExceptionList = local_10;
      return 1;
    }
    switch(iVar2 + -0x82) {
    case 0:
      iVar2 = param_2[1];
      if (param_1[0x35] != 0) {
        if (iVar2 != 0) {
          ExceptionList = &local_10;
          uVar3 = (**(code **)(*DAT_00d7c4e4 + 0xd8))(iVar2);
          FUN_00409840(uVar3);
          local_8 = 0;
          uVar3 = 0xffffff;
          iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xd4))(iVar2);
          if (iVar2 != 0) {
            switch(*(undefined4 *)(iVar2 + 0x24)) {
            case 2:
              uVar3 = 0x1ce16f;
              break;
            case 3:
              uVar3 = 0xe6f405;
              break;
            case 4:
              uVar3 = 0x7bff;
              break;
            case 5:
              uVar3 = 0xe1ea;
              break;
            case 6:
              uVar3 = 0xcfa9fb;
              break;
            case 7:
              uVar3 = 0x583cfe;
              break;
            case 10:
              uVar3 = 0xffdfff;
            }
          }
          FUN_006d5370(local_4c,uVar3,1);
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
        ExceptionList = &local_10;
        (**(code **)(*(int *)param_1[0x35] + 0x4c))();
        ExceptionList = local_10;
        return 1;
      }
      break;
    case 1:
      ExceptionList = &local_10;
      uVar3 = (**(code **)(*DAT_00d7c4e4 + 0xd8))(param_2[1]);
      FUN_00409840(uVar3);
      local_8 = 1;
      if (local_34 < 0x10) {
        local_48[0] = local_48;
      }
      local_24 = 2;
      local_20 = 0x2524;
      local_1c = local_48[0];
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
      if (param_1[0x34] != 0) {
        FUN_0084a040();
      }
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    case 2:
      ExceptionList = &local_10;
      uVar3 = (**(code **)(*DAT_00d7c4e4 + 0xd8))(param_2[1]);
      FUN_00409840(uVar3);
      local_8 = 2;
      if (local_50 < 0x10) {
        local_64[0] = local_64;
      }
      local_30 = 2;
      local_2c = 0x2da1;
      local_28 = local_64[0];
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_30);
      if (param_1[0x34] != 0) {
        FUN_0084a040();
      }
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    case 3:
      ExceptionList = &local_10;
      FUN_00848280(param_2[1]);
      ExceptionList = local_10;
      return 1;
    }
  }
  else if (iVar2 == 0x3ea) {
    ExceptionList = &local_10;
    FUN_009bfbd0("QUESTLOG");
    (**(code **)(*param_1 + 0x5c))(0);
  }
  else if (iVar2 == 0x3ed) {
    ExceptionList = &local_10;
    cVar1 = FUN_009bf150();
    if (cVar1 == '\0') {
      param_2 = (int *)0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x18,&param_2);
      ExceptionList = local_10;
      return 1;
    }
    local_18 = 0x3ea;
    local_14 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x18,&local_18);
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0084c260 @ 0084c260 (431 bytes) ---

void __thiscall
FUN_0084c260(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x1ffffffd < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_009e57e0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar5;
    **(undefined4 **)(param_1 + 4) = piVar5;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar5;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
    }
  }
  else {
    *param_4 = piVar5;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x14);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_00b56810(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        FUN_00a41bf0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00a41bf0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        FUN_00b56810(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x14);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x14) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_0084c410 @ 0084c410 (178 bytes) ---

void __thiscall FUN_0084c410(int param_1,int *param_2,short *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  bVar2 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < *(short *)(puVar5 + 3);
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_0084c46a;
    }
    FUN_00a98aa0();
  }
  uVar6 = local_8;
  if (*param_3 <= *(short *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_0084c46a:
  piVar4 = (int *)FUN_0084c260(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_0084c4d0 @ 0084c4d0 (440 bytes) ---

undefined4 * __thiscall
FUN_0084c4d0(int param_1,undefined4 *param_2,int param_3,int param_4,short *param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  char cVar6;
  undefined4 *puVar7;
  short *psVar8;
  bool bVar9;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar3 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_0084c260(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar5 = param_4;
  if (param_4 == local_8) {
    psVar8 = param_5;
    if (*param_5 < *(short *)(param_4 + 0xc)) {
      FUN_0084c260(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar3 == 0) || (iVar3 != param_1)) {
      FUN_004dd294();
    }
    psVar8 = param_5;
    if (iVar5 == local_8) {
      iVar3 = *(int *)(*(int *)(param_1 + 4) + 8);
      if (*(short *)(iVar3 + 0xc) < *param_5) {
        FUN_0084c260(param_2,0,iVar3,param_5);
        return param_2;
      }
    }
    else {
      sVar2 = *param_5;
      sVar1 = *(short *)(iVar5 + 0xc);
      bVar9 = SBORROW2(sVar1,sVar2);
      sVar4 = sVar1 - sVar2;
      if (sVar2 < sVar1) {
        local_c = param_3;
        local_8 = iVar5;
        FUN_00a98aa0();
        sVar4 = *psVar8;
        if (*(short *)(local_8 + 0xc) < sVar4) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x15) != '\0') {
            FUN_0084c260(param_2,0,local_8,psVar8);
            return param_2;
          }
          FUN_0084c260(param_2,1,iVar5,psVar8);
          return param_2;
        }
        bVar9 = SBORROW2(*(short *)(iVar5 + 0xc),sVar4);
        sVar4 = *(short *)(iVar5 + 0xc) - sVar4;
      }
      if (bVar9 != sVar4 < 0) {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar5;
        param_3 = param_1;
        FUN_00b36cd0();
        cVar6 = FUN_00893b70(&param_3);
        if ((cVar6 != '\0') || (*psVar8 < *(short *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar5 + 8) + 0x15) != '\0') {
            FUN_0084c260(param_2,0,iVar5,psVar8);
            return param_2;
          }
          FUN_0084c260(param_2,1,local_8,psVar8);
          return param_2;
        }
      }
    }
  }
  puVar7 = (undefined4 *)FUN_0084c410(local_10,psVar8);
  *param_2 = *puVar7;
  param_2[1] = puVar7[1];
  return param_2;
}



// --- FUN_0084c690 @ 0084c690 (105 bytes) ---

void __thiscall FUN_0084c690(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 2) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 2))) {
    puVar2 = *(undefined4 **)(param_1 + 8);
    *puVar2 = *param_2;
    *(undefined4 **)(param_1 + 8) = puVar2 + 1;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00a0b610(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_0084c700 @ 0084c700 (133 bytes) ---

undefined4 * __thiscall FUN_0084c700(int param_1,short *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 local_14 [8];
  short local_c [2];
  undefined4 local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*(short *)(puVar1 + 3) < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) || (*param_2 < *(short *)(puVar4 + 3))) {
    local_c[0] = *param_2;
    local_8 = 0;
    piVar3 = (int *)FUN_0084c4d0(local_14,param_1,puVar4,local_c);
    param_1 = *piVar3;
    puVar4 = (undefined4 *)piVar3[1];
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (puVar4 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  return puVar4 + 4;
}



// --- FUN_0084c790 @ 0084c790 (30 bytes) ---

undefined4 __thiscall FUN_0084c790(undefined4 param_1,byte param_2)

{
  FUN_0084ac40();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0084c7c0 @ 0084c7c0 (39 bytes) ---

undefined4 * __thiscall FUN_0084c7c0(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CMessageDlg::vftable;
  DAT_00d772e4 = param_1;
  return param_1;
}



// --- FUN_0084c810 @ 0084c810 (52 bytes) ---

undefined4 * __thiscall FUN_0084c810(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *param_1 = CMissionGotoDlg::vftable;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  DAT_00d772e8 = param_1;
  return param_1;
}



// --- FUN_0084c870 @ 0084c870 (29 bytes) ---

void __thiscall FUN_0084c870(int param_1,undefined2 param_2,undefined2 param_3)

{
  *(undefined2 *)(param_1 + 0xd0) = param_2;
  *(undefined2 *)(param_1 + 0xd2) = param_3;
  return;
}



// --- FUN_0084c890 @ 0084c890 (138 bytes) ---

void __fastcall FUN_0084c890(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x114);
  *(undefined4 *)(param_1 + 0x118) = 0x10;
  *(undefined4 *)(param_1 + 0x11c) = 0x10;
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  *(int *)(param_1 + 0x114) = iVar1;
  if (iVar1 < 0x10) {
    *(int *)(param_1 + 0x118) = iVar1;
  }
  else {
    *(undefined4 *)(param_1 + 0x118) = 0x10;
  }
  FUN_009d3f70(0);
  FUN_009d3f30(*(undefined4 *)(param_1 + 0x114));
  FUN_009d4070(*(undefined4 *)(param_1 + 0x118));
  FUN_009d3fb0(*(undefined4 *)(param_1 + 0x120));
  FUN_009d42e0();
  return;
}



// --- FUN_0084c960 @ 0084c960 (43 bytes) ---

uint FUN_0084c960(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = FUN_0060f850();
  uVar3 = 0;
  piVar2 = (int *)(iVar1 + 4);
  do {
    if (*piVar2 == param_1) {
      return CONCAT31((int3)((uint)piVar2 >> 8),1);
    }
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar3 < 5);
  return (uint)piVar2 & 0xffffff00;
}



// --- FUN_0084c990 @ 0084c990 (72 bytes) ---

undefined4 __thiscall FUN_0084c990(int param_1,int param_2,undefined4 *param_3)

{
  if ((6999 < param_2) && (param_2 <= *(int *)(param_1 + 0xb4))) {
    *param_3 = 2;
    return 1;
  }
  if ((0x1edb < param_2) && (param_2 <= *(int *)(param_1 + 0xc0))) {
    *param_3 = 1;
    return 1;
  }
  return 0;
}




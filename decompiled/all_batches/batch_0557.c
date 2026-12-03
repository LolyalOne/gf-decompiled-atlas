// === GrandFantasia.exe FULL DECOMPILE batch_0557.c (funcs 22241..22280 / 52225) ===

// --- Catch_All@00a145b0 @ 00a145b0 (22 bytes) ---

void Catch_All_00a145b0(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_00a142e0(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@00a14639 @ 00a14639 (124 bytes) ---

void Catch_All_00a14639(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x10;
  FUN_00a142e0(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  iVar1 = __CxxThrowException_8(0,0);
  *(int *)(unaff_EBP + 0x14) = unaff_EDI * 0x10;
  uVar2 = FUN_00a143c0(iVar1 + unaff_EDI * -0x10,iVar1,iVar1);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00a14210();
  FUN_00a14180();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00a140d0();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00a146c0 @ 00a146c0 (139 bytes) ---

void __thiscall FUN_00a146c0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  if ((uVar2 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar2) >> 4 == 0)) {
    iVar1 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar2) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar1 = (int)(param_4 - uVar2) >> 4;
  }
  FUN_00a14400(param_3,param_4,1,param_5);
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  uVar2 = iVar1 * 0x10 + uVar2;
  if ((*(uint *)(param_1 + 8) < uVar2) || (uVar2 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar2;
  *param_2 = param_1;
  return;
}



// --- FUN_00a14750 @ 00a14750 (127 bytes) ---

void __thiscall FUN_00a14750(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 4) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 4))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00a14240(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x10;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00a146c0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00a147d0 @ 00a147d0 (32 bytes) ---

void __fastcall FUN_00a147d0(int param_1,uint param_2,char param_3)

{
  if (param_2 != 0) {
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & ~param_2;
    if (param_3 != '\0') {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | param_2;
    }
  }
  return;
}



// --- FUN_00a147f0 @ 00a147f0 (21 bytes) ---

void __fastcall FUN_00a147f0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x28) + 0x88))(DAT_00d6fcd8);
  return;
}



// --- FUN_00a14810 @ 00a14810 (2513 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00a14810(undefined4 *param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c1eb54;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  local_8 = 0xc;
  uStack_7 = 0;
  param_1[0x18] = 0;
  piVar6 = (int *)FUN_004d95b0(0x24);
  local_8 = 0xd;
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    FUN_0045ab60();
    *piVar6 = (int)NiAlphaProperty::vftable;
    *(undefined1 *)(piVar6 + 8) = 0;
    piVar6[7] = 0x10000ec;
  }
  piVar1 = (int *)param_1[0xb];
  local_8 = 0xc;
  if (piVar1 != piVar6) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar7 = piVar1[1] + -1;
      piVar1[1] = iVar7;
      UNLOCK();
      if (iVar7 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[0xb] = piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  *(uint *)(param_1[0xb] + 0x1c) = *(uint *)(param_1[0xb] + 0x1c) | 1;
  *(uint *)(param_1[0xb] + 0x1c) = *(uint *)(param_1[0xb] + 0x1c) & 0xfffffdff;
  piVar6 = (int *)FUN_004d95b0(0x30);
  local_8 = 0xe;
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    FUN_0045ab60();
    *piVar6 = (int)&PTR_FUN_00c4d550;
    piVar6[9] = 0;
    piVar6[10] = 0;
    piVar6[0xb] = 0;
    *(undefined2 *)(piVar6 + 7) = 0;
    piVar6[8] = 0x3f800000;
    piVar6[9] = DAT_00d6f92c;
    piVar6[10] = DAT_00d6f930;
    piVar6[0xb] = DAT_00d6f934;
  }
  piVar1 = (int *)param_1[0xc];
  local_8 = 0xc;
  if (piVar1 != piVar6) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar7 = piVar1[1] + -1;
      piVar1[1] = iVar7;
      UNLOCK();
      if (iVar7 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[0xc] = piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  *(ushort *)(param_1[0xc] + 0x1c) = *(ushort *)(param_1[0xc] + 0x1c) & 0xfffe;
  iVar7 = FUN_004d95b0(0x60);
  local_8 = 0xf;
  if (iVar7 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_00463650();
  }
  piVar1 = (int *)param_1[0xd];
  local_8 = 0xc;
  if (piVar1 != piVar6) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar7 = piVar1[1] + -1;
      piVar1[1] = iVar7;
      UNLOCK();
      if (iVar7 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[0xd] = piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  iVar7 = param_1[0xd];
  *(float *)(iVar7 + 0x20) = DAT_00d38388;
  *(float *)(iVar7 + 0x24) = DAT_00d3838c;
  fVar2 = DAT_00d38390;
  *(int *)(iVar7 + 0x58) = *(int *)(iVar7 + 0x58) + 1;
  *(float *)(iVar7 + 0x28) = fVar2;
  iVar7 = FUN_004d95b0(0x38);
  local_8 = 0x10;
  if (iVar7 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_004608b0();
  }
  piVar1 = (int *)param_1[0xe];
  local_8 = 0xc;
  if (piVar1 != piVar6) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar7 = piVar1[1] + -1;
      piVar1[1] = iVar7;
      UNLOCK();
      if (iVar7 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[0xe] = piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  FUN_0047b620(0);
  piVar6 = (int *)FUN_004d95b0(0x20);
  local_8 = 0x11;
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    FUN_0045ab60();
    *piVar6 = (int)NiVertexColorProperty::vftable;
    *(undefined2 *)(piVar6 + 7) = 8;
  }
  piVar1 = (int *)param_1[0xf];
  local_8 = 0xc;
  if (piVar1 != piVar6) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar7 = piVar1[1] + -1;
      piVar1[1] = iVar7;
      UNLOCK();
      if (iVar7 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[0xf] = piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  *(ushort *)(param_1[0xf] + 0x1c) = *(ushort *)(param_1[0xf] + 0x1c) | 8;
  *(ushort *)(param_1[0xf] + 0x1c) = *(ushort *)(param_1[0xf] + 0x1c) & 0xffcf;
  iVar7 = FUN_004d95b0(0xf0);
  local_8 = 0x12;
  if (iVar7 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    iVar7 = FUN_004d95b0(0xc4);
    local_8 = 0x13;
    if (iVar7 == 0) {
      local_8 = 0x12;
      piVar6 = (int *)FUN_0047d530(0);
    }
    else {
      uVar8 = FUN_0047cc50(0,1,1,1,1,4,1,2,1);
      local_8 = 0x12;
      piVar6 = (int *)FUN_0047d530(uVar8);
    }
  }
  piVar1 = (int *)param_1[10];
  local_8 = 0xc;
  if (piVar1 != piVar6) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar7 = piVar1[1] + -1;
      piVar1[1] = iVar7;
      UNLOCK();
      if (iVar7 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[10] = piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  FUN_0047c180(4,0,0);
  FUN_0047c760(0,0,0,0x3f800000,0x3f800000);
  FUN_0047ca90(0,0,0,0,0x3f800000,0x3f800000);
  FUN_0047c900(0,&DAT_00d383a4);
  FUN_0045c070(param_1[0xb]);
  FUN_0045c070(param_1[0xc]);
  FUN_0045c070(param_1[0xd]);
  FUN_0045c070(param_1[0xe]);
  FUN_0045c070(param_1[0xf]);
  FUN_0045b550(0,1);
  FUN_0047beb0();
  FUN_0045bbf0();
  FUN_0045b9f0();
  iVar7 = FUN_004d95b0(0x110);
  local_8 = 0x14;
  if (iVar7 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_00485570();
  }
  piVar1 = (int *)param_1[9];
  local_8 = 0xc;
  if (piVar1 != piVar6) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar7 = piVar1[1] + -1;
      piVar1[1] = iVar7;
      UNLOCK();
      if (iVar7 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[9] = piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  FUN_0046c2b0(1,0);
  iVar7 = FUN_004d95b0(0x60);
  local_8 = 0x15;
  if (iVar7 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_00463650();
  }
  piVar1 = (int *)param_1[0x13];
  local_8 = 0xc;
  if (piVar1 != piVar6) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar7 = piVar1[1] + -1;
      piVar1[1] = iVar7;
      UNLOCK();
      if (iVar7 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[0x13] = piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  iVar7 = param_1[0x13];
  piVar6 = (int *)(iVar7 + 0x58);
  *piVar6 = *piVar6 + 1;
  *(undefined4 *)(iVar7 + 0x54) = 0;
  fVar5 = DAT_00d38390;
  fVar3 = DAT_00d3838c;
  fVar4 = _DAT_00c468a4;
  fVar2 = DAT_00d38388 * _DAT_00c468a4;
  iVar7 = param_1[0x13];
  *(int *)(iVar7 + 0x58) = *(int *)(iVar7 + 0x58) + 1;
  *(float *)(iVar7 + 0x20) = fVar2;
  *(float *)(iVar7 + 0x24) = fVar3 * fVar4;
  *(float *)(iVar7 + 0x28) = fVar5 * fVar4;
  fVar5 = DAT_00d38390;
  fVar3 = DAT_00d3838c;
  fVar2 = DAT_00d38388 * fVar4;
  iVar7 = param_1[0x13];
  *(int *)(iVar7 + 0x58) = *(int *)(iVar7 + 0x58) + 1;
  *(float *)(iVar7 + 0x2c) = fVar2;
  *(float *)(iVar7 + 0x30) = fVar3 * fVar4;
  *(float *)(iVar7 + 0x34) = fVar5 * fVar4;
  fVar5 = DAT_00d38390;
  fVar2 = DAT_00d38388 * fVar4;
  iVar7 = param_1[0x13];
  fVar3 = DAT_00d3838c * fVar4;
  *(int *)(iVar7 + 0x58) = *(int *)(iVar7 + 0x58) + 1;
  *(float *)(iVar7 + 0x44) = fVar2;
  *(float *)(iVar7 + 0x48) = fVar3;
  *(float *)(iVar7 + 0x4c) = fVar4 * fVar5;
  iVar7 = FUN_004d95b0(0x38);
  local_8 = 0x16;
  if (iVar7 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_004608b0();
  }
  piVar1 = (int *)param_1[0x14];
  local_8 = 0xc;
  if (piVar1 != piVar6) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar7 = piVar1[1] + -1;
      piVar1[1] = iVar7;
      UNLOCK();
      if (iVar7 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[0x14] = piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  FUN_0047b620(0);
  local_18 = (int *)FUN_004d95b0(0x20);
  local_8 = 0x17;
  if (local_18 == (int *)0x0) {
    local_18 = (int *)0x0;
  }
  else {
    FUN_0045ab60();
    *local_18 = (int)NiVertexColorProperty::vftable;
    *(undefined2 *)(local_18 + 7) = 8;
  }
  if (local_18 != (int *)0x0) {
    LOCK();
    local_18[1] = local_18[1] + 1;
    UNLOCK();
  }
  *(ushort *)(local_18 + 7) = *(ushort *)(local_18 + 7) & 0xffc7;
  local_8 = 0x18;
  iVar7 = FUN_004d95b0(0xd4);
  local_8 = 0x19;
  if (iVar7 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_005065d0();
  }
  if (piVar6 != (int *)0x0) {
    LOCK();
    piVar6[1] = piVar6[1] + 1;
    UNLOCK();
  }
  piVar6[7] = piVar6[7] | 4;
  local_8 = 0x1a;
  iVar7 = FUN_004d95b0(0xf0);
  local_8 = 0x1b;
  if (iVar7 == 0) {
    local_14 = (int *)0x0;
  }
  else {
    iVar7 = FUN_004d95b0(0xc4);
    local_8 = 0x1c;
    if (iVar7 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = FUN_0047cc50(0,1,1,1,1,4,1,2,1);
    }
    local_8 = 0x1b;
    local_14 = (int *)FUN_0047d530(uVar8);
  }
  piVar1 = (int *)param_1[0x12];
  local_8 = 0x1a;
  if (piVar1 != local_14) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar7 = piVar1[1] + -1;
      piVar1[1] = iVar7;
      UNLOCK();
      if (iVar7 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[0x12] = local_14;
    if (local_14 != (int *)0x0) {
      LOCK();
      local_14[1] = local_14[1] + 1;
      UNLOCK();
    }
  }
  FUN_0047c180(4,0,0);
  FUN_0047c760(0,0,0,0x3f800000,0x3f800000);
  FUN_0047ca90(0,0,0,0,0x3f800000,0x3f800000);
  FUN_0047c900(0,&DAT_00d383a4);
  FUN_0045c070(param_1[0xb]);
  FUN_0045c070(param_1[0xc]);
  FUN_0045c070(param_1[0x13]);
  FUN_0045c070(param_1[0x14]);
  FUN_0045c070(local_18);
  FUN_0045c070(piVar6);
  iVar7 = FUN_004d95b0(0x70);
  local_8 = 0x1d;
  if (iVar7 == 0) {
    local_14 = (int *)0x0;
  }
  else {
    local_14 = (int *)FUN_00470430(1,1,&DAT_00d390f8,1,1);
  }
  local_8 = 0x1a;
  if (local_14 != (int *)0x0) {
    puVar9 = (undefined4 *)FUN_0046fec0(0,0,0,0);
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = 0x997f66;
    }
    piVar10 = (int *)FUN_0046aa30(local_14,&DAT_00d384b8,1);
    piVar1 = (int *)param_1[0x11];
    if (piVar1 != piVar10) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar7 = piVar1[1] + -1;
        piVar1[1] = iVar7;
        UNLOCK();
        if (iVar7 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      param_1[0x11] = piVar10;
      if (piVar10 != (int *)0x0) {
        LOCK();
        piVar10[1] = piVar10[1] + 1;
        UNLOCK();
      }
    }
    (**(code **)(*(int *)param_1[0x11] + 0x54))();
  }
  iVar7 = FUN_004d95b0(0xe0);
  local_8 = 0x1e;
  if (iVar7 == 0) {
    local_14 = (int *)0x0;
  }
  else {
    local_14 = (int *)FUN_0045e360(0);
  }
  piVar1 = (int *)param_1[8];
  local_8 = 0x1a;
  if (piVar1 != local_14) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar7 = piVar1[1] + -1;
      piVar1[1] = iVar7;
      UNLOCK();
      if (iVar7 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[8] = local_14;
    if (local_14 != (int *)0x0) {
      LOCK();
      local_14[1] = local_14[1] + 1;
      UNLOCK();
    }
  }
  (**(code **)(*(int *)param_1[8] + 0x88))(param_1[10],0);
  FUN_0045d1d0(param_1[9]);
  FUN_0045bbf0();
  local_8 = 0x18;
  LOCK();
  iVar7 = piVar6[1] + -1;
  piVar6[1] = iVar7;
  UNLOCK();
  if (iVar7 == 0) {
    (**(code **)(*piVar6 + 4))();
  }
  _local_8 = CONCAT31(uStack_7,0xc);
  LOCK();
  iVar7 = local_18[1] + -1;
  local_18[1] = iVar7;
  UNLOCK();
  if (iVar7 == 0) {
    (**(code **)(*local_18 + 4))();
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a151f0 @ 00a151f0 (768 bytes) ---

void __fastcall FUN_00a151f0(int param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1ebed;
  local_10 = ExceptionList;
  piVar1 = *(int **)(param_1 + 0x20);
  local_8 = 0xc;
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
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x34);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x48);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x4c);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x50);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x50);
  local_8._0_1_ = 0xb;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x4c);
  local_8._0_1_ = 10;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x48);
  local_8._0_1_ = 9;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x44);
  local_8._0_1_ = 8;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x3c);
  local_8._0_1_ = 7;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x38);
  local_8._0_1_ = 6;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x34);
  local_8._0_1_ = 5;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x30);
  local_8._0_1_ = 4;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  local_8._0_1_ = 3;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x28);
  local_8._0_1_ = 2;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x24);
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
  piVar1 = *(int **)(param_1 + 0x20);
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
  piVar1 = *(int **)(param_1 + 4);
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



// --- FUN_00a154f0 @ 00a154f0 (67 bytes) ---

int * __fastcall FUN_00a154f0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_0047b5a0(param_2);
  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 != param_2) {
    if (piVar2 != (int *)0x0) {
      piVar3 = piVar2 + 1;
      LOCK();
      iVar1 = *piVar3;
      *piVar3 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar3 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 4) = param_2;
    if (param_2 != (int *)0x0) {
      param_2 = param_2 + 1;
      LOCK();
      piVar3 = (int *)*param_2;
      *param_2 = *param_2 + 1;
      UNLOCK();
    }
  }
  return piVar3;
}



// --- FUN_00a15540 @ 00a15540 (72 bytes) ---

void __fastcall FUN_00a15540(int param_1,float *param_2)

{
  FUN_0047ca90(0,0,*param_2,param_2[1],*param_2 + 1.0,param_2[1] + 1.0);
  *(float *)(param_1 + 8) = *param_2;
  *(float *)(param_1 + 0xc) = param_2[1];
  return;
}



// --- FUN_00a15590 @ 00a15590 (44 bytes) ---

void __fastcall FUN_00a15590(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x34);
  *(undefined4 *)(iVar1 + 0x20) = *param_2;
  *(undefined4 *)(iVar1 + 0x24) = param_2[1];
  uVar2 = param_2[2];
  *(int *)(iVar1 + 0x58) = *(int *)(iVar1 + 0x58) + 1;
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  *(undefined4 *)(param_1 + 0x10) = *param_2;
  *(undefined4 *)(param_1 + 0x14) = param_2[1];
  *(undefined4 *)(param_1 + 0x18) = param_2[2];
  return;
}



// --- FUN_00a155c0 @ 00a155c0 (23 bytes) ---

void __thiscall FUN_00a155c0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x34);
  piVar1 = (int *)(iVar2 + 0x58);
  *piVar1 = *piVar1 + 1;
  *(undefined4 *)(iVar2 + 0x54) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return;
}



// --- FUN_00a156f0 @ 00a156f0 (411 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00a156f0(undefined4 *param_1,int param_2,float param_3,float param_4)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar2 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ec06;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[0x10] = 0;
  *param_1 = 0;
  if (param_2 == 0) {
    iVar3 = param_1[0x13];
    piVar1 = (int *)(iVar3 + 0x58);
    *piVar1 = *piVar1 + 1;
    *(undefined4 *)(iVar3 + 0x54) = 0;
    ExceptionList = pvVar2;
    return;
  }
  if (param_2 == 1) {
    if ((*(byte *)(param_1 + 0x18) & 1) == 0) goto LAB_00a157f8;
    if (DAT_00d72004 == 0) {
      FUN_00506870();
    }
    iVar3 = FUN_00537a50();
    if (iVar3 == 0) goto LAB_00a157f8;
    FUN_0047b5a0(iVar3);
    FUN_00a15890(0);
    param_1[0x10] = 1;
  }
  else {
    if ((param_2 != 2) || ((*(byte *)(param_1 + 0x18) & 2) == 0)) goto LAB_00a157f8;
    if (DAT_00d72004 == 0) {
      FUN_00506870();
    }
    iVar3 = FUN_00537a50();
    if (iVar3 == 0) goto LAB_00a157f8;
    FUN_0047b5a0(iVar3);
    iVar3 = FUN_004d95b0(0x10);
    local_8 = 0;
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0045f7b0(param_1[0x11],0,3,1,0);
    }
    local_8 = 0xffffffff;
    FUN_00a15890(uVar4);
    param_1[0x10] = 2;
  }
  *param_1 = &LAB_00a155e0;
LAB_00a157f8:
  param_1[0x15] = _DAT_00d71370 + param_4;
  param_1[0x16] = ABS(param_3) + _DAT_00d71370 + param_4;
  if (NAN(param_3) != (param_3 == 0.0)) {
    param_1[0x17] = _DAT_00cb49b8;
    FUN_0045b9f0();
    ExceptionList = local_10;
    return;
  }
  param_1[0x17] = 1.0 / param_3;
  FUN_0045b9f0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00a15890 @ 00a15890 (60 bytes) ---

void __thiscall FUN_00a15890(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = param_2;
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x24) + 8);
  if (param_2 != puVar1) {
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    FUN_00865de0(2,&param_2);
  }
  FUN_0045f6d0(puVar2);
  return;
}



// --- FUN_00a15930 @ 00a15930 (6 bytes) ---

undefined4 FUN_00a15930(void)

{
  return DAT_00d79328;
}



// --- FUN_00a15940 @ 00a15940 (22 bytes) ---

int FUN_00a15940(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  do {
    piVar1 = piVar1 + -1;
  } while (*piVar1 == 0);
  *param_1 = piVar1;
  return *piVar1;
}



// --- FUN_00a15960 @ 00a15960 (49 bytes) ---

void FUN_00a15960(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  puVar1 = (undefined4 *)((int)puVar2 + (param_3 & 0xfffffffc));
  *puVar2 = param_2;
  while (puVar2 = puVar2 + 1, puVar2 != puVar1) {
    *puVar2 = 0;
  }
  *param_1 = puVar2;
  return;
}



// --- FUN_00a159a0 @ 00a159a0 (107 bytes) ---

int FUN_00a159a0(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  if ((char)param_4 == '\0') {
    param_4 = FUN_00401280(*param_1 + *param_2,*param_2);
    if (param_4 != 0) {
      FUN_00a15960(&param_4,*param_1,*param_2);
LAB_00a159fa:
      LOCK();
      DAT_00d79328 = DAT_00d79328 + *param_1;
      UNLOCK();
      return param_4;
    }
  }
  else {
    param_4 = FUN_00401280(*param_1,*param_2);
    if (param_4 != 0) goto LAB_00a159fa;
  }
  return 0;
}



// --- FUN_00a15a10 @ 00a15a10 (56 bytes) ---

void FUN_00a15a10(int *param_1,undefined4 param_2,int param_3)

{
  if (param_1 != (int *)0x0) {
    if (param_3 == -1) {
      do {
        param_1 = param_1 + -1;
      } while (*param_1 == 0);
      param_3 = *param_1;
    }
    LOCK();
    DAT_00d79328 = DAT_00d79328 - param_3;
    UNLOCK();
    FUN_004012c0(param_1);
  }
  return;
}



// --- FUN_00a15a50 @ 00a15a50 (145 bytes) ---

int FUN_00a15a50(int *param_1,int *param_2,int *param_3,undefined4 param_4,char param_5,int param_6)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar2 = param_3;
  piVar1 = param_2;
  piVar3 = param_1;
  if (param_1 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_6;
    if (param_6 == -1) {
      do {
        piVar3 = piVar3 + -1;
      } while (*piVar3 == 0);
      iVar4 = *piVar3;
    }
  }
  if (param_5 == '\0') {
    param_1 = (int *)FUN_004012a0(piVar3,*param_2 + *param_3,*param_3);
    if (param_1 != (int *)0x0) {
      FUN_00a15960(&param_1,*piVar1,*piVar2);
LAB_00a15acd:
      LOCK();
      DAT_00d79328 = DAT_00d79328 + (*piVar1 - iVar4);
      UNLOCK();
      return (int)param_1;
    }
  }
  else {
    param_1 = (int *)FUN_004012a0(piVar3,*param_2,*param_3);
    if (param_1 != (int *)0x0) goto LAB_00a15acd;
  }
  return 0;
}



// --- FUN_00a15b20 @ 00a15b20 (53 bytes) ---

undefined4 FUN_00a15b20(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_2 + 4);
  if (fVar2 < fVar1 != (NAN(fVar2) || NAN(fVar1))) {
    return 0xffffffff;
  }
  if (fVar1 < fVar2) {
    return 1;
  }
  return 0;
}



// --- FUN_00a15b60 @ 00a15b60 (27 bytes) ---

void __thiscall FUN_00a15b60(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_00cb49d8;
  param_1[2] = param_3;
  return;
}



// --- FUN_00a15bd0 @ 00a15bd0 (28 bytes) ---

void FUN_00a15bd0(void *param_1,size_t param_2)

{
  _qsort(param_1,param_2,0xc,FUN_00a15b20);
  return;
}



// --- FUN_00a15bf0 @ 00a15bf0 (143 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00a15bf0(float param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)0;
  if (*(int *)((int)param_1 + 8) != 0) {
    if (*(uint *)((int)param_1 + 4) != 0xffffffff) {
      if (*(uint *)((int)param_1 + 4) < 3) {
        fVar1 = (float10)_DAT_00cb49cc;
      }
      else {
        fVar1 = (float10)FUN_004df860();
      }
    }
    param_1 = (float)fVar1;
    fVar1 = (float10)FUN_004df860();
    fVar1 = fVar1 + fVar1 + (float10)param_1;
  }
  return fVar1;
}



// --- FUN_00a15c80 @ 00a15c80 (753 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a15c80(int param_1,int param_2,int param_3,float param_4,float param_5,float param_6,
                 float param_7,float param_8,float param_9,float param_10,float param_11,
                 float param_12)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float in_stack_00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  float in_stack_00000064;
  float in_stack_00000068;
  float in_stack_0000006c;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_14 = param_11 - param_5;
  local_10 = param_12 - param_6;
  in_stack_00000060 = in_stack_00000060 - in_stack_00000058;
  param_12 = in_stack_00000064 - in_stack_0000005c;
  in_stack_00000068 = in_stack_00000068 - in_stack_00000058;
  local_8 = in_stack_0000006c - in_stack_0000005c;
  param_11 = in_stack_00000060;
  local_24 = param_7 - param_4;
  local_20 = param_8 - param_5;
  local_1c = param_9 - param_6;
  local_18 = param_10 - param_4;
  local_c = in_stack_00000068;
  if (NAN(in_stack_00000060) != (in_stack_00000060 == 0.0)) {
    local_8 = in_stack_00000064 - in_stack_0000005c;
    param_12 = in_stack_0000006c - in_stack_0000005c;
    param_11 = in_stack_00000068;
    local_24 = param_10 - param_4;
    local_20 = local_14;
    local_1c = local_10;
    local_18 = param_7 - param_4;
    local_14 = param_8 - param_5;
    local_10 = param_9 - param_6;
    local_c = in_stack_00000060;
    if (NAN(in_stack_00000068) != (in_stack_00000068 == 0.0)) {
      return;
    }
  }
  fVar2 = param_12 * local_c - local_8 * param_11;
  if (NAN(fVar2) == (fVar2 == 0.0)) {
    fVar2 = param_12 / fVar2;
    fVar3 = (1.0 - fVar2 * local_c) * (1.0 / param_11);
    FUN_0040b670();
    fVar4 = local_8 * param_11 - param_12 * local_c;
    if (NAN(fVar4) == (fVar4 == 0.0)) {
      fVar4 = param_11 / fVar4;
      fVar5 = local_c * fVar4 * _DAT_00c468a0 * (1.0 / param_11);
      FUN_0040b670();
      pfVar1 = (float *)(param_1 + (param_2 + param_3) * 0xc);
      *pfVar1 = *(float *)(param_1 + (param_2 + param_3) * 0xc) +
                local_24 * fVar5 + local_18 * fVar4;
      pfVar1[1] = pfVar1[1] + local_14 * fVar4 + local_20 * fVar5;
      pfVar1[2] = pfVar1[2] + local_1c * fVar5 + local_10 * fVar4;
      param_2 = param_2 + param_3 * 2;
      pfVar1 = (float *)(param_1 + param_2 * 0xc);
      *pfVar1 = *(float *)(param_1 + param_2 * 0xc) + local_24 * fVar3 + local_18 * fVar2;
      pfVar1[1] = pfVar1[1] + local_14 * fVar2 + local_20 * fVar3;
      pfVar1[2] = pfVar1[2] + local_10 * fVar2 + local_1c * fVar3;
      return;
    }
  }
  return;
}



// --- FUN_00a15f80 @ 00a15f80 (567 bytes) ---

void FUN_00a15f80(int param_1,int param_2,int param_3,char param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  undefined2 uVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ec2f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = FUN_00464330();
  uVar8 = 0;
  if (iVar4 == 0) {
    if ((char)param_3 != '\0') goto LAB_00a1609c;
  }
  else {
    param_3 = FUN_00455150("NiBonesPerPartition");
    local_8 = 0;
    piVar5 = (int *)FUN_0045a750(&param_3);
    if (piVar5 != (int *)0x0) {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00d6ffe0) {
          bVar3 = 1;
          goto LAB_00a15ff5;
        }
      }
      bVar3 = 0;
LAB_00a15ff5:
      uVar8 = -(uint)bVar3 & (uint)piVar5;
    }
    iVar4 = param_3;
    local_8 = 0xffffffff;
    if (param_3 != 0) {
      uVar2 = *(undefined2 *)(param_3 + -2);
      piVar5 = (int *)(param_3 + -8);
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar4,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    if ((uVar8 == 0) || (0 < *(int *)(uVar8 + 0xc))) {
LAB_00a1609c:
      local_14 = FUN_00455150("NiBonesPerPartition");
      local_8 = 1;
      piVar5 = (int *)FUN_0045a750(&local_14);
      if (piVar5 == (int *)0x0) {
        uVar8 = 0;
      }
      else {
        for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[1]) {
          if (puVar6 == &DAT_00d6ffe0) {
            bVar3 = 1;
            goto LAB_00a160e9;
          }
        }
        bVar3 = 0;
LAB_00a160e9:
        uVar8 = -(uint)bVar3 & (uint)piVar5;
      }
      iVar4 = local_14;
      local_8 = 0xffffffff;
      if (local_14 != 0) {
        uVar2 = *(undefined2 *)(local_14 + -2);
        piVar5 = (int *)(local_14 + -8);
        LOCK();
        iVar1 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          FUN_00401000();
          FUN_00455030(iVar4,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if ((uVar8 == 0) || (iVar4 = *(int *)(uVar8 + 0xc), *(int *)(uVar8 + 0xc) == 0)) {
        iVar4 = param_5;
      }
      if (*(int *)(param_2 + 0xc) == 0) {
        param_3 = FUN_004d95b0(0x10);
        local_8 = 2;
        if (param_3 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = FUN_004789b0();
        }
        local_8 = 0xffffffff;
        FUN_0047b070(*(undefined4 *)(param_1 + 0xb8),*(undefined4 *)(param_2 + 8),iVar4,4,param_6);
        FUN_0045a920(uVar7);
      }
      else {
        FUN_0047a0d0(iVar4,4);
      }
      goto LAB_00a1606c;
    }
    param_4 = '\x01';
  }
  *(ushort *)(*(int *)(param_1 + 0xb8) + 0x38) =
       *(ushort *)(*(int *)(param_1 + 0xb8) + 0x38) & 0xfff | 0x8000;
LAB_00a1606c:
  if (param_4 == '\0') {
    FUN_00468460();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a161c0 @ 00a161c0 (1807 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a161c0(float *param_1)

{
  size_t _Size;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  float *pfVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  undefined2 *puVar15;
  float *pfVar16;
  uint *_Base;
  ushort *puVar17;
  float *pfVar18;
  uint uVar19;
  undefined1 local_cc [12];
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  float local_b4;
  uint local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  int local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  uint local_58;
  float local_54;
  float *local_50;
  int local_4c;
  int local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  void *local_24;
  void *local_20;
  float *local_1c;
  uint *local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ec48;
  local_10 = ExceptionList;
  iVar13 = *(int *)((int)param_1 + 0xb8);
  local_58 = *(uint *)(iVar13 + 0x98);
  iVar4 = *(int *)(iVar13 + 0x24);
  local_48 = *(int *)(iVar13 + 0x9c);
  uVar19 = local_58 / 3;
  _Size = uVar19 * 4;
  ExceptionList = &local_10;
  local_b0 = uVar19;
  local_24 = (void *)FUN_004d9830(_Size);
  _memset(local_24,0,_Size);
  local_1c = (float *)FUN_004d9830(_Size);
  _memset(local_1c,0,_Size);
  local_20 = (void *)FUN_004d9830(_Size);
  _memset(local_20,0,_Size);
  local_34 = _DAT_00c49e5c;
  local_18 = (uint *)_DAT_00c470bc;
  local_14 = _DAT_00c470bc;
  local_50 = (float *)(*(int *)((int)param_1 + 0xb8) + 0x14);
  local_2c = _DAT_00c49e5c;
  local_3c = _DAT_00c49e5c;
  local_38 = _DAT_00c470bc;
  fVar1 = _DAT_00c470bc;
  if (local_58 != 0) {
    local_9c = (int)local_24 - (int)local_1c;
    local_c0 = 0;
    local_bc = 0;
    local_4c = (int)local_20 - (int)local_1c;
    param_1 = local_1c;
    local_b8 = 0x3f800000;
    puVar17 = (ushort *)(local_48 + 4);
    local_28 = (float)((local_58 - 1) / 3 + 1);
    do {
      local_78 = _DAT_00c48c30;
      pfVar11 = (float *)(iVar4 + (uint)puVar17[-2] * 0xc);
      local_8c = *pfVar11;
      local_88 = pfVar11[1];
      local_84 = pfVar11[2];
      local_64 = *(float *)(iVar4 + (uint)puVar17[-1] * 0xc);
      iVar13 = iVar4 + (uint)puVar17[-1] * 0xc;
      local_60 = *(float *)(iVar13 + 4);
      local_5c = *(float *)(iVar13 + 8);
      fVar1 = local_64 - local_8c;
      uVar10 = (uint)*puVar17;
      local_30 = local_60 - local_88;
      local_74 = *(float *)(iVar4 + uVar10 * 0xc);
      local_70 = *(float *)(iVar4 + 4 + uVar10 * 0xc);
      local_6c = *(float *)(iVar4 + uVar10 * 0xc + 8);
      local_98 = local_5c - local_84;
      local_a0 = local_74 - local_8c;
      local_b4 = local_70 - local_88;
      local_90 = local_6c - local_84;
      local_94 = local_90 * local_30 - local_b4 * local_98;
      local_40 = local_98 * local_a0 - local_90 * fVar1;
      local_44 = fVar1 * local_b4 - local_a0 * local_30;
      fVar2 = SQRT(local_44 * local_44 + local_40 * local_40 + local_94 * local_94) * _DAT_00c468a4;
      *(float *)(local_9c + (int)param_1) = fVar2;
      if (fVar2 < local_34) {
        local_34 = fVar2;
      }
      if ((float)local_18 < fVar2 != (NAN((float)local_18) || NAN(fVar2))) {
        local_18 = (uint *)fVar2;
      }
      local_80 = (local_8c + local_64 + local_74) * local_78;
      local_7c = (local_70 + local_60 + local_88) * local_78;
      local_78 = (local_6c + local_5c + local_84) * local_78;
      fVar2 = local_90 * local_30 - local_b4 * local_98;
      local_a8 = local_a0 * local_98 - local_90 * fVar1;
      fVar1 = local_b4 * fVar1 - local_a0 * local_30;
      local_a4 = SQRT(fVar1 * fVar1 + local_a8 * local_a8 + fVar2 * fVar2);
      if (_DAT_00c46890 < local_a4 == (NAN(_DAT_00c46890) || NAN(local_a4))) {
        fVar2 = 0.0;
        local_a8 = 0.0;
        local_a4 = 0.0;
      }
      else {
        local_a4 = 1.0 / local_a4;
        fVar2 = fVar2 * local_a4;
        local_a8 = local_a8 * local_a4;
        local_a4 = local_a4 * fVar1;
      }
      fVar1 = 0.0;
      fVar6 = local_80 - *local_50;
      fVar8 = local_7c - local_50[1];
      fVar7 = local_78 - local_50[2];
      fVar5 = SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6);
      fVar3 = fVar1;
      fVar9 = fVar1;
      if (_DAT_00c46890 < fVar5) {
        fVar5 = 1.0 / fVar5;
        fVar1 = fVar7 * fVar5;
        fVar3 = fVar8 * fVar5;
        fVar9 = fVar6 * fVar5;
      }
      fVar1 = fVar9 * fVar2 + fVar3 * local_a8 + fVar1 * local_a4;
      *param_1 = fVar1;
      if (fVar1 < local_2c) {
        local_2c = fVar1;
      }
      if (local_14 < fVar1 != (NAN(local_14) || NAN(fVar1))) {
        local_14 = fVar1;
      }
      local_68 = local_a0;
      local_54 = local_b4;
      pfVar11 = (float *)FUN_00a17e70(local_cc,local_50,&local_c0,&local_80);
      fVar1 = *pfVar11 * *pfVar11 + pfVar11[1] * pfVar11[1] + pfVar11[2] * pfVar11[2];
      *(float *)(local_4c + (int)param_1) = fVar1;
      if (fVar1 < local_3c) {
        local_3c = fVar1;
      }
      if (local_38 < fVar1 != (NAN(local_38) || NAN(fVar1))) {
        local_38 = fVar1;
      }
      param_1 = param_1 + 1;
      puVar17 = puVar17 + 3;
      local_28 = (float)((int)local_28 + -1);
      fVar1 = local_38;
    } while (local_28 != 0.0);
  }
  local_28 = 1.0 / ((float)local_18 - local_34);
  local_38 = 1.0 / (local_14 - local_2c);
  local_30 = 1.0 / (fVar1 - local_3c);
  if (uVar19 == 0) {
    puVar12 = (uint *)FUN_004013f0(4);
  }
  else {
    uVar10 = -(uint)((int)((ulonglong)uVar19 * 0xc >> 0x20) != 0) | (uint)((ulonglong)uVar19 * 0xc);
    puVar12 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar10) | uVar10 + 4);
  }
  local_8 = 0;
  if (puVar12 == (uint *)0x0) {
    _Base = (uint *)0x0;
  }
  else {
    _Base = puVar12 + 1;
    *puVar12 = uVar19;
    _eh_vector_constructor_iterator_
              (_Base,0xc,uVar19,(_func_void_void_ptr *)&LAB_00a17d30,
               (_func_void_void_ptr *)&LAB_00a15af0);
  }
  uVar10 = 0;
  local_8 = 0xffffffff;
  param_1 = (float *)uVar19;
  if (3 < uVar19) {
    local_14 = (float)((int)local_1c - (int)local_24);
    local_4c = (int)local_20 - (int)local_24;
    local_50 = (float *)((int)local_1c - (int)local_20);
    param_1 = (float *)0x2;
    puVar12 = _Base + 2;
    uVar14 = uVar10;
    pfVar11 = (float *)((int)local_24 + 4);
    pfVar18 = (float *)((int)local_20 + 8);
    uVar19 = (uint)param_1;
    do {
      param_1 = (float *)uVar19;
      fVar1 = local_1c[uVar14];
      pfVar16 = pfVar11 + 4;
      fVar2 = pfVar11[-1];
      fVar3 = pfVar18[-2];
      *puVar12 = uVar14;
      uVar10 = uVar14 + 4;
      puVar12[-1] = (uint)((fVar3 - local_3c) * local_30 +
                          (fVar2 - local_34) * local_28 + (1.0 - (fVar1 - local_2c) * local_38));
      fVar1 = *(float *)((int)local_14 + -0x10 + (int)pfVar16);
      fVar2 = *pfVar11;
      fVar3 = *(float *)(local_4c + -0x10 + (int)pfVar16);
      puVar12[3] = (int)param_1 - 1;
      puVar12[2] = (uint)((fVar3 - local_3c) * local_30 +
                         (fVar2 - local_34) * local_28 + (1.0 - (fVar1 - local_2c) * local_38));
      fVar1 = *(float *)((int)(local_50 + -4) + (int)(pfVar18 + 4));
      fVar2 = pfVar11[1];
      fVar3 = *pfVar18;
      puVar12[6] = (uint)param_1;
      puVar12[5] = (uint)((fVar3 - local_3c) * local_30 +
                         (fVar2 - local_34) * local_28 + (1.0 - (fVar1 - local_2c) * local_38));
      fVar1 = local_1c[uVar14 + 3];
      uVar19 = (int)param_1 + 4;
      fVar2 = pfVar11[2];
      fVar3 = pfVar18[1];
      puVar12[9] = (int)param_1 + 1;
      puVar12[8] = (uint)((fVar3 - local_3c) * local_30 +
                         (fVar2 - local_34) * local_28 + (1.0 - (fVar1 - local_2c) * local_38));
      puVar12 = puVar12 + 0xc;
      uVar14 = uVar10;
      pfVar11 = pfVar16;
      pfVar18 = pfVar18 + 4;
      param_1 = (float *)local_b0;
    } while (uVar10 < local_b0 - 3);
  }
  if (uVar10 < param_1) {
    pfVar11 = (float *)((int)local_24 + uVar10 * 4);
    puVar12 = _Base + uVar10 * 3 + 2;
    do {
      fVar1 = *(float *)((int)pfVar11 + ((int)local_1c - (int)local_24));
      fVar2 = *pfVar11;
      fVar3 = *(float *)((int)pfVar11 + ((int)local_20 - (int)local_24));
      *puVar12 = uVar10;
      uVar10 = uVar10 + 1;
      puVar12[-1] = (uint)((fVar3 - local_3c) * local_30 +
                          (fVar2 - local_34) * local_28 + (1.0 - (fVar1 - local_2c) * local_38));
      pfVar11 = pfVar11 + 1;
      puVar12 = puVar12 + 3;
    } while (uVar10 < param_1);
  }
  local_18 = _Base;
  _qsort(_Base,(size_t)param_1,0xc,FUN_00a15b20);
  FUN_004d98b0(local_20);
  FUN_004d98b0(local_1c);
  FUN_004d98b0(local_24);
  uVar19 = local_58;
  iVar13 = FUN_004d9830(local_58 * 4);
  uVar10 = 0;
  if (uVar19 != 0) {
    do {
      *(uint *)(iVar13 + uVar10 * 4) = (uint)*(ushort *)(local_48 + uVar10 * 2);
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar19);
  }
  if (param_1 != (float *)0x0) {
    puVar12 = _Base + 2;
    puVar15 = (undefined2 *)(local_48 + 4);
    do {
      uVar19 = *puVar12;
      puVar15[-2] = *(undefined2 *)(iVar13 + uVar19 * 0xc);
      puVar15[-1] = *(undefined2 *)(iVar13 + 4 + uVar19 * 0xc);
      *puVar15 = *(undefined2 *)(iVar13 + 8 + uVar19 * 0xc);
      puVar15 = puVar15 + 3;
      puVar12 = puVar12 + 3;
      param_1 = (float *)((int)param_1 - 1);
    } while (param_1 != (float *)0x0);
  }
  FUN_004d98b0(iVar13);
  if (_Base != (uint *)0x0) {
    if (_Base[-1] != 0) {
      (**(code **)*_Base)(3);
      ExceptionList = local_10;
      return;
    }
    FUN_00401430(_Base + -1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a168e0 @ 00a168e0 (259 bytes) ---

void FUN_00a168e0(int *param_1)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_1 != (int *)0x0) {
    for (puVar5 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00d6fa50) {
        bVar3 = 1;
        goto LAB_00a16914;
      }
    }
    bVar3 = 0;
LAB_00a16914:
    if ((-(uint)bVar3 & (uint)param_1) != 0) {
      iVar2 = *(int *)((-(uint)bVar3 & (uint)param_1) + 0xb8);
      uVar1 = *(ushort *)(iVar2 + 0x36);
      uVar7 = (uint)*(ushort *)(iVar2 + 0xc);
      if (*(int *)(iVar2 + 0x2c) == 0) {
        return;
      }
      uVar6 = 0;
      if (uVar7 != 0) {
        do {
          cVar4 = FUN_0042bc10(&DAT_00d383a4);
          if (cVar4 != '\0') goto LAB_00a1698e;
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar7);
      }
      FUN_004b9520(uVar7,*(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(iVar2 + 0x28),0,
                   *(undefined4 *)(iVar2 + 0x30),uVar1 & 0x3f,uVar1 & 0xf000);
    }
  }
LAB_00a1698e:
  uVar7 = -(uint)((*(byte *)((int)param_1 + 0xad) & 1) != 0) & (uint)param_1;
  if (uVar7 != 0) {
    uVar6 = 0;
    if (*(short *)(uVar7 + 0xba) != 0) {
      if (*(short *)(uVar7 + 0xba) == 0) goto LAB_00a169c8;
      do {
        iVar2 = *(int *)(*(int *)(uVar7 + 0xb4) + uVar6 * 4);
        if (iVar2 != 0) {
          FUN_00a168e0(iVar2);
        }
LAB_00a169c8:
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(uVar7 + 0xba));
    }
  }
  return;
}



// --- FUN_00a169f0 @ 00a169f0 (728 bytes) ---

undefined4 __thiscall FUN_00a169f0(char *param_1,int *param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  piVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ec82;
  local_10 = ExceptionList;
  if (param_2[2] != *(int *)(param_1 + 4)) {
    ExceptionList = &local_10;
    puVar6 = (undefined4 *)(**(code **)(*param_2 + 8))();
    if (puVar6 != &DAT_00d70510) {
      piVar7 = (int *)FUN_0045b650(0);
      if (piVar7 != (int *)0x0) {
        LOCK();
        piVar7[1] = piVar7[1] + 1;
        UNLOCK();
      }
      local_8 = 0;
      piVar8 = (int *)FUN_0045b650(7);
      if (piVar8 != (int *)0x0) {
        LOCK();
        piVar8[1] = piVar8[1] + 1;
        UNLOCK();
      }
      local_8._0_1_ = 1;
      piVar9 = (int *)FUN_0045b650(8);
      if (piVar9 != (int *)0x0) {
        LOCK();
        piVar9[1] = piVar9[1] + 1;
        UNLOCK();
      }
      local_8._0_1_ = 2;
      piVar10 = (int *)FUN_0045b650(3);
      if (piVar10 != (int *)0x0) {
        LOCK();
        piVar10[1] = piVar10[1] + 1;
        UNLOCK();
      }
      local_8._0_1_ = 3;
      piVar11 = (int *)FUN_0045b650(0xb);
      if (piVar11 != (int *)0x0) {
        LOCK();
        piVar11[1] = piVar11[1] + 1;
        UNLOCK();
      }
      local_8 = CONCAT31(local_8._1_3_,4);
      FUN_00578f70();
      if ((piVar7 != (int *)0x0) && ((*param_1 != '\0' || ((*(byte *)(piVar7 + 8) & 1) != 0)))) {
        FUN_0045c070(piVar7);
      }
      if ((param_1[1] != '\0') && (piVar8 != (int *)0x0)) {
        FUN_0045c070(piVar8);
      }
      if (piVar9 != (int *)0x0) {
        FUN_0045c070(piVar9);
      }
      if ((piVar10 != (int *)0x0) && (cVar5 = FUN_00418780(&DAT_00d38388), cVar5 != '\0')) {
        FUN_0045c070(piVar10);
      }
      if ((piVar11 != (int *)0x0) && ((*(byte *)(piVar11 + 7) >> 1 & 1) == 0)) {
        FUN_0045c070(piVar11);
      }
      uVar1 = *(ushort *)(param_2 + 5);
      piVar12 = (int *)0x0;
      local_8 = CONCAT31(local_8._1_3_,5);
      param_2 = (int *)0x0;
      if (uVar1 != 0) {
        do {
          piVar2 = *(int **)(piVar4[4] + ((uint)param_2 & 0xffff) * 4);
          if (((piVar2 != (int *)0x0) &&
              (puVar6 = (undefined4 *)(**(code **)(*piVar2 + 8))(), puVar6 == &DAT_00d6f690)) &&
             (piVar12 != piVar2)) {
            if (piVar12 != (int *)0x0) {
              LOCK();
              iVar3 = piVar12[1] + -1;
              piVar12[1] = iVar3;
              UNLOCK();
              if (iVar3 == 0) {
                (**(code **)(*piVar12 + 4))();
              }
            }
            LOCK();
            piVar2[1] = piVar2[1] + 1;
            UNLOCK();
            piVar12 = piVar2;
          }
          param_2 = (int *)((int)param_2 + 1);
        } while (param_2 < (uint)uVar1);
      }
      FUN_0045a8d0();
      if (piVar12 != (int *)0x0) {
        FUN_0045af40(piVar12);
      }
      local_8._0_1_ = 4;
      if (piVar12 != (int *)0x0) {
        LOCK();
        iVar3 = piVar12[1] + -1;
        piVar12[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar12 + 4))();
        }
      }
      local_8._0_1_ = 3;
      if (piVar11 != (int *)0x0) {
        LOCK();
        iVar3 = piVar11[1] + -1;
        piVar11[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar11 + 4))();
        }
      }
      local_8._0_1_ = 2;
      if (piVar10 != (int *)0x0) {
        LOCK();
        iVar3 = piVar10[1] + -1;
        piVar10[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar10 + 4))();
        }
      }
      local_8._0_1_ = 1;
      if (piVar9 != (int *)0x0) {
        LOCK();
        iVar3 = piVar9[1] + -1;
        piVar9[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar9 + 4))();
        }
      }
      local_8 = (uint)local_8._1_3_ << 8;
      if (piVar8 != (int *)0x0) {
        LOCK();
        iVar3 = piVar8[1] + -1;
        piVar8[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar8 + 4))();
        }
      }
      local_8 = 0xffffffff;
      if (piVar7 != (int *)0x0) {
        LOCK();
        iVar3 = piVar7[1] + -1;
        piVar7[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar7 + 4))();
        }
      }
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00a16cd0 @ 00a16cd0 (261 bytes) ---

undefined1 FUN_00a16cd0(int param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  
  if ((*(ushort *)(param_1 + 0x36) & 0xf000) == 0x1000) {
    return 1;
  }
  uVar1 = *(undefined2 *)(param_1 + 0xc);
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0x28) != 0) {
    if ((ushort)param_3 < (*(ushort *)(param_1 + 0x36) & 0x3f)) {
      iVar5 = FUN_004b8e80(param_3);
      if (iVar5 == 0) {
        return 0;
      }
      FUN_004b8d20(0x1000);
      uVar3 = *(undefined4 *)(param_1 + 0x28);
      uVar4 = 0;
      if (param_2 == 0x1000) {
        iVar6 = FUN_005064a0(&DAT_00d6fe1c,param_1);
        if (iVar6 != 0) {
          uVar4 = FUN_00a17f20(uVar1,uVar2,uVar3,iVar5,*(undefined4 *)(iVar6 + 0x98),
                               *(undefined4 *)(iVar6 + 0x9c));
          return uVar4;
        }
        iVar6 = FUN_005064a0(&DAT_00d6fe14,param_1);
        if (iVar6 != 0) {
          uVar4 = FUN_00a182d0(uVar1,uVar2,uVar3,iVar5,*(undefined2 *)(iVar6 + 0x98),
                               *(undefined4 *)(iVar6 + 0x9c),*(undefined4 *)(iVar6 + 0xa0));
        }
      }
      return uVar4;
    }
  }
  return 0;
}



// --- FUN_00a16de0 @ 00a16de0 (429 bytes) ---

void FUN_00a16de0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  void **ppvVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ec9c;
  ppvVar4 = &local_10;
  local_10 = ExceptionList;
  for (piVar1 = (int *)param_1[3]; ExceptionList = ppvVar4, piVar1 != (int *)0x0;
      piVar1 = (int *)piVar1[0xc]) {
    for (puVar5 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00d6f7fc) {
        bVar3 = 1;
        goto LAB_00a16e34;
      }
    }
    bVar3 = 0;
LAB_00a16e34:
    if ((-(uint)bVar3 & (uint)piVar1) != 0) {
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      local_8 = 1;
      FUN_00430d20(&local_1c,&local_28);
      uVar6 = 0;
      if (local_14 != 0) {
        do {
          FUN_00a15f80(*(undefined4 *)(local_1c + uVar6 * 4),*(undefined4 *)(local_28 + uVar6 * 4),
                       param_2,param_3,param_4,param_5);
          uVar6 = uVar6 + 1;
        } while (uVar6 < local_14);
      }
      local_8 = local_8 & 0xffffff00;
      FUN_004d98b0(local_28);
      local_8 = 0xffffffff;
      FUN_004d98b0(local_1c);
    }
    ppvVar4 = (void **)ExceptionList;
  }
  puVar5 = (undefined4 *)(**(code **)(*param_1 + 8))();
  do {
    if (puVar5 == (undefined4 *)0x0) {
      bVar3 = 0;
LAB_00a16ef4:
      uVar6 = -(uint)bVar3 & (uint)param_1;
      if ((uVar6 != 0) && (*(int *)(uVar6 + 0xbc) != 0)) {
        FUN_00a15f80(uVar6,*(int *)(uVar6 + 0xbc),param_2,param_3,param_4,param_5);
      }
      uVar6 = -(uint)((*(byte *)((int)param_1 + 0xad) & 1) != 0) & (uint)param_1;
      if (uVar6 != 0) {
        uVar7 = 0;
        if (*(short *)(uVar6 + 0xba) != 0) {
          if (*(short *)(uVar6 + 0xba) == 0) goto LAB_00a16f69;
          do {
            iVar2 = *(int *)(*(int *)(uVar6 + 0xb4) + uVar7 * 4);
            if (iVar2 != 0) {
              FUN_00a16de0(iVar2,param_2,param_3,param_4,param_5);
            }
LAB_00a16f69:
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(ushort *)(uVar6 + 0xba));
        }
      }
      ExceptionList = local_10;
      return;
    }
    if (puVar5 == &DAT_00d6faa0) {
      bVar3 = 1;
      goto LAB_00a16ef4;
    }
    puVar5 = (undefined4 *)puVar5[1];
  } while( true );
}



// --- FUN_00a16fa0 @ 00a16fa0 (146 bytes) ---

void FUN_00a16fa0(uint param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int local_10;
  uint local_c;
  int *local_8;
  
  local_c = 0;
  if (param_1 != 0) {
    local_8 = (int *)(param_2 + 8);
    do {
      uVar2 = 0;
      piVar3 = local_8;
      do {
        local_10 = *piVar3;
        if (*(int *)(local_10 + 4) != -1) {
          FUN_00a17e10(*(int *)(local_10 + 4));
        }
        FUN_00a186f0(0,&local_10);
        uVar1 = 0;
        if (*(short *)(param_4 + 10) != 0) {
          do {
            *(uint *)(*(int *)(*(int *)(param_4 + 4) + uVar1 * 4) + 4) = uVar1;
            uVar1 = uVar1 + 1;
          } while (uVar1 < *(ushort *)(param_4 + 10));
        }
        if (param_3 <= *(ushort *)(param_4 + 10)) {
          return;
        }
        uVar2 = uVar2 + 1;
        piVar3 = piVar3 + 1;
      } while (uVar2 < 3);
      local_8 = local_8 + 5;
      local_c = local_c + 1;
    } while (local_c < param_1);
  }
  return;
}



// --- FUN_00a17040 @ 00a17040 (358 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00a17040(uint param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int *param_8,int *param_9)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  float10 fVar8;
  int local_8;
  
  fVar1 = _DAT_00c470bc;
  uVar5 = 0;
  local_8 = 0;
  iVar6 = param_5;
  if (param_2 != (int *)0x0) {
    do {
      fVar8 = (float10)FUN_00a15bf0(iVar6,param_1);
      *(float *)(iVar6 + 0x14) = (float)fVar8;
      param_2 = (int *)((int)param_2 + -1);
      iVar6 = iVar6 + 0x18;
    } while (param_2 != (int *)0x0);
  }
  iVar6 = param_4;
  if (param_3 != 0) {
    piVar4 = (int *)(param_6 + 0xc);
    iVar3 = param_6;
    do {
      if ((*(char *)(iVar3 + 4) == '\0') &&
         (fVar2 = *(float *)(piVar4[-1] + 0x14) + *(float *)(*piVar4 + 0x14) +
                  *(float *)(piVar4[1] + 0x14), fVar1 < fVar2)) {
        local_8 = iVar3;
        fVar1 = fVar2;
      }
      piVar4 = piVar4 + 5;
      iVar3 = iVar3 + 0x14;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    if (local_8 != 0) {
      param_2 = (int *)(local_8 + 8);
      do {
        param_3 = *param_2;
        if (*(int *)(param_3 + 0x10) == -1) {
          *(int *)(param_3 + 0x10) = *param_8;
          *param_8 = *param_8 + 1;
        }
        *(undefined2 *)(param_7 + uVar5 * 2 + *param_9 * 6) = *(undefined2 *)(param_3 + 0x10);
        *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + -1;
        if (*(int *)(param_3 + 4) != -1) {
          FUN_00a17e10(*(int *)(param_3 + 4));
        }
        FUN_00a186f0(0,&param_3);
        uVar7 = 0;
        if (*(short *)(iVar6 + 10) != 0) {
          do {
            if (uVar7 < param_1) {
              *(uint *)(*(int *)(*(int *)(iVar6 + 4) + uVar7 * 4) + 4) = uVar7;
            }
            else {
              *(undefined4 *)(*(int *)(*(int *)(iVar6 + 4) + uVar7 * 4) + 4) = 0xffffffff;
              FUN_00a17e10(uVar7);
              uVar7 = uVar7 - 1;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(ushort *)(iVar6 + 10));
        }
        param_2 = param_2 + 1;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 3);
      *(undefined1 *)(local_8 + 4) = 1;
      *param_9 = *param_9 + 1;
      return local_8 != 0;
    }
  }
  return local_8 != 0;
}



// --- FUN_00a171b0 @ 00a171b0 (199 bytes) ---

void FUN_00a171b0(undefined4 param_1,undefined1 param_2,undefined1 param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 local_18;
  undefined1 local_17;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ecae;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_4 != '\0') {
    ExceptionList = &local_10;
    FUN_00a16de0(param_1,1,1,4,0);
  }
  FUN_00a168e0(param_1);
  local_14 = 0;
  local_17 = param_3;
  local_8 = 0;
  local_18 = param_2;
  FUN_00413170(&DAT_00c8a5ec);
  FUN_00a18770(param_1,&local_18);
  iVar4 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar3 = *(undefined2 *)(local_14 + -2);
    piVar1 = (int *)(local_14 + -8);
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
  ExceptionList = local_10;
  return;
}



// --- FUN_00a17280 @ 00a17280 (661 bytes) ---

int FUN_00a17280(int param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  ushort *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined **local_34;
  undefined4 local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  short local_26;
  uint local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ecde;
  local_10 = ExceptionList;
  iVar1 = *(int *)(param_1 + 0xb8);
  uVar8 = (uint)*(ushort *)(iVar1 + 0xc);
  iVar4 = *(uint *)(iVar1 + 0x98) * -0x55555555;
  uVar6 = *(uint *)(iVar1 + 0x98) / 3;
  if (param_2 < uVar8) {
    local_20 = *(int *)(iVar1 + 0x9c);
    puVar5 = (uint *)0x0;
    local_24 = uVar8;
    local_1c = uVar6;
    if (uVar8 == 0) {
      ExceptionList = &local_10;
      puVar2 = (uint *)FUN_004013f0(4);
    }
    else {
      ExceptionList = &local_10;
      puVar2 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar8 * 0x18) | uVar8 * 0x18 + 4);
    }
    local_8 = 0;
    if (puVar2 != (uint *)0x0) {
      puVar5 = puVar2 + 1;
      *puVar2 = uVar8;
      _eh_vector_constructor_iterator_
                (puVar5,0x18,uVar8,(_func_void_void_ptr *)&LAB_00a15b80,
                 (_func_void_void_ptr *)&LAB_00a15b00);
    }
    local_8 = 0xffffffff;
    if (uVar6 == 0) {
      puVar2 = (uint *)FUN_004013f0(4);
    }
    else {
      uVar6 = -(uint)((int)((ulonglong)uVar6 * 0x14 >> 0x20) != 0) | (uint)((ulonglong)uVar6 * 0x14)
      ;
      puVar2 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar6) | uVar6 + 4);
      uVar6 = local_1c;
    }
    local_8 = 1;
    if (puVar2 == (uint *)0x0) {
      local_14 = (uint *)0x0;
    }
    else {
      *puVar2 = uVar6;
      _eh_vector_constructor_iterator_
                (puVar2 + 1,0x14,uVar6,(_func_void_void_ptr *)&LAB_00a15bb0,
                 (_func_void_void_ptr *)&LAB_00a15b10);
      local_14 = puVar2 + 1;
    }
    puVar2 = local_14;
    local_8 = 0xffffffff;
    local_34 = &PTR_FUN_00c7301c;
    local_30 = 0;
    local_2c = 0;
    local_2a = 0;
    local_28 = 0;
    local_26 = 1;
    FUN_0045f970(0);
    local_34 = &PTR_FUN_00c72a14;
    local_26 = (short)param_2 * 2;
    local_8 = 2;
    if (uVar6 != 0) {
      puVar2 = puVar2 + 3;
      puVar3 = (ushort *)(local_20 + 4);
      local_18 = uVar6;
      do {
        uVar6 = (uint)puVar3[-2];
        uVar8 = (uint)puVar3[-1];
        uVar7 = (uint)*puVar3;
        if (((uVar6 < local_24) && (uVar8 < local_24)) && (uVar7 < local_24)) {
          puVar5[uVar6 * 6 + 2] = puVar5[uVar6 * 6 + 2] + 1;
          puVar5[uVar6 * 6 + 3] = uVar6;
          puVar5[uVar8 * 6 + 2] = puVar5[uVar8 * 6 + 2] + 1;
          puVar5[uVar8 * 6 + 3] = uVar8;
          puVar5[uVar7 * 6 + 2] = puVar5[uVar7 * 6 + 2] + 1;
          (puVar5 + uVar7 * 6)[3] = uVar7;
          puVar2[-1] = (uint)(puVar5 + uVar6 * 6);
          *puVar2 = (uint)(puVar5 + uVar8 * 6);
          puVar2[1] = (uint)(puVar5 + uVar7 * 6);
        }
        puVar3 = puVar3 + 3;
        puVar2 = puVar2 + 5;
        local_18 = local_18 - 1;
      } while (local_18 != 0);
      local_18 = 0;
      uVar6 = local_1c;
      puVar2 = local_14;
    }
    FUN_00a16fa0(uVar6,puVar2,param_2,&local_34);
    local_18 = 0;
    local_1c = 0;
    for (uVar8 = uVar6; uVar8 != 0; uVar8 = uVar8 - 1) {
      FUN_00a17040(param_2,local_24,uVar6,&local_34,puVar5,puVar2,local_20,&local_18,&local_1c);
    }
    if (puVar2 != (uint *)0x0) {
      if (puVar2[-1] == 0) {
        FUN_00401430(puVar2 + -1);
      }
      else {
        (**(code **)*puVar2)(3);
      }
    }
    if (puVar5 != (uint *)0x0) {
      if (puVar5[-1] == 0) {
        FUN_00401430(puVar5 + -1);
      }
      else {
        (**(code **)*puVar5)(3);
      }
    }
    local_8 = 0xffffffff;
    iVar4 = FUN_004d98b0(local_30);
  }
  ExceptionList = local_10;
  return iVar4;
}



// --- FUN_00a17520 @ 00a17520 (712 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00a176a0) */

void FUN_00a17520(int *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  byte bVar2;
  DWORD DVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int *piVar6;
  DWORD DVar7;
  DWORD DVar8;
  uint uVar9;
  int iVar10;
  char *_Str;
  uint uVar11;
  char *pcVar12;
  int *piVar13;
  bool bVar14;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ecf8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0045f970(4);
  local_8 = 0;
  local_14 = 0;
  piVar13 = param_1;
  if ((short)param_1[5] != 0) {
    do {
      piVar6 = *(int **)(piVar13[4] + (local_14 & 0xffff) * 4);
      if (piVar6 != (int *)0x0) {
        for (puVar4 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[1]) {
          if (puVar4 == &DAT_00d6faa8) {
            bVar2 = 1;
            goto LAB_00a175c4;
          }
        }
        bVar2 = 0;
LAB_00a175c4:
        if ((-(uint)bVar2 & (uint)piVar6) != 0) {
          _Str = *(char **)((-(uint)bVar2 & (uint)piVar6) + 0xc);
          if (_Str == (char *)0x0) {
            FUN_0045f970(4);
            FUN_00865de0(0,&local_14);
          }
          else {
            iVar10 = 1;
            bVar14 = true;
            pcVar5 = _Str;
            pcVar12 = "";
            do {
              if (iVar10 == 0) break;
              iVar10 = iVar10 + -1;
              bVar14 = *pcVar5 == *pcVar12;
              pcVar5 = pcVar5 + 1;
              pcVar12 = pcVar12 + 1;
            } while (bVar14);
            if (!bVar14) {
              iVar10 = 6;
              bVar14 = true;
              pcVar5 = _Str;
              pcVar12 = "zMode";
              do {
                if (iVar10 == 0) break;
                iVar10 = iVar10 + -1;
                bVar14 = *pcVar5 == *pcVar12;
                pcVar5 = pcVar5 + 1;
                pcVar12 = pcVar12 + 1;
              } while (bVar14);
              if (!bVar14) {
                iVar10 = 10;
                bVar14 = true;
                pcVar5 = _Str;
                pcVar12 = "billboard";
                do {
                  if (iVar10 == 0) break;
                  iVar10 = iVar10 + -1;
                  bVar14 = *pcVar5 == *pcVar12;
                  pcVar5 = pcVar5 + 1;
                  pcVar12 = pcVar12 + 1;
                } while (bVar14);
                if ((!bVar14) && (pcVar5 = _strstr(_Str,"NiBoneLOD#"), pcVar5 == (char *)0x0)) {
                  piVar13 = param_1;
                  if ((char)param_2 == '\0') goto LAB_00a1767b;
                  iVar10 = 8;
                  bVar14 = true;
                  pcVar5 = _Str;
                  pcVar12 = "sgoKeep";
                  do {
                    if (iVar10 == 0) break;
                    iVar10 = iVar10 + -1;
                    bVar14 = *pcVar5 == *pcVar12;
                    pcVar5 = pcVar5 + 1;
                    pcVar12 = pcVar12 + 1;
                  } while (bVar14);
                  if (!bVar14) {
                    iVar10 = 0xf;
                    bVar14 = true;
                    pcVar5 = "NiOptimizeKeep";
                    do {
                      if (iVar10 == 0) break;
                      iVar10 = iVar10 + -1;
                      bVar14 = *_Str == *pcVar5;
                      _Str = _Str + 1;
                      pcVar5 = pcVar5 + 1;
                    } while (bVar14);
                    if (!bVar14) goto LAB_00a1767b;
                  }
                }
              }
            }
            FUN_0045f970(4);
            FUN_00865de0(0,&local_14);
            piVar13 = param_1;
          }
        }
      }
LAB_00a1767b:
      local_14 = local_14 + 1;
    } while (local_14 < *(ushort *)(piVar13 + 5));
  }
  param_1 = (int *)FUN_00455150("NiBonesPerPartition");
  local_8._0_1_ = 1;
  FUN_0045a800(&param_1);
  local_8 = (uint)local_8._1_3_ << 8;
  local_14 = (uint)param_1;
  if (param_1 != (int *)0x0) {
    uVar1 = *(undefined2 *)((int)param_1 - 2);
    piVar6 = (int *)((int)param_1 - 8);
    LOCK();
    iVar10 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar10 == 2) {
      DVar7 = GetCurrentThreadId();
      do {
        DVar8 = 0;
        LOCK();
        DVar3 = DVar7;
        if (DAT_00d5a270 != 0) {
          DVar8 = DAT_00d5a270;
          DVar3 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar3;
        UNLOCK();
      } while (DVar8 != 0);
      FUN_00455030(local_14,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  puVar4 = (undefined4 *)(**(code **)(*piVar13 + 8))();
  do {
    if (puVar4 == (undefined4 *)0x0) {
      bVar2 = 0;
LAB_00a17754:
      uVar9 = -(uint)bVar2 & (uint)piVar13;
      if (uVar9 != 0) {
        uVar11 = 0;
        if (*(short *)(uVar9 + 0xba) != 0) {
          if (*(short *)(uVar9 + 0xba) == 0) goto LAB_00a17789;
          do {
            iVar10 = *(int *)(*(int *)(uVar9 + 0xb4) + uVar11 * 4);
            if (iVar10 != 0) {
              FUN_00a17520(iVar10,param_2);
            }
LAB_00a17789:
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(ushort *)(uVar9 + 0xba));
        }
      }
      local_8 = 0xffffffff;
      FUN_004d98b0(0);
      ExceptionList = local_10;
      return;
    }
    if (puVar4 == &DAT_00d6f9ac) {
      bVar2 = 1;
      goto LAB_00a17754;
    }
    puVar4 = (undefined4 *)puVar4[1];
  } while( true );
}



// --- FUN_00a17800 @ 00a17800 (965 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_00a17800(int *param_1)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  undefined4 *puVar8;
  void *pvVar9;
  int *piVar10;
  void *pvVar11;
  int *piVar12;
  undefined4 uVar13;
  void *pvVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  float10 extraout_ST0;
  float10 fVar19;
  int *local_28;
  int local_24;
  uint local_20;
  void *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ed21;
  local_10 = ExceptionList;
  pvVar11 = ExceptionList;
  if (param_1 != (int *)0x0) {
    ExceptionList = &local_10;
    for (puVar8 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar8 != (undefined4 *)0x0;
        puVar8 = (undefined4 *)puVar8[1]) {
      if (puVar8 == &DAT_00d6fa50) {
        bVar4 = 1;
        goto LAB_00a17854;
      }
    }
    bVar4 = 0;
LAB_00a17854:
    pvVar9 = (void *)(-(uint)bVar4 & (uint)param_1);
    pvVar11 = pvVar9;
    if (pvVar9 != (void *)0x0) {
      piVar10 = (int *)FUN_004648d0(&local_28);
      iVar17 = *piVar10;
      if (local_28 != (int *)0x0) {
        LOCK();
        iVar2 = local_28[1] + -1;
        local_28[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*local_28 + 4))();
        }
      }
      pvVar11 = (void *)(*(uint *)(*(int *)(iVar17 + 8) + 0x1c) >> 9);
      if ((((uint)pvVar11 & 1) != 0) &&
         (pvVar11 = *(void **)((int)pvVar9 + 0xb8), pvVar11 != (void *)0x0)) {
        puVar1 = (ushort *)((int)pvVar11 + 0xc);
        pvVar11 = *(void **)((int)pvVar11 + 0x30);
        local_20 = (uint)*puVar1;
        if (pvVar11 != (void *)0x0) {
          iVar17 = *(int *)(iVar17 + 0x28);
          bVar7 = false;
          local_28 = (int *)0x0;
          local_24 = iVar17;
          local_1c = pvVar11;
          if (*(short *)(iVar17 + 0x2a) != 0) {
            do {
              iVar2 = *(int *)(*(int *)(iVar17 + 0x24) + (int)local_28 * 4);
              if ((iVar2 != 0) && (piVar10 = *(int **)(iVar2 + 8), piVar10 != (int *)0x0)) {
                for (puVar8 = (undefined4 *)(**(code **)(*piVar10 + 8))();
                    puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)puVar8[1]) {
                  if (puVar8 == &DAT_00d6fb84) {
                    bVar4 = 1;
                    goto LAB_00a17924;
                  }
                }
                bVar4 = 0;
LAB_00a17924:
                piVar10 = (int *)(-(uint)bVar4 & (uint)piVar10);
                local_18 = piVar10;
                if (piVar10 != (int *)0x0) {
                  (**(code **)(*piVar10 + 0x50))();
                  iVar2 = piVar10[0x11];
                  if (iVar2 != 0) {
                    piVar12 = (int *)FUN_00470dc0();
                    uVar13 = (**(code **)(*piVar12 + 0x14))(iVar2,&DAT_00d390f8,0,0);
                    pvVar11 = (void *)FUN_00464770(uVar13);
                    piVar12 = local_14;
                    local_8 = 0;
                    if (local_14 != (int *)0x0) {
                      iVar17 = *(int *)local_14[0x17];
                      fVar5 = (float)*(int *)local_14[0x15];
                      iVar2 = local_14[0x14];
                      if (*(int *)local_14[0x15] < 0) {
                        fVar5 = fVar5 + _DAT_00c48174;
                      }
                      fVar6 = (float)*(int *)local_14[0x16];
                      if (*(int *)local_14[0x16] < 0) {
                        fVar6 = fVar6 + _DAT_00c48174;
                      }
                      pvVar14 = (void *)FUN_004dcc30();
                      uVar18 = 0;
                      pvVar11 = pvVar14;
                      piVar10 = local_18;
                      fVar19 = extraout_ST0;
                      if (local_20 != 0) {
                        while( true ) {
                          FUN_006af940((float)(fVar19 * (float10)*(float *)((int)local_1c +
                                                                           uVar18 * 8)),0,
                                       (float)fVar19);
                          iVar15 = FUN_004dcc30();
                          FUN_006af940(fVar6 * *(float *)((int)local_1c + uVar18 * 8 + 4),0,fVar6);
                          iVar16 = FUN_004dcc30();
                          pvVar11 = (void *)(*(uint *)(iVar17 + iVar2 +
                                                      (iVar16 * (int)pvVar14 + iVar15) * 4) &
                                            0xff000000);
                          piVar12 = local_14;
                          piVar10 = local_18;
                          if (pvVar11 != (void *)0xff000000) break;
                          uVar18 = uVar18 + 1;
                          if (local_20 <= uVar18) goto LAB_00a179c2;
                          fVar19 = (float10)fVar5;
                        }
                        bVar7 = true;
                      }
                    }
LAB_00a179c2:
                    if ((DAT_00d384ae != '\0') && ((char)piVar10[0x12] != '\0')) {
                      pvVar11 = (void *)(**(code **)(*piVar10 + 0x54))();
                    }
                    local_8 = 0xffffffff;
                    if (bVar7) {
                      if (piVar12 == (int *)0x0) {
                        ExceptionList = local_10;
                        return pvVar11;
                      }
                      piVar10 = piVar12 + 1;
                      LOCK();
                      iVar17 = *piVar10;
                      pvVar11 = (void *)*piVar10;
                      *piVar10 = iVar17 + -1;
                      UNLOCK();
                      if (iVar17 + -1 != 0) {
                        ExceptionList = local_10;
                        return pvVar11;
                      }
                      iVar17 = *piVar12;
                      goto LAB_00a17bc0;
                    }
                    iVar17 = local_24;
                    if (piVar12 != (int *)0x0) {
                      LOCK();
                      iVar2 = piVar12[1] + -1;
                      piVar12[1] = iVar2;
                      UNLOCK();
                      if (iVar2 == 0) {
                        (**(code **)(*piVar12 + 4))();
                        iVar17 = local_24;
                      }
                    }
                  }
                }
              }
              local_28 = (int *)((int)local_28 + 1);
            } while (local_28 < (int *)(uint)*(ushort *)(iVar17 + 0x2a));
          }
          iVar17 = *(int *)((int)pvVar9 + 8);
          if ((iVar17 != 0) && (*(short *)(iVar17 + -4) != 0)) {
            FUN_005efb80(iVar17);
          }
          FUN_00404210(" has no alpha texture\n",0x16);
          piVar10 = (int *)FUN_0045b650(0);
          if (piVar10 != (int *)0x0) {
            LOCK();
            piVar10[1] = piVar10[1] + 1;
            UNLOCK();
          }
          local_8 = 1;
          FUN_0060d7b0(piVar10);
          puVar8 = (undefined4 *)FUN_004d95b0(0x24);
          local_8._0_1_ = 2;
          if (puVar8 == (undefined4 *)0x0) {
            puVar8 = (undefined4 *)0x0;
          }
          else {
            FUN_0045ab60();
            *puVar8 = NiAlphaProperty::vftable;
            *(undefined1 *)(puVar8 + 8) = 0;
            puVar8[7] = 0x10000ec;
          }
          local_8 = CONCAT31(local_8._1_3_,1);
          if ((*(byte *)(piVar10 + 7) & 1) == 0) {
            puVar8[7] = puVar8[7] & 0xfffffffe;
          }
          else {
            puVar8[7] = puVar8[7] | 1;
          }
          uVar18 = puVar8[7];
          uVar3 = ((uint)piVar10[7] >> 1 & 0xf) * 2;
          puVar8[7] = uVar18 & 0xffffffe1 | uVar3;
          puVar8[7] = uVar18 & 0xfffffc01 | uVar3 | ((uint)piVar10[7] >> 5 & 0xf) << 5;
          *(char *)(puVar8 + 8) = (char)piVar10[8];
          FUN_0045c070(puVar8);
          piVar12 = piVar10 + 1;
          LOCK();
          iVar17 = *piVar12;
          pvVar11 = (void *)*piVar12;
          *piVar12 = iVar17 + -1;
          UNLOCK();
          if (iVar17 + -1 == 0) {
            iVar17 = *piVar10;
LAB_00a17bc0:
            local_8 = 0xffffffff;
            pvVar11 = (void *)(**(code **)(iVar17 + 4))();
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return pvVar11;
}



// --- FUN_00a17be0 @ 00a17be0 (226 bytes) ---

int FUN_00a17be0(int param_1,int param_2)

{
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1ed3b;
  local_10 = ExceptionList;
  local_14 = 0;
  local_34 = 0xf;
  local_38 = 0;
  local_48 = local_48 & 0xffffff00;
  local_8 = 0;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_004095b0(local_4c,0,0xffffffff);
  }
  else {
    ExceptionList = &local_10;
    FUN_0045b9f0();
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_00a187e0(param_2,local_30);
    FUN_00500060(local_30);
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_004095b0(local_4c,0,0xffffffff);
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
  }
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a17cd0 @ 00a17cd0 (91 bytes) ---

undefined4 * __thiscall FUN_00a17cd0(undefined4 *param_1,byte param_2)

{
  if ((param_2 & 2) != 0) {
    _eh_vector_destructor_iterator_(param_1,0xc,param_1[-1],(_func_void_void_ptr *)&LAB_00a15af0);
    if ((param_2 & 1) != 0) {
      FUN_004d96c0(param_1 + -1,0xc);
    }
    return param_1 + -1;
  }
  *param_1 = &PTR_FUN_00cb49d8;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xc);
  }
  return param_1;
}



// --- FUN_00a17d50 @ 00a17d50 (91 bytes) ---

undefined4 * __thiscall FUN_00a17d50(undefined4 *param_1,byte param_2)

{
  if ((param_2 & 2) != 0) {
    _eh_vector_destructor_iterator_(param_1,0x18,param_1[-1],(_func_void_void_ptr *)&LAB_00a15b00);
    if ((param_2 & 1) != 0) {
      FUN_004d96c0(param_1 + -1,0x18);
    }
    return param_1 + -1;
  }
  *param_1 = &PTR_FUN_00cb49dc;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}




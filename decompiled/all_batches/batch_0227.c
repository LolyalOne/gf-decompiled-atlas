// === GrandFantasia.exe FULL DECOMPILE batch_0227.c (funcs 9041..9080 / 52225) ===

// --- FUN_00631ee0 @ 00631ee0 (198 bytes) ---

void __thiscall
FUN_00631ee0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_00631940(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_006298d0();
    FUN_00631b80(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00631fb0 @ 00631fb0 (95 bytes) ---

int __fastcall FUN_00631fb0(int param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfa82e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0xf;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  local_8 = 2;
  FUN_0067b5f0(1);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00632010 @ 00632010 (129 bytes) ---

void __fastcall FUN_00632010(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x68)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x54));
  }
  *(undefined4 *)(param_1 + 0x68) = 0xf;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_004fd590(*(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),param_1 + 0x10,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_004fd590(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_006320a0 @ 006320a0 (38 bytes) ---

void __fastcall FUN_006320a0(int param_1)

{
  undefined1 local_c [8];
  
  FUN_00631ee0(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_006320e0 @ 006320e0 (30 bytes) ---

undefined4 __thiscall FUN_006320e0(undefined4 param_1,byte param_2)

{
  FUN_00630d50();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00632110 @ 00632110 (24 bytes) ---

void __thiscall FUN_00632110(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,0,0,1);
  return;
}



// --- FUN_00632130 @ 00632130 (33 bytes) ---

void __fastcall FUN_00632130(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x84) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x84))(1);
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  return;
}



// --- FUN_00632160 @ 00632160 (29 bytes) ---

void __thiscall FUN_00632160(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x84) != 0) {
    FUN_006643c0(param_2);
  }
  return;
}



// --- FUN_006321a0 @ 006321a0 (23 bytes) ---

void __thiscall FUN_006321a0(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x84) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x2c) = param_2;
  }
  return;
}



// --- FUN_00632200 @ 00632200 (275 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00632200(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_40 [9];
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = *(float *)(param_1 + 0x88) - *param_2;
  local_c = *(float *)(param_1 + 0x8c) - param_2[1];
  local_8 = *(float *)(param_1 + 0x90) - param_2[2];
  fVar1 = local_10 * local_10 + local_c * local_c + local_8 * local_8;
  fVar2 = SQRT(fVar1);
  if (_DAT_00c46890 < fVar2 == (NAN(_DAT_00c46890) || NAN(fVar2))) {
    local_8 = 0.0;
    local_10 = 0.0;
    local_c = 0.0;
  }
  else {
    fVar2 = 1.0 / fVar2;
    local_10 = local_10 * fVar2;
    local_c = local_c * fVar2;
    local_8 = local_8 * fVar2;
  }
  local_1c = DAT_00d3835c * local_c - DAT_00d38358 * local_8;
  local_18 = DAT_00d38354 * local_8 - DAT_00d3835c * local_10;
  local_14 = DAT_00d38358 * local_10 - DAT_00d38354 * local_c;
  FUN_004627a0(&local_1c,&local_10,&DAT_00d38354);
  puVar4 = local_40;
  puVar5 = (undefined4 *)(param_1 + 0x30);
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  if (param_3 != (float *)0x0) {
    *param_3 = -local_10;
    param_3[1] = -local_c;
    param_3[2] = -local_8;
  }
  return (float10)fVar1;
}



// --- FUN_00632320 @ 00632320 (240 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00632320(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_LAB_00c8e408;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x3f800000;
  param_1[6] = 0x3f800000;
  param_1[10] = 0;
  param_1[7] = 0x3f800000;
  param_1[0xb] = 0;
  param_1[8] = 0x3f800000;
  param_1[9] = 0x3f800000;
  param_1[0xc] = _DAT_00c8d298;
  uVar1 = _DAT_00c468a0;
  param_1[0xd] = _DAT_00c468a0;
  param_1[0xe] = uVar1;
  param_1[0xf] = 0;
  param_1[0x14] = 0;
  param_1[0x10] = 0;
  param_1[0x19] = 0;
  param_1[0x11] = 0;
  param_1[0x1e] = 0;
  param_1[0x12] = 0;
  param_1[0x1f] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  param_1[0x21] = 0;
  param_1[0x10] = DAT_00d383a4;
  param_1[0x11] = DAT_00d383a8;
  param_1[0x12] = DAT_00d383ac;
  param_1[0x13] = DAT_00d383b0;
  param_1[0x15] = DAT_00d383a4;
  param_1[0x16] = DAT_00d383a8;
  param_1[0x17] = DAT_00d383ac;
  param_1[0x18] = DAT_00d383b0;
  param_1[0x1a] = DAT_00d383a4;
  param_1[0x1b] = DAT_00d383a8;
  param_1[0x1c] = DAT_00d383ac;
  param_1[0x1d] = DAT_00d383b0;
  return;
}



// --- FUN_00632410 @ 00632410 (87 bytes) ---

void __thiscall FUN_00632410(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 8) == 0) {
    FUN_004fe8f0(0,"m_pkNifRoot","error.log","..\\Model.cpp",0x41);
  }
  FUN_0045b550(param_2,1);
  (**(code **)(**(int **)(param_1 + 8) + 0x4c))();
  FUN_0045b9f0();
  FUN_0045bbf0();
  return;
}



// --- FUN_00632470 @ 00632470 (33 bytes) ---

void __thiscall FUN_00632470(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_009ef0a0(param_2);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x2c) = param_3;
    }
  }
  return;
}



// --- FUN_006324a0 @ 006324a0 (465 bytes) ---

void __thiscall FUN_006324a0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa870;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  switch(param_2) {
  case 0:
    ExceptionList = &local_10;
    param_2 = FUN_00455150("KNOCK01");
    local_8 = 0;
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x5c))(&param_2);
    local_8 = 0xffffffff;
    FUN_00401710();
    if (iVar1 != 0) {
      *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) & 0xfffe;
    }
    local_14 = FUN_00455150("KNOCK02");
    local_8 = 1;
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x5c))(&local_14);
    local_8 = 0xffffffff;
    FUN_00401710();
    if (iVar1 != 0) {
      *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) & 0xfffe;
    }
    local_18 = FUN_00455150("KNOCK03");
    local_8 = 2;
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x5c))(&local_18);
    local_8 = 0xffffffff;
    FUN_00401710();
    if (iVar1 == 0) {
      ExceptionList = local_10;
      return;
    }
    *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) & 0xfffe;
    ExceptionList = local_10;
    return;
  case 1:
    ExceptionList = &local_10;
    local_1c = FUN_00455150("KNOCK01");
    local_8 = 3;
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x5c))(&local_1c);
    break;
  case 2:
    ExceptionList = &local_10;
    FUN_006324a0(1);
    local_20 = FUN_00455150("KNOCK02");
    local_8 = 4;
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x5c))(&local_20);
    break;
  case 3:
    ExceptionList = &local_10;
    FUN_006324a0(2);
    local_24 = FUN_00455150("KNOCK03");
    local_8 = 5;
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x5c))(&local_24);
    break;
  default:
    goto switchD_006324d5_default;
  }
  local_8 = 0xffffffff;
  FUN_00401710();
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) | 1;
  }
switchD_006324d5_default:
  ExceptionList = local_10;
  return;
}



// --- FUN_00632690 @ 00632690 (34 bytes) ---

void __thiscall FUN_00632690(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_009ef0a0(param_2);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x28) = 0;
    }
  }
  return;
}



// --- FUN_006326c0 @ 006326c0 (34 bytes) ---

void __thiscall FUN_006326c0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_009ef0a0(param_2);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x28) = 2;
    }
  }
  return;
}



// --- FUN_006326f0 @ 006326f0 (96 bytes) ---

void __thiscall
FUN_006326f0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = (int *)(**(code **)(*(int *)param_1[2] + 0x5c))(param_2);
  if (piVar2 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6f9ac) {
        bVar1 = 1;
        goto LAB_00632728;
      }
    }
    bVar1 = 0;
LAB_00632728:
    if ((-(uint)bVar1 & (uint)piVar2) != 0) {
      (**(code **)(*param_1 + 0x18))(-(uint)bVar1 & (uint)piVar2,param_3,param_4,param_5);
    }
  }
  return;
}



// --- FUN_00632750 @ 00632750 (23 bytes) ---

void FUN_00632750(void)

{
  if (DAT_00d76194 != 0) {
    FUN_00603120();
    return;
  }
  return;
}



// --- FUN_00632770 @ 00632770 (164 bytes) ---

void __thiscall FUN_00632770(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa885;
  local_10 = ExceptionList;
  iVar2 = 0;
  ExceptionList = &local_10;
  if (*(undefined4 **)(param_1 + 0x84) != (undefined4 *)0x0) {
    ExceptionList = &local_10;
    (**(code **)**(undefined4 **)(param_1 + 0x84))(1);
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  iVar1 = FUN_00401370(0x40);
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_006af730(*(int *)(param_1 + 8) + 0x54,*(undefined4 *)(param_1 + 0x1c),0);
  }
  local_8 = 0xffffffff;
  FUN_006af8c0(param_2);
  *(int *)(param_1 + 0x84) = iVar2;
  *(undefined1 *)(iVar2 + 0x30) = param_3;
  FUN_006643c0(0);
  ExceptionList = local_10;
  return;
}



// --- FUN_00632820 @ 00632820 (23 bytes) ---

void __fastcall FUN_00632820(int param_1)

{
  if (*(int *)(param_1 + 0x84) != 0) {
    FUN_00603120();
    return;
  }
  return;
}



// --- FUN_00632840 @ 00632840 (81 bytes) ---

void FUN_00632840(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d761a8;
  if (DAT_00d761a8 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d761a8[1] + -1;
    DAT_00d761a8[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d761a8 = (int *)0x0;
  }
  piVar2 = DAT_00d761ac;
  if (DAT_00d761ac != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d761ac[1] + -1;
    DAT_00d761ac[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d761ac = (int *)0x0;
  }
  return;
}



// --- FUN_006328a0 @ 006328a0 (49 bytes) ---

void FUN_006328a0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = DAT_00d761a8;
  if (DAT_00d761a8 != 0) {
    *(undefined4 *)(DAT_00d761a8 + 0xe8) = *param_1;
    *(undefined4 *)(iVar2 + 0xec) = param_1[1];
    uVar1 = param_1[2];
    *(int *)(iVar2 + 0xbc) = *(int *)(iVar2 + 0xbc) + 1;
    *(undefined4 *)(iVar2 + 0xf0) = uVar1;
  }
  return;
}



// --- FUN_006328e0 @ 006328e0 (140 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_006328e0(int param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  if ((char)param_5 != '\0') {
    FUN_005f9470();
  }
  if (param_3 != 0) {
    (**(code **)(*param_2 + 0x88))(param_3,1);
  }
  if ((char)param_4 != '\0') {
    *(ushort *)(param_2 + 0x2b) = *(ushort *)(param_2 + 0x2b) | 2;
    param_4._3_1_ = 1;
    param_5._3_1_ = 0;
    (**(code **)(**(int **)(param_1 + 8) + 0x60))((int)&param_4 + 3,1,(int)&param_5 + 3);
  }
  FUN_0045b550(_DAT_00d7136c,1);
  (**(code **)(**(int **)(param_1 + 8) + 0x4c))();
  FUN_0045b9f0();
  FUN_0045bbf0();
  return;
}



// --- FUN_00632970 @ 00632970 (220 bytes) ---

undefined4 FUN_00632970(int *param_1,undefined4 *param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  if (param_1 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6faa0) {
        piVar4 = (int *)FUN_0045b650(8);
        if (piVar4 == (int *)0x0) {
          return 0;
        }
        puVar3 = (undefined4 *)(**(code **)(*piVar4 + 8))();
        goto joined_r0x006329ba;
      }
    }
  }
  return 0;
joined_r0x006329ba:
  if (puVar3 == (undefined4 *)0x0) goto LAB_006329ce;
  if (puVar3 == &DAT_00d6f9bc) {
    bVar1 = 1;
    goto LAB_006329d0;
  }
  puVar3 = (undefined4 *)puVar3[1];
  goto joined_r0x006329ba;
LAB_006329ce:
  bVar1 = 0;
LAB_006329d0:
  if ((((-(uint)bVar1 & (uint)piVar4) != 0) &&
      (iVar5 = **(int **)((-(uint)bVar1 & (uint)piVar4) + 0x24), iVar5 != 0)) &&
     (piVar4 = *(int **)(iVar5 + 8), piVar4 != (int *)0x0)) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6fb84) {
        bVar1 = 1;
        goto LAB_00632a05;
      }
    }
    bVar1 = 0;
LAB_00632a05:
    if ((-(uint)bVar1 & (uint)piVar4) != 0) {
      cVar2 = FUN_0045f5b0(*(undefined4 *)((-(uint)bVar1 & (uint)piVar4) + 0x38));
      if (cVar2 == '\0') {
        iVar5 = FUN_009e9af0(*param_2);
        if (iVar5 == 0) {
          return 0;
        }
        FUN_009f3620(param_1,iVar5);
      }
      return 1;
    }
  }
  return 0;
}



// --- FUN_00632a50 @ 00632a50 (300 bytes) ---

int __thiscall FUN_00632a50(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa89f;
  local_10 = ExceptionList;
  local_14 = param_1;
  if (*(int *)(param_1 + 0x2c) == 0) {
    ExceptionList = &local_10;
    if ((*(int *)(param_1 + 0x10) == 0) &&
       (ExceptionList = &local_10,
       iVar5 = FUN_004fe8f0(0,"IModel::Say m_spL12 is NULL!","error.log","..\\Model.cpp",0x1f8),
       *(int *)(param_1 + 0x10) == 0)) {
      ExceptionList = local_10;
      return iVar5;
    }
    local_14 = FUN_00455150(param_3);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    local_8 = 1;
    if (DAT_00d758ec == 0) {
      FUN_005f2f30();
    }
    FUN_00620670(param_2,uVar4,&local_14,param_1 + 0x28);
    local_8 = 0xffffffff;
    param_3 = FUN_00401710();
  }
  else {
    ExceptionList = &local_10;
    param_3 = FUN_00455150(param_3);
    local_8 = 0;
    FUN_006d6ae0(&param_3);
    iVar5 = param_3;
    local_8 = 0xffffffff;
    if (param_3 != 0) {
      uVar3 = *(undefined2 *)(param_3 + -2);
      piVar1 = (int *)(param_3 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar5,uVar3);
        iVar5 = DAT_00d5a270;
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
        ExceptionList = local_10;
        return iVar5;
      }
    }
  }
  ExceptionList = local_10;
  return param_3;
}



// --- FUN_00632b80 @ 00632b80 (238 bytes) ---

void __thiscall
FUN_00632b80(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,float param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa8b4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(undefined4 **)(param_1 + 0x84) != (undefined4 *)0x0) {
    ExceptionList = &local_10;
    (**(code **)**(undefined4 **)(param_1 + 0x84))(1);
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  if (param_5 < 0.0 != (param_5 == 0.0)) {
    param_5 = *(float *)(param_1 + 0x1c);
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = FUN_00603a70();
  iVar1 = *(int *)(iVar1 + 0xc);
  iVar2 = FUN_00401370(0x40);
  iVar3 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar4 = 0;
    iVar2 = FUN_0060aa80(0);
    iVar3 = FUN_00664cf0(param_2,param_5,param_1,*(undefined4 *)(iVar2 + 0x40),uVar4);
  }
  *(int *)(param_1 + 0x84) = iVar3;
  *(ushort *)(iVar3 + 0x3a) = (iVar1 != param_1) + 2;
  *(undefined1 *)(*(int *)(param_1 + 0x84) + 0x30) = param_4;
  local_8 = 0xffffffff;
  FUN_006643c0(0);
  ExceptionList = local_10;
  return;
}



// --- FUN_00632c70 @ 00632c70 (210 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00632cbf) */
/* WARNING: Removing unreachable block (ram,0x00632ccc) */

void __fastcall FUN_00632c70(int param_1)

{
  rsize_t _DstSize;
  int *piVar1;
  int iVar2;
  int *_Dst;
  
  _Dst = DAT_00d77a40;
  if (*(int *)(param_1 + 0x2c) != 0) {
    if (DAT_00d77a44 < DAT_00d77a40) {
      FUN_004dd294();
    }
    while( true ) {
      piVar1 = DAT_00d77a44;
      if (DAT_00d77a44 < DAT_00d77a40) {
        FUN_004dd294();
      }
      if (_Dst == piVar1) break;
      if (DAT_00d77a44 <= _Dst) {
        FUN_004dd294();
      }
      if (*_Dst == *(int *)(param_1 + 0x2c)) {
        iVar2 = (int)DAT_00d77a44 - (int)(_Dst + 1) >> 2;
        if (0 < iVar2) {
          _DstSize = iVar2 * 4;
          _memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
        }
        DAT_00d77a44 = DAT_00d77a44 + -1;
      }
      else {
        if (DAT_00d77a44 <= _Dst) {
          FUN_004dd294();
        }
        _Dst = _Dst + 1;
      }
    }
    if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x98))(1);
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
  }
  return;
}



// --- FUN_00632d50 @ 00632d50 (587 bytes) ---

int * __fastcall FUN_00632d50(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bfa921;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_LAB_00c8e408;
  local_8 = 8;
  if ((undefined4 *)param_1[0x21] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x21])(1);
    param_1[0x21] = 0;
  }
  piVar6 = (int *)param_1[2];
  if (piVar6 != (int *)0x0) {
    LOCK();
    iVar5 = piVar6[1] + -1;
    piVar6[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar6 + 4))();
    }
    param_1[2] = 0;
  }
  piVar6 = (int *)param_1[3];
  if (piVar6 != (int *)0x0) {
    LOCK();
    iVar5 = piVar6[1] + -1;
    piVar6[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar6 + 4))();
    }
    param_1[3] = 0;
  }
  piVar6 = (int *)FUN_00632c70();
  iVar5 = param_1[0x1f];
  local_8._0_1_ = 7;
  if (iVar5 != 0) {
    uVar3 = *(undefined2 *)(iVar5 + -2);
    piVar6 = (int *)(iVar5 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      piVar6 = &DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar5 = param_1[0x1e];
  local_8._0_1_ = 6;
  if (iVar5 != 0) {
    uVar3 = *(undefined2 *)(iVar5 + -2);
    piVar6 = (int *)(iVar5 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      piVar6 = &DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar5 = param_1[0x19];
  local_8._0_1_ = 5;
  if (iVar5 != 0) {
    uVar3 = *(undefined2 *)(iVar5 + -2);
    piVar6 = (int *)(iVar5 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      piVar6 = &DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar5 = param_1[0x14];
  local_8._0_1_ = 4;
  if (iVar5 != 0) {
    uVar3 = *(undefined2 *)(iVar5 + -2);
    piVar6 = (int *)(iVar5 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      piVar6 = &DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar5 = param_1[0xf];
  local_8._0_1_ = 3;
  if (iVar5 != 0) {
    uVar3 = *(undefined2 *)(iVar5 + -2);
    piVar6 = (int *)(iVar5 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      piVar6 = &DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  piVar4 = (int *)param_1[4];
  local_8._0_1_ = 2;
  if (piVar4 != (int *)0x0) {
    piVar1 = piVar4 + 1;
    LOCK();
    iVar5 = *piVar1;
    piVar6 = (int *)*piVar1;
    *piVar1 = iVar5 + -1;
    UNLOCK();
    if (iVar5 + -1 == 0) {
      piVar6 = (int *)(**(code **)(*piVar4 + 4))();
    }
  }
  piVar4 = (int *)param_1[3];
  local_8._0_1_ = 1;
  if (piVar4 != (int *)0x0) {
    piVar1 = piVar4 + 1;
    LOCK();
    iVar5 = *piVar1;
    piVar6 = (int *)*piVar1;
    *piVar1 = iVar5 + -1;
    UNLOCK();
    if (iVar5 + -1 == 0) {
      piVar6 = (int *)(**(code **)(*piVar4 + 4))();
    }
  }
  piVar4 = (int *)param_1[2];
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar4 != (int *)0x0) {
    piVar1 = piVar4 + 1;
    LOCK();
    iVar5 = *piVar1;
    piVar6 = (int *)*piVar1;
    *piVar1 = iVar5 + -1;
    UNLOCK();
    if (iVar5 + -1 == 0) {
      piVar6 = (int *)(**(code **)(*piVar4 + 4))();
    }
  }
  piVar4 = (int *)param_1[1];
  local_8 = 0xffffffff;
  if (piVar4 != (int *)0x0) {
    piVar1 = piVar4 + 1;
    LOCK();
    iVar5 = *piVar1;
    piVar6 = (int *)*piVar1;
    *piVar1 = iVar5 + -1;
    UNLOCK();
    if (iVar5 + -1 == 0) {
      piVar6 = (int *)(**(code **)(*piVar4 + 4))();
    }
  }
  ExceptionList = local_10;
  return piVar6;
}



// --- FUN_00632fa0 @ 00632fa0 (179 bytes) ---

uint FUN_00632fa0(int param_1,uint *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  
  if (param_1 - 1U != 0) {
    return param_1 - 1U & 0xffffff00;
  }
  puVar5 = (undefined4 *)*param_2;
  if (puVar5 != (undefined4 *)0x0) {
    for (puVar4 = (undefined *)(**(code **)*puVar5)(); puVar4 != (undefined *)0x0;
        puVar4 = *(undefined **)(puVar4 + 4)) {
      if (puVar4 == &DAT_00d761b0) {
        bVar3 = 1;
        goto LAB_00632fd6;
      }
    }
    bVar3 = 0;
LAB_00632fd6:
    if ((-(uint)bVar3 & (uint)puVar5) == 0) {
      if ((int *)*param_2 != (int *)0x0) {
        (**(code **)(*(int *)*param_2 + 4))(1);
        *param_2 = 0;
      }
    }
    else if (*param_2 != 0) goto LAB_00633024;
  }
  puVar5 = (undefined4 *)FUN_00401370(0x88);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_00632320();
    *puVar5 = &PTR_LAB_00c8e490;
  }
  *param_2 = (uint)puVar5;
LAB_00633024:
  piVar1 = (int *)*param_2;
  if (piVar1[2] == 0) {
    iVar2 = *piVar1;
    uVar6 = FUN_004fea80("ErrTID:%6d",param_3);
    uVar7 = (**(code **)(iVar2 + 0xc))(uVar6);
    return uVar7;
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}



// --- FUN_00633060 @ 00633060 (1705 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00633060(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa93e;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    if ((*(int *)(param_1 + 0x2c) == 0) &&
       ((((((NAN(_DAT_00c468a0) || NAN(*(float *)(param_1 + 0x38))) ==
            (_DAT_00c468a0 == *(float *)(param_1 + 0x38)) ||
           ((NAN(_DAT_00c468a0) || NAN(*(float *)(param_1 + 0x34))) ==
            (_DAT_00c468a0 == *(float *)(param_1 + 0x34)))) || (*(int *)(param_1 + 0x3c) != 0)) ||
         ((*(int *)(param_1 + 0x50) != 0 || (*(int *)(param_1 + 100) != 0)))) ||
        ((*(int *)(param_1 + 0x78) != 0 ||
         (ExceptionList = &local_10, *(int *)(param_1 + 0x7c) != 0)))))) {
      ExceptionList = &local_10;
      iVar1 = FUN_00401370();
      local_8 = 0;
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_006d6700();
      }
      local_8 = 0xffffffff;
      *(int *)(param_1 + 0x2c) = iVar1;
      if (iVar1 != 0) {
        FUN_009ecf20();
        FUN_00409840();
        local_8 = 1;
        (**(code **)(**(int **)(param_1 + 0x2c) + 8))();
        local_8 = 0xffffffff;
        if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        FUN_009ecf70();
      }
    }
    if (DAT_00d758ec == 0) {
      FUN_005f2f30();
    }
    FUN_0061ec00();
    if (DAT_00d758ec == 0) {
      FUN_005f2f30();
    }
    FUN_0061ec00();
    if (DAT_00d758ec == 0) {
      FUN_005f2f30();
    }
    FUN_0061ec00();
    if (DAT_00d758ec == 0) {
      FUN_005f2f30();
    }
    FUN_0061ec00();
    if (DAT_00d758ec == 0) {
      FUN_005f2f30();
    }
    FUN_0061ec00();
    if (DAT_00d758ec == 0) {
      FUN_005f2f30();
    }
    FUN_0061ec00();
    if (DAT_00d758ec == 0) {
      FUN_005f2f30();
    }
    FUN_0061ec00();
  }
  else {
    ExceptionList = &local_10;
    if (param_2 == 1) {
      ExceptionList = &local_10;
      FUN_00632c70();
    }
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_00455150(0);
    FUN_006d6500(2);
    FUN_00455150(0);
    FUN_006d6500(1);
    if (*(int *)(param_1 + 0x3c) != 0) {
      piVar2 = (int *)(*(int *)(param_1 + 0x3c) + -8);
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    FUN_006d6500(3);
    if (*(int *)(param_1 + 0x50) != 0) {
      piVar2 = (int *)(*(int *)(param_1 + 0x50) + -8);
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    FUN_006d6500(4);
    if (*(int *)(param_1 + 100) != 0) {
      piVar2 = (int *)(*(int *)(param_1 + 100) + -8);
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    FUN_006d6500(5);
    if (*(int *)(param_1 + 0x78) != 0) {
      piVar2 = (int *)(*(int *)(param_1 + 0x78) + -8);
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    FUN_006d6500(6);
    if (*(int *)(param_1 + 0x7c) != 0) {
      piVar2 = (int *)(*(int *)(param_1 + 0x7c) + -8);
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    FUN_006d6500(7);
    FUN_006d6430();
    FUN_006d6430();
    FUN_006d6430();
    ExceptionList = local_10;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 == 0) {
    FUN_004fe8f0(0,"IModel::ReloadHID m_spL12 is NULL!","error.log");
  }
  else {
    if ((NAN(_DAT_00c468a0) || NAN(*(float *)(param_1 + 0x38))) ==
        (_DAT_00c468a0 == *(float *)(param_1 + 0x38))) {
      if ((param_2 == 1) || (param_2 == 3)) {
        if (DAT_00d758ec == 0) {
          FUN_005f2f30();
        }
        FUN_0061ff60(iVar1);
      }
    }
    else {
      if (DAT_00d758ec == 0) {
        FUN_005f2f30();
      }
      FUN_0061ec00();
    }
    if ((NAN(_DAT_00c468a0) || NAN(*(float *)(param_1 + 0x34))) ==
        (_DAT_00c468a0 == *(float *)(param_1 + 0x34))) {
      if ((param_2 == 1) || (param_2 == 4)) {
        if (DAT_00d758ec == 0) {
          FUN_005f2f30();
        }
        FUN_0061ff40(iVar1);
      }
    }
    else {
      if (DAT_00d758ec == 0) {
        FUN_005f2f30();
      }
      FUN_0061ec00();
    }
    if (*(int *)(param_1 + 0x3c) == 0) {
      if (DAT_00d758ec == 0) {
        FUN_005f2f30();
      }
      FUN_0061ec00();
    }
    else if ((param_2 == 1) || (param_2 == 5)) {
      if (DAT_00d758ec == 0) {
        FUN_005f2f30();
      }
      FUN_0061ff80(iVar1);
      if (DAT_00d758ec == 0) {
        FUN_005f2f30();
      }
      FUN_0061e250(*(undefined4 *)(param_1 + 0x28));
    }
    if (*(int *)(param_1 + 0x50) == 0) {
      if (DAT_00d758ec == 0) {
        FUN_005f2f30();
      }
      FUN_0061ec00();
    }
    else if ((param_2 == 1) || (param_2 == 6)) {
      if (DAT_00d758ec == 0) {
        FUN_005f2f30();
      }
      FUN_0061ffa0(iVar1);
      if (DAT_00d758ec == 0) {
        FUN_005f2f30();
      }
      FUN_0061e250(*(undefined4 *)(param_1 + 0x28));
    }
    if (*(int *)(param_1 + 100) == 0) {
      if (DAT_00d758ec == 0) {
        FUN_005f2f30();
      }
      FUN_0061ec00();
    }
    else if ((param_2 == 1) || (param_2 == 7)) {
      if (DAT_00d758ec == 0) {
        FUN_005f2f30();
      }
      FUN_0061ffc0(iVar1);
      if (DAT_00d758ec == 0) {
        FUN_005f2f30();
      }
      FUN_0061e250(*(undefined4 *)(param_1 + 0x28));
    }
    if (*(int *)(param_1 + 0x78) == 0) {
      if (DAT_00d758ec == 0) {
        FUN_005f2f30();
      }
      FUN_0061ec00();
    }
    else if ((param_2 == 1) || (param_2 == 8)) {
      if (DAT_00d758ec == 0) {
        FUN_005f2f30();
      }
      FUN_0061ffe0(iVar1);
    }
    if (*(int *)(param_1 + 0x7c) == 0) {
      if (DAT_00d758ec == 0) {
        FUN_005f2f30();
      }
      FUN_0061ec00();
    }
    else if ((param_2 == 1) || (param_2 == 9)) {
      if (DAT_00d758ec == 0) {
        FUN_005f2f30();
      }
      FUN_00620160(iVar1);
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      *(float *)(*(int *)(*(int *)(param_1 + 0x28) + 0x1c) + 0x60) =
           ABS(1.0 / *(float *)(*(int *)(param_1 + 8) + 0x60));
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00633710 @ 00633710 (154 bytes) ---

void __thiscall FUN_00633710(int param_1,int param_2,int *param_3,float param_4)

{
  int *piVar1;
  
  switch(param_2) {
  case 1:
    if ((NAN(param_4) || NAN(*(float *)(param_1 + 0x38))) != (param_4 == *(float *)(param_1 + 0x38))
       ) {
      return;
    }
    *(float *)(param_1 + 0x38) = param_4;
    FUN_00633060(param_2 + 2);
    return;
  case 2:
    if ((NAN(param_4) || NAN(*(float *)(param_1 + 0x34))) != (param_4 == *(float *)(param_1 + 0x34))
       ) {
      return;
    }
    *(float *)(param_1 + 0x34) = param_4;
    FUN_00633060(param_2 + 2);
    return;
  case 3:
    piVar1 = (int *)(param_1 + 0x3c);
    break;
  case 4:
    piVar1 = (int *)(param_1 + 0x50);
    break;
  case 5:
    piVar1 = (int *)(param_1 + 100);
    break;
  case 6:
    piVar1 = (int *)(param_1 + 0x78);
    break;
  case 7:
    piVar1 = (int *)(param_1 + 0x7c);
    break;
  default:
    goto switchD_00633722_default;
  }
  if (*piVar1 == *param_3) {
    return;
  }
  FUN_00413100(param_3);
switchD_00633722_default:
  FUN_00633060(param_2 + 2);
  return;
}



// --- FUN_006337d0 @ 006337d0 (152 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_006337d0(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa950;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00455150(0);
  local_8 = 0;
  local_14 = iVar3;
  piVar4 = (int *)FUN_00633710(param_1,&local_14,_DAT_00c468a0);
  local_8 = 0xffffffff;
  if (iVar3 != 0) {
    uVar2 = *(undefined2 *)(iVar3 + -2);
    piVar4 = (int *)(iVar3 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      piVar4 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return piVar4;
}



// --- FUN_00633870 @ 00633870 (171 bytes) ---

void __thiscall FUN_00633870(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  
  if (param_2 == 3) {
    cVar1 = FUN_0044d980(param_3);
    if (cVar1 != '\0') {
      return;
    }
    *(undefined4 *)(param_1 + 0x40) = *param_3;
    *(undefined4 *)(param_1 + 0x44) = param_3[1];
    *(undefined4 *)(param_1 + 0x48) = param_3[2];
    *(undefined4 *)(param_1 + 0x4c) = param_3[3];
  }
  else if (param_2 == 4) {
    cVar1 = FUN_0044d980(param_3);
    if (cVar1 != '\0') {
      return;
    }
    *(undefined4 *)(param_1 + 0x54) = *param_3;
    *(undefined4 *)(param_1 + 0x58) = param_3[1];
    *(undefined4 *)(param_1 + 0x5c) = param_3[2];
    *(undefined4 *)(param_1 + 0x60) = param_3[3];
  }
  else if (param_2 == 5) {
    cVar1 = FUN_0044d980(param_3);
    if (cVar1 != '\0') {
      return;
    }
    *(undefined4 *)(param_1 + 0x68) = *param_3;
    *(undefined4 *)(param_1 + 0x6c) = param_3[1];
    *(undefined4 *)(param_1 + 0x70) = param_3[2];
    *(undefined4 *)(param_1 + 0x74) = param_3[3];
  }
  FUN_00633060(param_2 + 2);
  return;
}



// --- FUN_00633920 @ 00633920 (328 bytes) ---

void __fastcall FUN_00633920(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa97c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d761a8 == (int *)0x0) {
    ExceptionList = &local_10;
    iVar2 = FUN_004d95b0();
    local_8 = 0;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_004816f0();
    }
    piVar1 = DAT_00d761a8;
    local_8 = 0xffffffff;
    if (DAT_00d761a8 != piVar3) {
      if (DAT_00d761a8 != (int *)0x0) {
        LOCK();
        iVar2 = DAT_00d761a8[1] + -1;
        DAT_00d761a8[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      DAT_00d761a8 = piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
    if (DAT_00d761a8 != (int *)0x0) {
      LOCK();
      DAT_00d761a8[1] = DAT_00d761a8[1] + 1;
      UNLOCK();
    }
    local_8 = 1;
    FUN_004096a0("model_light",0xb);
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_00600820();
    local_8 = 0xffffffff;
    FUN_009e5560();
    if ((DAT_00d761a8 == (int *)0x0) && (FUN_004fe8f0(), DAT_00d761a8 == (int *)0x0)) {
      ExceptionList = local_10;
      return;
    }
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0046c5a0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00633a70 @ 00633a70 (62 bytes) ---

void __thiscall FUN_00633a70(int param_1,char param_2)

{
  if (param_2 != '\0') {
    FUN_00633920();
    FUN_0045bbf0();
    return;
  }
  if (DAT_00d761a8 != 0) {
    FUN_0046ca40(*(undefined4 *)(param_1 + 8));
  }
  FUN_0045bbf0();
  return;
}



// --- FUN_00633ab0 @ 00633ab0 (181 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00633ab0(int param_1)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  
  iVar5 = FUN_0060aa80();
  if (*(int *)(param_1 + 0x2c) == 0) {
    iVar4 = *(int *)(param_1 + 0x28);
    if (iVar4 != 0) {
      if (*(float *)(param_1 + 0x30) < *(float *)(param_1 + 0x14) ==
          (NAN(*(float *)(param_1 + 0x30)) || NAN(*(float *)(param_1 + 0x14)))) {
        *(ushort *)(iVar4 + 0xac) = *(ushort *)(iVar4 + 0xac) & 0xfffe;
        *(float *)(*(int *)(param_1 + 0x28) + 0x60) =
             ABS(*(float *)(param_1 + 0x14) * _DAT_00c8e51c);
        (**(code **)(**(int **)(param_1 + 0x28) + 100))(0,0);
      }
      else {
        *(ushort *)(iVar4 + 0xac) = *(ushort *)(iVar4 + 0xac) | 1;
      }
      if ((*(byte *)(iVar5 + 0xd3) & 0x80) != 0) {
        FUN_00633060(0);
      }
    }
  }
  else {
    fVar2 = *(float *)(param_1 + 0x30);
    fVar3 = *(float *)(param_1 + 0x14);
    uVar6 = (ushort)(fVar2 < fVar3) << 8 | (ushort)(NAN(fVar2) || NAN(fVar3)) << 10 |
            (ushort)(fVar2 == fVar3) << 0xe;
    if (fVar2 < fVar3 == (NAN(fVar2) || NAN(fVar3))) {
      uVar6 = 1;
    }
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x5c))(uVar6);
    if (*(int *)(param_1 + 0x28) != 0) {
      puVar1 = (ushort *)(*(int *)(param_1 + 0x28) + 0xac);
      *puVar1 = *puVar1 | 1;
    }
    if ((*(byte *)(iVar5 + 0xd3) & 0x80) == 0) {
      FUN_00633060(1);
      return;
    }
  }
  return;
}



// --- FUN_00633b90 @ 00633b90 (430 bytes) ---

undefined4 __thiscall FUN_00633b90(int *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa9b2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_14 = (int *)FUN_004d95b0(0xe0);
  piVar6 = (int *)0x0;
  local_8 = 0;
  if (local_14 != (int *)0x0) {
    piVar6 = (int *)FUN_0045e360(0);
  }
  piVar3 = (int *)param_1[2];
  local_8 = 0xffffffff;
  if (piVar3 != piVar6) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar5 = piVar3[1] + -1;
      piVar3[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    param_1[2] = (int)piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  if (param_1[2] != 0) {
    LOCK();
    *(int *)(param_1[2] + 4) = *(int *)(param_1[2] + 4) + 1;
    UNLOCK();
    param_2 = FUN_00455150(param_2);
    iVar5 = param_1[2];
    local_8 = 1;
    if (DAT_00d758ec == 0) {
      FUN_005f2f30();
    }
    FUN_0061ff80(iVar5,&param_2,param_1 + 10);
    iVar5 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      uVar2 = *(undefined2 *)(param_2 + -2);
      piVar6 = (int *)(param_2 + -8);
      LOCK();
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar5,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_14 = (int *)FUN_00455150(&DAT_00c8e4c4);
    local_8 = 2;
    FUN_004b8140(&local_14);
    piVar6 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_14 + -2);
      piVar3 = local_14 + -2;
      LOCK();
      iVar5 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar5 == 2) {
        FUN_00401000();
        FUN_00455030(piVar6,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    pcVar4 = *(code **)(*param_1 + 0x10);
    param_1[6] = 0x3f800000;
    (*pcVar4)(0);
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00633d40 @ 00633d40 (128 bytes) ---

void __fastcall FUN_00633d40(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfff48;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_LAB_00c8e490;
  piVar1 = (int *)param_1[2];
  local_8 = 0;
  piVar2 = piVar1 + 1;
  LOCK();
  iVar3 = *piVar2 + -1;
  *piVar2 = iVar3;
  UNLOCK();
  if (iVar3 == 0) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar2 = (int *)param_1[2];
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar3 = piVar2[1] + -1;
    piVar2[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    param_1[2] = 0;
  }
  local_8 = 0xffffffff;
  FUN_00632d50();
  ExceptionList = local_10;
  return;
}



// --- FUN_00633dc0 @ 00633dc0 (30 bytes) ---

undefined4 __thiscall FUN_00633dc0(undefined4 param_1,byte param_2)

{
  FUN_00633d40();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00633df0 @ 00633df0 (30 bytes) ---

undefined4 __thiscall FUN_00633df0(undefined4 param_1,byte param_2)

{
  FUN_00632d50();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}




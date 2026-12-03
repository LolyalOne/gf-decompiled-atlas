// === GrandFantasia.exe FULL DECOMPILE batch_0289.c (funcs 11521..11560 / 52225) ===

// --- FUN_0068aae0 @ 0068aae0 (108 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0068aae0(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xb2);
  if ((cVar1 == '\0') && ((*(uint *)(param_1 + 0x28c) & 0x70000) == 0)) {
    if (*(float *)(param_1 + 0x27c) <= _DAT_00d71370) {
      *(uint *)(param_1 + 0x28c) = *(uint *)(param_1 + 0x28c) | 0x10000;
      *(float *)(param_1 + 0x27c) = _DAT_00d71370 + _DAT_00c4688c;
      FUN_00634030(2,0);
      return 1;
    }
  }
  return 0;
}



// --- FUN_0068ab50 @ 0068ab50 (79 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __fastcall FUN_0068ab50(int param_1)

{
  if ((*(uint *)(param_1 + 0x28c) & 0x70000) == 0) {
    if (*(float *)(param_1 + 0x27c) <= _DAT_00d71370) {
      *(uint *)(param_1 + 0x28c) = *(uint *)(param_1 + 0x28c) | 0x40000;
      *(float *)(param_1 + 0x27c) = _DAT_00d71370 + _DAT_00c4688c;
      FUN_00634fb0(5);
      return 1;
    }
  }
  return 0;
}



// --- FUN_0068aba0 @ 0068aba0 (32 bytes) ---

void __fastcall FUN_0068aba0(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0xcc) + 0x18))();
  *(int *)(param_1 + 200) = param_1 + 0xcc;
  return;
}



// --- FUN_0068abc0 @ 0068abc0 (69 bytes) ---

void __fastcall FUN_0068abc0(int param_1)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 200) + 4);
  *(undefined4 *)(*(int *)(param_1 + 200) + 4) = 0;
  *(int **)(param_1 + 200) = piVar1;
  if ((piVar1 != (int *)0x0) && (cVar2 = (**(code **)(*piVar1 + 4))(), cVar2 != '\0')) {
    return;
  }
  (**(code **)(*(int *)(param_1 + 0xcc) + 0x18))();
  *(int *)(param_1 + 200) = param_1 + 0xcc;
  return;
}



// --- FUN_0068ac10 @ 0068ac10 (120 bytes) ---

undefined4 __thiscall FUN_0068ac10(int param_1,int *param_2,char param_3)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_2 + 4))();
  if (cVar1 == '\0') {
    return 0;
  }
  cVar1 = (**(code **)(*param_2 + 8))();
  if ((cVar1 != '\0') && (cVar1 = (**(code **)(*param_2 + 0xc))(), cVar1 != '\0')) {
    (**(code **)*param_2)();
    *(int **)(param_1 + 200) = param_2;
    cVar1 = (**(code **)(*param_2 + 0x10))();
    if (cVar1 == '\0') {
      return 0;
    }
    FUN_0068abc0();
    return 0;
  }
  *(int **)(param_1 + 200) = param_2;
  if (param_3 != '\0') {
    (**(code **)(*param_2 + 0x14))();
  }
  return 1;
}



// --- FUN_0068ac90 @ 0068ac90 (21 bytes) ---

void __fastcall FUN_0068ac90(int param_1)

{
  *(uint *)(param_1 + 0x28c) = *(uint *)(param_1 + 0x28c) & 0xfff7ffff;
  FUN_00674c30();
  return;
}



// --- FUN_0068acb0 @ 0068acb0 (11 bytes) ---

void __fastcall FUN_0068acb0(int param_1)

{
  *(uint *)(param_1 + 0x28c) = *(uint *)(param_1 + 0x28c) & 0xfff8ffff;
  return;
}



// --- FUN_0068acc0 @ 0068acc0 (19 bytes) ---

bool FUN_0068acc0(void)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  return 0 < *(int *)(iVar1 + 0x1d0);
}



// --- FUN_0068ace0 @ 0068ace0 (19 bytes) ---

bool FUN_0068ace0(void)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  return 0 < *(int *)(iVar1 + 0x1d4);
}



// --- FUN_0068ad00 @ 0068ad00 (19 bytes) ---

bool FUN_0068ad00(void)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  return 0 < *(int *)(iVar1 + 0x1d8);
}



// --- FUN_0068ad20 @ 0068ad20 (19 bytes) ---

bool FUN_0068ad20(void)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  return 0 < *(int *)(iVar1 + 0x1dc);
}



// --- FUN_0068ad40 @ 0068ad40 (19 bytes) ---

bool FUN_0068ad40(void)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  return 0 < *(int *)(iVar1 + 0x1e0);
}



// --- FUN_0068ad60 @ 0068ad60 (86 bytes) ---

void __thiscall FUN_0068ad60(int param_1,undefined4 param_2,char param_3,char param_4)

{
  (**(code **)(*(int *)(param_1 + 0x200) + 0x18))();
  if (param_3 != '\0') {
    *(undefined4 *)(param_1 + 0x20c) = param_2;
    *(uint *)(param_1 + 0x224) = (-(uint)(param_4 != '\0') & 0xfffffffe) + 2;
    return;
  }
  *(undefined4 *)(param_1 + 0x224) = 4;
  *(undefined4 *)(param_1 + 0x20c) = param_2;
  return;
}



// --- FUN_0068adc0 @ 0068adc0 (86 bytes) ---

void __thiscall FUN_0068adc0(int param_1,undefined4 param_2,char param_3,char param_4)

{
  (**(code **)(*(int *)(param_1 + 0x200) + 0x18))();
  if (param_3 != '\0') {
    *(undefined4 *)(param_1 + 0x20c) = param_2;
    *(uint *)(param_1 + 0x224) = (-(uint)(param_4 != '\0') & 0xfffffffe) + 2;
    return;
  }
  *(undefined4 *)(param_1 + 0x224) = 4;
  *(undefined4 *)(param_1 + 0x20c) = param_2;
  return;
}



// --- FUN_0068ae20 @ 0068ae20 (59 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_0068ae20(int param_1,char param_2)

{
  if (param_2 != '\0') {
    *(float *)(param_1 + 0x280) = _DAT_00d71370 + _DAT_00c921c4;
    return (float10)*(float *)(param_1 + 0x280);
  }
  *(float *)(param_1 + 0x280) = _DAT_00d71370 + _DAT_00c921c0;
  return (float10)*(float *)(param_1 + 0x280);
}



// --- FUN_0068ae60 @ 0068ae60 (121 bytes) ---

char __fastcall FUN_0068ae60(int param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  
  if (*(int **)(param_1 + 0x70) != (int *)0x0) {
    uVar3 = (**(code **)(**(int **)(param_1 + 0x70) + 0x14))();
    if ((uVar3 & 0x200001) == 0x200001) {
      cVar1 = FUN_006c18e0(param_1);
      return cVar1;
    }
  }
  cVar1 = FUN_0068deb0();
  if (cVar1 == '\0') {
    DAT_00d76168 = cVar1;
    cVar2 = (**(code **)(**(int **)(param_1 + 200) + 8))();
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(**(int **)(param_1 + 200) + 0xc))();
      if (cVar2 == '\0') {
        (**(code **)(**(int **)(param_1 + 200) + 0x14))();
        return '\x01';
      }
    }
  }
  return cVar1;
}



// --- FUN_0068aee0 @ 0068aee0 (61 bytes) ---

void __thiscall FUN_0068aee0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  if (((*(char *)(param_1 + 0x7d) == '\0') &&
      (piVar1 = *(int **)(param_1 + 0x70), piVar1 != (int *)0x0)) &&
     (uVar2 = (**(code **)(*piVar1 + 0x14))(), (uVar2 & 0x200001) == 0x200001)) {
    piVar1[5] = param_2;
    FUN_006c18e0(param_1);
  }
  return;
}



// --- FUN_0068af20 @ 0068af20 (63 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0068af20(int param_1,undefined4 param_2)

{
  (**(code **)(*(int *)(param_1 + 0x1d0) + 0x18))();
  *(undefined4 *)(param_1 + 0x1e4) = _DAT_00c9227c;
  *(undefined4 *)(param_1 + 0x1dc) = param_2;
  FUN_0068ac10(param_1 + 0x1d0,1);
  return;
}



// --- FUN_0068af60 @ 0068af60 (46 bytes) ---

void __thiscall FUN_0068af60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0068ad60(param_2,param_3,param_4);
  FUN_0068ac10(param_1 + 0x200,1);
  return;
}



// --- FUN_0068af90 @ 0068af90 (53 bytes) ---

void __thiscall FUN_0068af90(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*param_1 + 0x18))();
  FUN_0068adc0(param_2,param_3,param_4);
  FUN_0068ac10(param_1 + 0x80,1);
  return;
}



// --- FUN_0068afd0 @ 0068afd0 (85 bytes) ---

void __fastcall FUN_0068afd0(int *param_1)

{
  uint uVar1;
  
  if ((((uint)param_1[0xa3] >> 1 & 1) == 0) && ((int *)param_1[0x1c] != (int *)0x0)) {
    uVar1 = (**(code **)(*(int *)param_1[0x1c] + 0x14))();
    if ((uVar1 & 0x200001) == 0x200001) {
      *(byte *)(DAT_00d75940 + 0x78) = *(byte *)(DAT_00d75940 + 0x78) & 0xfd;
      (**(code **)(*(int *)param_1[0x22] + 0x1c))(param_1[0x21]);
                    /* WARNING: Could not recover jumptable at 0x0068b021. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x18))();
      return;
    }
  }
  return;
}



// --- FUN_0068b030 @ 0068b030 (301 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0068b030(int *param_1,float param_2,float param_3,byte param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  float10 fVar5;
  
  if ((*(char *)((int)param_1 + 0x7d) == '\0') &&
     (cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0xb2), cVar3 == '\0')) {
    if (((uint)param_1[0xa3] >> 1 & 1) != 0) {
      (**(code **)(*param_1 + 0x18))();
      param_1[0xa3] = param_1[0xa3] & 0xfffffffd;
    }
    if (((int *)param_1[0x1c] != (int *)0x0) &&
       (uVar4 = (**(code **)(*(int *)param_1[0x1c] + 0x14))(), (uVar4 & 0x200001) == 0x200001)) {
      return;
    }
    cVar3 = FUN_0068e780();
    if (cVar3 != '\0') {
      param_1[0x1d] = 0;
    }
    fVar5 = (float10)FUN_004de2c0((double)(param_2 + param_2));
    fVar1 = (float)((float10)_DAT_00c468a4 * (fVar5 + (float10)_DAT_00c468a4));
    fVar5 = (float10)FUN_004de2c0((double)(param_3 + param_3));
    fVar2 = (float)((float10)_DAT_00c468a4 * (fVar5 + (float10)_DAT_00c468a4));
    (**(code **)(param_1[0x3a] + 0x18))();
    (**(code **)(param_1[0x33] + 0x18))();
    param_1[0x36] = (int)fVar1;
    param_1[0x37] = (int)fVar2;
    *(byte *)(param_1 + 0x39) = *(byte *)(param_1 + 0x39) & 0xfc | param_4 & 1;
    FUN_0068ac10(param_1 + 0x33,1);
    DAT_00d76168 = 1;
    FUN_0061ad60(fVar1,fVar2);
  }
  return;
}



// --- FUN_0068b160 @ 0068b160 (262 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0068b160(int *param_1,float param_2)

{
  char cVar1;
  int iVar2;
  
  if (param_1[0x1c] != 0) {
    DAT_00d76168 = 0;
    (**(code **)(*param_1 + 0x18))();
  }
  if ((((*(int *)(param_1[0x22] + 0x3c) == 0) && (cVar1 = FUN_0068e780(), cVar1 == '\0')) &&
      (param_1[0x16] == 0)) &&
     ((iVar2 = FUN_00604210(), *(int *)(iVar2 + 0x1d0) < 1 && ((char)param_1[0x20] == '\0')))) {
    if (0.0 < param_2 == NAN(param_2)) {
      FUN_0068e420();
    }
    else {
      FUN_0068e460();
    }
    if (NAN((float)param_1[0xa1]) == ((float)param_1[0xa1] == 0.0)) {
      if ((float)param_1[0xa1] < _DAT_00d71370) {
        param_1[0xa1] = (int)(_DAT_00d71370 + _DAT_00c468a4);
        FUN_00635250(*(undefined4 *)(param_1[0x22] + 0x44));
      }
    }
    else {
      param_1[0xa1] = (int)(_DAT_00d71370 + _DAT_00c468a4);
    }
    param_2 = (float)((int *)param_1[0x22])[0x11] + param_2;
    param_1[0x21] = (int)param_2;
    (**(code **)(*(int *)param_1[0x22] + 0x1c))(param_2);
    *(byte *)(DAT_00d75940 + 0x78) = *(byte *)(DAT_00d75940 + 0x78) | 2;
  }
  return;
}



// --- FUN_0068b270 @ 0068b270 (81 bytes) ---

void __thiscall FUN_0068b270(int param_1,char param_2)

{
  if (NAN(*(float *)(param_1 + 0x284)) == (*(float *)(param_1 + 0x284) == 0.0)) {
    if (param_2 != '\0') {
      FUN_00635250(*(undefined4 *)(*(int *)(param_1 + 0x88) + 0x44));
      *(byte *)(DAT_00d75940 + 0x78) = *(byte *)(DAT_00d75940 + 0x78) & 0xfd;
    }
    FUN_00674c70();
    *(undefined4 *)(param_1 + 0x284) = 0;
  }
  return;
}



// --- FUN_0068b2d0 @ 0068b2d0 (46 bytes) ---

void __fastcall FUN_0068b2d0(int *param_1)

{
  (**(code **)(*param_1 + 0x18))();
  FUN_0068dd30();
  (**(code **)(param_1[0x33] + 0x18))();
  param_1[0x32] = (int)(param_1 + 0x33);
  return;
}



// --- FUN_0068b300 @ 0068b300 (82 bytes) ---

void __fastcall FUN_0068b300(int param_1)

{
  uint uVar1;
  
  if (*(int **)(param_1 + 0x70) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x14))();
    if ((uVar1 & 0x200001) == 0x200001) {
      FUN_006c1a10(param_1);
      return;
    }
  }
  if (*(int **)(param_1 + 0x70) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x14))();
    if ((uVar1 & 0x400001) == 0x400001) {
      FUN_006c1700(param_1);
    }
  }
  return;
}



// --- FUN_0068b360 @ 0068b360 (335 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0068b360(int param_1,ushort param_2,ushort param_3,undefined4 *param_4,int param_5)

{
  short sVar1;
  short sVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  sVar1 = FUN_00600db0();
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  sVar2 = FUN_00600d90();
  (*(code *)**(undefined4 **)(param_1 + 0x290))((int)sVar1,(int)sVar2,0,0,0);
  if ((param_2 == 0) && (param_3 == 0)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    pfVar3 = (float *)FUN_0062ed40();
    local_c = *pfVar3;
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    iVar4 = FUN_0062ed40();
    local_8 = *(float *)(iVar4 + 4);
  }
  else {
    local_c = (float)param_2 * _DAT_00c92280;
    local_8 = _DAT_00c92280 * (float)param_3;
  }
  local_14 = *param_4;
  local_10 = param_4[1];
  FUN_006c29d0(&local_14,&local_c,param_5);
  iVar4 = *(int *)(param_5 + 4);
  if ((iVar4 != 0) && (*(int *)(param_5 + 8) != iVar4)) {
    uVar7 = 0;
    iVar5 = FUN_005f8f40();
    if (iVar5 != 0) {
      do {
        if ((iVar4 == 0) || ((uint)(*(int *)(param_5 + 8) - iVar4) <= uVar7)) {
          FUN_004dd294();
        }
        iVar4 = *(int *)(param_5 + 4);
        uVar7 = uVar7 + 1;
        uVar6 = FUN_005f8f40();
      } while (uVar7 < uVar6);
    }
  }
  return;
}



// --- FUN_0068b4b0 @ 0068b4b0 (239 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0068b4b0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  uVar3 = param_2;
  FUN_00604210(param_2);
  cVar1 = FUN_0067e760(uVar3);
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x243b);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      local_8 = (undefined1 *)(iVar2 + 4);
    }
    else {
      local_8 = *(undefined1 **)(iVar2 + 4);
    }
    local_c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    (**(code **)(*DAT_00d76b9c + 0x80))(2);
    return;
  }
  uVar3 = param_2;
  FUN_00604210(param_2);
  cVar1 = FUN_0067f040(uVar3);
  if (cVar1 != '\0') {
    local_10 = 2;
    local_c = 0x25a3;
    local_8 = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
    return;
  }
  (**(code **)(*(int *)(param_1 + 0x25c) + 0x18))();
  *(undefined4 *)(param_1 + 0x270) = _DAT_00c92284;
  *(undefined4 *)(param_1 + 0x268) = param_2;
  FUN_0068ac10(param_1 + 0x25c,1);
  return;
}



// --- FUN_0068b5a0 @ 0068b5a0 (397 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0068b5a0(int *param_1,float param_2,float param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  float10 fVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(char *)((int)param_1 + 0x7d) == '\0') &&
     (cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0xb2), cVar3 == '\0')) {
    if (((uint)param_1[0xa3] >> 1 & 1) != 0) {
      (**(code **)(*param_1 + 0x18))();
      param_1[0xa3] = param_1[0xa3] & 0xfffffffd;
    }
    if (((int *)param_1[0x1c] != (int *)0x0) &&
       (uVar4 = (**(code **)(*(int *)param_1[0x1c] + 0x14))(), (uVar4 & 0x200001) == 0x200001)) {
      return;
    }
    cVar3 = FUN_0068e780();
    if (cVar3 != '\0') {
      param_1[0x1d] = 0;
    }
    fVar5 = (float10)FUN_004de2c0((double)(param_2 + param_2));
    fVar1 = (float)((float10)_DAT_00c468a4 * (fVar5 + (float10)_DAT_00c468a4));
    fVar5 = (float10)FUN_004de2c0((double)(param_3 + param_3));
    fVar2 = (float)((float10)_DAT_00c468a4 * (fVar5 + (float10)_DAT_00c468a4));
    (**(code **)(param_1[0x3a] + 0x18))();
    param_1[0x3d] = (int)fVar1;
    param_1[0x3e] = (int)fVar2;
    param_1[0x72] = param_5;
    *(byte *)(param_1 + 0x71) = *(byte *)(param_1 + 0x71) & 0xfc | (byte)param_4 & 1 | 4;
    FUN_006c04a0();
    if ((short)param_1[0x73] == 0) {
      param_4 = 0x25;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd,&param_4);
      local_8 = FUN_005f96d0(0x2b45);
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
      return;
    }
    FUN_0068ac10(param_1 + 0x3a,1);
    DAT_00d76168 = 1;
    FUN_0061ad60(fVar1,fVar2);
  }
  return;
}



// --- FUN_0068b730 @ 0068b730 (219 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0068b730(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xb2);
  if (((cVar1 == '\0') && ((*(uint *)(param_1 + 0x28c) & 0x70000) == 0)) &&
     (*(float *)(param_1 + 0x27c) <= _DAT_00d71370)) {
    iVar2 = FUN_00604210();
    if ((*(int *)(iVar2 + 0x1d0) < 1) && (*(char *)(param_1 + 0x80) == '\0')) {
      cVar1 = FUN_0068ee20();
      if (cVar1 != '\0') {
        *(uint *)(param_1 + 0x28c) = *(uint *)(param_1 + 0x28c) | 0x20000;
        *(float *)(param_1 + 0x27c) = _DAT_00d71370 + _DAT_00c4688c;
        FUN_00634030(3,0);
        return;
      }
    }
    else {
      local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25ad);
      if (*(uint *)(local_8 + 0x18) < 0x10) {
        local_8 = local_8 + 4;
      }
      else {
        local_8 = *(int *)(local_8 + 4);
      }
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    }
  }
  return;
}



// --- FUN_0068b810 @ 0068b810 (794 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0068b810(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  
  if (*(int *)(param_1 + 200) != param_1 + 0xcc) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = FUN_00603a70();
    iVar3 = *(int *)(iVar3 + 0x1c);
    fVar6 = *(float *)(iVar3 + 0xf4);
    fVar5 = *(float *)(iVar3 + 0xf8);
    uVar10 = *(undefined4 *)(iVar3 + 0xfc);
    cVar2 = FUN_00418780(&DAT_00d6f920);
    if (cVar2 != '\0') {
      if (DAT_00d75748 == 0) {
        FUN_005ef200(fVar6,fVar5,uVar10);
      }
      fVar4 = fVar5 + 1.0;
      fVar1 = fVar6 + 1.0;
      cVar2 = FUN_00600cf0(fVar1,fVar4);
      if (cVar2 == '\0') {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        FUN_00603a70();
      }
      else {
        if (DAT_00d75748 == 0) {
          FUN_005ef200(fVar6,fVar5,uVar10);
        }
        cVar2 = FUN_00600cf0(fVar6,fVar4);
        if (cVar2 == '\0') {
          if (DAT_00d7574c == 0) {
            FUN_005ef300();
          }
          FUN_00603a70();
          FUN_0068b5a0(fVar6,fVar4,1,0x3f800000);
          return;
        }
        if (DAT_00d75748 == 0) {
          FUN_005ef200();
        }
        fVar9 = fVar6 - _DAT_00c4688c;
        cVar2 = FUN_00600cf0(fVar9,fVar4);
        if (cVar2 == '\0') {
          FUN_005ef690();
          FUN_00603a70();
          FUN_0068b5a0(fVar9,fVar4,1,0x3f800000);
          return;
        }
        fVar4 = fVar9;
        fVar8 = fVar5;
        FUN_005ef650(fVar9,fVar5);
        cVar2 = FUN_00600cf0(fVar4,fVar5);
        if (cVar2 == '\0') {
          FUN_005ef690();
          FUN_00603a70();
          FUN_0068b5a0(fVar9,fVar8,1,0x3f800000);
          return;
        }
        fVar4 = fVar8 - _DAT_00c4688c;
        fVar5 = fVar9;
        fVar7 = fVar4;
        FUN_005ef650(fVar9,fVar4);
        cVar2 = FUN_00600cf0(fVar5,fVar7);
        if (cVar2 == '\0') {
          FUN_005ef690();
          FUN_00603a70();
          FUN_0068b5a0(fVar9,fVar4,1,0x3f800000);
          return;
        }
        fVar5 = fVar4;
        fVar9 = fVar6;
        FUN_005ef650(fVar6,fVar4);
        cVar2 = FUN_00600cf0(fVar6,fVar5);
        if (cVar2 == '\0') {
          FUN_005ef690();
          FUN_00603a70();
          FUN_0068b5a0(fVar9,fVar4,1,0x3f800000);
          return;
        }
        fVar6 = fVar1;
        fVar5 = fVar4;
        FUN_005ef650(fVar1,fVar4);
        cVar2 = FUN_00600cf0(fVar6,fVar5);
        if (cVar2 == '\0') {
          FUN_005ef690();
          FUN_00603a70();
        }
        else {
          fVar6 = fVar1;
          fVar4 = fVar8;
          FUN_005ef650(fVar1,fVar8);
          cVar2 = FUN_00600cf0(fVar6,fVar8);
          if (cVar2 != '\0') {
            return;
          }
          FUN_005ef690();
          FUN_00603a70();
        }
      }
      FUN_0068b5a0(fVar1,fVar4,1,0x3f800000);
    }
  }
  return;
}



// --- FUN_0068bb30 @ 0068bb30 (718 bytes) ---

bool __thiscall FUN_0068bb30(int param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  char cVar2;
  short sVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined1 local_5;
  
  local_c = param_1;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  puVar4 = (undefined4 *)FUN_0062ed40();
  local_3c = param_2[1];
  local_38 = param_2[2];
  local_40 = *param_2;
  local_10 = puVar4;
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  cVar1 = FUN_00600d50(puVar4,&local_40,&local_5,0);
  if (cVar1 != '\0') {
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    cVar2 = FUN_00600cf0(*param_2,param_2[1]);
    if (cVar2 == '\0') {
      if (DAT_00d75748 == 0) {
        FUN_005ef200();
      }
      sVar3 = FUN_00600db0();
      iVar8 = (int)sVar3;
      local_14 = iVar8;
      if (DAT_00d75748 == 0) {
        FUN_005ef200();
      }
      sVar3 = FUN_00600d90();
      iVar5 = local_c;
      iVar7 = (int)sVar3;
      if ((char)param_3 == '\0') {
        (*(code *)**(undefined4 **)(local_c + 0x290))(local_14,iVar7,0,0,0);
      }
      else {
        iVar5 = FUN_004dcc30();
        iVar9 = -iVar5 - ((int)(iVar8 + (iVar8 >> 0x1f & 3U)) >> 2);
        if (iVar9 < 0) {
          iVar9 = 0;
        }
        local_20 = iVar8 / 2;
        if (local_20 < iVar9) {
          iVar9 = local_20;
        }
        local_18 = FUN_004dcc30();
        iVar5 = local_c;
        iVar8 = -local_18 - ((int)(iVar7 + (iVar7 >> 0x1f & 3U)) >> 2);
        if (iVar8 < 0) {
          iVar8 = 0;
        }
        iVar6 = iVar7 / 2;
        if (iVar6 < iVar8) {
          iVar8 = iVar6;
        }
        (*(code *)**(undefined4 **)(local_c + 0x290))(local_20,iVar6,param_3,iVar9,iVar8);
      }
      puVar4 = local_10;
      local_2c = *local_10;
      local_28 = local_10[1];
      local_34 = *param_2;
      local_30 = param_2[1];
      FUN_006c2870(&local_34,&local_2c,0x3f800000);
      if (0 < *(int *)(local_c + 0x2ac)) {
        return true;
      }
      if ((char)param_3 != '\0') {
        (*(code *)**(undefined4 **)(iVar5 + 0x290))(local_14,iVar7,param_3,0,0);
        local_24 = *puVar4;
        local_20 = puVar4[1];
        local_1c = *param_2;
        local_18 = param_2[1];
        FUN_006c2870(&local_1c,&local_24,0x3f800000);
        return 0 < *(int *)(local_c + 0x2ac);
      }
      return false;
    }
  }
  if (((char)param_3 != '\0') && (cVar1 != '\0')) {
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    cVar1 = FUN_00600cf0(*param_2,param_2[1]);
    if (cVar1 == '\x01') {
      FUN_0068b810();
      return true;
    }
  }
  *(undefined4 *)(param_1 + 0x2ac) = 0;
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  FUN_00600cf0(*param_2,param_2[1]);
  return true;
}



// --- FUN_0068be00 @ 0068be00 (541 bytes) ---

undefined4 __thiscall
FUN_0068be00(int param_1,undefined4 param_2,undefined4 param_3,char param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdf5e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (((*(int **)(param_1 + 0x70) != (int *)0x0) &&
      (ExceptionList = &local_10, uVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x14))(),
      (uVar2 & 0x700000) != 0)) && (*(undefined4 **)(param_1 + 0x70) != (undefined4 *)0x0)) {
    (**(code **)**(undefined4 **)(param_1 + 0x70))(1);
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  FUN_0068f3a0(1);
  local_24 = param_2;
  local_20 = param_3;
  local_1c = 0;
  iVar3 = FUN_00604210();
  local_18 = *(undefined4 *)(iVar3 + 0x80);
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  cVar1 = FUN_00600cf0(param_2,param_3);
  if ((cVar1 == '\0') && (param_4 != '\0')) {
    FUN_0068bb30(&local_24,param_5);
    if (0 < *(int *)(param_1 + 0x2ac)) {
      iVar3 = 0;
      if (*(int *)(param_1 + 0x2ac) < 1) {
        ExceptionList = local_10;
        return 1;
      }
      do {
        local_2c = *(undefined4 *)(*(int *)(param_1 + 0x2a8) + 4 + iVar3 * 8);
        local_30 = *(undefined4 *)(*(int *)(param_1 + 0x2a8) + iVar3 * 8);
        local_28 = 0;
        iVar4 = FUN_004d95b0(0x14);
        local_8 = 0;
        if (iVar4 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_006c1150(&local_30,local_18);
        }
        local_8 = 0xffffffff;
        FUN_0068e7f0(uVar5);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x2ac));
      ExceptionList = local_10;
      return 1;
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  uVar5 = FUN_0062ed40();
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  cVar1 = FUN_00600d50(uVar5,&local_24,&local_11,0);
  if (cVar1 != '\0') {
    if (local_11 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    DAT_00d76168 = 1;
    FUN_0061ad60(local_24,local_20);
  }
  iVar3 = FUN_004d95b0(0x14);
  local_8 = 1;
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_006c1150(&local_24,local_18);
  }
  local_8 = 0xffffffff;
  FUN_0068e7f0(uVar5);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0068c020 @ 0068c020 (155 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0068c020(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  
  (**(code **)(*(int *)(param_1 + 0x1e8) + 0x18))();
  *(undefined4 *)(param_1 + 500) = param_2;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar3 = (int *)FUN_00603010(param_2);
  uVar1 = _DAT_00c60454;
  if ((((piVar3 != (int *)0x0) &&
       (bVar2 = (**(code **)(*piVar3 + 4))(), uVar1 = _DAT_00c60454, (bVar2 & 0x33) == 0x33)) &&
      (iVar4 = FUN_00688bf0(), uVar1 = _DAT_00c60454, 0xfd13 < iVar4)) &&
     (iVar4 = FUN_00688bf0(), uVar1 = _DAT_00c60454, iVar4 < 0xfd18)) {
    uVar1 = _DAT_00c92288;
  }
  *(undefined4 *)(param_1 + 0x1fc) = uVar1;
  FUN_0068ac10(param_1 + 0x1e8,1);
  return;
}



// --- FUN_0068c0c0 @ 0068c0c0 (99 bytes) ---

void __fastcall FUN_0068c0c0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bfdf7e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c92290;
  local_8 = 1;
  FUN_006c27e0();
  local_8 = local_8 & 0xffffff00;
  FUN_0068d5f0();
  local_8 = 0xffffffff;
  FUN_006b5c60();
  ExceptionList = local_10;
  return;
}



// --- FUN_0068c130 @ 0068c130 (115 bytes) ---

void __fastcall FUN_0068c130(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 0x7d) == '\0') {
    piVar1 = *(int **)(param_1 + 0x88);
    if ((piVar1 != (int *)0x0) && ((*(byte *)(piVar1 + 0x10) & 1) != 0)) {
      (**(code **)(*piVar1 + 0x1c))(*(undefined4 *)(param_1 + 0x84));
      FUN_00675360();
    }
    if (*(int **)(param_1 + 0x70) != (int *)0x0) {
      uVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x14))();
      if ((uVar2 & 0x700000) != 0) {
        if ((*(byte *)(param_1 + 0x42) & 1) == 0) {
          (**(code **)(**(int **)(param_1 + 0x70) + 8))(param_1);
        }
        if (*(undefined4 **)(param_1 + 0x70) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(param_1 + 0x70))(1);
          *(undefined4 *)(param_1 + 0x70) = 0;
        }
      }
    }
  }
  return;
}



// --- FUN_0068c1b0 @ 0068c1b0 (425 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0068c1b0(int *param_1,char param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xb2);
  if (cVar1 == '\0') {
    iVar2 = FUN_00604210();
    if ((*(int *)(iVar2 + 0x1d0) < 1) && ((char)param_1[0x20] == '\0')) {
      if ((((*(int *)(param_1[0x22] + 0x3c) == 0) && ((param_1[0xf] & 0x600000U) == 0)) &&
          ((*(byte *)(param_1[0x22] + 0x40) & 1) == 0)) && (param_1[0x1c] == 0)) {
        cVar1 = (**(code **)(*param_1 + 0x20))();
        if (cVar1 == '\0') {
          if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
            cVar1 = FUN_0068e780();
            if (((cVar1 == '\0') && (param_1[0x16] == 0)) && ((param_1[0xa3] & 0x70000U) == 0)) {
              if ((float)param_1[0x9f] <= _DAT_00d71370) {
                param_1[0xa3] = param_1[0xa3] | 0x10000;
                param_1[0x9f] = (int)(_DAT_00d71370 + _DAT_00c4688c);
                if (((uint)param_1[0x10] >> 0xf & 1) != 0) {
                  FUN_00634030(2,0);
                  return 1;
                }
                FUN_00634030(1,0);
                return 1;
              }
            }
          }
        }
        else if (param_2 != '\0') {
          local_8 = FUN_005f96d0(0x250a);
          local_c = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
          return 0;
        }
      }
    }
    else if (param_2 != '\0') {
      local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25ad);
      if (*(uint *)(local_8 + 0x18) < 0x10) {
        local_8 = local_8 + 4;
      }
      else {
        local_8 = *(int *)(local_8 + 4);
      }
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    }
  }
  return 0;
}



// --- FUN_0068c360 @ 0068c360 (77 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __fastcall FUN_0068c360(int param_1)

{
  if (((*(uint *)(param_1 + 0x28c) & 0x70000) == 0) &&
     (_DAT_00d71370 < *(float *)(param_1 + 0x27c) ==
      (NAN(_DAT_00d71370) || NAN(*(float *)(param_1 + 0x27c))))) {
    *(float *)(param_1 + 0x27c) = _DAT_00d71370 + _DAT_00c4688c;
    FUN_00634fb0(9);
    *(undefined1 *)(param_1 + 0x9d) = 0;
    return 1;
  }
  return 0;
}



// --- FUN_0068c3b0 @ 0068c3b0 (149 bytes) ---

void __thiscall FUN_0068c3b0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  if ((((*(uint *)(param_1 + 0x40) >> 0xf & 1) == 0) && ((*(byte *)(param_1 + 0x28e) & 1) == 0)) &&
     ((*(byte *)(param_1 + 0x40) & 1) == 0)) {
    cVar1 = FUN_0068e780();
    if ((cVar1 == '\0') && (*(int *)(param_1 + 0x58) == 0)) {
      iVar2 = FUN_00604210();
      if ((*(int *)(iVar2 + 0x1d0) < 1) && (*(char *)(param_1 + 0x80) == '\0')) {
        if (*(int *)(param_1 + 0x70) != 0) {
          if (NAN(*(float *)(param_1 + 0x284)) == (*(float *)(param_1 + 0x284) == 0.0)) {
            FUN_00674c70();
            *(undefined4 *)(param_1 + 0x284) = 0;
          }
          FUN_0068aee0(param_2);
          return;
        }
        FUN_0068b160(param_2);
      }
    }
  }
  return;
}



// --- FUN_0068c450 @ 0068c450 (228 bytes) ---

void __fastcall FUN_0068c450(int param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 local_c;
  int local_8;
  
  iVar3 = FUN_00604210();
  if (((*(int *)(iVar3 + 0x1d0) < 1) && (*(char *)(param_1 + 0x80) == '\0')) &&
     (-1 < *(int *)(param_1 + 0x40))) {
    cVar2 = FUN_0068e780();
    if ((((cVar2 == '\0') && (*(int *)(param_1 + 0x58) == 0)) &&
        ((uVar1 = *(uint *)(param_1 + 0x40), (uVar1 >> 0x11 & 1) == 0 &&
         (((uVar1 >> 9 & 1) == 0 && ((uVar1 >> 0x12 & 1) == 0)))))) && ((uVar1 >> 0xf & 1) == 0)) {
      FUN_005ef690();
      iVar3 = FUN_00603a70();
      FUN_00669230(3);
      FUN_006390e0(4,*(undefined4 *)(iVar3 + 0xfc),0);
      return;
    }
  }
  else {
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25ad);
    if (*(uint *)(local_8 + 0x18) < 0x10) {
      local_8 = local_8 + 4;
    }
    else {
      local_8 = *(int *)(local_8 + 4);
    }
    local_c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
  }
  return;
}




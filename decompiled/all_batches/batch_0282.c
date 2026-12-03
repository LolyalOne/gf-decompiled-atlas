// === GrandFantasia.exe FULL DECOMPILE batch_0282.c (funcs 11241..11280 / 52225) ===

// --- FUN_00678910 @ 00678910 (19 bytes) ---

void __fastcall FUN_00678910(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x34))(0xfffffff8);
  }
  return;
}



// --- FUN_00678930 @ 00678930 (602 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00678930(int param_1,char param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  
  if ((DAT_00d76a50 & 1) == 0) {
    DAT_00d76a50 = DAT_00d76a50 | 1;
    _DAT_00d76a40 = 0;
    _DAT_00d76a44 = 0;
    _DAT_00d76a48 = 0;
    _DAT_00d76a4c = 0;
  }
  if ((DAT_00d76a50 & 2) == 0) {
    DAT_00d76a50 = DAT_00d76a50 | 2;
    _DAT_00d76a30 = 5;
    _DAT_00d76a3c = &DAT_00d76a40;
  }
  _DAT_00d76a38 = *(int *)(param_1 + 4);
  if ((*(short *)(param_1 + 10) == 1) || (*(short *)(param_1 + 10) == 0x12)) {
    if (_DAT_00d76a38 < 0) {
      _DAT_00d76a38 = -_DAT_00d76a38;
      _DAT_00d76a40 = DAT_00d3d8f0;
      _DAT_00d76a4c = DAT_00d3d8fc;
      _DAT_00d76a34 = 0;
      _DAT_00d76a44 = DAT_00d3d8f4;
      _DAT_00d76a48 = DAT_00d3d8f8;
      return &DAT_00d76a30;
    }
    if ((_DAT_00d76a38 != 0) && (*(short *)(param_1 + 8) != 0)) {
      _DAT_00d76a40 = DAT_00d3d8d0;
      _DAT_00d76a48 = DAT_00d3d8d8;
      _DAT_00d76a34 = 0;
      _DAT_00d76a44 = DAT_00d3d8d4;
      _DAT_00d76a4c = DAT_00d3d8dc;
      return &DAT_00d76a30;
    }
    _DAT_00d76a40 = DAT_00d3d8f0;
    _DAT_00d76a44 = DAT_00d3d8f4;
    _DAT_00d76a48 = DAT_00d3d8f8;
    _DAT_00d76a4c = DAT_00d3d8fc;
  }
  else {
    if (_DAT_00d76a38 < 0) {
      _DAT_00d76a38 = -_DAT_00d76a38;
      _DAT_00d76a40 = DAT_00d3d8e0;
      _DAT_00d76a4c = DAT_00d3d8ec;
      _DAT_00d76a34 = 0;
      _DAT_00d76a44 = DAT_00d3d8e4;
      _DAT_00d76a48 = DAT_00d3d8e8;
      return &DAT_00d76a30;
    }
    uVar1 = *(ushort *)(param_1 + 8);
    if ((uVar1 & 2) != 0) {
      puVar2 = &DAT_00d3d8d0;
      if (param_2 == '\0') {
        puVar2 = &DAT_00d3d900;
      }
      _DAT_00d76a40 = *puVar2;
      _DAT_00d76a44 = puVar2[1];
      _DAT_00d76a48 = puVar2[2];
      _DAT_00d76a4c = puVar2[3];
      _DAT_00d76a34 = 1;
      return &DAT_00d76a30;
    }
    if ((uVar1 & 1) != 0) {
      puVar2 = &DAT_00d3d8d0;
      if (param_2 == '\0') {
        puVar2 = &DAT_00d3d900;
      }
      _DAT_00d76a40 = *puVar2;
      _DAT_00d76a44 = puVar2[1];
      _DAT_00d76a48 = puVar2[2];
      _DAT_00d76a34 = -(uint)(param_2 != '\0') & 3;
      _DAT_00d76a4c = puVar2[3];
      return &DAT_00d76a30;
    }
    if ((uVar1 & 8) != 0) {
      _DAT_00d76a34 = 2;
      return &DAT_00d76a30;
    }
    _DAT_00d76a40 = DAT_00d3d8e0;
    _DAT_00d76a44 = DAT_00d3d8e4;
    _DAT_00d76a48 = DAT_00d3d8e8;
    _DAT_00d76a4c = DAT_00d3d8ec;
  }
  _DAT_00d76a34 = 0;
  return &DAT_00d76a30;
}



// --- FUN_00678b90 @ 00678b90 (334 bytes) ---

undefined4 FUN_00678b90(int *param_1,uint param_2,undefined4 *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_00d7c48c;
  if ((param_2 & 0x10) != 0) {
    *(undefined4 *)(DAT_00d7c48c + 0x14) = *(undefined4 *)(DAT_00d76a0c + 4);
    (**(code **)(*param_1 + 0x1c))(iVar1);
    return param_3[1];
  }
  if ((param_2 & 8) != 0) {
    return param_3[9];
  }
  *(undefined4 *)(DAT_00d7c48c + 0x14) = 0;
  if ((param_2 & 0x2000) == 0) {
    if ((param_2 & 0x1000) == 0) {
      if ((param_2 & 0x800) == 0) {
        if ((param_2 & 0x400) == 0) {
          if ((param_2 & 0x200) == 0) {
            if ((param_2 & 0x100) == 0) {
              if ((param_2 & 2) == 0) {
                *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(DAT_00d76a08 + 4);
                *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1[3] + 0x20);
                uVar2 = *param_3;
              }
              else {
                *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(DAT_00d76a28 + 4);
                uVar2 = param_3[8];
              }
            }
            else {
              *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(DAT_00d76a10 + 4);
              uVar2 = param_3[2];
            }
          }
          else {
            *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(DAT_00d76a14 + 4);
            uVar2 = param_3[3];
          }
        }
        else {
          *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(DAT_00d76a18 + 4);
          uVar2 = param_3[4];
        }
      }
      else {
        *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(DAT_00d76a1c + 4);
        uVar2 = param_3[5];
      }
    }
    else {
      *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(DAT_00d76a20 + 4);
      uVar2 = param_3[6];
    }
  }
  else {
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(DAT_00d76a24 + 4);
    uVar2 = param_3[7];
  }
  if (param_5 != 0) {
    *(int *)(iVar1 + 0x14) = param_5;
  }
  if ((*(int *)(iVar1 + 0x14) != 0) && (param_4 == 0)) {
    (**(code **)(*param_1 + 0x1c))(iVar1);
  }
  return uVar2;
}



// --- FUN_00678ce0 @ 00678ce0 (24 bytes) ---

void __thiscall FUN_00678ce0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  *(undefined4 *)(param_1 + 0x28) = param_3;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}



// --- FUN_00678d10 @ 00678d10 (3 bytes) ---

void FUN_00678d10(void)

{
  return;
}



// --- FUN_00678d20 @ 00678d20 (35 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00678d20(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0062ed40(_DAT_00c8b788);
  FUN_006c8920(param_1,uVar1);
  return;
}



// --- FUN_00678d50 @ 00678d50 (32 bytes) ---

undefined4 __fastcall FUN_00678d50(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = FUN_00b1ee50(*(undefined4 *)(*(int *)(param_1 + 0xc) + 8));
    *(undefined4 *)(param_1 + 0x10) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x10);
}



// --- FUN_00678d70 @ 00678d70 (90 bytes) ---

void __thiscall FUN_00678d70(int *param_1,int param_2)

{
  int iVar1;
  
  if ((param_1[4] != 0) && (param_2 != 0)) {
    (**(code **)(*(int *)param_1[4] + 0x34))(param_2);
  }
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x34))(param_2);
  if ((iVar1 != 0) &&
     (((iVar1 = *(int *)(iVar1 + 0x20), iVar1 == 0x385 || (iVar1 == 0x386)) || (iVar1 == 0x387)))) {
    (**(code **)(*param_1 + 0x68))(0);
  }
  return;
}



// --- FUN_00678dd0 @ 00678dd0 (162 bytes) ---

void __thiscall FUN_00678dd0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_c;
  
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x34))(param_2);
  if (iVar2 != 0) {
    uVar5 = 0;
    iVar3 = FUN_009d2a70();
    if (iVar3 != 0) {
      while( true ) {
        if ((*(int *)(iVar2 + 0x70) == 0) ||
           ((uint)(*(int *)(iVar2 + 0x74) - *(int *)(iVar2 + 0x70) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        piVar1 = *(int **)(*(int *)(iVar2 + 0x70) + uVar5 * 4);
        if ((piVar1 != (int *)0x0) && (*piVar1 == 0xb80)) break;
        uVar5 = uVar5 + 1;
        uVar4 = FUN_009d2a70();
        if (uVar4 <= uVar5) {
          return;
        }
      }
      local_c = (undefined4)(longlong)ROUND((float)piVar1[6]);
      (**(code **)(*param_1 + 0x68))(local_c);
    }
  }
  return;
}



// --- FUN_00678e80 @ 00678e80 (429 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00678e80(int *param_1)

{
  float fVar1;
  byte bVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  
  if (param_1 == DAT_00d7618c) {
    pfVar3 = (float *)FUN_0062ed40();
    _sprintf_s(&DAT_00d76608,0x400,"%3.3f",(double)*pfVar3);
    FUN_009f2a30(1,"Selectx",&DAT_00d76608);
    iVar4 = FUN_0062ed40();
    _sprintf_s(&DAT_00d76608,0x400,"%3.3f",(double)*(float *)(iVar4 + 4));
    FUN_009f2a30(1,"Selecty",&DAT_00d76608);
    iVar4 = FUN_0062ed40();
    _sprintf_s(&DAT_00d76608,0x400,"%3.3f",(double)*(float *)(iVar4 + 8));
    FUN_009f2a30(1,"Selectz",&DAT_00d76608);
  }
  iVar4 = (**(code **)(*param_1 + 4))();
  if (iVar4 == 0xf) {
    pfVar3 = (float *)FUN_0062ed40();
    _sprintf_s(&DAT_00d76608,0x400,"%3.3f",(double)*pfVar3);
    FUN_009f2a30(1,"Selfx",&DAT_00d76608);
    iVar4 = FUN_0062ed40();
    _sprintf_s(&DAT_00d76608,0x400,"%3.3f",(double)*(float *)(iVar4 + 4));
    FUN_009f2a30(1,"Selfy",&DAT_00d76608);
    iVar4 = FUN_0062ed40();
    _sprintf_s(&DAT_00d76608,0x400,"%3.3f",(double)*(float *)(iVar4 + 8));
    FUN_009f2a30(1,"Selfz",&DAT_00d76608);
  }
  bVar2 = (**(code **)(*param_1 + 4))();
  fVar1 = _DAT_00c4689c;
  if (((bVar2 & 0x13) == 0x13) && (iVar4 = FUN_006b6e50(), fVar1 = _DAT_00c4689c, iVar4 != 0)) {
    fVar1 = _DAT_00c8e0b0;
  }
  fVar5 = (float10)fVar1;
  if (param_1 == DAT_00d7618c) {
    fVar5 = fVar5 * (float10)_DAT_00c4b1e8;
  }
  return fVar5;
}



// --- FUN_00679030 @ 00679030 (132 bytes) ---

undefined4 __thiscall FUN_00679030(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 0xb4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 0xb4);
    if (param_1 == -0xb0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      return 0;
    }
    if (param_1 == -0xb0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0xb4)) {
      FUN_004dd294();
    }
    if (*(int *)(iVar1 + 0x10) == param_2) break;
    FUN_00b36cd0();
  }
  if (iVar1 == *(int *)(param_1 + 0xb4)) {
    FUN_004dd294();
  }
  return *(undefined4 *)(iVar1 + 0xc);
}



// --- FUN_006790c0 @ 006790c0 (365 bytes) ---

void __fastcall FUN_006790c0(undefined4 param_1)

{
  FUN_005f8e90("s00011");
  DAT_00d76a08 = FUN_0067d2f0(DAT_00d7c554 + 0x7c,param_1);
  FUN_005f8e90("s00021");
  DAT_00d76a0c = FUN_0067d2f0(DAT_00d7c554 + 0x7c,param_1);
  FUN_005f8e90("s00031");
  DAT_00d76a10 = FUN_0067d2f0(DAT_00d7c554 + 0x7c,param_1);
  FUN_005f8e90("s00041");
  DAT_00d76a14 = FUN_0067d2f0(DAT_00d7c554 + 0x7c,param_1);
  FUN_005f8e90("s00051");
  DAT_00d76a18 = FUN_0067d2f0(DAT_00d7c554 + 0x7c,param_1);
  FUN_005f8e90("s00061");
  DAT_00d76a1c = FUN_0067d2f0(DAT_00d7c554 + 0x7c,param_1);
  FUN_005f8e90("s00071");
  DAT_00d76a20 = FUN_0067d2f0(DAT_00d7c554 + 0x7c,param_1);
  FUN_005f8e90("s00081");
  DAT_00d76a24 = FUN_0067d2f0(DAT_00d7c554 + 0x7c,param_1);
  FUN_005f8e90("s00091");
  DAT_00d76a28 = FUN_0067d2f0(DAT_00d7c554 + 0x7c,param_1);
  return;
}



// --- FUN_00679230 @ 00679230 (938 bytes) ---

void __thiscall FUN_00679230(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar1 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd3d0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((((*param_2 == 5) || (ExceptionList = &local_10, *param_2 == 7)) ||
      (ExceptionList = &local_10, iVar2 = (**(code **)(*param_1 + 4))(), iVar2 == 0x83)) ||
     ((iVar2 = (**(code **)(*param_1 + 4))(), iVar2 == 0x207 ||
      (*(char *)(param_1[7] + 0xa4) != '\0')))) {
    param_2 = (int *)0x0;
  }
  else {
    param_2 = (int *)0x1;
    iVar2 = FUN_0060aa80();
    if (((*(int *)(iVar2 + 0x34) < 2) &&
        (iVar3 = FUN_00604210(), iVar2 = DAT_00d7c488, *(short *)(iVar3 + 0x200) != 0x32f)) &&
       (iVar3 = FUN_0060aa80(), *(int *)(iVar3 + 0x34) + -1 < iVar2)) {
      ExceptionList = local_10;
      return;
    }
  }
  if (param_1[4] == 0) {
    iVar2 = FUN_00b1ee50(*(undefined4 *)(param_1[3] + 8));
    param_1[4] = iVar2;
  }
  (**(code **)(*(int *)param_1[4] + 0x40))(param_2);
  switch(*piVar1) {
  case 0:
    iVar2 = *(int *)param_1[4];
    piVar4 = piVar1 + 1;
    uVar5 = FUN_0067ce70(piVar1 + 4);
    (**(code **)(iVar2 + 8))(piVar1[5],uVar5,piVar4);
    ExceptionList = local_10;
    return;
  case 1:
    iVar2 = *(int *)param_1[4];
    piVar4 = piVar1 + 1;
    uVar5 = FUN_0067ce70(piVar1 + 4);
    (**(code **)(iVar2 + 4))(piVar1[5],uVar5,piVar4);
    ExceptionList = local_10;
    return;
  case 2:
    param_2 = (int *)FUN_0067ce70(piVar1[1]);
    if (param_2 == (int *)0x0) {
      FUN_004128c0(&DAT_00c8e330);
      local_8 = 0;
      param_2 = (int *)FUN_0067ce70(local_14);
      local_8 = 0xffffffff;
      FUN_00401710();
      if (param_2 == (int *)0x0) {
        param_2 = *(int **)(param_1[3] + 8);
      }
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603010(piVar1[8]);
    if ((iVar2 != 0) && (piVar4 = (int *)FUN_00678d50(), piVar4 != (int *)0x0)) {
      uVar5 = FUN_0067ce70(piVar1[2]);
      (**(code **)(*piVar4 + 0x14))
                (piVar1[3],param_2,piVar1[4],uVar5,(char)piVar1[9],piVar1[5],piVar1[6],piVar1[7]);
      ExceptionList = local_10;
      return;
    }
    break;
  case 3:
    uVar5 = FUN_0067ce70(piVar1[1]);
    (**(code **)(*(int *)param_1[4] + 0x18))(piVar1[2],uVar5,piVar1[3],piVar1 + 4);
    ExceptionList = local_10;
    return;
  case 4:
    (**(code **)(*(int *)param_1[4] + 0x1c))(piVar1);
    ExceptionList = local_10;
    return;
  case 5:
    if (*(int *)(param_1[3] + 0x10) != 0) {
      (**(code **)(*(int *)param_1[4] + 0x20))(*(int *)(param_1[3] + 0x10),piVar1);
      ExceptionList = local_10;
      return;
    }
    break;
  case 7:
    if (*(int *)(param_1[3] + 0x10) != 0) {
      (**(code **)(*(int *)param_1[4] + 0x24))(*(int *)(param_1[3] + 0x10),piVar1);
      ExceptionList = local_10;
      return;
    }
    break;
  case 8:
    iVar2 = FUN_0067ce70(piVar1[1]);
    if (iVar2 == 0) {
      FUN_004128c0(&DAT_00c8e2fc);
      local_8 = 1;
      iVar2 = FUN_0067ce70(local_18);
      local_8 = 0xffffffff;
      FUN_00401710();
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1[3] + 8);
      }
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = FUN_00603010(piVar1[8]);
    if (iVar3 != 0) {
      uVar5 = FUN_0067ce70(piVar1[2]);
      (**(code **)(*(int *)param_1[4] + 0x28))
                (piVar1[3],iVar2,piVar1[4],uVar5,(char)piVar1[9],piVar1[5],piVar1[6],piVar1[7]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00679600 @ 00679600 (109 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00679600(int param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_0068e670(param_3,2 - (uint)(param_4 != '\0'));
  if (cVar1 != '\0') {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 2;
    uVar2 = FUN_0067d2f0(DAT_00d7c554 + 0x88,param_2);
    *(undefined4 *)(param_1 + 0x5c) = uVar2;
    uVar2 = param_3;
    FUN_0062ec60(param_3);
    uVar2 = FUN_00675b20(uVar2);
    *(undefined4 *)(param_1 + 0x60) = uVar2;
    *(undefined4 *)(param_1 + 100) = param_3;
    *(undefined4 *)(param_1 + 0x70) = _DAT_00d7136c;
    *(char *)(param_1 + 0x74) = param_4;
  }
  return;
}



// --- FUN_00679670 @ 00679670 (295 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00679670(int *param_1,undefined2 param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  *(undefined1 *)(param_1[7] + 0xa4) = 0;
  (**(code **)(*param_1 + 0x4c))(0,1);
  if ((param_3 != 0) && (param_3 != param_1[1])) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar2 = (int *)FUN_00603010(param_3);
    if (piVar2 == (int *)0x0) {
      return;
    }
    iVar3 = (**(code **)(*piVar2 + 4))();
    if (iVar3 == 0xf) {
      *(undefined1 *)(param_1[7] + 0xa4) = 1;
    }
    iVar3 = FUN_0062ec60();
    if (((*(byte *)(iVar3 + 0x40) & 1) == 0) &&
       (cVar1 = (**(code **)(*(int *)(DAT_00d75948 + 0x18) + 0x38))(), cVar1 == '\0')) {
      uVar4 = FUN_0062ed40();
      FUN_0062ec60(uVar4);
      FUN_005f9600(uVar4);
    }
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x30))(param_2);
  if ((iVar3 != 0) &&
     ((iVar5 = *(int *)(iVar3 + 0x28), iVar5 != 0 || (*(int *)(iVar3 + 0x20) != 0)))) {
    iVar3 = (**(code **)(*(int *)param_1[7] + 100))(iVar3);
    cVar1 = FUN_0068e670(iVar3,1);
    if (cVar1 != '\0') {
      param_1[6] = param_1[6] | 2;
      iVar5 = FUN_0067d2f0(DAT_00d7c554 + 0x88,iVar5);
      param_1[0x17] = iVar5;
      iVar5 = iVar3;
      FUN_0062ec60(iVar3);
      iVar5 = FUN_00675b20(iVar5);
      param_1[0x18] = iVar5;
      param_1[0x19] = iVar3;
      param_1[0x1c] = _DAT_00d7136c;
      *(undefined1 *)(param_1 + 0x1d) = 1;
    }
  }
  return;
}



// --- FUN_006797a0 @ 006797a0 (677 bytes) ---

void __thiscall FUN_006797a0(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined **ppuVar9;
  uint uVar10;
  int iVar11;
  float10 fVar12;
  int *local_28;
  int local_24;
  uint local_1c;
  int local_14;
  undefined4 local_10;
  int *local_c;
  int local_8;
  
  iVar6 = *(int *)(param_1 + 0x1c);
  uVar10 = *(uint *)(iVar6 + 0x90);
  iVar11 = iVar6 + 0x8c;
  if ((uVar10 != 0) && ((int)(*(uint *)(iVar6 + 0x94) - uVar10) >> 2 != 0)) {
    local_14 = iVar11;
    local_8 = param_1;
    if (*(uint *)(iVar6 + 0x94) < uVar10) {
      FUN_004dd294();
    }
    while( true ) {
      uVar1 = *(uint *)(iVar11 + 8);
      local_1c = uVar10;
      if (uVar1 < *(uint *)(iVar11 + 4)) {
        FUN_004dd294();
      }
      if (uVar10 == uVar1) break;
      if (*(uint *)(iVar11 + 8) <= uVar10) {
        FUN_004dd294();
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      piVar5 = (int *)FUN_00603010();
      local_c = piVar5;
      if (piVar5 != (int *)0x0) {
        FUN_0067d110(&local_28,local_8 + 4);
        piVar2 = local_28;
        iVar6 = piVar5[0xd];
        if ((local_28 == (int *)0x0) || (local_28 != piVar5 + 0xc)) {
          FUN_004dd294();
        }
        iVar3 = local_24;
        uVar10 = local_1c;
        iVar11 = local_14;
        if (local_24 != iVar6) {
          if (piVar2 == (int *)0x0) {
            FUN_004dd294();
          }
          if (iVar3 == piVar2[1]) {
            FUN_004dd294();
          }
          uVar10 = local_1c;
          iVar11 = local_14;
          if (*(int *)(*(int *)(iVar3 + 0x10) + 0x10) != 0) {
            iVar6 = FUN_0067d0a0();
            iVar6 = *(int *)(iVar6 + 4);
            uVar10 = local_1c;
            iVar11 = local_14;
            if ((*(ushort *)(iVar6 + 8) & 9) != 0) {
              if (((*(ushort *)(iVar6 + 8) & 0x10) == 0) && (*(char *)(local_c[7] + 0x7e) == '\0'))
              {
                FUN_0068e570();
              }
              uVar10 = local_1c;
              iVar11 = local_14;
              if (DAT_00d3d7b2 != '\0') {
                if ((param_3 != 0) && (iVar11 = *(int *)(param_3 + 0x14), iVar11 != 0)) {
                  FUN_00678e80(local_8);
                  uVar7 = FUN_0062ed40();
                  FUN_006c8920(iVar11,uVar7);
                }
                iVar11 = (**(code **)(*local_c + 4))();
                ppuVar9 = &PTR_s_s000131_wav_00d3d890;
                if (iVar11 != 0x13) {
                  ppuVar9 = &PTR_s_s002131_wav_00d3d860;
                }
                local_10 = 0;
                if (DAT_00d7574c == 0) {
                  FUN_005ef300();
                }
                piVar5 = (int *)FUN_00603010();
                if ((((piVar5 != (int *)0x0) &&
                     (bVar4 = (**(code **)(*piVar5 + 4))(), (bVar4 & 7) == 7)) &&
                    (iVar11 = FUN_0060aaf0(), iVar11 != 0)) &&
                   ((iVar11 = FUN_006319b0(), iVar11 != 0 && (*(int *)(iVar11 + 0xc) != 0)))) {
                  FUN_005f93d0();
                  iVar11 = FUN_0067d4e0();
                  if (iVar11 != 0) {
                    local_10 = *(undefined4 *)(iVar11 + 4);
                  }
                }
                uVar7 = FUN_00678b90(local_8,*(undefined2 *)(iVar6 + 8),ppuVar9,0);
                if ((*(ushort *)(iVar6 + 8) & 0x8000) == 0) {
                  FUN_00678e80(local_8);
                  uVar8 = FUN_0062ed40();
                  FUN_006c8920(uVar7,uVar8);
                }
                uVar10 = local_1c;
                iVar11 = local_14;
                if (local_8 == DAT_00d7618c) {
                  fVar12 = (float10)FUN_00678e80(local_8,0);
                  uVar7 = FUN_00678b90(local_c,*(undefined2 *)(iVar6 + 8),ppuVar9,0,0,(double)fVar12
                                      );
                  _sprintf_s(&DAT_00d76608,0x400,"DoPlayOnlyHitEffect Key=%s DIS=%3.3f",uVar7);
                  FUN_009f2a30(0,&DAT_00c91d7c,&DAT_00d76608);
                  uVar10 = local_1c;
                  iVar11 = local_14;
                }
              }
            }
          }
        }
      }
      if (*(uint *)(iVar11 + 8) <= uVar10) {
        FUN_004dd294();
      }
      uVar10 = uVar10 + 4;
    }
  }
  return;
}



// --- FUN_00679a50 @ 00679a50 (338 bytes) ---

undefined4 __thiscall FUN_00679a50(int *param_1,uint param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd3ea;
  local_10 = ExceptionList;
  if (param_2 == param_1[0x1a]) {
    iVar2 = param_1[0x17];
    if ((*(int *)(iVar2 + 0xc) != 0) &&
       (param_2 < (uint)(*(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0xc) >> 2))) {
      ExceptionList = &local_10;
      param_1[0x1a] = param_1[0x1a] + 1;
      if ((*(int *)(iVar2 + 0xc) == 0) ||
         ((uint)(*(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0xc) >> 2) <= param_2)) {
        FUN_004dd294();
      }
      iVar2 = FUN_0067d2f0(DAT_00d7c554 + 0x7c,*(undefined4 *)(*(int *)(iVar2 + 0xc) + param_2 * 4))
      ;
      if (iVar2 != 0) {
        fVar1 = *(float *)(iVar2 + 8);
        if (*(char *)((int)param_1 + 0x75) == '\0') {
          uVar4 = FUN_00670310(*(undefined4 *)(iVar2 + 4),param_3 + 0x10,fVar1);
          local_8 = 1;
          (**(code **)(*param_1 + 0x1c))(uVar4);
        }
        else {
          iVar3 = FUN_006299b0(param_1);
          if ((iVar3 != 0) &&
             (iVar3 = FUN_0067d4c0(*(undefined4 *)(*(int *)(iVar3 + 0xe4) + 4)), iVar3 != 0)) {
            fVar1 = *(float *)(iVar3 + 0xc) * fVar1;
          }
          uVar4 = FUN_00670310(*(undefined4 *)(iVar2 + 4),param_3 + 0x10,fVar1);
          local_8 = 0;
          (**(code **)(*param_1 + 0x1c))(uVar4);
        }
        local_8 = 0xffffffff;
        FUN_006702d0();
      }
    }
    ExceptionList = local_10;
    return 1;
  }
  return 0;
}



// --- FUN_00679bb0 @ 00679bb0 (177 bytes) ---

void __thiscall FUN_00679bb0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd3fc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_0067d2f0(DAT_00d7c554 + 0x7c,param_3);
  if (iVar1 != 0) {
    if (param_1[4] == 0) {
      iVar2 = FUN_00b1ee50(*(undefined4 *)(param_1[3] + 8));
      param_1[4] = iVar2;
    }
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 0x34))(param_2);
      uVar3 = FUN_0067ce20(param_2,*(undefined4 *)(iVar1 + 4),param_4,*(undefined4 *)(iVar1 + 8));
      local_8 = 0;
      (**(code **)(*param_1 + 0x1c))(uVar3);
      local_8 = 0xffffffff;
      FUN_006702d0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00679c70 @ 00679c70 (1475 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00679c70(int *param_1,float param_2,int param_3,int *param_4)

{
  float10 fVar1;
  float10 fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 uVar9;
  float10 fVar10;
  int *piVar11;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd456;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x30))((uint)param_2 & 0xffff);
  if (iVar4 == 0) {
    ExceptionList = local_10;
    return;
  }
  *(undefined1 *)(param_1[7] + 0xa4) = 0;
  (**(code **)(*param_1 + 0x4c))(0,1);
  FUN_0062ec60();
  FUN_00674c30();
  piVar5 = param_4;
  if (((5 < *(int *)(iVar4 + 0x90)) && (*(int *)(iVar4 + 0x90) < 10)) &&
     (*(int *)(iVar4 + 0x24) != 0)) {
    *(undefined1 *)((int)param_1 + 0x75) = 1;
  }
  if (param_3 == 0) {
    if (*(int *)(iVar4 + 0xa0) == 6) {
      cVar3 = FUN_00607290(param_4);
      iVar6 = DAT_00d75944;
      if (cVar3 != '\0') {
        *piVar5 = *(int *)(DAT_00d75944 + 0x30);
        piVar5[1] = *(int *)(iVar6 + 0x34);
        piVar5[2] = *(int *)(iVar6 + 0x38);
      }
      iVar6 = FUN_0062ec60();
      if (((*(byte *)(iVar6 + 0x40) & 1) == 0) &&
         (cVar3 = (**(code **)(*(int *)(DAT_00d75948 + 0x18) + 0x38))(), cVar3 == '\0')) {
        piVar11 = piVar5;
        FUN_0062ec60(piVar5);
        FUN_005f9600(piVar11);
      }
    }
  }
  else if (param_3 != param_1[1]) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar5 = (int *)FUN_00603010(param_3);
    if (piVar5 == (int *)0x0) {
      ExceptionList = local_10;
      return;
    }
    iVar6 = (**(code **)(*piVar5 + 4))();
    if (iVar6 == 0xf) {
      *(undefined1 *)(param_1[7] + 0xa4) = 1;
    }
    iVar6 = FUN_0062ec60();
    piVar5 = param_4;
    if (((*(byte *)(iVar6 + 0x40) & 1) == 0) &&
       (cVar3 = (**(code **)(*(int *)(DAT_00d75948 + 0x18) + 0x38))(), piVar5 = param_4,
       cVar3 == '\0')) {
      uVar7 = FUN_0062ed40();
      FUN_0062ec60(uVar7);
      FUN_005f9600(uVar7);
      piVar5 = param_4;
    }
  }
  param_2 = *(float *)(iVar4 + 0x2c);
  if ((param_2 == 0.0) && (*(int *)(iVar4 + 0x24) == 0)) {
    if (*(int *)(iVar4 + 0x30) == 0) {
      ExceptionList = local_10;
      return;
    }
    if (param_3 == 0) {
      if (*(int *)(iVar4 + 0xa0) != 6) {
        ExceptionList = local_10;
        return;
      }
      FUN_004128c0(&DAT_00c8e2fc);
      local_8 = 9;
      uVar7 = FUN_0062e9f0(*(undefined4 *)(iVar4 + 0x30),*(undefined4 *)(iVar4 + 0x34),&param_3,
                           piVar5);
      (**(code **)(*param_1 + 0x1c))(uVar7);
      local_8 = 0xffffffff;
      FUN_00401710();
      ExceptionList = local_10;
      return;
    }
    if (*(char *)((int)param_1 + 0x75) == '\0') {
      if (*(uint *)(iVar4 + 0x50) < 0x10) {
        iVar6 = iVar4 + 0x3c;
      }
      else {
        iVar6 = *(int *)(iVar4 + 0x3c);
      }
      FUN_004128c0(iVar6);
      uVar9 = 7;
      local_8 = 7;
      FUN_004128c0(&DAT_00c8e2fc);
      local_8 = CONCAT31(local_8._1_3_,8);
      uVar7 = FUN_0062e9a0(*(undefined4 *)(iVar4 + 0x30),0,&param_2,param_3,&param_4,0,DAT_00d6f920,
                           DAT_00d6f924,DAT_00d6f928);
    }
    else {
      if (*(uint *)(iVar4 + 0x50) < 0x10) {
        iVar6 = iVar4 + 0x3c;
      }
      else {
        iVar6 = *(int *)(iVar4 + 0x3c);
      }
      FUN_004128c0(iVar6);
      uVar9 = 5;
      local_8 = 5;
      FUN_004128c0(&DAT_00c8e2fc);
      local_8 = CONCAT31(local_8._1_3_,6);
      uVar7 = FUN_0062ea30(*(undefined4 *)(iVar4 + 0x30),0,&param_2,param_3,&param_4,0,DAT_00d6f920,
                           DAT_00d6f924,DAT_00d6f928);
    }
    (**(code **)(*param_1 + 0x1c))(uVar7);
    local_8 = CONCAT31(local_8._1_3_,uVar9);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    ExceptionList = local_10;
    return;
  }
  iVar6 = (**(code **)(*(int *)param_1[7] + 0x68))(iVar4);
  cVar3 = FUN_0068e670(iVar6,2);
  if (cVar3 != '\0') {
    param_1[6] = param_1[6] | 2;
    iVar8 = FUN_0067d2f0(DAT_00d7c554 + 0x88,param_2);
    param_1[0x17] = iVar8;
    iVar8 = iVar6;
    FUN_0062ec60(iVar6);
    iVar8 = FUN_00675b20(iVar8);
    param_1[0x18] = iVar8;
    param_1[0x19] = iVar6;
    param_1[0x1c] = _DAT_00d7136c;
    *(undefined1 *)(param_1 + 0x1d) = 0;
  }
  if (*(int *)(iVar4 + 0x30) == 0) {
    ExceptionList = local_10;
    return;
  }
  FUN_0062ec60(iVar6);
  fVar10 = (float10)FUN_00674f70(iVar6);
  iVar6 = param_3;
  param_2 = (float)fVar10;
  param_1[0x1e] = (int)(float)fVar10;
  if ((NAN(_DAT_00c4822c) || NAN(param_2)) == (_DAT_00c4822c == param_2)) {
    if ((param_3 == 0) && (*(int *)(iVar4 + 0xa0) != 6)) {
      param_1[0x1e] = 0;
      ExceptionList = local_10;
      return;
    }
    fVar2 = (float10)_DAT_00c468a4;
    fVar1 = (float10)_DAT_00d71370;
    param_1[0x1f] = param_3;
    param_1[0x1e] = (int)(float)(fVar10 * fVar2 + fVar1);
    param_1[0x20] = *param_4;
    param_1[0x21] = param_4[1];
    param_1[0x22] = param_4[2];
    param_1[0x2a] = *(int *)(iVar4 + 0x30);
    param_1[0x2b] = *(int *)(iVar4 + 0x34);
    FUN_004095b0(iVar4 + 0x38,0,0xffffffff);
    ExceptionList = local_10;
    return;
  }
  if (param_3 == 0) {
    if (*(int *)(iVar4 + 0xa0) != 6) goto LAB_0067a18a;
    FUN_004128c0(&DAT_00c8e2fc);
    iVar6 = *param_1;
    local_8 = 4;
    uVar7 = FUN_0062e9f0(*(undefined4 *)(iVar4 + 0x30),*(undefined4 *)(iVar4 + 0x34),&param_2,
                         param_4);
    (**(code **)(iVar6 + 0x1c))(uVar7);
  }
  else if (*(char *)((int)param_1 + 0x75) == '\0') {
    if (*(uint *)(iVar4 + 0x50) < 0x10) {
      iVar8 = iVar4 + 0x3c;
    }
    else {
      iVar8 = *(int *)(iVar4 + 0x3c);
    }
    FUN_004128c0(iVar8);
    local_8 = 2;
    FUN_004128c0(&DAT_00c8e2fc);
    local_8._0_1_ = 3;
    uVar7 = FUN_0062e9a0(*(undefined4 *)(iVar4 + 0x30),0,&param_2,iVar6,&param_4,0,DAT_00d6f920,
                         DAT_00d6f924,DAT_00d6f928);
    (**(code **)(*param_1 + 0x1c))(uVar7);
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_00401710();
  }
  else {
    if (*(uint *)(iVar4 + 0x50) < 0x10) {
      iVar8 = iVar4 + 0x3c;
    }
    else {
      iVar8 = *(int *)(iVar4 + 0x3c);
    }
    FUN_004128c0(iVar8);
    local_8 = 0;
    FUN_004128c0(&DAT_00c8e2fc);
    local_8._0_1_ = 1;
    uVar7 = FUN_0062ea30(*(undefined4 *)(iVar4 + 0x30),0,&param_2,iVar6,&param_4,0,DAT_00d6f920,
                         DAT_00d6f924,DAT_00d6f928);
    (**(code **)(*param_1 + 0x1c))(uVar7);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00401710();
  }
  local_8 = 0xffffffff;
  FUN_00401710();
LAB_0067a18a:
  param_1[0x1e] = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_0067a240 @ 0067a240 (70 bytes) ---

void __thiscall FUN_0067a240(int param_1,int param_2,int param_3)

{
  int iVar1;
  long lVar2;
  
  if ((((*(int *)(param_1 + 0x5c) != 0) && (iVar1 = *(int *)(param_3 + 0xc), iVar1 != 0)) &&
      (1 < *(ushort *)(iVar1 + -4))) && (param_2 == *(int *)(param_1 + 100))) {
    lVar2 = _atol((char *)(iVar1 + 1));
    FUN_00679a50(lVar2 + -1,param_3);
  }
  return;
}



// --- FUN_0067a290 @ 0067a290 (157 bytes) ---

void __thiscall FUN_0067a290(int param_1,int param_2)

{
  int iVar1;
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  
  if (param_2 != 0) {
    FUN_0067d110(&local_c,&param_2);
    local_10 = *(int *)(param_1 + 0xb4);
    if ((local_c == 0) || (local_c != param_1 + 0xb0)) {
      FUN_004dd294();
    }
    if (local_8 != local_10) {
      iVar1 = FUN_0062ec60();
      param_2 = *(int *)(iVar1 + 0x34);
      if (local_c == 0) {
        FUN_004dd294();
      }
      if (local_8 == *(int *)(local_c + 4)) {
        FUN_004dd294();
      }
      if (param_2 == *(int *)(local_8 + 0x10)) {
        FUN_0062ec60();
        FUN_00674c30();
      }
      FUN_006a3000(local_14,local_c,local_8);
    }
  }
  return;
}



// --- FUN_0067a330 @ 0067a330 (68 bytes) ---

void FUN_0067a330(undefined4 param_1,int param_2)

{
  undefined1 local_18 [12];
  undefined4 local_c;
  int local_8;
  
  if (param_2 != 0x385) {
    FUN_0068e670(param_2,0);
  }
  local_c = param_1;
  local_8 = param_2;
  FUN_00670620(local_18,&local_c);
  return;
}



// --- FUN_0067a380 @ 0067a380 (1392 bytes) ---

void __thiscall FUN_0067a380(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  char *pcVar10;
  uint uVar11;
  bool bVar12;
  float10 fVar13;
  undefined **local_28;
  uint local_24;
  uint local_20;
  undefined *local_1c;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd470;
  local_10 = ExceptionList;
  if (*(char *)(param_1[7] + 0x7e) != '\0') {
    return;
  }
  ExceptionList = &local_10;
  iVar4 = (**(code **)(*param_1 + 4))();
  if (((iVar4 == 0x13) && (DAT_00d7618c != 0)) &&
     (*(char *)(*(int *)(DAT_00d7618c + 0x1c) + 0x7e) != '\0')) {
    ExceptionList = local_10;
    return;
  }
  local_18 = param_2[3];
  if ((((*(ushort *)(param_2 + 2) & 0x8011) == 1) && (*(char *)(param_1[7] + 0x7e) == '\0')) &&
     ((local_18 == 0 || (*(int *)(local_18 + 0x94) == 1)))) {
    FUN_0068e570();
  }
  bVar12 = false;
  uVar5 = (uint)(int)(short)param_2[2] >> 0xf & 1;
  uVar11 = (uint)(int)(short)param_2[2] >> 3 & 1;
  local_20 = 0;
  local_24 = 0;
  if (local_18 != 0) {
    local_20 = (uint)(*(int *)(local_18 + 0x94) == 2);
    bVar12 = *(int *)(local_18 + 0x94) == 3;
    local_24 = (uint)(*(int *)(local_18 + 0x114) == 0);
  }
  iVar4 = (**(code **)(*param_1 + 4))();
  if (iVar4 == 0xf) {
    if ((local_20 == 0) && (!bVar12)) {
      iVar4 = *param_1;
      uVar6 = FUN_00678930(param_2,1);
      (**(code **)(iVar4 + 0x1c))(uVar6);
    }
    if ((((*(byte *)(param_1[7] + 0x40) & 1) == 0) && (*(int *)(DAT_00d75948 + 0x50) == 0)) &&
       (0 < param_2[1])) {
      FUN_00611b40(*param_2);
    }
  }
  else if ((param_1[2] != 0) && (**(char **)(param_1[2] + 0x110) != '\0')) {
    iVar4 = FUN_0060aa80();
    bVar1 = *(byte *)(iVar4 + 0xd3);
    iVar4 = FUN_00604210();
    if ((((bVar1 >> 5 & 1) != 0) || (*param_2 == *(int *)(iVar4 + 0x114))) &&
       (((local_20 == 0 || (local_24 == 0)) || (uVar11 == 0)))) {
      iVar4 = *param_1;
      uVar6 = FUN_00678930(param_2,0);
      (**(code **)(iVar4 + 0x1c))(uVar6);
    }
  }
  local_1c = (undefined *)0x0;
  if (uVar5 == 0) {
    if ((local_18 != 0) && (uVar11 == 0)) {
      if (((*(int *)(local_18 + 0x34) != 0) &&
          (((*(int *)(local_18 + 0x30) == 0 || (*(int *)(local_18 + 0xa0) != 6)) &&
           (iVar4 = FUN_0067d4e0(*(int *)(local_18 + 0x34)), iVar4 != 0)))) &&
         (*(int *)(local_18 + 0x4c) != 0)) {
        if (*(uint *)(local_18 + 0x50) < 0x10) {
          iVar7 = local_18 + 0x3c;
        }
        else {
          iVar7 = *(int *)(local_18 + 0x3c);
        }
        FUN_004128c0(iVar7);
        local_8 = 0;
        uVar6 = FUN_00610b50(*(undefined4 *)(iVar4 + 4),&local_28,0x3f800000,2);
        local_8._0_1_ = 1;
        (**(code **)(*param_1 + 0x1c))(uVar6);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_006702d0();
        local_8 = 0xffffffff;
        FUN_00401710();
      }
      goto LAB_0067a6c9;
    }
    if (param_2[1] < 1) goto LAB_0067a5e7;
  }
  else {
LAB_0067a5e7:
    if (uVar11 == 0) goto LAB_0067a6c9;
  }
  iVar4 = (**(code **)(*param_1 + 4))();
  local_28 = &PTR_s_s000131_wav_00d3d890;
  if (iVar4 != 0x13) {
    local_28 = &PTR_s_s002131_wav_00d3d860;
  }
  if (((((*(byte *)(param_2 + 4) & 1) == 0) || (uVar11 == 0)) || (local_20 != 0)) ||
     ((local_24 != 0 || (param_2[3] == 0)))) {
    if ((*(short *)((int)param_2 + 10) != 1) && (*(short *)((int)param_2 + 10) != 0x12)) {
      uVar6 = 0;
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      uVar9 = FUN_00603010(*param_2);
      iVar4 = FUN_0060aaf0(uVar9);
      if (((iVar4 != 0) && (iVar4 = FUN_006319b0(*(undefined4 *)(iVar4 + 0x290)), iVar4 != 0)) &&
         (*(int *)(iVar4 + 0xc) != 0)) {
        puVar8 = (undefined4 *)FUN_005f93d0(*(int *)(iVar4 + 0xc));
        iVar4 = FUN_0067d4e0(*puVar8);
        if (iVar4 != 0) {
          uVar6 = *(undefined4 *)(iVar4 + 4);
        }
      }
      local_1c = (undefined *)FUN_00678b90(param_1,(short)param_2[2],local_28,0,uVar6);
    }
  }
  else {
    local_1c = local_28[10];
  }
LAB_0067a6c9:
  if (DAT_00d3d7b2 != '\0') {
    if ((*(byte *)(param_2 + 2) & 1) != 0) {
      if ((local_18 == 0) || (*(int *)(local_18 + 0x68) == 0)) {
        if (param_4 != 0) {
          cVar3 = FUN_00535c80(&DAT_00c494bc);
          if (cVar3 == '\0') {
            uVar6 = *(undefined4 *)(param_4 + 0x14);
            fVar13 = (float10)FUN_00678e80(param_1,0);
            uVar9 = FUN_0062ed40((float)fVar13);
            FUN_006c8920(uVar6,uVar9);
            fVar13 = (float10)FUN_00678e80(param_1,0);
            _sprintf_s(&DAT_00d76608,0x400,"DoBeHitForMelee Key=%s DIS=%3.3f",
                       *(undefined4 *)(param_4 + 0x14),SUB84((double)fVar13,0),
                       (int)((ulonglong)(double)fVar13 >> 0x20));
            FUN_009f2a30(0,&DAT_00c91d7c,&DAT_00d76608);
          }
        }
      }
      else {
        if (*(uint *)(local_18 + 0x6c) < 0x10) {
          iVar4 = local_18 + 0x58;
        }
        else {
          iVar4 = *(int *)(local_18 + 0x58);
        }
        fVar13 = (float10)FUN_00678e80(param_1,0);
        uVar6 = FUN_0062ed40((float)fVar13);
        FUN_006c8920(iVar4,uVar6);
        if (*(uint *)(local_18 + 0x6c) < 0x10) {
          iVar4 = local_18 + 0x58;
        }
        else {
          iVar4 = *(int *)(local_18 + 0x58);
        }
        fVar13 = (float10)FUN_00678e80(param_1,0,(int)(short)param_2[2]);
        _sprintf_s(&DAT_00d76608,0x400,"DoBeHitForMelee=%s DIS=%3.3f res=%d",iVar4,
                   SUB84((double)fVar13,0),(int)((ulonglong)(double)fVar13 >> 0x20));
        FUN_009f2a30(0,"OtherSound",&DAT_00d76608);
      }
    }
    if (local_1c != (undefined *)0x0) {
      if ((*(ushort *)(param_2 + 2) & 3) == 0) {
        fVar13 = (float10)FUN_00678e80(param_1,0);
        uVar6 = FUN_0062ed40((float)fVar13);
        puVar2 = local_1c;
        FUN_006c8920(local_1c,uVar6);
        fVar13 = (float10)FUN_00678e80(param_1,0,(int)(short)param_2[2]);
        _sprintf_s(&DAT_00d76608,0x400,"DoBeHitForMelee=%s DIS=%3.3f res=%d",puVar2,
                   SUB84((double)fVar13,0),(int)((ulonglong)(double)fVar13 >> 0x20));
        FUN_009f2a30(0,"OtherSound",&DAT_00d76608);
        ExceptionList = local_10;
        return;
      }
      if ((uVar5 == 0) && (*(ushort *)(param_2 + 2) != 0)) {
        fVar13 = (float10)FUN_00678e80(param_1,0);
        uVar6 = FUN_0062ed40((float)fVar13);
        puVar2 = local_1c;
        FUN_006c8920(local_1c,uVar6);
        fVar13 = (float10)FUN_00678e80(param_1,0,(int)(short)param_2[2]);
        _sprintf_s(&DAT_00d76608,0x400,"DoBeHitForMelee=%s DIS=%3.3f res=%d",puVar2,
                   SUB84((double)fVar13,0),(int)((ulonglong)(double)fVar13 >> 0x20));
        iVar4 = (**(code **)(*param_1 + 4))();
        pcVar10 = "MonsHit";
        if (iVar4 != 0x13) {
          pcVar10 = "PlayerHit";
        }
        FUN_009f2a30(0,pcVar10,&DAT_00d76608);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0067a8f0 @ 0067a8f0 (1893 bytes) ---

void __thiscall FUN_0067a8f0(int *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  int iVar9;
  float10 fVar10;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined4 local_1c;
  int *local_18 [2];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd54a;
  local_10 = ExceptionList;
  if (param_3 == 0) {
    return;
  }
  if ((*(byte *)(param_1 + 6) & 2) != 0) {
    return;
  }
  ExceptionList = &local_10;
  bVar1 = (**(code **)(*param_1 + 4))();
  local_18[0] = (int *)(~-(uint)((bVar1 & 7) != 7) & (uint)param_1);
  iVar9 = 0;
  if (local_18[0] != (int *)0x0) {
    iVar9 = FUN_0067d2f0(DAT_00d7c554 + 0x34,local_18[0][0xa4]);
  }
  cVar2 = FUN_00535c80(&DAT_00c8bc94);
  if (cVar2 == '\0') {
    cVar2 = FUN_00535c80(&DAT_00c8bc90);
    if (cVar2 == '\0') {
      cVar2 = FUN_00535c80(&DAT_00c8bc8c);
      if (cVar2 == '\0') {
        cVar2 = FUN_00535c80(&DAT_00c8bc88);
        if (cVar2 != '\0') {
          if ((*(uint *)(param_1[7] + 0x40) >> 9 & 1) != 0) {
            iVar9 = FUN_0067cc70();
            if (iVar9 == 0) goto LAB_0067b001;
            FUN_004128c0(&DAT_00c8e330);
            uVar8 = 0x10;
            local_8 = 0x10;
            FUN_004128c0(&DAT_00c8e318);
            local_8 = CONCAT31(local_8._1_3_,0x11);
            FUN_005f8e90("s89011");
            local_28 = local_2c;
            goto LAB_0067acc1;
          }
          if (((iVar9 == 0) || (*(int *)(iVar9 + 0x10) == 0)) ||
             (iVar4 = (**(code **)(*local_18[0] + 4))(), iVar4 != 7)) {
            FUN_004128c0(&DAT_00c91870);
            uVar8 = 0x14;
            local_8 = 0x14;
            uVar3 = FUN_00610b50("S25701",&local_1c,0x3f800000,2);
            local_8._0_1_ = 0x15;
          }
          else {
            uVar3 = *(undefined4 *)(iVar9 + 0x10);
            FUN_004128c0(&DAT_00c91870);
            uVar8 = 0x12;
            local_8 = 0x12;
            puVar5 = (undefined4 *)FUN_005f93d0(uVar3);
            uVar3 = FUN_006318a0(*puVar5,&local_1c,0x3f800000,2);
            local_8._0_1_ = 0x13;
          }
          goto LAB_0067aac2;
        }
        cVar2 = FUN_00535c80(&DAT_00c8bc84);
        if ((cVar2 == '\0') || (iVar4 = FUN_0067cc70(), iVar4 == 0)) goto LAB_0067b001;
        if ((iVar9 == 0) ||
           ((*(int *)(iVar9 + 0x10) == 0 || (iVar6 = (**(code **)(*local_18[0] + 4))(), iVar6 != 7))
           )) {
          FUN_004128c0(&DAT_00c8e330);
          local_8 = 0x18;
          FUN_004128c0(&DAT_00c8e2fc);
          local_8._0_1_ = 0x19;
          FUN_005f8e90("s43182");
          iVar9 = *param_1;
          uVar3 = FUN_0062e9a0(local_2c,0,local_20,iVar4,local_24,1,DAT_00d6f920,DAT_00d6f924,
                               DAT_00d6f928);
          (**(code **)(iVar9 + 0x1c))(uVar3);
          local_8 = CONCAT31(local_8._1_3_,0x18);
          FUN_00401710();
        }
        else {
          uVar3 = *(undefined4 *)(iVar9 + 0x10);
          FUN_004128c0(&DAT_00c8e330);
          local_8 = 0x16;
          FUN_004128c0(&DAT_00c8e2fc);
          local_8._0_1_ = 0x17;
          puVar5 = (undefined4 *)FUN_005f93d0(uVar3);
          iVar9 = *param_1;
          uVar3 = FUN_0062e9a0(*puVar5,0,&local_1c,iVar4,local_18,1,DAT_00d6f920,DAT_00d6f924,
                               DAT_00d6f928);
          (**(code **)(iVar9 + 0x1c))(uVar3);
          local_8 = CONCAT31(local_8._1_3_,0x16);
          FUN_00401710();
        }
      }
      else if ((*(uint *)(param_1[7] + 0x40) >> 9 & 1) == 0) {
        if (((iVar9 == 0) || (*(int *)(iVar9 + 0x10) == 0)) ||
           (iVar4 = (**(code **)(*local_18[0] + 4))(), iVar4 != 7)) {
          FUN_004128c0(&DAT_00c91870);
          uVar8 = 0xe;
          local_8 = 0xe;
          uVar3 = FUN_00610b50("S25601",&local_1c,0x3f800000,2);
          local_8._0_1_ = 0xf;
        }
        else {
          uVar3 = *(undefined4 *)(iVar9 + 0x10);
          FUN_004128c0(&DAT_00c91870);
          uVar8 = 0xc;
          local_8 = 0xc;
          puVar5 = (undefined4 *)FUN_005f93d0(uVar3);
          uVar3 = FUN_006318a0(*puVar5,&local_1c,0x3f800000,2);
          local_8._0_1_ = 0xd;
        }
LAB_0067aac2:
        (**(code **)(*param_1 + 0x1c))(uVar3);
        local_8 = CONCAT31(local_8._1_3_,uVar8);
        FUN_006702d0();
      }
      else {
        iVar9 = FUN_0067cc70();
        if (iVar9 == 0) goto LAB_0067b001;
        FUN_004128c0(&DAT_00c8e330);
        uVar8 = 10;
        local_8 = 10;
        FUN_004128c0(&DAT_00c8e318);
        local_8 = CONCAT31(local_8._1_3_,0xb);
        FUN_005f8e90("s89011");
LAB_0067acc1:
        uVar3 = FUN_0062e9a0(local_28,0,&local_1c,iVar9,local_18,1,DAT_00d6f920,DAT_00d6f924,
                             DAT_00d6f928);
        (**(code **)(*param_1 + 0x1c))(uVar3);
        local_8 = CONCAT31(local_8._1_3_,uVar8);
        FUN_00401710();
      }
    }
    else {
      iVar4 = FUN_0067cc70();
      if (iVar4 == 0) goto LAB_0067b001;
      if (((iVar9 == 0) || (*(int *)(iVar9 + 0x10) == 0)) ||
         (iVar6 = (**(code **)(*local_18[0] + 4))(), iVar6 != 7)) {
        FUN_004128c0(&DAT_00c8e330);
        local_8 = 8;
        FUN_004128c0(&DAT_00c8e318);
        local_8._0_1_ = 9;
        FUN_005f8e90("s89011");
        iVar9 = *param_1;
        uVar3 = FUN_0062e9a0(local_28,0,&local_1c,iVar4,local_18,1,DAT_00d6f920,DAT_00d6f924,
                             DAT_00d6f928);
        (**(code **)(iVar9 + 0x1c))(uVar3);
        local_8 = CONCAT31(local_8._1_3_,8);
        FUN_00401710();
      }
      else {
        uVar3 = *(undefined4 *)(iVar9 + 0x10);
        FUN_004128c0(&DAT_00c8e330);
        local_8 = 6;
        FUN_004128c0(&DAT_00c8e318);
        local_8._0_1_ = 7;
        puVar5 = (undefined4 *)FUN_005f93d0(uVar3);
        iVar9 = *param_1;
        uVar3 = FUN_0062e9a0(*puVar5,0,&local_1c,iVar4,local_18,1,DAT_00d6f920,DAT_00d6f924,
                             DAT_00d6f928);
        (**(code **)(iVar9 + 0x1c))(uVar3);
        local_8 = CONCAT31(local_8._1_3_,6);
        FUN_00401710();
      }
    }
  }
  else if ((*(uint *)(param_1[7] + 0x40) >> 9 & 1) == 0) {
    if (((iVar9 == 0) || (*(int *)(iVar9 + 0x10) == 0)) ||
       (iVar4 = (**(code **)(*local_18[0] + 4))(), iVar4 != 7)) {
      local_1c = FUN_00455150(&DAT_00c91870);
      uVar8 = 4;
      local_8 = 4;
      uVar3 = FUN_00610b50("S89021",&local_1c,0x3f800000,2);
      local_8._0_1_ = 5;
      goto LAB_0067aac2;
    }
    uVar3 = *(undefined4 *)(iVar9 + 0x10);
    FUN_004128c0(&DAT_00c91870);
    local_8 = 2;
    puVar5 = (undefined4 *)FUN_005f93d0(uVar3);
    uVar3 = FUN_006318a0(*puVar5,&local_1c,0x3f800000,2);
    local_8._0_1_ = 3;
    (**(code **)(*param_1 + 0x1c))(uVar3);
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_006702d0();
  }
  else {
    iVar9 = FUN_0067cc70();
    if (iVar9 == 0) goto LAB_0067b001;
    FUN_004128c0(&DAT_00c8e330);
    local_8 = 0;
    FUN_004128c0(&DAT_00c8e318);
    local_8._0_1_ = 1;
    FUN_005f8e90("s89011");
    iVar4 = *param_1;
    uVar3 = FUN_0062e9a0(local_28,0,local_18,iVar9,&local_1c,1,DAT_00d6f920,DAT_00d6f924,
                         DAT_00d6f928);
    (**(code **)(iVar4 + 0x1c))(uVar3);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00401710();
  }
  local_8 = 0xffffffff;
  FUN_00401710();
LAB_0067b001:
  if (DAT_00d3d7b2 != '\0') {
    cVar2 = FUN_00535c80(&DAT_00c494bc);
    if (cVar2 == '\0') {
      uVar3 = *(undefined4 *)(param_3 + 0x14);
      fVar10 = (float10)FUN_00678e80(param_1,0);
      uVar7 = FUN_0062ed40((float)fVar10);
      FUN_006c8920(uVar3,uVar7);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0067b060 @ 0067b060 (391 bytes) ---

void __fastcall FUN_0067b060(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_2c [12];
  int local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_c = CONCAT31(local_c._1_3_,1);
  if (*(int *)(param_1 + 0x38) != 0) {
    iVar2 = **(int **)(param_1 + 0x34);
    iVar1 = param_1 + 0x30;
    local_20 = *(int *)(param_1 + 0x34);
    local_18 = iVar2;
    local_10 = param_1;
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (iVar2 != local_20) {
      if (iVar1 == 0) {
        FUN_004dd294();
      }
      if (iVar2 == *(int *)(param_1 + 0x34)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(iVar2 + 0x10);
      puVar3 = (undefined4 *)FUN_006a3000(local_2c,iVar1,local_18);
      local_1c = *puVar3;
      local_18 = puVar3[1];
      uVar7 = *(uint *)(iVar2 + 0xc);
      if (*(int *)(iVar2 + 0x10) + uVar7 < uVar7) {
        FUN_004dd294();
      }
      while( true ) {
        uVar6 = *(int *)(iVar2 + 0x10) + *(uint *)(iVar2 + 0xc);
        if (uVar6 < *(uint *)(iVar2 + 0xc)) {
          FUN_004dd294();
        }
        if (uVar7 == uVar6) break;
        if ((uint)(*(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 0x10)) <= uVar7) {
          FUN_004dd294();
        }
        uVar6 = uVar7 >> 1;
        local_8 = uVar7 & 1;
        local_14 = uVar6;
        if ((uint)(*(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 0x10)) <= uVar7) {
          FUN_004dd294();
        }
        uVar4 = uVar6;
        if (*(uint *)(iVar2 + 8) <= uVar6) {
          uVar4 = uVar6 - *(uint *)(iVar2 + 8);
        }
        FUN_0067a380(*(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + uVar4 * 4) + 4 + local_8 * 8),
                     local_c,0);
        if ((uint)(*(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 0x10)) <= uVar7) {
          FUN_004dd294();
        }
        if (*(uint *)(iVar2 + 8) <= uVar6) {
          uVar6 = uVar6 - *(uint *)(iVar2 + 8);
        }
        iVar1 = *(int *)(*(int *)(iVar2 + 4) + uVar6 * 4);
        iVar5 = *(int *)(iVar1 + 4 + local_8 * 8);
        if (iVar5 != 0) {
          iVar5 = iVar5 - DAT_00d3d8cc;
          *(short *)(DAT_00d3d8c8 + DAT_00d3d8c4 * 2) =
               ((short)(iVar5 / 0x14) + (short)(iVar5 >> 0x1f)) -
               (short)((longlong)iVar5 * 0x66666667 >> 0x3f);
          DAT_00d3d8c4 = DAT_00d3d8c4 + 1;
        }
        *(undefined4 *)(iVar1 + 4 + local_8 * 8) = 0;
        local_c = local_c & 0xffffff00;
        if ((uint)(*(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 0x10)) <= uVar7) {
          FUN_004dd294();
        }
        uVar7 = uVar7 + 1;
      }
      FUN_005f3210();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar2);
    }
  }
  return;
}



// --- FUN_0067b200 @ 0067b200 (435 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0067b200(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 local_34 [20];
  int *local_20;
  int local_1c;
  undefined4 local_14;
  uint local_10;
  int *local_c;
  undefined1 local_5;
  
  local_c = param_1;
  if (param_1[0xe] == 0) {
    if ((*(char *)(param_1[7] + 0x7e) == '\0') && ((*(byte *)(param_1[7] + 0x40) & 1) != 0)) {
      (**(code **)(*param_1 + 0x2c))(0);
    }
  }
  else {
    local_1c = *(int *)param_1[0xd];
    local_20 = param_1 + 0xc;
    local_5 = 1;
    while( true ) {
      piVar4 = local_20;
      iVar1 = local_c[0xd];
      if ((local_20 == (int *)0x0) || (local_20 != local_c + 0xc)) {
        FUN_004dd294();
      }
      iVar7 = local_1c;
      if (local_1c == iVar1) break;
      if (piVar4 == (int *)0x0) {
        FUN_004dd294();
      }
      if (iVar7 == piVar4[1]) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(iVar7 + 0x10);
      uVar2 = *(uint *)(iVar1 + 0xc);
      if (*(int *)(iVar1 + 0x10) + uVar2 < uVar2) {
        FUN_004dd294();
      }
      uVar6 = *(int *)(iVar1 + 0x10) + *(uint *)(iVar1 + 0xc);
      if (uVar6 < *(uint *)(iVar1 + 0xc)) {
        FUN_004dd294();
      }
      if (uVar2 != uVar6) {
        uVar6 = uVar2 >> 1;
        local_10 = uVar2 & 1;
        if ((uint)(*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 0x10)) <= uVar2) {
          FUN_004dd294();
        }
        uVar5 = uVar6;
        if (*(uint *)(iVar1 + 8) <= uVar6) {
          uVar5 = uVar6 - *(uint *)(iVar1 + 8);
        }
        if (*(float *)(*(int *)(*(int *)(iVar1 + 4) + uVar5 * 4) + local_10 * 8) <= _DAT_00d71370) {
          if ((uint)(*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 0x10)) <= uVar2) {
            FUN_004dd294();
          }
          if (*(uint *)(iVar1 + 8) <= uVar6) {
            uVar6 = uVar6 - *(uint *)(iVar1 + 8);
          }
          iVar7 = *(int *)(*(int *)(*(int *)(iVar1 + 4) + uVar6 * 4) + 4 + local_10 * 8);
          FUN_0067d6d0(local_34,0,iVar1,uVar2);
          if (*(int *)(iVar1 + 0x10) == 0) {
            FUN_005f3210();
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(iVar1);
          }
          FUN_00b36cd0();
          uVar3 = local_5;
          if (((*(byte *)(iVar7 + 0x10) & 1) == 0) || ((*(byte *)(iVar7 + 0x10) & 2) != 0)) {
            local_5 = 0;
          }
          else {
            local_14._0_1_ = 0;
            uVar3 = (undefined1)local_14;
          }
          local_14 = CONCAT31(local_14._1_3_,uVar3);
          if (*(char *)(local_c[7] + 0x7e) == '\0') {
            FUN_0067a380(iVar7,local_14,0);
          }
          iVar7 = iVar7 - DAT_00d3d8cc;
          *(short *)(DAT_00d3d8c8 + DAT_00d3d8c4 * 2) =
               ((short)(iVar7 / 0x14) + (short)(iVar7 >> 0x1f)) -
               (short)((longlong)iVar7 * 0x66666667 >> 0x3f);
          DAT_00d3d8c4 = DAT_00d3d8c4 + 1;
        }
        else {
          FUN_00b36cd0();
        }
      }
    }
  }
  return;
}



// --- FUN_0067b3e0 @ 0067b3e0 (495 bytes) ---

void __thiscall FUN_0067b3e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  rsize_t _DstSize;
  undefined4 *puVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar3 = *(int *)(param_1 + 0x1c);
  puVar4 = *(undefined4 **)(iVar3 + 0x90);
  iVar5 = iVar3 + 0x8c;
  if ((puVar4 != (undefined4 *)0x0) && ((int)*(undefined4 **)(iVar3 + 0x94) - (int)puVar4 >> 2 != 0)
     ) {
    local_c = param_1;
    local_8 = iVar5;
    if (*(undefined4 **)(iVar3 + 0x94) < puVar4) {
      FUN_004dd294();
    }
    while( true ) {
      puVar1 = *(undefined4 **)(iVar5 + 8);
      if (puVar1 < *(undefined4 **)(iVar5 + 4)) {
        FUN_004dd294();
      }
      if (puVar4 == puVar1) break;
      if (*(undefined4 **)(iVar5 + 8) <= puVar4) {
        FUN_004dd294();
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar3 = FUN_00603010(*puVar4);
      local_10 = iVar3;
      if (iVar3 != 0) {
        FUN_0067d110(&local_18,local_c + 4);
        iVar2 = local_18;
        iVar6 = *(int *)(iVar3 + 0x34);
        if ((local_18 == 0) || (local_18 != iVar3 + 0x30)) {
          FUN_004dd294();
        }
        iVar5 = local_8;
        if (local_14 != iVar6) {
          if (iVar2 == 0) {
            FUN_004dd294();
          }
          if (local_14 == *(int *)(iVar2 + 4)) {
            FUN_004dd294();
          }
          iVar3 = *(int *)(local_14 + 0x10);
          iVar5 = local_8;
          if (*(int *)(iVar3 + 0x10) != 0) {
            iVar5 = FUN_0067d0a0(0);
            iVar6 = *(int *)(iVar5 + 4);
            if (*(int *)(iVar3 + 0x10) != 0) {
              *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
              if ((uint)(*(int *)(iVar3 + 8) * 2) <= *(uint *)(iVar3 + 0xc)) {
                *(undefined4 *)(iVar3 + 0xc) = 0;
              }
              iVar5 = *(int *)(iVar3 + 0x10) + -1;
              *(int *)(iVar3 + 0x10) = iVar5;
              if (iVar5 == 0) {
                *(undefined4 *)(iVar3 + 0xc) = 0;
              }
            }
            if (*(int *)(iVar3 + 0x10) == 0) {
              FUN_005f3210();
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(iVar3);
            }
            FUN_0067a380(iVar6,1,param_3);
            iVar5 = local_8;
            if (iVar6 != 0) {
              iVar6 = iVar6 - DAT_00d3d8cc;
              *(short *)(DAT_00d3d8c8 + DAT_00d3d8c4 * 2) =
                   ((short)(iVar6 / 0x14) + (short)(iVar6 >> 0x1f)) -
                   (short)((longlong)iVar6 * 0x66666667 >> 0x3f);
              DAT_00d3d8c4 = DAT_00d3d8c4 + 1;
            }
          }
        }
      }
      if (*(undefined4 **)(iVar5 + 8) <= puVar4) {
        FUN_004dd294();
      }
      puVar4 = puVar4 + 1;
    }
    iVar3 = *(int *)(local_c + 0x1c);
    _Src = *(void **)(iVar3 + 0x94);
    if (_Src < *(void **)(iVar3 + 0x90)) {
      FUN_004dd294();
    }
    _Dst = *(void **)(iVar3 + 0x90);
    if (*(void **)(iVar3 + 0x94) < _Dst) {
      FUN_004dd294();
    }
    if (_Dst != _Src) {
      iVar5 = *(int *)(iVar3 + 0x94) - (int)_Src >> 2;
      _DstSize = iVar5 * 4;
      if (0 < iVar5) {
        _memmove_s(_Dst,_DstSize,_Src,_DstSize);
      }
      *(void **)(iVar3 + 0x94) = (void *)(_DstSize + (int)_Dst);
    }
  }
  return;
}



// --- FUN_0067b5f0 @ 0067b5f0 (648 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0067b754) */

void __thiscall FUN_0067b5f0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint local_10;
  uint local_c;
  int local_8;
  
  uVar4 = *(uint *)(param_1 + 4);
  if ((uVar4 != 0) &&
     (iVar3 = *(uint *)(param_1 + 8) - uVar4, iVar5 = iVar3 >> 0x1f, iVar3 / 0x1c + iVar5 != iVar5))
  {
    if (*(uint *)(param_1 + 8) < uVar4) {
      FUN_004dd294();
    }
    while( true ) {
      uVar1 = *(uint *)(param_1 + 8);
      if (uVar1 < *(uint *)(param_1 + 4)) {
        FUN_004dd294();
      }
      if (uVar4 == uVar1) break;
      if (*(uint *)(param_1 + 8) <= uVar4) {
        FUN_004dd294();
      }
      if (*(uint *)(uVar4 + 0x18) < 0x10) {
        iVar5 = uVar4 + 4;
      }
      else {
        iVar5 = *(int *)(uVar4 + 4);
      }
      if (DAT_00d75738 == 0) {
        FUN_005ef280();
      }
      FUN_006c8160(iVar5);
      if (*(uint *)(param_1 + 8) <= uVar4) {
        FUN_004dd294();
      }
      uVar4 = uVar4 + 0x1c;
    }
    uVar4 = *(uint *)(param_1 + 8);
    if (uVar4 < *(uint *)(param_1 + 4)) {
      FUN_004dd294();
    }
    uVar1 = *(uint *)(param_1 + 4);
    if (*(uint *)(param_1 + 8) < uVar1) {
      FUN_004dd294();
    }
    if (uVar1 != uVar4) {
      iVar5 = *(int *)(param_1 + 8);
      local_10 = local_10 & 0xffffff00;
      local_c = local_c & 0xffffff00;
      FUN_005fab80(uVar4,iVar5,uVar1,param_2,local_c,local_10);
      iVar5 = uVar1 + ((int)(iVar5 - uVar4) / 0x1c) * 0x1c;
      FUN_004fd590(iVar5,*(undefined4 *)(param_1 + 8),param_1,param_2);
      *(int *)(param_1 + 8) = iVar5;
    }
  }
  if ((*(int *)(param_1 + 0x14) != 0) &&
     (iVar3 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14), iVar5 = iVar3 >> 0x1f,
     iVar3 / 0x1c + iVar5 != iVar5)) {
    uVar4 = *(uint *)(param_1 + 0x14);
    if (*(uint *)(param_1 + 0x18) < uVar4) {
      FUN_004dd294();
    }
    while( true ) {
      uVar1 = *(uint *)(param_1 + 0x18);
      if (uVar1 < *(uint *)(param_1 + 0x14)) {
        FUN_004dd294();
      }
      if (uVar4 == uVar1) break;
      if (*(uint *)(param_1 + 0x18) <= uVar4) {
        FUN_004dd294();
      }
      if (*(uint *)(uVar4 + 0x18) < 0x10) {
        local_8 = uVar4 + 4;
      }
      else {
        local_8 = *(int *)(uVar4 + 4);
      }
      if (DAT_00d75738 == 0) {
        FUN_005ef280();
      }
      FUN_006c8160(local_8);
      if (*(uint *)(param_1 + 0x18) <= uVar4) {
        FUN_004dd294();
      }
      uVar4 = uVar4 + 0x1c;
    }
    uVar4 = *(uint *)(param_1 + 0x18);
    if (uVar4 < *(uint *)(param_1 + 0x14)) {
      FUN_004dd294();
    }
    uVar1 = *(uint *)(param_1 + 0x14);
    if (*(uint *)(param_1 + 0x18) < uVar1) {
      FUN_004dd294();
    }
    if (uVar1 != uVar4) {
      uVar2 = *(uint *)(param_1 + 0x18);
      iVar5 = uVar1 + ((int)(uVar2 - uVar4) / 0x1c) * 0x1c;
      for (; uVar4 != uVar2; uVar4 = uVar4 + 0x1c) {
        FUN_004095b0(uVar4,0,0xffffffff);
      }
      FUN_004fd590(iVar5,*(undefined4 *)(param_1 + 0x18),param_1 + 0x10,param_2);
      *(int *)(param_1 + 0x18) = iVar5;
    }
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  if ((char)param_2 == '\0') {
    return;
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}



// --- FUN_0067b880 @ 0067b880 (1372 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0067b880(int *param_1,int ******param_2,int *****param_3,int *******param_4)

{
  int ******ppppppiVar1;
  float fVar2;
  int ******ppppppiVar3;
  byte bVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *****pppppiVar9;
  float *pfVar10;
  float *pfVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *****pppppiVar14;
  int ******ppppppiStack_bc;
  int ******ppppppiStack_b8;
  undefined4 ******local_a4 [5];
  uint local_90;
  undefined4 ******local_88 [5];
  uint local_74;
  undefined4 ******local_6c [5];
  uint local_58;
  undefined4 local_54;
  undefined4 ******local_50;
  undefined4 local_4c;
  int *****local_48;
  int ****local_44 [2];
  int ******local_3c;
  int *****local_38;
  int ****local_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined4 local_2c;
  uint local_28;
  int *local_24;
  int *local_20;
  undefined4 local_1c;
  int ******local_18;
  int *****local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd57a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = param_1;
  if (DAT_00d7574c == 0) {
    ppppppiStack_b8 = (int ******)0x67b8b4;
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  ppppppiVar1 = param_2;
  ppppppiStack_b8 = param_2;
  ppppppiStack_bc = (int ******)0x67b8c9;
  piVar6 = (int *)FUN_00603010();
  local_24 = piVar6;
  if (piVar6 != (int *)0x0) {
    ppppppiStack_b8 = (int ******)&param_2;
    ppppppiStack_bc = (int ******)&local_18;
    FUN_0067d110();
    ppppppiVar3 = local_18;
    ppppppiVar1 = (int ******)param_1[0xd];
    if (((int *******)local_18 == (int *******)0x0) || (local_18 != (int ******)(param_1 + 0xc))) {
      ppppppiStack_b8 = (int ******)0x67b972;
      FUN_004dd294();
    }
    if ((int ******)local_14 == ppppppiVar1) {
      ppppppiStack_b8 = (int ******)0x14;
      ppppppiStack_bc = (int ******)0x67b9d7;
      pppppiVar9 = (int *****)FUN_00401370();
      pppppiVar14 = (int *****)0x0;
      if (pppppiVar9 != (int *****)0x0) {
        pppppiVar9[1] = (int ****)0x0;
        pppppiVar9[2] = (int ****)0x0;
        pppppiVar9[3] = (int ****)0x0;
        pppppiVar9[4] = (int ****)0x0;
        pppppiVar14 = pppppiVar9;
      }
      ppppppiStack_b8 = &local_48;
      ppppppiStack_bc = (int ******)&local_30;
      local_48 = (int *****)param_2;
      local_44[0] = (int ****)pppppiVar14;
      FUN_00670620();
      ppppppiStack_b8 = (int ******)&param_2;
      ppppppiStack_bc = &local_48;
      piVar6 = (int *)FUN_0067d110();
      local_18 = (int ******)*piVar6;
      local_14 = (int *****)piVar6[1];
    }
    else {
      if ((int *******)ppppppiVar3 == (int *******)0x0) {
        ppppppiStack_b8 = (int ******)0x67b980;
        FUN_004dd294();
      }
      if (local_14 == ppppppiVar3[1]) {
        ppppppiStack_b8 = (int ******)0x67b98d;
        FUN_004dd294();
      }
      pppppiVar14 = (int *****)local_14[4];
      if (pppppiVar14[4] != (int ****)0x0) {
        ppppppiStack_b8 = (int ******)0x0;
        ppppppiStack_bc = (int ******)0x67b9a6;
        iVar7 = FUN_0067d0a0();
        pppppiVar9 = *(int ******)(iVar7 + 4);
        ppppppiStack_b8 = (int ******)0x67b9b3;
        local_44[0] = (int ****)pppppiVar9;
        FUN_0067ced0();
        ppppppiStack_b8 = (int ******)0x0;
        ppppppiStack_bc = (int ******)0x1;
        FUN_0067a380(pppppiVar9);
        ppppppiStack_b8 = (int ******)local_44;
        ppppppiStack_bc = (int ******)0x67b9ce;
        FUN_0067ca70();
      }
    }
    fVar2 = _DAT_00c55190;
    if (DAT_00d3d8c4 != 0) {
      DAT_00d3d8c4 = DAT_00d3d8c4 + -1;
      ppppppiVar1 = (int ******)
                    (DAT_00d3d8cc + (uint)*(ushort *)(DAT_00d3d8c8 + DAT_00d3d8c4 * 2) * 0x14);
      if (ppppppiVar1 != (int ******)0x0) {
        *(byte *)(ppppppiVar1 + 4) = *(byte *)(ppppppiVar1 + 4) & 0xfc;
        *ppppppiVar1 = (int *****)param_2;
        ppppppiVar1[1] = param_3;
        *(undefined2 *)(ppppppiVar1 + 2) = param_4._0_2_;
        *(undefined2 *)((int)ppppppiVar1 + 10) = 0;
        ppppppiVar1[3] = (int *****)0x0;
        if (((uint)param_4 & 0x40) != 0) {
          ppppppiStack_b8 = (int ******)0x67ba89;
          pfVar10 = (float *)FUN_0062ed40();
          ppppppiStack_b8 = (int ******)0x67ba93;
          pfVar11 = (float *)FUN_0062ed40();
          fVar2 = SQRT((*pfVar11 - *pfVar10) * (*pfVar11 - *pfVar10) +
                       (pfVar11[1] - pfVar10[1]) * (pfVar11[1] - pfVar10[1]) +
                       (pfVar11[2] - pfVar10[2]) * (pfVar11[2] - pfVar10[2])) * _DAT_00c8b62c +
                  _DAT_00c6044c;
        }
        local_18 = (int ******)(fVar2 + _DAT_00d71370);
        ppppppiStack_b8 = (int ******)&local_18;
        ppppppiStack_bc = (int ******)0x67bada;
        local_14 = (int *****)ppppppiVar1;
        FUN_0067d910();
        param_1 = local_20;
        piVar6 = local_24;
        goto LAB_0067bb3a;
      }
    }
    if (pppppiVar14[4] == (int ****)0x0) {
      ppppppiStack_b8 = (int ******)0x67baec;
      FUN_005f3210();
                    /* WARNING: Subroutine does not return */
      ppppppiStack_bc = (int ******)&UNK_0067baf2;
      ppppppiStack_b8 = (int ******)pppppiVar14;
      FUN_004013b0();
    }
    local_38 = (int *****)param_2;
    ppppppiStack_b8 = (int ******)0x0;
    local_2e = 0;
    local_2c = 0;
    local_28 = 0;
    ppppppiStack_bc = (int ******)0x1;
    local_34 = (int ****)param_3;
    local_30 = param_4._0_2_;
    FUN_0067a380(&local_38);
    param_1 = local_20;
    piVar6 = local_24;
    goto LAB_0067bb3a;
  }
  ppppppiStack_b8 = (int ******)0x0;
  local_38 = (int *****)0x0;
  local_2e = 0;
  local_2c = 0;
  local_28 = 0;
  ppppppiStack_bc = (int ******)0x1;
  local_34 = (int ****)param_3;
  local_30 = param_4._0_2_;
  FUN_0067a380(&local_38);
  if (DAT_00d758e0 != 0) {
    ppppppiStack_b8 = (int ******)0x20;
    ppppppiStack_bc = (int ******)0x67b90d;
    iVar7 = FUN_00401370();
    if (iVar7 == 0) {
LAB_0067b924:
      ppppppiStack_b8 = (int ******)0x0;
    }
    else {
      ppppppiStack_b8 = (int ******)0x1;
      ppppppiStack_bc = (int ******)0x1;
      piVar8 = (int *)FUN_0067cae0(ppppppiVar1);
      if (piVar8 == (int *)0x0) goto LAB_0067b924;
      ppppppiStack_b8 = (int ******)(*(int *)(*piVar8 + 4) + (int)piVar8);
    }
    ppppppiStack_bc = (int ******)0x67b93d;
    FUN_00a333f0();
  }
  ppppppiStack_b8 = (int ******)0x1;
  ppppppiStack_bc = ppppppiVar1;
  FUN_00633e70();
LAB_0067bb3a:
  if (param_1 != (int *)0x0) {
    ppppppiStack_b8 = (int ******)0x67bb47;
    bVar4 = (**(code **)(*param_1 + 4))();
    if ((bVar4 & 0x13) == 0x13) {
      ppppppiStack_b8 = (int ******)0x67bb55;
      cVar5 = FUN_006b6e00();
      if (cVar5 != '\0') {
        ExceptionList = local_10;
        return;
      }
    }
  }
  ppppppiStack_b8 = (int ******)0x67bb66;
  iVar7 = (**(code **)(*param_1 + 4))();
  if ((iVar7 == 0xf) && (piVar6 != (int *)0x0)) {
    ppppppiStack_b8 = (int ******)param_3;
    ppppppiStack_bc = (int ******)0x67bb7a;
    piVar8 = (int *)FUN_0062eb70();
    param_4 = &ppppppiStack_bc;
    if (*piVar8 != 0) {
      piVar13 = (int *)(*piVar8 + -8);
      LOCK();
      *piVar13 = *piVar13 + 1;
      UNLOCK();
    }
    ppppppiStack_bc = (int ******)*piVar8;
    ppppppiStack_b8 = (int ******)FUN_0067cd30(0xb);
    ppppppiStack_bc = (int ******)0x7;
    (**(code **)(*DAT_00d76b9c + 0x10))();
  }
  ppppppiStack_b8 = (int ******)0x67bbb7;
  piVar8 = (int *)FUN_0062eb70();
  if ((*piVar8 != 0) && (piVar6 != (int *)0x0)) {
    ppppppiStack_b8 = (int ******)0x67bbca;
    iVar7 = (**(code **)(*piVar6 + 4))();
    if (iVar7 == 0xf) {
      ppppppiStack_b8 = (int ******)param_3;
      ppppppiStack_bc = (int ******)0x67bbda;
      piVar8 = (int *)FUN_0062eb70();
      param_4 = &ppppppiStack_bc;
      if (*piVar8 != 0) {
        piVar13 = (int *)(*piVar8 + -8);
        LOCK();
        *piVar13 = *piVar13 + 1;
        UNLOCK();
      }
      ppppppiStack_bc = (int ******)*piVar8;
      ppppppiStack_b8 = (int ******)FUN_0067cd30(0xc);
      ppppppiStack_bc = (int ******)0x7;
      (**(code **)(*DAT_00d76b9c + 0x10))();
    }
  }
  ppppppiStack_b8 = (int ******)0x67bc17;
  piVar8 = (int *)FUN_0062eb70();
  if ((*piVar8 != 0) && (piVar6 != (int *)0x0)) {
    ppppppiStack_b8 = (int ******)0x67bc31;
    iVar7 = (**(code **)(*piVar6 + 4))();
    if (iVar7 == 0x103) {
      if (DAT_00d7574c == 0) {
        ppppppiStack_b8 = (int ******)0x67bc4a;
        FUN_005ef300();
      }
      ppppppiStack_b8 = (int ******)0x67bc55;
      iVar7 = FUN_00603a70();
      if (*(int *)(iVar7 + 8) != 0) {
        ppppppiStack_b8 = (int ******)0x67bc64;
        FUN_005ef690();
        ppppppiStack_b8 = (int ******)0x67bc6b;
        iVar7 = FUN_00603a70();
        if (*(int *)(*(int *)(iVar7 + 8) + 0x168) == piVar6[1]) {
          ppppppiStack_b8 = (int ******)0x67bc84;
          puVar12 = (undefined4 *)FUN_0062eb70();
          ppppppiStack_b8 = (int ******)*puVar12;
          ppppppiStack_bc = (int ******)0x67bc8f;
          FUN_00409840();
          local_8 = 0;
          ppppppiStack_b8 = (int ******)0x67bc9d;
          puVar12 = (undefined4 *)FUN_0062eb70();
          ppppppiStack_b8 = (int ******)*puVar12;
          ppppppiStack_bc = (int ******)0x67bcab;
          FUN_00409840();
          local_8 = CONCAT31(local_8._1_3_,1);
          ppppppiStack_b8 = (int ******)0x67bcb4;
          FUN_005ef690();
          ppppppiStack_b8 = (int ******)0x67bcbb;
          FUN_00603a70();
          ppppppiStack_b8 = (int ******)0x67bcc2;
          cVar5 = FUN_00624320();
          if (cVar5 != '\0') {
            ppppppiStack_b8 = (int ******)&DAT_00c71c78;
            ppppppiStack_bc = (int ******)0x67bcd3;
            FUN_005000d0();
          }
          if (param_3 == (int *****)0x0) {
            if (local_58 < 0x10) {
              local_6c[0] = local_6c;
            }
            if (local_74 < 0x10) {
              local_88[0] = local_88;
            }
            ppppppiStack_bc = local_88[0];
            ppppppiStack_b8 = local_6c[0];
            ppppppiStack_b8 = (int ******)FUN_004fea80("%s,%s");
            ppppppiStack_bc = (int ******)0x67bd82;
            FUN_00409840();
            local_8 = CONCAT31(local_8._1_3_,3);
            if (local_90 < 0x10) {
              local_a4[0] = local_a4;
            }
            ppppppiStack_b8 = (int ******)&local_54;
            local_54 = 0xc;
            local_4c = 0xfffffffe;
            ppppppiStack_bc = (int ******)0x7;
            local_50 = local_a4[0];
            (**(code **)(*DAT_00d76b9c + 0x10))();
          }
          else {
            if (local_58 < 0x10) {
              local_6c[0] = local_6c;
            }
            if (local_74 < 0x10) {
              local_88[0] = local_88;
            }
            ppppppiStack_b8 = (int ******)param_3;
            ppppppiStack_bc = local_6c[0];
            ppppppiStack_b8 = (int ******)FUN_004fea80("%s,%s,%ld",local_88[0]);
            ppppppiStack_bc = (int ******)0x67bd16;
            FUN_00409840();
            local_8 = CONCAT31(local_8._1_3_,2);
            if (local_28 < 0x10) {
              local_3c = (int ******)&local_3c;
            }
            ppppppiStack_b8 = (int ******)&local_1c;
            local_1c = 0xc;
            local_14 = (int *****)0xffffffff;
            ppppppiStack_bc = (int ******)0x7;
            local_18 = local_3c;
            (**(code **)(*DAT_00d76b9c + 0x10))();
          }
          FUN_006703d0();
          FUN_006703d0();
          FUN_006703d0();
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0067bdf0 @ 0067bdf0 (104 bytes) ---

undefined4 __thiscall FUN_0067bdf0(int param_1,int param_2,undefined4 param_3)

{
  if (*(undefined4 **)(param_1 + 0xcc) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xcc))(1);
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  if (((*(int *)(param_1 + 0x5c) != 0) || (*(char *)(param_1 + 0x75) != '\0')) &&
     ((param_2 == 0 || (*(int *)(param_1 + 100) == param_2)))) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffffffd;
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x34))(0xfffffffe);
    }
    FUN_0067b5f0(param_3);
    return 1;
  }
  return 0;
}



// --- FUN_0067be60 @ 0067be60 (1088 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0067c107) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0067be60(int *param_1,undefined2 param_2,int *param_3,int param_4,uint param_5)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  float10 fVar9;
  undefined1 local_80 [52];
  undefined1 local_4c [4];
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  int *local_38;
  int local_34;
  short local_30 [2];
  int local_2c;
  undefined4 local_28;
  int *local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd5a4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x30))(param_2);
  if (iVar3 != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar4 = FUN_00603010(param_3);
    if (((iVar4 == 0) || (*(int *)(iVar3 + 0x30) != 0)) || (*(char *)(param_1[7] + 0x7e) != '\0')) {
      local_38 = param_3;
      local_34 = param_4;
      if ((param_4 == 0) &&
         (((*(int *)(iVar3 + 0xf4) != 0 || (*(int *)(iVar3 + 0xf8) != 0)) ||
          ((*(int *)(iVar3 + 0x114) != 0 || (*(int *)(iVar3 + 0x120) != 0)))))) {
        local_30[0] = 8;
      }
      else {
        local_30[0] = (short)param_5;
      }
      local_30[1] = 0;
      local_28 = 1;
      local_2c = iVar3;
      FUN_0067a380(&local_38,0,0);
    }
    else if (((short)param_5 == 0) || (param_4 == 0)) {
      if ((*(int *)(iVar3 + 0x34) != 0) &&
         ((local_18 = (undefined1 *)FUN_0067d4e0(*(int *)(iVar3 + 0x34)),
          local_18 != (undefined1 *)0x0 && (*(int *)(iVar3 + 0x4c) != 0)))) {
        if (*(uint *)(iVar3 + 0x50) < 0x10) {
          iVar4 = iVar3 + 0x3c;
        }
        else {
          iVar4 = *(int *)(iVar3 + 0x3c);
        }
        FUN_004128c0(iVar4);
        local_8 = 0;
        uVar6 = FUN_00610b50(*(undefined4 *)((int)local_18 + 4),&local_14,0x3f800000,2);
        local_8._0_1_ = 1;
        (**(code **)(*param_1 + 0x1c))(uVar6);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_006702d0();
        local_8 = 0xffffffff;
        FUN_00401710();
      }
      if (*(int *)(iVar3 + 0x68) != 0) {
        if (*(uint *)(iVar3 + 0x6c) < 0x10) {
          local_14 = (int *)(iVar3 + 0x58);
        }
        else {
          local_14 = *(int **)(iVar3 + 0x58);
        }
        fVar9 = (float10)FUN_00678e80(param_1,0);
        uVar6 = FUN_0062ed40((float)fVar9);
        FUN_006c8920(local_14,uVar6);
      }
    }
    else {
      FUN_0067da20(param_1[1]);
      FUN_0067d110(&local_1c,&param_3);
      local_20 = (undefined4 *)param_1[0xd];
      local_24 = param_1 + 0xc;
      cVar1 = FUN_00629240(&local_24);
      if (cVar1 == '\0') {
        iVar4 = FUN_0087bd80();
        puVar8 = *(undefined4 **)(iVar4 + 4);
      }
      else {
        puVar5 = (undefined4 *)FUN_00401370(0x14);
        puVar8 = (undefined4 *)0x0;
        if (puVar5 != (undefined4 *)0x0) {
          puVar5[1] = 0;
          puVar5[2] = 0;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar8 = puVar5;
        }
        local_24 = param_3;
        local_20 = puVar8;
        FUN_00670620(local_30,&local_24);
        puVar5 = (undefined4 *)FUN_0067d110(&local_24,&param_3);
        local_1c = *puVar5;
        local_18 = (undefined1 *)puVar5[1];
      }
      puVar5 = (undefined4 *)FUN_0067ca50();
      if (puVar5 == (undefined4 *)0x0) {
        local_38 = param_3;
        local_34 = param_4;
        local_30[0] = (short)param_5;
        local_30[1] = 0;
        local_28 = 1;
        local_2c = iVar3;
        FUN_0067a380(&local_38,0,0);
      }
      else {
        *puVar5 = param_3;
        *(undefined2 *)((int)puVar5 + 10) = 0;
        puVar5[1] = param_4;
        *(short *)(puVar5 + 2) = (short)param_5;
        puVar5[3] = iVar3;
        *(byte *)(puVar5 + 4) = *(byte *)(puVar5 + 4) & 0xfd | 1;
        local_24 = (int *)(_DAT_00d71370 + _DAT_00c55190);
        local_20 = puVar5;
        FUN_0067d910(&local_24);
      }
      param_1 = local_14;
      if (puVar8[4] == 0) {
        FUN_005f3210();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar8);
      }
    }
    if ((((((*(int *)(iVar3 + 0xf4) != 0) || (*(int *)(iVar3 + 0xf8) != 0)) ||
          (*(int *)(iVar3 + 0x114) != 0)) || (*(int *)(iVar3 + 0x120) != 0)) &&
        (((param_1 == (int *)0x0 || (bVar2 = (**(code **)(*param_1 + 4))(), (bVar2 & 0x13) != 0x13))
         || (cVar1 = FUN_006b6e00(), cVar1 == '\0')))) && ((0 < param_4 || ((param_5 & 8) != 0)))) {
      iVar3 = param_1[1];
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar4 = FUN_00603a70();
      piVar7 = param_3;
      if (iVar3 != *(int *)(iVar4 + 4)) {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar3 = FUN_00603a70();
        piVar7 = param_3;
        if (param_3 != *(int **)(iVar3 + 4)) {
          FUN_005ef690();
          iVar3 = FUN_00603a70();
          if (piVar7 != *(int **)(*(int *)(iVar3 + 8) + 0x168)) {
            ExceptionList = local_10;
            return;
          }
        }
      }
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      param_5 = -param_4;
      local_8 = 2;
      FUN_00ba9d20(&param_5);
      FUN_0067d990(piVar7,param_1[1],param_2,0,local_4c,0xffff8000);
      local_18 = local_80;
      local_1c = 10;
      local_8 = CONCAT31(local_8._1_3_,3);
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
      FUN_0067d350();
      if (local_48 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_48);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0067c2c0 @ 0067c2c0 (1034 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0067c2c0(int *param_1,float param_2,undefined4 param_3,undefined4 param_4,float param_5,
            uint param_6)

{
  float *pfVar1;
  int *piVar2;
  float fVar3;
  byte bVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  undefined **local_78 [9];
  int local_54;
  float local_44;
  int local_40;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float *local_2c;
  int *local_28;
  undefined ***local_24;
  float *local_20;
  uint local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  fVar3 = param_5;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd5b6;
  local_10 = ExceptionList;
  local_1c = param_6 & 1;
  local_14 = 1;
  ExceptionList = &local_10;
  local_18 = param_1;
  if (local_1c != 0) {
    ExceptionList = &local_10;
    if ((param_6 & 0x10) != 0) {
      if ((*(int *)((int)param_5 + 4) == 0) ||
         (ExceptionList = &local_10,
         *(int *)((int)param_5 + 8) - *(int *)((int)param_5 + 4) >> 2 == 0)) {
        ExceptionList = &local_10;
        FUN_004dd294();
      }
      if (**(int **)((int)fVar3 + 4) == 0) {
        ExceptionList = local_10;
        return;
      }
    }
    local_14 = 0;
  }
  local_14 = local_14 | (param_6 & 0xfffffff0) << 0xb;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar7 = FUN_00603010(param_2);
  if (iVar7 == 0) {
    piVar10 = *(int **)((int)fVar3 + 4);
    if (*(int **)((int)fVar3 + 8) < piVar10) {
      FUN_004dd294();
    }
    while( true ) {
      piVar2 = *(int **)((int)fVar3 + 8);
      if (piVar2 < *(int **)((int)fVar3 + 4)) {
        FUN_004dd294();
      }
      if (piVar10 == piVar2) break;
      local_44 = param_2;
      if (*(int **)((int)fVar3 + 8) <= piVar10) {
        FUN_004dd294();
      }
      local_40 = -*piVar10;
      if ((short)local_1c == 0) {
        if (*(int **)((int)fVar3 + 8) <= piVar10) {
          FUN_004dd294();
        }
        if (*piVar10 != 0) goto LAB_0067c3ba;
        local_3c = 8;
      }
      else {
LAB_0067c3ba:
        local_3c = (undefined2)local_14;
      }
      local_3a = (undefined2)param_4;
      local_38 = 0;
      local_34 = 3;
      FUN_0067a380(&local_44,1,0);
      if (*(int **)((int)fVar3 + 8) <= piVar10) {
        FUN_004dd294();
      }
      piVar10 = piVar10 + 1;
    }
  }
  else {
    FUN_0067d110(&local_28,&param_2);
    iVar7 = param_1[0xd];
    if ((local_28 == (int *)0x0) || (local_28 != param_1 + 0xc)) {
      FUN_004dd294();
    }
    if (local_24 == (undefined ***)iVar7) {
      local_2c = (float *)FUN_00401370(0x14);
      if (local_2c == (float *)0x0) {
        local_2c = (float *)0x0;
      }
      else {
        local_2c[1] = 0.0;
        local_2c[2] = 0.0;
        local_2c[3] = 0.0;
        local_2c[4] = 0.0;
      }
      local_30 = param_2;
      local_20 = local_2c;
      FUN_00670620(&local_3c,&local_30);
      puVar8 = (undefined4 *)FUN_0067d110(&local_30,&param_2);
      local_28 = (int *)*puVar8;
      local_24 = (undefined ***)puVar8[1];
    }
    else {
      if (local_28 == (int *)0x0) {
        FUN_004dd294();
      }
      if (local_24 == (undefined ***)local_28[1]) {
        FUN_004dd294();
      }
      local_20 = *(float **)((int)local_24 + 0x10);
    }
    piVar10 = *(int **)((int)fVar3 + 4);
    param_5 = 0.0;
    if (*(int **)((int)fVar3 + 8) < piVar10) {
      FUN_004dd294();
    }
    while( true ) {
      piVar2 = *(int **)((int)fVar3 + 8);
      if (piVar2 < *(int **)((int)fVar3 + 4)) {
        FUN_004dd294();
      }
      pfVar1 = local_20;
      if (piVar10 == piVar2) break;
      if (DAT_00d3d8c4 == 0) {
LAB_0067c568:
        local_44 = param_2;
        if (*(int **)((int)fVar3 + 8) <= piVar10) {
          FUN_004dd294();
        }
        local_40 = -*piVar10;
        if ((short)local_1c == 0) {
          if (*(int **)((int)fVar3 + 8) <= piVar10) {
            FUN_004dd294();
          }
          if (*piVar10 != 0) goto LAB_0067c59d;
          local_3c = 8;
        }
        else {
LAB_0067c59d:
          local_3c = (undefined2)local_14;
        }
        local_3a = (undefined2)param_4;
        local_38 = 0;
        local_34 = 3;
        FUN_0067a380(&local_44,1,0);
      }
      else {
        DAT_00d3d8c4 = DAT_00d3d8c4 + -1;
        pfVar1 = (float *)(DAT_00d3d8cc + (uint)*(ushort *)(DAT_00d3d8c8 + DAT_00d3d8c4 * 2) * 0x14)
        ;
        if (pfVar1 == (float *)0x0) goto LAB_0067c568;
        *pfVar1 = param_2;
        if (*(int **)((int)fVar3 + 8) <= piVar10) {
          FUN_004dd294();
        }
        pfVar1[1] = (float)-*piVar10;
        if ((short)local_1c == 0) {
          if (*(int **)((int)fVar3 + 8) <= piVar10) {
            FUN_004dd294();
          }
          uVar6 = 8;
          if (*piVar10 != 0) goto LAB_0067c524;
        }
        else {
LAB_0067c524:
          uVar6 = (undefined2)local_14;
        }
        *(byte *)(pfVar1 + 4) = *(byte *)(pfVar1 + 4) | 3;
        *(undefined2 *)(pfVar1 + 2) = uVar6;
        *(undefined2 *)((int)pfVar1 + 10) = (undefined2)param_4;
        pfVar1[3] = 0.0;
        local_30 = param_5 + _DAT_00d71370;
        local_2c = pfVar1;
        FUN_0067d910(&local_30);
        param_5 = param_5 + _DAT_00c8d77c;
      }
      if (*(int **)((int)fVar3 + 8) <= piVar10) {
        FUN_004dd294();
      }
      piVar10 = piVar10 + 1;
    }
    if (local_20[4] == 0.0) {
      FUN_005f3210();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(pfVar1);
    }
  }
  piVar10 = local_18;
  if (((local_18 == (int *)0x0) || (bVar4 = (**(code **)(*local_18 + 4))(), (bVar4 & 0x13) != 0x13))
     || (cVar5 = FUN_006b6e00(), cVar5 == '\0')) {
    iVar7 = piVar10[1];
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar9 = FUN_00603a70();
    if (iVar7 != *(int *)(iVar9 + 4)) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar7 = FUN_00603a70();
      if (param_2 != *(float *)(iVar7 + 4)) {
        ExceptionList = local_10;
        return;
      }
    }
    FUN_0067d990(param_2,piVar10[1],param_3,param_4,fVar3,param_6);
    local_24 = local_78;
    local_28 = (int *)0xa;
    local_8 = 0;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
    local_78[0] = &PTR_FUN_00c91d50;
    if (local_54 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_54);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0067c6f0 @ 0067c6f0 (313 bytes) ---

undefined4 __thiscall FUN_0067c6f0(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  undefined1 local_48 [28];
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd5d0;
  local_10 = ExceptionList;
  if (param_2 != *(uint *)(param_1 + 0x6c)) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x5c);
  if ((*(int *)(iVar3 + 0xc) != 0) &&
     (param_2 < (uint)(*(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0xc) >> 2))) {
    ExceptionList = &local_10;
    *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) + 1;
    uVar1 = *(undefined4 *)(iVar3 + 4);
    if (*(char *)(param_1 + 0x74) == '\0') {
      if (*(char *)(param_1 + 0x75) == '\0') {
        fVar4 = (float10)FUN_00678e80(param_1,0);
        uVar2 = FUN_0062ed40((float)fVar4);
        FUN_006c8920(uVar1,uVar2);
      }
      else {
        fVar4 = (float10)FUN_00678e80(param_1,0);
        uVar2 = FUN_0062ed40((float)fVar4);
        iVar3 = FUN_006c89a0(uVar1,uVar2);
        if (iVar3 != 0) {
          FUN_00409840(uVar1);
          local_8 = 1;
          FUN_00500860(local_48);
          FUN_006703d0();
        }
      }
    }
    else {
      fVar4 = (float10)FUN_00678e80(param_1,0);
      uVar2 = FUN_0062ed40((float)fVar4);
      iVar3 = FUN_006c89a0(uVar1,uVar2);
      if (iVar3 != 0) {
        FUN_00409840(uVar1);
        local_8 = 0;
        FUN_00500860(local_2c);
        FUN_006703d0();
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0067c830 @ 0067c830 (472 bytes) ---

void __thiscall FUN_0067c830(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  long lVar5;
  undefined4 uVar6;
  int iVar7;
  float10 fVar8;
  char local_8;
  char local_7;
  
  if (DAT_00d3d7b2 != '\0') {
    pcVar4 = *(char **)(param_3 + 0xc);
    cVar3 = *pcVar4;
    if ((pcVar4 == (char *)0x0) || (*(ushort *)(pcVar4 + -4) < 3)) {
      pcVar4 = pcVar4 + 1;
    }
    else {
      local_8 = pcVar4[1];
      local_7 = pcVar4[2];
      pcVar4 = &local_8;
    }
    lVar5 = _atol(pcVar4);
    if ((param_2 != 1) || ((*(byte *)(*(int *)(param_1[7] + 0x88) + 0x40) & 1) == 0)) {
      iVar7 = 0;
      if ((param_1 != (int *)0x0) && (bVar2 = (**(code **)(*param_1 + 4))(), (bVar2 & 0x13) == 0x13)
         ) {
        iVar7 = FUN_006b6e50();
      }
      if ((lVar5 < 0xb) || (iVar7 != 0)) {
        if (cVar3 == 'm') {
          iVar7 = FUN_0062ec60();
          if ((((*(int *)(iVar7 + 0x3c) == 0) || (param_2 < 0x65)) || (0x97 < param_2)) &&
             ((((param_2 != 0x97 || (iVar7 = (**(code **)(*param_1 + 4))(), iVar7 != 0x13)) ||
               (9 < lVar5)) ||
              ((*(char *)(*(int *)(param_3 + 0xc) + 1) != '1' ||
               (cVar3 = (**(code **)(*param_1 + 0x58))(), cVar3 != '\0')))))) {
            fVar8 = (float10)FUN_00678e80(param_1,0);
            _sprintf_s(&DAT_00d76608,0x400,"DoPlayTextKeySound Key=%s DIS=%3.3f",
                       *(undefined4 *)(param_3 + 0x14),(double)fVar8);
            FUN_009f2a30(0,"Onlykey",&DAT_00d76608);
            uVar1 = *(undefined4 *)(param_3 + 0x14);
            FUN_00678e80(param_1,0);
            uVar6 = FUN_0062ed40();
            FUN_006c8920(uVar1,uVar6);
            return;
          }
        }
        else {
          if (cVar3 == 'n') {
            _sprintf_s(&DAT_00d76608,0x400,"DoPlayTextKeySound2D Key=%s");
            FUN_009f2a30(0,"Onlykey",&DAT_00d76608);
            FUN_006c88c0(*(undefined4 *)(param_3 + 0x14));
            return;
          }
          if ((((cVar3 == 's') && (param_1[0x17] != 0)) && (*(int *)(param_1[0x17] + 4) != 0)) &&
             (((*(int *)(param_3 + 0xc) != 0 && (1 < *(ushort *)(*(int *)(param_3 + 0xc) + -4))) &&
              (param_2 == param_1[0x19])))) {
            FUN_0067c6f0();
          }
        }
      }
    }
  }
  return;
}



// --- FUN_0067ca10 @ 0067ca10 (42 bytes) ---

void __thiscall FUN_0067ca10(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d76a54);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_0067ca40 @ 0067ca40 (7 bytes) ---

undefined2 FUN_0067ca40(void)

{
  return DAT_00d76a54;
}



// --- FUN_0067ca50 @ 0067ca50 (31 bytes) ---

int __fastcall FUN_0067ca50(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return iVar1;
  }
  *(int *)(param_1 + 4) = iVar1 + -1;
  return *(int *)(param_1 + 0xc) +
         (uint)*(ushort *)(*(int *)(param_1 + 8) + (iVar1 + -1) * 2) * 0x14;
}



// --- FUN_0067ca70 @ 0067ca70 (62 bytes) ---

void __thiscall FUN_0067ca70(int param_1,int *param_2)

{
  int iVar1;
  
  if (*param_2 != 0) {
    iVar1 = *param_2 - *(int *)(param_1 + 0xc);
    *(short *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 4) * 2) =
         ((short)(iVar1 / 0x14) + (short)(iVar1 >> 0x1f)) -
         (short)((longlong)iVar1 * 0x66666667 >> 0x3f);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  *param_2 = 0;
  return;
}



// --- FUN_0067cab0 @ 0067cab0 (8 bytes) ---

void FUN_0067cab0(void)

{
  FUN_0067ca10();
  return;
}



// --- FUN_0067cac0 @ 0067cac0 (8 bytes) ---

void FUN_0067cac0(void)

{
  FUN_0067cdd0();
  return;
}




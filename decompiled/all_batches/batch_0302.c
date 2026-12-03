// === GrandFantasia.exe FULL DECOMPILE batch_0302.c (funcs 12041..12080 / 52225) ===

// --- FUN_006aef70 @ 006aef70 (41 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_006aef70(int param_1,float param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)0;
  if ((NAN(fVar1) || NAN((float10)*(float *)(param_1 + 0x4c))) ==
      (fVar1 == (float10)*(float *)(param_1 + 0x4c))) {
    fVar1 = (float10)*(float *)(param_1 + 0x4c) * (float10)_DAT_00c60328 +
            (float10)param_2 * (float10)_DAT_00c4a120;
  }
  return fVar1;
}



// --- FUN_006aefa0 @ 006aefa0 (36 bytes) ---

undefined4 * __thiscall FUN_006aefa0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c92860;
  FUN_00674bb0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006aefd0 @ 006aefd0 (32 bytes) ---

void FUN_006aefd0(undefined4 param_1)

{
  FUN_00675bc0(param_1);
  (*DAT_00d765dc)();
  return;
}



// --- FUN_006aeff0 @ 006aeff0 (13 bytes) ---

void __thiscall FUN_006aeff0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x16) = param_2;
  return;
}



// --- FUN_006af000 @ 006af000 (140 bytes) ---

void __fastcall FUN_006af000(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bfeff3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c928bc;
  piVar1 = (int *)param_1[4];
  local_8 = 1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[4] = 0;
  }
  piVar1 = (int *)param_1[4];
  local_8 = local_8 & 0xffffff00;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  ExceptionList = local_10;
  return;
}



// --- FUN_006af090 @ 006af090 (48 bytes) ---

void __thiscall FUN_006af090(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    if (param_2 == 0) {
      FUN_00a0b830(*(int *)(param_1 + 0x10),0);
      *(undefined1 *)(param_1 + 0x16) = 1;
      return;
    }
    *(undefined1 *)(param_1 + 0x16) = 0;
  }
  return;
}



// --- FUN_006af0c0 @ 006af0c0 (180 bytes) ---

uint FUN_006af0c0(int *param_1,float *param_2)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  char cVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  float local_8;
  
  piVar3 = param_1;
  if (param_1[3] != 0) {
    *param_2 = *(float *)(param_1[3] + 0x18);
    return 1;
  }
  iVar1 = *param_1;
  local_8 = 0.0;
  param_1 = (int *)0x0;
  puVar5 = (undefined4 *)(**(code **)(iVar1 + 8))();
  do {
    if (puVar5 == (undefined4 *)0x0) {
      bVar2 = 0;
LAB_006af104:
      uVar6 = -(uint)bVar2 & (uint)piVar3;
      if (uVar6 != 0) {
        uVar7 = 0;
        if (*(short *)(uVar6 + 0xba) != 0) {
          if (*(short *)(uVar6 + 0xba) == 0) goto LAB_006af15c;
          do {
            iVar1 = *(int *)(*(int *)(uVar6 + 0xb4) + uVar7 * 4);
            if ((iVar1 != 0) && (cVar4 = FUN_006af0c0(iVar1,&local_8), cVar4 != '\0')) {
              if (*param_2 < local_8) {
                *param_2 = local_8;
              }
              param_1 = (int *)0x1000000;
            }
LAB_006af15c:
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(ushort *)(uVar6 + 0xba));
        }
      }
      return (uint)param_1 >> 0x18;
    }
    if (puVar5 == &DAT_00d6f9ac) {
      bVar2 = 1;
      goto LAB_006af104;
    }
    puVar5 = (undefined4 *)puVar5[1];
  } while( true );
}



// --- FUN_006af180 @ 006af180 (145 bytes) ---

undefined4 FUN_006af180(int *param_1,undefined4 param_2)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1[3] != 0) {
    *(undefined4 *)(param_1[3] + 0xc) = param_2;
    return 1;
  }
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 8))();
  do {
    if (puVar4 == (undefined4 *)0x0) {
      bVar2 = 0;
LAB_006af1b6:
      uVar5 = -(uint)bVar2 & (uint)param_1;
      if (uVar5 != 0) {
        uVar6 = 0;
        if (*(short *)(uVar5 + 0xba) != 0) {
          if (*(short *)(uVar5 + 0xba) == 0) goto LAB_006af1f3;
          do {
            iVar1 = *(int *)(*(int *)(uVar5 + 0xb4) + uVar6 * 4);
            if ((iVar1 != 0) && (cVar3 = FUN_006af180(iVar1,param_2), cVar3 != '\0')) {
              return 1;
            }
LAB_006af1f3:
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(ushort *)(uVar5 + 0xba));
        }
      }
      return 0;
    }
    if (puVar4 == &DAT_00d6f9ac) {
      bVar2 = 1;
      goto LAB_006af1b6;
    }
    puVar4 = (undefined4 *)puVar4[1];
  } while( true );
}



// --- FUN_006af220 @ 006af220 (204 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006af277) */
/* WARNING: Removing unreachable block (ram,0x006af283) */

undefined4 * __thiscall FUN_006af220(undefined4 *param_1,int param_2)

{
  char cVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bff010;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c928bc;
  param_1[4] = 0;
  local_8 = 1;
  if ((param_2 != 0) && (param_1[4] = param_2, param_2 != 0)) {
    LOCK();
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    UNLOCK();
  }
  param_1[3] = 0x3f800000;
  *(undefined2 *)(param_1 + 5) = 0;
  if (param_1[4] != 0) {
    cVar1 = FUN_006af0c0(param_1[4],param_1 + 3);
    if (cVar1 == '\0') {
      param_1[3] = 0x3f800000;
      ExceptionList = local_10;
      return param_1;
    }
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006af2f0 @ 006af2f0 (30 bytes) ---

void __thiscall FUN_006af2f0(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_006af180(*(int *)(param_1 + 0x10),param_2);
  }
  return;
}



// --- FUN_006af310 @ 006af310 (359 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006af441) */
/* WARNING: Removing unreachable block (ram,0x006af44d) */
/* WARNING: Removing unreachable block (ram,0x006af454) */

undefined4 * __thiscall FUN_006af310(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00bff035;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c928bc;
  param_1[4] = 0;
  local_8 = 1;
  uStack_7 = 0;
  if (param_2 == 0) {
    *(undefined1 *)((int)param_1 + 0x16) = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    local_14 = param_1;
    FUN_00413de0(0x25);
    *(undefined1 *)((int)param_1 + 0x16) = 0;
    _local_8 = CONCAT31(uStack_7,2);
    local_24 = 1;
    piVar4 = (int *)FUN_00459ed0(&local_2c);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        if (puVar5 == &DAT_00d6f9ac) {
          bVar3 = 1;
          goto LAB_006af3b6;
        }
      }
      bVar3 = 0;
LAB_006af3b6:
      piVar4 = (int *)(-(uint)bVar3 & (uint)piVar4);
    }
    piVar1 = (int *)param_1[4];
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      param_1[4] = piVar4;
      if (piVar4 != (int *)0x0) {
        LOCK();
        piVar4[1] = piVar4[1] + 1;
        UNLOCK();
      }
    }
    FUN_0045e950(param_1[4],param_3);
    param_1[2] = 0;
    param_1[3] = *(undefined4 *)(param_2 + 0xc);
    _local_8 = CONCAT31(uStack_7,1);
    if (local_2c != (undefined4 *)0x0) {
      (**(code **)*local_2c)(1);
    }
    if (local_28 != (undefined4 *)0x0) {
      (**(code **)*local_28)(1);
    }
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006af480 @ 006af480 (35 bytes) ---

undefined4 __thiscall FUN_006af480(undefined4 param_1,byte param_2)

{
  FUN_006af000();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x18);
  }
  return param_1;
}



// --- FUN_006af4b0 @ 006af4b0 (51 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006af4b0(int param_1)

{
  FUN_0062eaf0(*(undefined4 *)(param_1 + 0x1c),0);
  if (*(char *)(param_1 + 0x20) != '\0') {
    *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + _DAT_00c8d770;
    return;
  }
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) - _DAT_00c8d770;
  return;
}



// --- FUN_006af4f0 @ 006af4f0 (47 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_006af4f0(int param_1)

{
  return (int)ROUND(*(float *)(param_1 + 0x1c) * _DAT_00c92284) & 0xffff;
}



// --- FUN_006af520 @ 006af520 (126 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006af520(undefined4 *param_1,undefined4 param_2,ushort param_3,char param_4)

{
  float fVar1;
  
  *(undefined2 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 5) = 1;
  param_1[6] = param_2;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0xfa;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *param_1 = &PTR_FUN_00c928c4;
  fVar1 = (float)param_3 * _DAT_00c8d770;
  *(char *)(param_1 + 8) = param_4;
  param_1[7] = fVar1;
  if (param_4 == '\0') {
    if ((param_3 < 0x1a) && (param_3 != 0)) {
      *(ushort *)(param_1 + 4) = param_3;
    }
  }
  else if (param_3 < 0x19) {
    *(ushort *)(param_1 + 4) = 0x19 - param_3;
    return;
  }
  return;
}



// --- FUN_006af5b0 @ 006af5b0 (378 bytes) ---

void __fastcall FUN_006af5b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x20) = 0;
  if (*(char *)(param_1 + 0x20) == '\0') {
    FUN_0062eaf0(0,0);
    if (*(short *)(param_1 + 0x12) == *(short *)(param_1 + 0x10)) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 8);
      if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x13c) != 0)) &&
          (1 < (uint)(*(int *)(iVar1 + 0x140) - *(int *)(iVar1 + 0x13c) >> 2))) &&
         (iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 4), piVar4 = (int *)FUN_0060f2f0(0),
         *piVar4 == iVar1)) {
        uVar5 = 1;
        while( true ) {
          iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 8);
          iVar2 = *(int *)(iVar1 + 0x13c);
          if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x140) - iVar2 >> 2) <= uVar5)) break;
          if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x140) - iVar2 >> 2) <= uVar5)) {
            FUN_004dd294();
          }
          iVar1 = *(int *)(iVar1 + 0x13c);
          if (DAT_00d7574c == 0) {
            FUN_005ef300();
          }
          FUN_00603af0(*(undefined4 *)(iVar1 + uVar5 * 4),1,1);
          iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 8);
          if ((*(int *)(iVar1 + 0x13c) == 0) ||
             ((uint)(*(int *)(iVar1 + 0x140) - *(int *)(iVar1 + 0x13c) >> 2) <= uVar5)) {
            FUN_004dd294();
          }
          FUN_00611610(*(undefined4 *)(*(int *)(iVar1 + 0x13c) + uVar5 * 4));
          uVar5 = uVar5 + 1;
        }
      }
      FUN_00611610(*(undefined4 *)(*(int *)(param_1 + 0x18) + 4));
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 4);
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603af0(uVar3,1,1);
    }
    return;
  }
  FUN_0062eaf0(0x3f800000,0);
  return;
}



// --- FUN_006af730 @ 006af730 (54 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_006af730(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00664cf0(param_2,param_3,param_4,1,3);
  param_1[0xb] = _DAT_00c55ac4;
  *param_1 = &PTR_FUN_00c928f0;
  return param_1;
}



// --- FUN_006af790 @ 006af790 (79 bytes) ---

void __fastcall FUN_006af790(int *param_1)

{
  int *piVar1;
  char cVar2;
  
  if (param_1[8] == 0) {
    cVar2 = (**(code **)(*param_1 + 0x18))(param_1 + 3,param_1[6]);
    if (cVar2 == '\0') {
      param_1[10] = 0;
      return;
    }
  }
  piVar1 = (int *)param_1[8];
  param_1[10] = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(DAT_00d76570,param_1 + 3,param_1[6]);
  }
  return;
}



// --- FUN_006af7e0 @ 006af7e0 (215 bytes) ---

undefined4 __thiscall FUN_006af7e0(int *param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff04b;
  local_10 = ExceptionList;
  if (DAT_00d76570 != 0) {
    if (NAN(param_3) == (param_3 == 0.0)) {
      ExceptionList = &local_10;
      if (param_1[8] == 0) {
        ExceptionList = &local_10;
        iVar1 = FUN_00401370();
        local_8 = 0;
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_006b1270();
        }
        param_1[8] = iVar1;
        local_8 = 0xffffffff;
        fVar3 = (float10)(**(code **)(*param_1 + 4))();
        *(float *)(param_1[8] + 4) = (float)fVar3;
        if (param_1[0xd] != 0) {
          piVar2 = (int *)(param_1[0xd] + 4);
          LOCK();
          *piVar2 = *piVar2 + 1;
          UNLOCK();
        }
        FUN_00665550();
      }
      (**(code **)(*(int *)param_1[8] + 0x14))(DAT_00d76570,param_2);
      ExceptionList = local_10;
      return 1;
    }
  }
  return 0;
}



// --- FUN_006af8c0 @ 006af8c0 (55 bytes) ---

void __thiscall FUN_006af8c0(int *param_1,uint param_2)

{
  if ((param_2 < 0x11) && (-1 < *(int *)(&DAT_00d3dab0 + param_2 * 4))) {
    FUN_0047b4c0(&DAT_00d76588 + *(int *)(&DAT_00d3dab0 + param_2 * 4));
    (**(code **)(*param_1 + 8))();
  }
  return;
}



// --- FUN_006af910 @ 006af910 (36 bytes) ---

undefined4 * __thiscall FUN_006af910(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c928f0;
  FUN_00665430();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006af940 @ 006af940 (44 bytes) ---

void FUN_006af940(float param_1,float param_2,float param_3)

{
  if (param_1 <= param_2) {
    param_1 = param_2;
  }
  if (param_1 < param_3) {
    return;
  }
  return;
}



// --- FUN_006afa00 @ 006afa00 (9 bytes) ---

void FUN_006afa00(void)

{
  FUN_004382f0();
  return;
}



// --- FUN_006afa30 @ 006afa30 (125 bytes) ---

void __fastcall FUN_006afa30(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bff06b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c92924;
  piVar1 = (int *)param_1[2];
  local_8 = 0;
  puVar3 = param_1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[2] = 0;
  }
  piVar1 = (int *)param_1[2];
  local_8 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))(puVar3);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006afab0 @ 006afab0 (32 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006afab0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_00c4a120;
  param_1[2] = 0;
  param_1[1] = uVar1;
  *param_1 = &PTR_FUN_00c92934;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  return;
}



// --- FUN_006afad0 @ 006afad0 (199 bytes) ---

void __fastcall FUN_006afad0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bff093;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c92934;
  piVar1 = (int *)param_1[3];
  local_8 = 2;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[3] = 0;
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[4] = 0;
  }
  piVar1 = (int *)param_1[4];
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
  piVar1 = (int *)param_1[3];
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
  local_8 = 0xffffffff;
  FUN_006afa30();
  ExceptionList = local_10;
  return;
}



// --- FUN_006afba0 @ 006afba0 (220 bytes) ---

int * __fastcall FUN_006afba0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff0a5;
  local_10 = ExceptionList;
  local_14 = param_1;
  if ((char)param_1[0x12] == '\0') {
    ExceptionList = &local_10;
    piVar5 = (int *)FUN_0045a220();
    piVar3 = (int *)param_1[3];
    piVar4 = piVar5;
    if (piVar3 != piVar5) {
      if (piVar3 != (int *)0x0) {
        piVar1 = piVar3 + 1;
        LOCK();
        iVar2 = *piVar1;
        piVar4 = (int *)*piVar1;
        *piVar1 = iVar2 + -1;
        UNLOCK();
        if (iVar2 + -1 == 0) {
          piVar4 = (int *)(**(code **)(*piVar3 + 4))();
        }
      }
      param_1[3] = (int)piVar5;
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
    }
  }
  else {
    ExceptionList = &local_10;
    piVar4 = (int *)FUN_0045a120(&local_14);
    local_8 = 0;
    if ((local_14 != (int *)0x0) &&
       (piVar4 = (int *)(**(code **)(*local_14 + 8))(), piVar4 != (int *)0x0)) {
      do {
        if (piVar4 == &DAT_00d6f9a4) {
          piVar4 = (int *)FUN_0045c950(local_14);
          goto LAB_006afc06;
        }
        piVar4 = (int *)piVar4[1];
      } while (piVar4 != (int *)0x0);
      piVar4 = (int *)0x0;
    }
LAB_006afc06:
    local_8 = 0xffffffff;
    if (local_14 != (int *)0x0) {
      piVar3 = local_14 + 1;
      LOCK();
      iVar2 = *piVar3;
      piVar4 = (int *)*piVar3;
      *piVar3 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*local_14 + 4))();
        ExceptionList = local_10;
        return piVar4;
      }
    }
  }
  ExceptionList = local_10;
  return piVar4;
}



// --- FUN_006afc80 @ 006afc80 (77 bytes) ---

void __thiscall FUN_006afc80(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = FUN_00607580(param_3,param_1[4]);
  if ((cVar1 == '\0') && (cVar1 = (**(code **)(*param_1 + 0x10))(param_3,0), cVar1 == '\0')) {
    return;
  }
  (**(code **)(*param_1 + 0x18))(param_2,param_3,param_4);
  return;
}



// --- FUN_006afcd0 @ 006afcd0 (35 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006afcd0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_00c4a120;
  param_1[2] = 0;
  param_1[1] = uVar1;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *param_1 = &PTR_FUN_00c92950;
  param_1[0x13] = 0;
  return;
}



// --- FUN_006afd00 @ 006afd00 (136 bytes) ---

void __fastcall FUN_006afd00(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bff0c2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c92950;
  piVar1 = (int *)param_1[0x13];
  local_8 = 1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x13] = 0;
  }
  piVar1 = (int *)param_1[0x13];
  local_8 = local_8 & 0xffffff00;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_8 = 0xffffffff;
  FUN_006afad0();
  ExceptionList = local_10;
  return;
}



// --- FUN_006afd90 @ 006afd90 (88 bytes) ---

void __thiscall FUN_006afd90(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  char cVar5;
  
  cVar5 = FUN_00607370(param_3);
  if (cVar5 != '\0') {
    fVar1 = *(float *)(param_1 + 4);
    uVar2 = *(undefined4 *)(DAT_00d75944 + 0x34);
    fVar3 = *(float *)(DAT_00d75944 + 0x38);
    iVar4 = *(int *)(param_1 + 0x4c);
    *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(DAT_00d75944 + 0x30);
    *(undefined4 *)(iVar4 + 0x58) = uVar2;
    *(float *)(iVar4 + 0x5c) = fVar1 + fVar3;
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x78))();
  }
  return;
}



// --- FUN_006afdf0 @ 006afdf0 (134 bytes) ---

void FUN_006afdf0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d76aa0;
  if (DAT_00d76aa0 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d76aa0[1] + -1;
    DAT_00d76aa0[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d76aa0 = (int *)0x0;
  }
  if (DAT_00d76a84 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d76a84)(1);
    DAT_00d76a84 = (undefined4 *)0x0;
  }
  if (DAT_00d76a88 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d76a88)(1);
    DAT_00d76a88 = (undefined4 *)0x0;
  }
  piVar2 = DAT_00d76aa4;
  if (DAT_00d76aa4 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d76aa4[1] + -1;
    DAT_00d76aa4[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d76aa4 = (int *)0x0;
  }
  FUN_00578f70();
  return;
}



// --- FUN_006afe80 @ 006afe80 (374 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006afe80(byte param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 in_stack_00000018;
  int *local_30;
  int local_24 [3];
  undefined1 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff0f1;
  local_10 = ExceptionList;
  iVar1 = 1 << (param_1 & 0x1f);
  local_30 = (int *)0x100;
  ExceptionList = &local_10;
  piVar2 = (int *)FUN_00575b10(iVar1,iVar1,param_2,&stack0x0000000c);
  if (piVar2 != (int *)0x0) {
    LOCK();
    piVar2[1] = piVar2[1] + 1;
    UNLOCK();
  }
  local_8 = 0;
  if (piVar2 == (int *)0x0) {
    local_30 = (int *)0x18b;
    uVar3 = FUN_004fea80("Cannot create offscreen framebuffer\n","error.log","..\\ShadowGeom.cpp");
    FUN_004fe8f0(0,uVar3);
    ExceptionList = local_10;
    return;
  }
  local_30 = (int *)0xbc;
  local_14 = FUN_004d95b0();
  local_8._0_1_ = 1;
  if (local_14 == 0) {
    DAT_00d76a88 = 0;
  }
  else {
    local_18 = (undefined1 *)&local_30;
    LOCK();
    piVar2[1] = piVar2[1] + 1;
    UNLOCK();
    local_30 = piVar2;
    DAT_00d76a88 = FUN_009f7cf0();
  }
  local_24[0] = 0x3f800000;
  local_30 = local_24;
  local_24[1] = 0x3f800000;
  local_24[2] = 0x3f800000;
  local_8 = (uint)local_8._1_3_ << 8;
  (**(code **)(**(int **)(DAT_00d76a88 + 8) + 0x5c))();
  if (DAT_00d76a84 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d76a84)(1);
    DAT_00d76a84 = (undefined4 *)0x0;
  }
  local_18 = (undefined1 *)FUN_00401370(0x18);
  local_8._0_1_ = 2;
  if (local_18 == (undefined1 *)0x0) {
    DAT_00d76a84 = (undefined4 *)0x0;
  }
  else {
    DAT_00d76a84 = (undefined4 *)FUN_006c6290(in_stack_00000018);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_006c6a60(DAT_00d76aa4,_DAT_00c9171c,piVar2,0);
  local_8 = 0xffffffff;
  LOCK();
  iVar1 = piVar2[1] + -1;
  piVar2[1] = iVar1;
  UNLOCK();
  if (iVar1 == 0) {
    (**(code **)(*piVar2 + 4))();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006b0000 @ 006b0000 (155 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006b0000(int param_1,undefined4 param_2,float *param_3,float param_4)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  
  if (*(char *)(param_1 + 0x15) == '\0') {
    iVar2 = *(int *)(param_1 + 0x10);
    pfVar3 = (float *)(iVar2 + 0x54);
    *pfVar3 = *param_3;
    *(float *)(iVar2 + 0x58) = param_3[1];
    fVar4 = param_3[2];
  }
  else {
    fVar1 = param_3[1];
    fVar4 = param_4 * (float)PTR_00c46888 + param_3[2];
    iVar2 = *(int *)(param_1 + 0x10);
    pfVar3 = (float *)(iVar2 + 0x54);
    *pfVar3 = *param_3 + param_4;
    *(float *)(iVar2 + 0x58) = param_4 + fVar1;
  }
  pfVar3[2] = fVar4;
  FUN_0045b550(_DAT_00d71370,1);
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_006c6420(_DAT_00d71370,*(undefined1 *)(param_1 + 0x15));
  }
  return;
}



// --- FUN_006b00a0 @ 006b00a0 (88 bytes) ---

void __thiscall FUN_006b00a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  char cVar5;
  
  cVar5 = FUN_00607290(param_3);
  if (cVar5 != '\0') {
    fVar1 = *(float *)(param_1 + 4);
    uVar2 = *(undefined4 *)(DAT_00d75944 + 0x34);
    fVar3 = *(float *)(DAT_00d75944 + 0x38);
    iVar4 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(DAT_00d75944 + 0x30);
    *(undefined4 *)(iVar4 + 0x58) = uVar2;
    *(float *)(iVar4 + 0x5c) = fVar1 + fVar3;
    (**(code **)(**(int **)(param_1 + 0xc) + 0x78))();
  }
  return;
}



// --- FUN_006b0100 @ 006b0100 (257 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006b0100(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float local_38 [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_00462940(&local_1c,&DAT_00d3833c);
    iVar2 = *(int *)(param_1 + 0x5c);
    local_10 = *(float *)(param_1 + 0x14) - local_1c * _DAT_00c5518c;
    local_c = *(float *)(param_1 + 0x18) - local_18 * _DAT_00c5518c;
    local_8 = *(float *)(param_1 + 0x1c) - local_14 * _DAT_00c5518c;
    *(float *)(iVar2 + 0x54) = local_10;
    *(float *)(iVar2 + 0x58) = local_c;
    *(float *)(iVar2 + 0x5c) = local_8;
    puVar3 = (undefined4 *)(param_1 + 0x28);
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x5c) + 0x30);
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_0045b550(0,1);
    fVar1 = *(float *)(param_1 + 0x20);
    pfVar4 = (float *)(*(int *)(param_1 + 0x5c) + 0xf0);
    pfVar6 = local_38;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar6 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar6 = pfVar6 + 1;
    }
    local_24 = _DAT_00c5fb14;
    local_28 = _DAT_00c49f78;
    local_38[0] = _DAT_00c71e30 * fVar1;
    local_38[1] = fVar1 + fVar1;
    local_20 = 1;
    local_38[2] = local_38[1];
    local_38[3] = local_38[0];
    FUN_00481890(local_38);
    FUN_00481890(local_38);
    FUN_0045b550(_DAT_00d71370,1);
  }
  return;
}



// --- FUN_006b0210 @ 006b0210 (197 bytes) ---

void FUN_006b0210(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d76abc;
  if (DAT_00d76abc != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d76abc[1] + -1;
    DAT_00d76abc[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d76abc = (int *)0x0;
  }
  piVar2 = DAT_00d76aa8;
  if (DAT_00d76aa8 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d76aa8[1] + -1;
    DAT_00d76aa8[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d76aa8 = (int *)0x0;
  }
  if (DAT_00d76a94 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d76a94)(1);
    DAT_00d76a94 = (undefined4 *)0x0;
  }
  if (DAT_00d76a98 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d76a98)(1);
    DAT_00d76a98 = (undefined4 *)0x0;
  }
  piVar2 = DAT_00d76aac;
  if (DAT_00d76aac != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d76aac[1] + -1;
    DAT_00d76aac[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d76aac = (int *)0x0;
  }
  piVar2 = DAT_00d76ac0;
  if (DAT_00d76ac0 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d76ac0[1] + -1;
    DAT_00d76ac0[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d76ac0 = (int *)0x0;
  }
  return;
}



// --- FUN_006b02e0 @ 006b02e0 (421 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b02e0(byte param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 in_stack_00000018;
  int *local_2c;
  int local_24 [4];
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff118;
  local_10 = ExceptionList;
  iVar2 = 1 << (param_1 & 0x1f);
  local_2c = (int *)0x100;
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_00575b10(iVar2,iVar2,param_2,&stack0x0000000c);
  piVar1 = DAT_00d76ac0;
  if (DAT_00d76ac0 != piVar3) {
    if (DAT_00d76ac0 != (int *)0x0) {
      LOCK();
      iVar2 = DAT_00d76ac0[1] + -1;
      DAT_00d76ac0[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        local_2c = (int *)0x6b0341;
        (**(code **)(*piVar1 + 4))();
      }
    }
    DAT_00d76ac0 = piVar3;
    if (piVar3 == (int *)0x0) goto LAB_006b0360;
    LOCK();
    piVar3[1] = piVar3[1] + 1;
    UNLOCK();
  }
  if (DAT_00d76ac0 != (int *)0x0) {
    local_2c = (int *)0xbc;
    iVar2 = FUN_004d95b0();
    local_8 = 0;
    if (iVar2 == 0) {
      DAT_00d76a98 = 0;
    }
    else {
      local_14 = (undefined1 *)&local_2c;
      local_2c = DAT_00d76ac0;
      if (DAT_00d76ac0 != (int *)0x0) {
        LOCK();
        DAT_00d76ac0[1] = DAT_00d76ac0[1] + 1;
        UNLOCK();
      }
      DAT_00d76a98 = FUN_009f7cf0();
    }
    local_24[0] = 0x3f800000;
    local_8 = 0xffffffff;
    local_24[1] = 0x3f800000;
    local_24[2] = 0x3f800000;
    local_24[3] = 0;
    local_2c = local_24;
    (**(code **)(**(int **)(DAT_00d76a98 + 8) + 0x58))();
    if (DAT_00d76a94 != (undefined4 *)0x0) {
      (**(code **)*DAT_00d76a94)(1);
      DAT_00d76a94 = (undefined4 *)0x0;
    }
    iVar2 = FUN_00401370(0x18);
    local_8 = 1;
    if (iVar2 == 0) {
      DAT_00d76a94 = (undefined4 *)0x0;
    }
    else {
      DAT_00d76a94 = (undefined4 *)FUN_006c6290(in_stack_00000018);
    }
    local_8 = 0xffffffff;
    FUN_006c6a60(DAT_00d76aac,_DAT_00c9171c,DAT_00d76ac0,0);
    ExceptionList = local_10;
    return;
  }
LAB_006b0360:
  local_2c = (int *)0x4b0;
  uVar4 = FUN_004fea80("Cannot create offscreen framebuffer\n","error.log","..\\ShadowGeom.cpp");
  FUN_004fe8f0(0,uVar4);
  ExceptionList = local_10;
  return;
}



// --- FUN_006b0490 @ 006b0490 (170 bytes) ---

void __thiscall FUN_006b0490(int param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  undefined1 local_14 [12];
  float local_8;
  
  local_8 = *(float *)(param_1 + 0x44);
  pfVar11 = (float *)FUN_00462940(local_14,param_3);
  fVar2 = *pfVar11;
  iVar8 = *(int *)(param_1 + 0xc);
  fVar3 = pfVar11[1];
  iVar9 = *(int *)(iVar8 + 0xb8);
  fVar4 = *(float *)(param_1 + 0x38);
  fVar5 = *(float *)(param_1 + 0x3c);
  iVar10 = *(int *)(iVar9 + 0x30);
  uVar7 = *(ushort *)(iVar9 + 0xc);
  param_4 = *(float *)(param_1 + 0x44) * param_4;
  iVar12 = 0;
  if (uVar7 != 0) {
    pfVar11 = *(float **)(iVar9 + 0x24);
    do {
      fVar6 = pfVar11[1];
      iVar12 = iVar12 + 1;
      *(float *)(iVar10 + -8 + iVar12 * 8) =
           (*pfVar11 - ((fVar4 + fVar2 * local_8) - param_4)) / (param_4 + param_4);
      *(float *)(iVar10 + -4 + iVar12 * 8) =
           (fVar6 - ((local_8 * fVar3 + fVar5) - param_4)) / (param_4 + param_4);
      pfVar11 = pfVar11 + 3;
    } while (iVar12 < (int)(uint)uVar7);
  }
  puVar1 = (ushort *)(*(int *)(iVar8 + 0xb8) + 0x38);
  *puVar1 = *puVar1 | 8;
  *(ushort *)(iVar8 + 0xac) = *(ushort *)(iVar8 + 0xac) | 2;
  FUN_0045b590(0);
  return;
}



// --- FUN_006b0540 @ 006b0540 (26 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006b0540(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_00c4a120;
  param_1[2] = 0;
  param_1[1] = uVar1;
  *param_1 = &PTR_FUN_00c929c0;
  param_1[3] = 0;
  return;
}




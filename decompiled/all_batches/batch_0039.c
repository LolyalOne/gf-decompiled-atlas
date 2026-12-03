// === GrandFantasia.exe FULL DECOMPILE batch_0039.c (funcs 1521..1560 / 52225) ===

// --- FUN_004388e0 @ 004388e0 (88 bytes) ---

byte __fastcall FUN_004388e0(int param_1)

{
  float fVar1;
  byte bVar2;
  float *pfVar3;
  byte bVar4;
  
  if (*(char *)(param_1 + 0xe) == '\x01') {
    return *(byte *)(param_1 + 0xf);
  }
  fVar1 = 0.0;
  bVar4 = 0;
  bVar2 = 0xff;
  if (*(byte *)(param_1 + 0xd) != 0) {
    pfVar3 = (float *)(*(int *)(param_1 + 0x14) + 8);
    do {
      if (fVar1 < *pfVar3 != (NAN(fVar1) || NAN(*pfVar3))) {
        fVar1 = *pfVar3;
        bVar2 = bVar4;
      }
      bVar4 = bVar4 + 1;
      pfVar3 = pfVar3 + 6;
    } while (bVar4 < *(byte *)(param_1 + 0xd));
    if (bVar2 != 0xff) {
      return bVar2;
    }
  }
  return 0xff;
}



// --- FUN_00438950 @ 00438950 (254 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte __thiscall FUN_00438950(int *param_1,int *param_2,int param_3,char param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  
  uVar6 = 0;
  bVar5 = 0;
  if (*(byte *)((int)param_1 + 0xd) != 0) {
    do {
      bVar5 = (byte)uVar6;
      if (*(int *)(param_1[5] + uVar6 * 0x18) == 0) break;
      bVar5 = bVar5 + 1;
      uVar6 = (uint)bVar5;
    } while (bVar5 < *(byte *)((int)param_1 + 0xd));
  }
  if ((bVar5 == *(byte *)((int)param_1 + 0xd)) &&
     (cVar4 = (**(code **)(*param_1 + 0xa0))(), cVar4 == '\0')) {
    return 0xff;
  }
  piVar1 = (int *)(param_1[5] + (uint)bVar5 * 0x18);
  piVar2 = (int *)*piVar1;
  if (piVar2 != param_2) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    *piVar1 = (int)param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  piVar1[1] = param_3;
  *(char *)(piVar1 + 3) = param_4;
  piVar1[4] = param_5;
  if (*(char *)((int)param_1 + 0x11) < param_4) {
    cVar4 = (char)param_1[4];
    if (cVar4 < param_4) {
      *(char *)((int)param_1 + 0x11) = cVar4;
      *(char *)(param_1 + 4) = param_4;
    }
    else if (param_4 != cVar4) {
      *(char *)((int)param_1 + 0x11) = param_4;
    }
  }
  *(char *)((int)param_1 + 0xe) = *(char *)((int)param_1 + 0xe) + '\x01';
  iVar3 = _DAT_00c49a08;
  if (*(char *)((int)param_1 + 0xe) == '\x01') {
    *(byte *)((int)param_1 + 0xf) = bVar5;
    param_1[6] = (int)param_2;
  }
  else {
    *(undefined1 *)((int)param_1 + 0xf) = 0xff;
    param_1[8] = iVar3;
    param_1[6] = 0;
  }
  iVar3 = _DAT_00c49a08;
  *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 4;
  param_1[9] = iVar3;
  param_1[10] = _DAT_00c49a08;
  param_1[0xb] = _DAT_00c49a08;
  return bVar5;
}



// --- FUN_00438a50 @ 00438a50 (97 bytes) ---

int * __thiscall FUN_00438a50(int *param_1,int *param_2)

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
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  *(char *)(param_1 + 3) = (char)param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  return param_1;
}



// --- FUN_00438ac0 @ 00438ac0 (431 bytes) ---

void __fastcall FUN_00438ac0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  
  iVar12 = 0;
  uVar11 = 0;
  if (*(byte *)(param_1 + 0xd) != 0) {
    iVar3 = *(int *)(param_1 + 0x14);
    iVar8 = 0;
    do {
      iVar9 = iVar8;
      if ((*(int *)(iVar3 + uVar11 * 0x18) != 0) && (iVar9 = iVar3 + uVar11 * 0x18, iVar8 != 0)) {
        iVar12 = iVar3 + uVar11 * 0x18;
        iVar9 = iVar8;
        break;
      }
      bVar10 = (char)uVar11 + 1;
      uVar11 = (uint)bVar10;
      iVar8 = iVar9;
    } while (bVar10 < *(byte *)(param_1 + 0xd));
    if (iVar9 == 0) {
      return;
    }
    if (iVar12 == 0) {
      return;
    }
    fVar1 = *(float *)(iVar9 + 4) * *(float *)(iVar9 + 0x10);
    fVar2 = *(float *)(iVar12 + 4) * *(float *)(iVar12 + 0x10);
    if ((NAN(fVar1) != (fVar1 == 0.0)) && (NAN(fVar2) != (fVar2 == 0.0))) {
      *(undefined4 *)(iVar9 + 8) = 0;
      *(undefined4 *)(iVar12 + 8) = 0;
      return;
    }
    if (*(char *)(iVar12 + 0xc) < *(char *)(iVar9 + 0xc)) {
      uVar5 = 0x3f800000;
      if (NAN(*(float *)(iVar9 + 0x10)) != (*(float *)(iVar9 + 0x10) == 1.0)) {
        uVar6 = 0;
        goto LAB_00438b67;
      }
      fVar4 = 1.0 - *(float *)(iVar9 + 0x10);
      fVar7 = 1.0 / (fVar4 * fVar2 + *(float *)(iVar9 + 0x10) * fVar1);
      *(float *)(iVar9 + 8) = *(float *)(iVar9 + 0x10) * fVar7 * fVar1;
      fVar4 = fVar4 * fVar7;
    }
    else if (*(char *)(iVar9 + 0xc) < *(char *)(iVar12 + 0xc)) {
      if (NAN(*(float *)(iVar12 + 0x10)) != (*(float *)(iVar12 + 0x10) == 1.0)) {
        *(undefined4 *)(iVar9 + 8) = 0;
        *(undefined4 *)(iVar12 + 8) = 0x3f800000;
        return;
      }
      fVar7 = 1.0 - *(float *)(iVar12 + 0x10);
      fVar4 = 1.0 / (fVar7 * fVar1 + *(float *)(iVar12 + 0x10) * fVar2);
      *(float *)(iVar9 + 8) = fVar4 * fVar7 * fVar1;
      fVar4 = *(float *)(iVar12 + 0x10) * fVar4;
    }
    else {
      fVar4 = 1.0 / (fVar2 + fVar1);
      *(float *)(iVar9 + 8) = fVar4 * fVar1;
    }
    uVar6 = 0x3f800000;
    uVar5 = 0;
    *(float *)(iVar12 + 8) = fVar4 * fVar2;
    if ((*(byte *)(param_1 + 0xc) & 2) != 0) {
      if (*(float *)(iVar12 + 8) < *(float *)(iVar9 + 8) !=
          (*(float *)(iVar12 + 8) == *(float *)(iVar9 + 8))) {
        *(undefined4 *)(iVar9 + 8) = 0x3f800000;
        *(undefined4 *)(iVar12 + 8) = 0;
        return;
      }
LAB_00438b67:
      *(undefined4 *)(iVar9 + 8) = uVar5;
      *(undefined4 *)(iVar12 + 8) = uVar6;
      return;
    }
    if (0.0 < *(float *)(param_1 + 0x1c) != NAN(*(float *)(param_1 + 0x1c))) {
      fVar1 = *(float *)(param_1 + 0x1c);
      fVar2 = *(float *)(iVar9 + 8);
      if (fVar2 < fVar1) {
        *(undefined4 *)(iVar9 + 8) = 0;
      }
      if (*(float *)(iVar12 + 8) < *(float *)(param_1 + 0x1c)) {
        *(undefined4 *)(iVar12 + 8) = 0;
        *(undefined4 *)(iVar12 + 8) = 0x3f800000;
        return;
      }
      if (fVar2 < fVar1) {
        *(undefined4 *)(iVar12 + 8) = 0x3f800000;
        return;
      }
    }
  }
  return;
}



// --- FUN_00438c70 @ 00438c70 (68 bytes) ---

void __fastcall FUN_00438c70(int param_1)

{
  int *piVar1;
  byte bVar2;
  
  if (*(char *)(param_1 + 0xe) != '\x01') {
    bVar2 = 0;
    if (*(char *)(param_1 + 0xd) != '\0') {
      do {
        piVar1 = *(int **)(*(int *)(param_1 + 0x14) + (uint)bVar2 * 0x18);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x78))();
        }
        bVar2 = bVar2 + 1;
      } while (bVar2 < *(byte *)(param_1 + 0xd));
    }
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00438c82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x18) + 0x78))();
  return;
}



// --- FUN_00438cc0 @ 00438cc0 (112 bytes) ---

void __thiscall FUN_00438cc0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  byte bVar2;
  
  if (*(char *)(param_1 + 0xe) == '\x01') {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x80))(param_2,param_3);
    return;
  }
  bVar2 = 0;
  if (*(char *)(param_1 + 0xd) != '\0') {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x14) + (uint)bVar2 * 0x18);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x80))(param_2,param_3);
      }
      bVar2 = bVar2 + 1;
    } while (bVar2 < *(byte *)(param_1 + 0xd));
  }
  return;
}



// --- FUN_00438d30 @ 00438d30 (105 bytes) ---

uint __thiscall FUN_00438d30(int *param_1,uint *param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined2 uVar4;
  
  uVar3 = *param_2;
  if ((int *)*param_1 == (int *)0x0) {
    if (uVar3 != 0) goto LAB_00438d46;
    uVar3 = 0;
  }
  else if ((uVar3 == 0) ||
          (uVar3 = (**(code **)(*(int *)*param_1 + 0x20))(uVar3), (char)uVar3 == '\0'))
  goto LAB_00438d46;
  fVar1 = (float)param_2[1];
  fVar2 = (float)param_1[1];
  uVar4 = (undefined2)(uVar3 >> 0x10);
  uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
  if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
    fVar1 = (float)param_2[2];
    fVar2 = (float)param_1[2];
    uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
    if (((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) && ((char)param_1[3] == (char)param_2[3]))
    {
      fVar1 = (float)param_2[4];
      fVar2 = (float)param_1[4];
      uVar3 = CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                             | (ushort)(fVar1 == fVar2) << 0xe);
      if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
        return CONCAT31((int3)(uVar3 >> 8),1);
      }
    }
  }
LAB_00438d46:
  return uVar3 & 0xffffff00;
}



// --- FUN_00438da0 @ 00438da0 (85 bytes) ---

undefined1 __thiscall FUN_00438da0(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  
  cVar2 = FUN_00425980(param_2);
  if (cVar2 != '\0') {
    if (((*(byte *)(param_1 + 0xc) & 1) == 0) && (bVar3 = 0, *(char *)(param_1 + 0xd) != '\0')) {
      do {
        piVar1 = *(int **)(*(int *)(param_1 + 0x14) + (uint)bVar3 * 0x18);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x18))(param_2);
        }
        bVar3 = bVar3 + 1;
      } while (bVar3 < *(byte *)(param_1 + 0xd));
    }
    return 1;
  }
  return 0;
}



// --- FUN_00438e00 @ 00438e00 (201 bytes) ---

uint __thiscall FUN_00438e00(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  
  uVar4 = FUN_004bb4d0(param_2);
  if ((char)uVar4 != '\0') {
    cVar3 = *(char *)(param_1 + 0xd);
    uVar4 = CONCAT31((int3)(uVar4 >> 8),cVar3);
    if (cVar3 == *(char *)(param_2 + 0xd)) {
      uVar6 = 0;
      if (cVar3 != '\0') {
        do {
          uVar4 = FUN_00438d30(*(int *)(param_2 + 0x14) + uVar6 * 0x18);
          if ((char)uVar4 == '\0') goto LAB_00438ec3;
          bVar5 = (char)uVar6 + 1;
          uVar6 = (uint)bVar5;
        } while (bVar5 < *(byte *)(param_1 + 0xd));
      }
      if (*(char *)(param_1 + 0xc) == *(char *)(param_2 + 0xc)) {
        fVar1 = *(float *)(param_2 + 0x1c);
        fVar2 = *(float *)(param_1 + 0x1c);
        uVar4 = CONCAT22((short)(uVar4 >> 0x10),
                         (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
        if ((((((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) &&
              (uVar4 = CONCAT31((int3)(uVar4 >> 8),*(char *)(param_1 + 0xe)),
              *(char *)(param_1 + 0xe) == *(char *)(param_2 + 0xe))) &&
             (*(char *)(param_1 + 0xf) == *(char *)(param_2 + 0xf))) &&
            ((*(int *)(param_1 + 0x18) == 0 ||
             (uVar4 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))
                                (*(undefined4 *)(param_2 + 0x18)), (char)uVar4 != '\0')))) &&
           (uVar4 = *(uint *)(param_1 + 0x18), uVar4 == *(uint *)(param_2 + 0x18))) {
          fVar1 = *(float *)(param_2 + 0x20);
          fVar2 = *(float *)(param_1 + 0x20);
          uVar4 = CONCAT22((short)(uVar4 >> 0x10),
                           (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
          if ((((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) &&
              (*(char *)(param_1 + 0x10) == *(char *)(param_2 + 0x10))) &&
             (*(char *)(param_1 + 0x11) == *(char *)(param_2 + 0x11))) {
            return CONCAT31((int3)(uVar4 >> 8),1);
          }
        }
      }
LAB_00438ec3:
      return uVar4 & 0xffffff00;
    }
  }
  return uVar4 & 0xffffff00;
}



// --- FUN_00438ed0 @ 00438ed0 (108 bytes) ---

void __fastcall FUN_00438ed0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = param_1[5];
  *param_1 = &PTR_FUN_00c49a10;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -4);
    iVar5 = iVar1 + iVar2 * 0x18;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      piVar3 = *(int **)(iVar5 + -0x18);
      iVar5 = iVar5 + -0x18;
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar4 = piVar3[1] + -1;
        piVar3[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*piVar3 + 4))();
        }
      }
    }
    FUN_004d96c0(iVar1 + -4,0x18);
  }
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_004382a0();
  return;
}



// --- FUN_00438f40 @ 00438f40 (335 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_00438f40(int param_1,int *param_2,byte param_3)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  byte bVar7;
  
  piVar1 = (int *)(*(int *)(param_1 + 0x14) + (uint)param_3 * 0x18);
  iVar4 = *piVar1;
  *param_2 = iVar4;
  if (iVar4 != 0) {
    LOCK();
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    UNLOCK();
  }
  piVar5 = (int *)*piVar1;
  iVar4 = piVar1[3];
  if (piVar5 != (int *)0x0) {
    LOCK();
    iVar6 = piVar5[1] + -1;
    piVar5[1] = iVar6;
    UNLOCK();
    if (iVar6 == 0) {
      (**(code **)(*piVar5 + 4))();
    }
    *piVar1 = 0;
  }
  *(undefined1 *)(piVar1 + 3) = 0;
  piVar1[1] = 0;
  piVar1[2] = 0;
  piVar1[4] = 0;
  piVar1[5] = _DAT_00c49a08;
  if (((char)iVar4 == *(char *)(param_1 + 0x10)) || ((char)iVar4 == *(char *)(param_1 + 0x11))) {
    bVar7 = 0;
    *(undefined1 *)(param_1 + 0x11) = 0x80;
    *(undefined1 *)(param_1 + 0x10) = 0x80;
    if (*(char *)(param_1 + 0xd) != '\0') {
      do {
        iVar4 = *(int *)(param_1 + 0x14) + (uint)bVar7 * 0x18;
        if ((*(int *)(*(int *)(param_1 + 0x14) + (uint)bVar7 * 0x18) != 0) &&
           (cVar2 = *(char *)(iVar4 + 0xc), *(char *)(param_1 + 0x11) < cVar2)) {
          cVar3 = *(char *)(param_1 + 0x10);
          if (cVar3 < cVar2) {
            *(char *)(param_1 + 0x11) = cVar3;
            *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(iVar4 + 0xc);
          }
          else if (cVar2 < cVar3) {
            *(char *)(param_1 + 0x11) = cVar2;
          }
        }
        bVar7 = bVar7 + 1;
      } while (bVar7 < *(byte *)(param_1 + 0xd));
    }
  }
  *(char *)(param_1 + 0xe) = *(char *)(param_1 + 0xe) + -1;
  iVar4 = _DAT_00c49a08;
  if (*(char *)(param_1 + 0xe) == '\x01') {
    if (*(char *)(param_1 + 0xd) == '\x02') {
      *(bool *)(param_1 + 0xf) = param_3 == 0;
    }
    else {
      bVar7 = 0;
      if (*(char *)(param_1 + 0xd) != '\0') {
        do {
          if (*(int *)(*(int *)(param_1 + 0x14) + (uint)bVar7 * 0x18) != 0) {
            *(byte *)(param_1 + 0xf) = bVar7;
          }
          bVar7 = bVar7 + 1;
        } while (bVar7 < *(byte *)(param_1 + 0xd));
      }
    }
    *(undefined4 *)(param_1 + 0x18) =
         *(undefined4 *)(*(int *)(param_1 + 0x14) + (uint)*(byte *)(param_1 + 0xf) * 0x18);
    iVar4 = *(int *)(*(int *)(param_1 + 0x14) + (uint)*(byte *)(param_1 + 0xf) * 0x18 + 0x14);
  }
  else {
    if (*(char *)(param_1 + 0xe) != '\0') goto LAB_00439067;
    *(undefined1 *)(param_1 + 0xf) = 0xff;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  *(int *)(param_1 + 0x20) = iVar4;
LAB_00439067:
  iVar4 = _DAT_00c49a08;
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 4;
  *(int *)(param_1 + 0x24) = iVar4;
  *(int *)(param_1 + 0x28) = _DAT_00c49a08;
  *(int *)(param_1 + 0x2c) = _DAT_00c49a08;
  return param_2;
}



// --- FUN_00439090 @ 00439090 (566 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00439090(int param_1)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  byte bVar8;
  
  if ((*(byte *)(param_1 + 0xc) & 4) == 0) {
    return;
  }
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xfb;
  if (*(char *)(param_1 + 0xe) == '\x01') {
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 8 + (uint)*(byte *)(param_1 + 0xf) * 0x18) =
         0x3f800000;
    return;
  }
  if (*(char *)(param_1 + 0xe) == '\x02') {
    FUN_00438ac0();
    return;
  }
  if ((NAN(_DAT_00c49a08) || NAN(*(float *)(param_1 + 0x24))) !=
      (_DAT_00c49a08 == *(float *)(param_1 + 0x24))) {
    uVar7 = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    if (*(char *)(param_1 + 0xd) != '\0') {
      do {
        iVar1 = *(int *)(param_1 + 0x14) + uVar7 * 0x18;
        if (*(int *)(*(int *)(param_1 + 0x14) + uVar7 * 0x18) != 0) {
          fVar3 = *(float *)(iVar1 + 4) * *(float *)(iVar1 + 0x10);
          if (*(char *)(iVar1 + 0xc) == *(char *)(param_1 + 0x10)) {
            *(float *)(param_1 + 0x24) = fVar3 + *(float *)(param_1 + 0x24);
            if (*(float *)(param_1 + 0x2c) < *(float *)(iVar1 + 0x10) !=
                (NAN(*(float *)(param_1 + 0x2c)) || NAN(*(float *)(iVar1 + 0x10)))) {
              *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x10);
            }
          }
          else if (*(char *)(iVar1 + 0xc) == *(char *)(param_1 + 0x11)) {
            *(float *)(param_1 + 0x28) = fVar3 + *(float *)(param_1 + 0x28);
          }
        }
        bVar8 = (char)uVar7 + 1;
        uVar7 = (uint)bVar8;
      } while (bVar8 < *(byte *)(param_1 + 0xd));
    }
  }
  fVar3 = 0.0;
  fVar6 = 1.0 - *(float *)(param_1 + 0x2c);
  fVar5 = *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x2c) +
          *(float *)(param_1 + 0x28) * fVar6;
  fVar4 = fVar3;
  if (0.0 < fVar5) {
    fVar4 = 1.0 / fVar5;
  }
  uVar7 = 0;
  if (*(char *)(param_1 + 0xd) != '\0') {
    do {
      iVar1 = *(int *)(param_1 + 0x14) + uVar7 * 0x18;
      if (*(int *)(*(int *)(param_1 + 0x14) + uVar7 * 0x18) != 0) {
        if (*(char *)(iVar1 + 0xc) == *(char *)(param_1 + 0x10)) {
          *(float *)(iVar1 + 8) =
               *(float *)(iVar1 + 0x10) * *(float *)(iVar1 + 4) * *(float *)(param_1 + 0x2c) * fVar4
          ;
        }
        else if (*(char *)(iVar1 + 0xc) == *(char *)(param_1 + 0x11)) {
          *(float *)(iVar1 + 8) = *(float *)(iVar1 + 0x10) * *(float *)(iVar1 + 4) * fVar4 * fVar6;
        }
        else {
          *(undefined4 *)(iVar1 + 8) = 0;
        }
      }
      bVar8 = (char)uVar7 + 1;
      uVar7 = (uint)bVar8;
    } while (bVar8 < *(byte *)(param_1 + 0xd));
  }
  if (0.0 < *(float *)(param_1 + 0x1c) != NAN(*(float *)(param_1 + 0x1c))) {
    uVar7 = 0;
    fVar4 = fVar3;
    if (*(char *)(param_1 + 0xd) != '\0') {
      do {
        iVar1 = *(int *)(param_1 + 0x14) + uVar7 * 0x18;
        if ((*(int *)(*(int *)(param_1 + 0x14) + uVar7 * 0x18) != 0) &&
           (NAN(*(float *)(iVar1 + 8)) == (*(float *)(iVar1 + 8) == 0.0))) {
          if (*(float *)(iVar1 + 8) < *(float *)(param_1 + 0x1c)) {
            *(undefined4 *)(iVar1 + 8) = 0;
          }
          fVar4 = fVar4 + *(float *)(iVar1 + 8);
        }
        bVar8 = (char)uVar7 + 1;
        uVar7 = (uint)bVar8;
      } while (bVar8 < *(byte *)(param_1 + 0xd));
      if (NAN(fVar4) != (fVar4 == 1.0)) goto LAB_00439257;
      if (0.0 < fVar4) {
        fVar3 = 1.0 / fVar4;
      }
    }
    uVar7 = 0;
    if (*(char *)(param_1 + 0xd) != '\0') {
      do {
        iVar1 = *(int *)(param_1 + 0x14) + uVar7 * 0x18;
        if (NAN(*(float *)(iVar1 + 8)) == (*(float *)(iVar1 + 8) == 0.0)) {
          *(float *)(iVar1 + 8) = *(float *)(iVar1 + 8) * fVar3;
        }
        bVar8 = (char)uVar7 + 1;
        uVar7 = (uint)bVar8;
      } while (bVar8 < *(byte *)(param_1 + 0xd));
    }
  }
LAB_00439257:
  if ((*(byte *)(param_1 + 0xc) & 2) == 0) {
    return;
  }
  bVar8 = 0;
  uVar7 = 0xff;
  fVar3 = _DAT_00c468a0;
  if (*(char *)(param_1 + 0xd) == '\0') {
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x17f0) = 0x3f800000;
    return;
  }
  do {
    pfVar2 = (float *)(*(int *)(param_1 + 0x14) + 8 + (uint)bVar8 * 0x18);
    if (fVar3 < *pfVar2 != (NAN(fVar3) || NAN(*pfVar2))) {
      uVar7 = (uint)bVar8;
      fVar3 = *pfVar2;
    }
    bVar8 = bVar8 + 1;
    *pfVar2 = 0.0;
  } while (bVar8 < *(byte *)(param_1 + 0xd));
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 8 + uVar7 * 0x18) = 0x3f800000;
  return;
}



// --- FUN_004392d0 @ 004392d0 (178 bytes) ---

void __thiscall FUN_004392d0(uint param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  byte bVar6;
  
  piVar5 = param_2;
  FUN_0045a0e0(param_2);
  iVar1 = *param_2;
  param_2 = (int *)0x0;
  puVar2 = *(undefined4 **)(*(int *)(iVar1 + 8) + (param_1 % *(uint *)(iVar1 + 4)) * 4);
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_00439313:
      bVar6 = 0;
      if (*(char *)(param_1 + 0xd) != '\0') {
        do {
          piVar3 = *(int **)(*(int *)(param_1 + 0x14) + (uint)bVar6 * 0x18);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x2c))(piVar5);
          }
          bVar6 = bVar6 + 1;
        } while (bVar6 < *(byte *)(param_1 + 0xd));
      }
      uVar4 = *(uint *)(param_1 + 0x18);
      if (uVar4 != 0) {
        iVar1 = *piVar5;
        for (puVar2 = *(undefined4 **)(*(int *)(iVar1 + 8) + (uVar4 % *(uint *)(iVar1 + 4)) * 4);
            puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
          if (uVar4 == puVar2[1]) {
            *(undefined4 *)((int)param_2 + 0x18) = puVar2[2];
            return;
          }
        }
        *(uint *)((int)param_2 + 0x18) = uVar4;
      }
      return;
    }
    if (param_1 == puVar2[1]) {
      param_2 = (int *)puVar2[2];
      goto LAB_00439313;
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}



// --- FUN_00439390 @ 00439390 (274 bytes) ---

void __thiscall FUN_00439390(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *local_8;
  
  iVar2 = param_2;
  local_8 = param_1;
  piVar3 = (int *)FUN_00457190();
  piVar1 = (int *)*param_1;
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar5 = piVar1[1] + -1;
      piVar1[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *param_1 = (int)piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  iVar5 = *(int *)(iVar2 + 0x188);
  param_2 = 4;
  iVar4 = (**(code **)(iVar5 + 8))(iVar5,param_1 + 1,4,&param_2,1);
  *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar4;
  iVar5 = *(int *)(iVar2 + 0x188);
  param_2 = 4;
  iVar4 = (**(code **)(iVar5 + 8))(iVar5,param_1 + 2,4,&param_2,1);
  *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar4;
  iVar5 = *(int *)(iVar2 + 0x188);
  if (*(uint *)(iVar2 + 0x14) < 0xa01006e) {
    param_2 = 4;
    iVar4 = (**(code **)(iVar5 + 8))(iVar5,&local_8,4,&param_2,1);
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar4;
    if (local_8 == (int *)0x80000000) {
      *(undefined1 *)(param_1 + 3) = 0x80;
    }
    else {
      *(char *)(param_1 + 3) = (char)local_8;
    }
  }
  else {
    param_2 = 1;
    iVar4 = (**(code **)(iVar5 + 8))(iVar5,param_1 + 3,1,&param_2,1);
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar4;
  }
  iVar2 = *(int *)(iVar2 + 0x188);
  param_2 = 4;
  iVar5 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 4,4,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar5;
  return;
}



// --- FUN_004394b0 @ 004394b0 (169 bytes) ---

void __thiscall FUN_004394b0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_2;
  (**(code **)(*param_2 + 0x30))(*param_1);
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 1,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 2,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 3,1,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 4,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00439560 @ 00439560 (463 bytes) ---

void __thiscall FUN_00439560(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  
  piVar2 = param_2;
  FUN_00425970(param_2);
  iVar1 = piVar2[99];
  param_2 = (int *)0x1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xc,1,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xd,1,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x1c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
    iVar1 = piVar2[99];
    param_2 = (int *)0x1;
    iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xe,1,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    iVar1 = piVar2[99];
    param_2 = (int *)0x1;
    iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xf,1,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    iVar1 = piVar2[99];
    param_2 = (int *)0x1;
    iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x10,1,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    iVar1 = piVar2[99];
    param_2 = (int *)0x1;
    iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x11,1,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    iVar1 = piVar2[99];
    param_2 = (int *)0x4;
    iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x20,4,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    iVar1 = piVar2[99];
    param_2 = (int *)0x4;
    iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x24,4,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    iVar1 = piVar2[99];
    param_2 = (int *)0x4;
    iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x28,4,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    iVar1 = piVar2[99];
    param_2 = (int *)0x4;
    iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x2c,4,&param_2,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
    bVar4 = 0;
    if (*(char *)(param_1 + 0xd) != '\0') {
      do {
        FUN_004394b0(piVar2);
        bVar4 = bVar4 + 1;
      } while (bVar4 < *(byte *)(param_1 + 0xd));
    }
    (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x18));
  }
  return;
}



// --- FUN_00439760 @ 00439760 (224 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_00439760(undefined4 *param_1,char param_2,undefined4 param_3,byte param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  
  FUN_00438280();
  param_1[7] = param_3;
  param_1[8] = _DAT_00c49a08;
  param_1[9] = _DAT_00c49a08;
  *(undefined1 *)(param_1 + 4) = 0x80;
  uVar4 = _DAT_00c49a08;
  *(undefined1 *)((int)param_1 + 0x11) = 0x80;
  param_1[10] = uVar4;
  param_1[0xb] = _DAT_00c49a08;
  *param_1 = &PTR_FUN_00c49a10;
  *(byte *)((int)param_1 + 0xd) = param_4;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0xf) = 0xff;
  param_1[5] = 0;
  param_1[6] = 0;
  *(bool *)(param_1 + 3) = param_2 != '\0';
  if (param_4 != 0) {
    uVar4 = (uint)param_4;
    puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar4 * 0x18) | uVar4 * 0x18 + 4);
    if (puVar1 == (uint *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      iVar2 = uVar4 - 1;
      puVar3 = puVar1 + 1;
      *puVar1 = uVar4;
      puVar1 = puVar3;
      if (-1 < iVar2) {
        do {
          puVar1[1] = 0;
          *puVar1 = 0;
          puVar1[2] = 0;
          *(undefined1 *)(puVar1 + 3) = 0;
          puVar1[4] = 0;
          iVar2 = iVar2 + -1;
          puVar1[5] = _DAT_00c49a08;
          puVar1 = puVar1 + 6;
        } while (-1 < iVar2);
        param_1[5] = puVar3;
        return param_1;
      }
    }
    param_1[5] = puVar3;
  }
  return param_1;
}



// --- FUN_00439840 @ 00439840 (35 bytes) ---

undefined4 __thiscall FUN_00439840(undefined4 param_1,byte param_2)

{
  FUN_00438ed0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x30);
  }
  return param_1;
}



// --- FUN_00439870 @ 00439870 (261 bytes) ---

undefined4 __fastcall FUN_00439870(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint *puVar7;
  byte bVar8;
  int iVar9;
  uint *local_c;
  
  if ((DAT_00d382e0 != '\0') &&
     (bVar6 = *(byte *)(param_1 + 0xd) + DAT_00d382e0, *(byte *)(param_1 + 0xd) <= bVar6)) {
    uVar5 = (uint)bVar6;
    puVar7 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar5 * 0x18) | uVar5 * 0x18 + 4);
    if (puVar7 == (uint *)0x0) {
      local_c = (uint *)0x0;
    }
    else {
      local_c = puVar7 + 1;
      *puVar7 = uVar5;
      FUN_00401060(local_c,0x18,uVar5,&LAB_00439730);
    }
    bVar8 = 0;
    if (*(char *)(param_1 + 0xd) != '\0') {
      do {
        FUN_00438a50(*(int *)(param_1 + 0x14) + (uint)bVar8 * 0x18);
        bVar8 = bVar8 + 1;
      } while (bVar8 < *(byte *)(param_1 + 0xd));
    }
    iVar1 = *(int *)(param_1 + 0x14);
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + -4);
      iVar9 = iVar1 + iVar2 * 0x18;
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        piVar3 = *(int **)(iVar9 + -0x18);
        iVar9 = iVar9 + -0x18;
        if (piVar3 != (int *)0x0) {
          LOCK();
          iVar4 = piVar3[1] + -1;
          piVar3[1] = iVar4;
          UNLOCK();
          if (iVar4 == 0) {
            (**(code **)(*piVar3 + 4))();
          }
        }
      }
      FUN_004d96c0(iVar1 + -4,0x18);
    }
    *(byte *)(param_1 + 0xd) = bVar6;
    *(uint **)(param_1 + 0x14) = local_c;
    return 1;
  }
  return 0;
}



// --- FUN_00439980 @ 00439980 (373 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00439980(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  byte local_5;
  
  FUN_004382f0(param_2,param_3);
  *(undefined1 *)(param_2 + 0xc) = *(undefined1 *)(param_1 + 0xc);
  *(undefined1 *)(param_2 + 0xd) = *(undefined1 *)(param_1 + 0xd);
  uVar6 = (uint)*(byte *)(param_1 + 0xd);
  puVar3 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar6 * 0x18) | uVar6 * 0x18 + 4);
  if (puVar3 == (uint *)0x0) {
    puVar4 = (uint *)0x0;
  }
  else {
    puVar4 = puVar3 + 1;
    *puVar3 = uVar6;
    puVar3 = puVar4;
    while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
      puVar3[1] = 0;
      *puVar3 = 0;
      puVar3[2] = 0;
      *(undefined1 *)(puVar3 + 3) = 0;
      puVar3[4] = 0;
      puVar3[5] = _DAT_00c49a08;
      puVar3 = puVar3 + 6;
    }
  }
  *(uint **)(param_2 + 0x14) = puVar4;
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
    local_5 = 0;
    if (*(char *)(param_1 + 0xd) != '\0') {
      do {
        iVar2 = (uint)local_5 * 0x18;
        piVar1 = *(int **)(*(int *)(param_1 + 0x14) + iVar2);
        iVar8 = *(int *)(param_1 + 0x14) + iVar2;
        piVar7 = (int *)(*(int *)(param_2 + 0x14) + iVar2);
        if (piVar1 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*piVar1 + 0xc))(param_3);
          piVar1 = (int *)*piVar7;
          if (piVar1 != piVar5) {
            if (piVar1 != (int *)0x0) {
              LOCK();
              iVar2 = piVar1[1] + -1;
              piVar1[1] = iVar2;
              UNLOCK();
              if (iVar2 == 0) {
                (**(code **)(*piVar1 + 4))();
              }
            }
            *piVar7 = (int)piVar5;
            if (piVar5 != (int *)0x0) {
              LOCK();
              piVar5[1] = piVar5[1] + 1;
              UNLOCK();
            }
          }
        }
        piVar7[1] = *(int *)(iVar8 + 4);
        piVar7[2] = *(int *)(iVar8 + 8);
        *(undefined1 *)(piVar7 + 3) = *(undefined1 *)(iVar8 + 0xc);
        local_5 = local_5 + 1;
        piVar7[4] = *(int *)(iVar8 + 0x10);
        piVar7[5] = *(int *)(iVar8 + 0x14);
      } while (local_5 < *(byte *)(param_1 + 0xd));
    }
    *(undefined1 *)(param_2 + 0xe) = *(undefined1 *)(param_1 + 0xe);
    *(undefined1 *)(param_2 + 0xf) = *(undefined1 *)(param_1 + 0xf);
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined1 *)(param_2 + 0x10) = *(undefined1 *)(param_1 + 0x10);
    *(undefined1 *)(param_2 + 0x11) = *(undefined1 *)(param_1 + 0x11);
  }
  return;
}



// --- FUN_00439b00 @ 00439b00 (1267 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00439b00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  byte bVar7;
  uint uVar8;
  undefined4 local_14;
  int local_10;
  int local_c;
  char local_5;
  
  iVar1 = param_2;
  FUN_00575640(param_2);
  if (0xa01006f < *(uint *)(iVar1 + 0x14)) {
    iVar5 = *(int *)(iVar1 + 0x188);
    param_2 = 1;
    iVar2 = (**(code **)(iVar5 + 8))(iVar5,param_1 + 0xc,1,&param_2,1);
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
    *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xfb;
  }
  iVar5 = *(int *)(iVar1 + 0x188);
  if (*(uint *)(iVar1 + 0x14) < 0xa01006e) {
    local_c = 2;
    iVar2 = (**(code **)(iVar5 + 8))(iVar5,&param_2,2,&local_c,1);
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
    *(undefined1 *)(param_1 + 0xd) = (undefined1)param_2;
    iVar5 = *(int *)(iVar1 + 0x188);
    local_c = 2;
    iVar2 = (**(code **)(iVar5 + 8))(iVar5,&local_10,2,&local_c,1);
  }
  else {
    param_2 = 1;
    iVar2 = (**(code **)(iVar5 + 8))(iVar5,param_1 + 0xd,1,&param_2,1);
  }
  *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
  uVar8 = (uint)*(byte *)(param_1 + 0xd);
  puVar3 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar8 * 0x18) | uVar8 * 0x18 + 4);
  if (puVar3 == (uint *)0x0) {
    puVar6 = (uint *)0x0;
  }
  else {
    puVar6 = puVar3 + 1;
    *puVar3 = uVar8;
    puVar3 = puVar6;
    while (uVar8 = uVar8 - 1, -1 < (int)uVar8) {
      puVar3[1] = 0;
      *puVar3 = 0;
      puVar3[2] = 0;
      *(undefined1 *)(puVar3 + 3) = 0;
      puVar3[4] = 0;
      puVar3[5] = _DAT_00c49a08;
      puVar3 = puVar3 + 6;
    }
  }
  *(uint **)(param_1 + 0x14) = puVar6;
  if (0xa01006f < *(uint *)(iVar1 + 0x14)) {
    iVar5 = *(int *)(iVar1 + 0x188);
    param_2 = 4;
    iVar2 = (**(code **)(iVar5 + 8))(iVar5,param_1 + 0x1c,4,&param_2,1);
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
    if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
      iVar5 = *(int *)(iVar1 + 0x188);
      param_2 = 1;
      iVar2 = (**(code **)(iVar5 + 8))(iVar5,param_1 + 0xe,1,&param_2,1);
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
      iVar5 = *(int *)(iVar1 + 0x188);
      param_2 = 1;
      iVar2 = (**(code **)(iVar5 + 8))(iVar5,param_1 + 0xf,1,&param_2,1);
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
      iVar5 = *(int *)(iVar1 + 0x188);
      param_2 = 1;
      iVar2 = (**(code **)(iVar5 + 8))(iVar5,param_1 + 0x10,1,&param_2,1);
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
      iVar5 = *(int *)(iVar1 + 0x188);
      param_2 = 1;
      iVar2 = (**(code **)(iVar5 + 8))(iVar5,param_1 + 0x11,1,&param_2,1);
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
      iVar5 = *(int *)(iVar1 + 0x188);
      param_2 = 4;
      iVar2 = (**(code **)(iVar5 + 8))(iVar5,param_1 + 0x20,4,&param_2,1);
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
      iVar5 = *(int *)(iVar1 + 0x188);
      param_2 = 4;
      iVar2 = (**(code **)(iVar5 + 8))(iVar5,param_1 + 0x24,4,&param_2,1);
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
      iVar5 = *(int *)(iVar1 + 0x188);
      param_2 = 4;
      iVar2 = (**(code **)(iVar5 + 8))(iVar5,param_1 + 0x28,4,&param_2,1);
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
      iVar5 = *(int *)(iVar1 + 0x188);
      param_2 = 4;
      iVar2 = (**(code **)(iVar5 + 8))(iVar5,param_1 + 0x2c,4,&param_2,1);
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
      bVar7 = 0;
      if (*(char *)(param_1 + 0xd) != '\0') {
        do {
          FUN_00439390(iVar1);
          bVar7 = bVar7 + 1;
        } while (bVar7 < *(byte *)(param_1 + 0xd));
      }
      uVar4 = FUN_00457190();
      *(undefined4 *)(param_1 + 0x18) = uVar4;
    }
    return;
  }
  bVar7 = 0;
  if (*(char *)(param_1 + 0xd) != '\0') {
    do {
      FUN_00439390(iVar1);
      bVar7 = bVar7 + 1;
    } while (bVar7 < *(byte *)(param_1 + 0xd));
  }
  iVar5 = *(int *)(iVar1 + 0x188);
  local_10 = 1;
  iVar2 = (**(code **)(iVar5 + 8))(iVar5,(int)&param_2 + 3,1,&local_10,1);
  *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
  if (param_2._3_1_ == '\0') {
    *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xfe;
  }
  else {
    *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 1;
  }
  iVar5 = *(int *)(iVar1 + 0x188);
  local_10 = 4;
  iVar2 = (**(code **)(iVar5 + 8))(iVar5,param_1 + 0x1c,4,&local_10,1);
  *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
  iVar5 = *(int *)(iVar1 + 0x188);
  local_10 = 1;
  iVar2 = (**(code **)(iVar5 + 8))(iVar5,&local_5,1,&local_10,1);
  *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
  if (local_5 == '\0') {
    *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xfd;
  }
  else {
    *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 2;
  }
  iVar5 = *(int *)(iVar1 + 0x188);
  if (*(uint *)(iVar1 + 0x14) < 0xa01006e) {
    local_14 = 2;
    iVar2 = (**(code **)(iVar5 + 8))(iVar5,&local_c,2,&local_14);
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
    *(undefined1 *)(param_1 + 0xe) = (undefined1)local_c;
    iVar5 = *(int *)(iVar1 + 0x188);
    local_14 = 2;
    iVar2 = (**(code **)(iVar5 + 8))(iVar5,&local_10,2,&local_14,1);
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
    *(undefined1 *)(param_1 + 0xf) = (undefined1)local_10;
  }
  else {
    local_14 = 1;
    iVar2 = (**(code **)(iVar5 + 8))(iVar5,param_1 + 0xe,1,&local_14,1);
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
    iVar5 = *(int *)(iVar1 + 0x188);
    local_14 = 1;
    iVar2 = (**(code **)(iVar5 + 8))(iVar5,param_1 + 0xf,1,&local_14,1);
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
  }
  if (0xa01006b < *(uint *)(iVar1 + 0x14)) {
    uVar4 = FUN_00457190();
    *(undefined4 *)(param_1 + 0x18) = uVar4;
    iVar5 = *(int *)(iVar1 + 0x188);
    local_14 = 4;
    iVar2 = (**(code **)(iVar5 + 8))(iVar5,param_1 + 0x20,4,&local_14,1);
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
  }
  iVar5 = *(int *)(iVar1 + 0x188);
  if (*(uint *)(iVar1 + 0x14) < 0xa01006e) {
    local_14 = 4;
    iVar2 = (**(code **)(iVar5 + 8))(iVar5,&local_10,4,&local_14,1);
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
    if (local_10 == -0x80000000) {
      *(undefined1 *)(param_1 + 0x10) = 0x80;
    }
    else {
      *(char *)(param_1 + 0x10) = (char)local_10;
    }
    iVar1 = *(int *)(iVar1 + 0x188);
    local_14 = 4;
    iVar5 = (**(code **)(iVar1 + 8))(iVar1,&local_c,4,&local_14,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar5;
    if (local_c == -0x80000000) {
      *(undefined1 *)(param_1 + 0x11) = 0x80;
      return;
    }
    *(char *)(param_1 + 0x11) = (char)local_c;
    return;
  }
  local_14 = 1;
  iVar2 = (**(code **)(iVar5 + 8))(iVar5,param_1 + 0x10,1,&local_14,1);
  *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + iVar2;
  iVar1 = *(int *)(iVar1 + 0x188);
  local_14 = 1;
  iVar5 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x11,1,&local_14,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar5;
  return;
}



// --- FUN_0043a000 @ 0043a000 (546 bytes) ---

void __thiscall FUN_0043a000(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_00438340(param_2);
  param_2 = FUN_0045f240(DAT_00d6f89c);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f2e0("m_ucArraySize",*(undefined1 *)(param_1 + 0xd));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f2e0("ms_ucArrayGrowBy",DAT_00d382e0);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,*(undefined1 *)(param_1 + 0xc)) & 0xffffff01;
  param_2 = FUN_0045f280("ManagerControlled",param_2);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("m_fWeightThreshold",*(undefined4 *)(param_1 + 0x1c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = CONCAT31(param_2._1_3_,*(byte *)(param_1 + 0xc) >> 1) & 0xffffff01;
  param_2 = FUN_0045f280("m_bOnlyUseHighestWeight",param_2);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f2e0("m_ucInterpCount",*(undefined1 *)(param_1 + 0xe));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f2e0("m_ucSingleIdx",*(undefined1 *)(param_1 + 0xf));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_0043a230 @ 0043a230 (17 bytes) ---

void FUN_0043a230(int *param_1)

{
  (**(code **)(*param_1 + 0x6c))();
  return;
}



// --- FUN_0043a250 @ 0043a250 (59 bytes) ---

undefined4 __fastcall FUN_0043a250(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_10 [12];
  
  (**(code **)(*param_1 + 0xa4))(local_10);
  iVar1 = FUN_004d95b0(0x20);
  if (iVar1 != 0) {
    uVar2 = FUN_0041b9d0(local_10);
    return uVar2;
  }
  return 0;
}



// --- FUN_0043a290 @ 0043a290 (18 bytes) ---

undefined4 * __fastcall FUN_0043a290(undefined4 *param_1)

{
  FUN_00437620();
  *param_1 = &PTR_FUN_00c49b50;
  return param_1;
}



// --- FUN_0043a2c0 @ 0043a2c0 (95 bytes) ---

void __thiscall FUN_0043a2c0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined1 local_10 [12];
  
  if (param_2 != (int *)0x0) {
    for (puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
        (puVar1 != (undefined4 *)0x0 && (puVar1 != &DAT_00d6f6c0)); puVar1 = (undefined4 *)puVar1[1]
        ) {
    }
  }
  (**(code **)(*param_1 + 0xa4))(local_10);
  FUN_0041b830(local_10);
  return;
}



// --- FUN_0043a320 @ 0043a320 (79 bytes) ---

void FUN_0043a320(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_00437900(param_1);
  param_1 = FUN_0045f240(DAT_00d6f8a4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_0043a370 @ 0043a370 (9 bytes) ---

void FUN_0043a370(void)

{
  FUN_0041eef0();
  return;
}



// --- FUN_0043a380 @ 0043a380 (47 bytes) ---

undefined1 __thiscall FUN_0043a380(int param_1,int *param_2)

{
  char cVar1;
  
  cVar1 = FUN_00437800(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  (**(code **)(*param_2 + 0x20))(param_1 + 0x3c);
  return 1;
}



// --- FUN_0043a3b0 @ 0043a3b0 (33 bytes) ---

void __thiscall FUN_0043a3b0(int param_1,undefined4 param_2)

{
  FUN_00437840(param_2);
  FUN_004569c0(param_1 + 0x3c);
  return;
}



// --- FUN_0043a3e0 @ 0043a3e0 (53 bytes) ---

void __thiscall FUN_0043a3e0(int param_1,int param_2)

{
  FUN_004377a0(param_2);
  if (*(uint *)(param_2 + 0x14) < 0x14010001) {
    FUN_004579a0(param_1 + 0x3c);
    return;
  }
  FUN_00457930(param_1 + 0x3c);
  return;
}



// --- FUN_0043a420 @ 0043a420 (89 bytes) ---

bool __thiscall FUN_0043a420(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = FUN_00437870(param_2);
  if (cVar2 == '\0') {
    return false;
  }
  piVar1 = *(int **)(param_1 + 0x40);
  if (piVar1 == (int *)0x0) {
LAB_0043a44d:
    if (*(int *)(param_2 + 0x40) != 0) {
      return false;
    }
    if (piVar1 == (int *)0x0) goto LAB_0043a46a;
  }
  else {
    if (*(int *)(param_2 + 0x40) == 0) {
      return false;
    }
    if (piVar1 == (int *)0x0) goto LAB_0043a44d;
  }
  if ((*(int *)(param_2 + 0x40) != 0) &&
     (cVar2 = (**(code **)(*piVar1 + 0x20))(*(int *)(param_2 + 0x40)), cVar2 == '\0')) {
    return false;
  }
LAB_0043a46a:
  return *(int *)(param_2 + 0x3c) == *(int *)(param_1 + 0x3c);
}



// --- FUN_0043a480 @ 0043a480 (70 bytes) ---

int * __fastcall FUN_0043a480(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = (int *)FUN_0045a750(param_1 + 0x3c);
  piVar3 = *(int **)(param_1 + 0x40);
  piVar5 = piVar4;
  if (piVar3 != piVar4) {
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
    *(int **)(param_1 + 0x40) = piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  return piVar5;
}



// --- FUN_0043a4e0 @ 0043a4e0 (26 bytes) ---

undefined4 * __fastcall FUN_0043a4e0(undefined4 *param_1)

{
  FUN_00437620();
  *param_1 = &PTR__scalar_deleting_destructor__00c49c18;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return param_1;
}



// --- FUN_0043a500 @ 0043a500 (131 bytes) ---

void __fastcall FUN_0043a500(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  
  *param_1 = &PTR__scalar_deleting_destructor__00c49c18;
  piVar3 = (int *)param_1[0x10];
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  iVar4 = param_1[0xf];
  if (iVar4 != 0) {
    uVar2 = *(undefined2 *)(iVar4 + -2);
    piVar3 = (int *)(iVar4 + -8);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  piVar3 = (int *)param_1[0xd];
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  FUN_0045e850();
  return;
}



// --- FUN_0043a590 @ 0043a590 (68 bytes) ---

void __thiscall FUN_0043a590(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x40);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  FUN_0045ea30(param_2);
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0043a480();
  }
  return;
}



// --- FUN_0043a5e0 @ 0043a5e0 (116 bytes) ---

undefined4 __thiscall FUN_0043a5e0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  
  if (param_2 != (int *)0x0) {
    for (puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))(); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[1]) {
      if (puVar1 == &DAT_00d6f990) {
        if (*(int *)(param_1 + 0x3c) == 0) {
          return 0;
        }
        uVar3 = 0;
        if ((short)param_2[5] != 0) {
          do {
            piVar2 = (int *)FUN_004bb870();
            if (*piVar2 == *(int *)(param_1 + 0x3c)) {
              return 1;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(ushort *)(param_2 + 5));
        }
        return 0;
      }
    }
  }
  return 0;
}



// --- FUN_0043a660 @ 0043a660 (105 bytes) ---

void __thiscall FUN_0043a660(uint param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_2;
  FUN_00437770(param_2);
  iVar3 = 0;
  puVar1 = *(undefined4 **)(*(int *)(*piVar2 + 8) + (param_1 % *(uint *)(*piVar2 + 4)) * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_0043a696:
      if ((*(int *)(param_1 + 0x2c) != 0) && (*(int *)(iVar3 + 0x2c) != 0)) {
        param_2 = (int *)0x0;
        FUN_00412b10(*(undefined4 *)(param_1 + 0x40),&param_2);
        FUN_0045c950(param_2);
      }
      return;
    }
    if (param_1 == puVar1[1]) {
      iVar3 = puVar1[2];
      goto LAB_0043a696;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// --- FUN_0043a6d0 @ 0043a6d0 (33 bytes) ---

void __thiscall FUN_0043a6d0(int param_1,undefined4 param_2)

{
  FUN_00a77a20(param_2);
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0043a480();
  }
  return;
}



// --- `scalar_deleting_destructor' @ 0043a700 (35 bytes) ---

/* Library Function - Single Match
    public: virtual void * __thiscall std::basic_stringbuf<char,struct std::char_traits<char>,class
   std::allocator<char> >::`scalar deleting destructor'(unsigned int)
   
   Library: Visual Studio 2019 Release */

void * __thiscall
std::basic_stringbuf<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
_scalar_deleting_destructor_
          (basic_stringbuf<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this,
          uint param_1)

{
  FUN_0043a500();
  if ((param_1 & 1) != 0) {
    FUN_004d9690(this,0x44);
  }
  return this;
}




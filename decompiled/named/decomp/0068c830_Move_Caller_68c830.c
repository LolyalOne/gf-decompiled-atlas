// Address:   0x0068c830
// Name:      FUN_0068c830
// Size:      865 bytes
// Signature: undefined FUN_0068c830()
// Callers:   (none / indirect)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0068c830(void)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *in_ECX;
  float10 fVar6;
  float10 fVar7;
  undefined4 uVar8;
  
  (**(code **)(*(int *)in_ECX[0x22] + 0x14))();
  if (((float)in_ECX[0x1e] != 0.0) && ((float)in_ECX[0x1e] < _DAT_00d71370)) {
    in_ECX[0x1e] = 0;
    in_ECX[0x16] = 0;
    in_ECX[0x1d] = 0;
  }
  if (((float)in_ECX[0xa1] != 0.0) && ((float)in_ECX[0xa1] < _DAT_00d71370)) {
    in_ECX[0xa1] = (int)(_DAT_00d71370 + 0.5);
    FUN_00635250(*(undefined4 *)(in_ECX[0x22] + 0x44));
  }
  cVar2 = FUN_0068c610();
  if (cVar2 == '\0') {
    in_ECX[0x2d] = 0;
    return;
  }
  if (in_ECX[0x1c] == 0) {
    if (in_ECX[0xb] == 0) {
      if (in_ECX[6] == 0) goto LAB_0068c920;
      piVar3 = in_ECX + 2;
    }
    else {
      piVar3 = in_ECX + 7;
    }
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)FUN_0068f790();
      in_ECX[0x1c] = *piVar3;
      FUN_0068d5b0();
      cVar2 = (**(code **)(*(int *)in_ECX[0x1c] + 4))();
      if ((cVar2 == '\0') && ((undefined4 *)in_ECX[0x1c] != (undefined4 *)0x0)) {
        (*(code *)**(undefined4 **)in_ECX[0x1c])(1);
        in_ECX[0x1c] = 0;
      }
    }
  }
LAB_0068c920:
  if (*(char *)((int)in_ECX + 0x7d) == '\0') {
    cVar2 = (**(code **)(*(int *)in_ECX[0x32] + 4))();
    if (cVar2 == '\0') {
      (**(code **)(*in_ECX + 0x18))();
      FUN_0068f3a0(1);
LAB_0068c989:
      FUN_0068abc0();
    }
    else {
      cVar2 = (**(code **)(*(int *)in_ECX[0x32] + 8))();
      if ((cVar2 != '\0') && (cVar2 = (**(code **)(*(int *)in_ECX[0x32] + 0xc))(), cVar2 != '\0')) {
        (*(code *)**(undefined4 **)in_ECX[0x32])();
        cVar2 = (**(code **)(*(int *)in_ECX[0x32] + 0x10))();
        if (cVar2 != '\0') goto LAB_0068c989;
      }
    }
  }
  if (in_ECX[0x1c] == 0) {
LAB_0068ca01:
    piVar3 = DAT_00d7c4e4;
    fVar1 = _DAT_00d71370;
    if ((*(int *)(in_ECX[0x22] + 0x34) < 4) &&
       ((*(int *)(in_ECX[0x22] + 0x28) < 4 || (((uint)in_ECX[0x10] >> 9 & 1) != 0)))) {
      if ((float)in_ECX[0x2d] == 0.0) {
        in_ECX[0xa3] = in_ECX[0xa3] & 0xfffffffe;
        in_ECX[0x2d] = (int)fVar1;
        return;
      }
      if (((uint)in_ECX[0x10] >> 9 & 1) == 0) {
        iVar4 = in_ECX[0xa2];
        fVar6 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x66);
        fVar7 = (float10)(**(code **)(*piVar3 + 100))(100);
        fVar7 = (float10)(float)fVar6 / fVar7 - (float10)1.0;
        fVar6 = (float10)iVar4;
        if ((!NAN(fVar7) && !NAN(fVar6)) && fVar7 < fVar6 != (fVar7 == fVar6)) {
          in_ECX[0x2d] = 0;
          in_ECX[0xa2] = 0;
          FUN_0068c1b0(1);
          return;
        }
      }
      if ((*(byte *)(in_ECX + 0xa3) & 1) != 0) {
        return;
      }
      fVar7 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(100);
      fVar7 = fVar7 + (float10)(float)in_ECX[0x2d];
      fVar6 = (float10)_DAT_00d71370;
      if ((NAN(fVar7) || NAN(fVar6)) || fVar7 < fVar6 == (fVar7 == fVar6)) {
        return;
      }
      in_ECX[0xa3] = in_ECX[0xa3] | 1;
      in_ECX[0xa2] = in_ECX[0xa2] + 1;
      piVar3 = DAT_00d7c4e4;
      iVar4 = _rand();
      fVar6 = (float10)(**(code **)(*piVar3 + 100))(0x65);
      if ((float10)(iVar4 % 100) <= fVar6) {
        if (((uint)in_ECX[0x10] >> 9 & 1) == 0) {
          uVar5 = _rand();
          FUN_00675150(*(undefined4 *)(&DAT_00d3d910 + (uVar5 & 1) * 4));
          in_ECX[0x2d] = 0;
          return;
        }
        FUN_00675150(2);
        in_ECX[0x2d] = 0;
        return;
      }
      goto LAB_0068cb82;
    }
  }
  else {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar8 = 0;
    FUN_00603a70(0);
    cVar2 = FUN_00623a30(uVar8);
    if ((cVar2 == '\0') || (cVar2 = (**(code **)(*(int *)in_ECX[0x1c] + 0xc))(), cVar2 == '\0')) {
      (**(code **)(*(int *)in_ECX[0x1c] + 8))();
      if ((undefined4 *)in_ECX[0x1c] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)in_ECX[0x1c])(1);
        in_ECX[0x1c] = 0;
      }
    }
    else if ((*(byte *)((int)in_ECX + 0x3f) & 1) != 0) {
      FUN_00674c30();
    }
    if (in_ECX[0x1c] == 0) goto LAB_0068ca01;
  }
  in_ECX[0xa2] = 0;
LAB_0068cb82:
  in_ECX[0x2d] = 0;
  return;
}


// Address:   0x0068b160
// Name:      FUN_0068b160
// Size:      262 bytes
// Signature: undefined FUN_0068b160()
// Callers:   0x0068c3b0 (FUN_0068c3b0), 0x00689fa0 (FUN_00689fa0)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0068b160(float param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  if (in_ECX[0x1c] != 0) {
    DAT_00d76168 = 0;
    (**(code **)(*in_ECX + 0x18))();
  }
  if ((((*(int *)(in_ECX[0x22] + 0x3c) == 0) && (cVar1 = FUN_0068e780(), cVar1 == '\0')) &&
      (in_ECX[0x16] == 0)) &&
     ((iVar2 = FUN_00604210(), *(int *)(iVar2 + 0x1d0) < 1 && ((char)in_ECX[0x20] == '\0')))) {
    if (param_1 <= 0.0) {
      FUN_0068e420();
    }
    else {
      FUN_0068e460();
    }
    if ((float)in_ECX[0xa1] == 0.0) {
      in_ECX[0xa1] = (int)(_DAT_00d71370 + 0.5);
    }
    else if ((float)in_ECX[0xa1] < _DAT_00d71370) {
      in_ECX[0xa1] = (int)(_DAT_00d71370 + 0.5);
      FUN_00635250(*(undefined4 *)(in_ECX[0x22] + 0x44));
    }
    param_1 = (float)((int *)in_ECX[0x22])[0x11] + param_1;
    in_ECX[0x21] = (int)param_1;
    (**(code **)(*(int *)in_ECX[0x22] + 0x1c))(param_1);
    *(byte *)(DAT_00d75940 + 0x78) = *(byte *)(DAT_00d75940 + 0x78) | 2;
  }
  return;
}


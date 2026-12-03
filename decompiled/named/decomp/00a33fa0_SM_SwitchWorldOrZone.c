// Address:   0x00a33fa0
// Name:      FUN_00a33fa0
// Size:      251 bytes
// Signature: undefined FUN_00a33fa0()
// Callers:   0x00a351e0 (FUN_00a351e0), 0x005f1ad0 (FUN_005f1ad0)


void FUN_00a33fa0(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  
  iVar1 = in_ECX[0x13];
  if (iVar1 != DAT_00d7b888) {
    DAT_00d7b888 = iVar1;
  }
  switch(iVar1) {
  case 1:
    in_ECX[0x13] = 2;
    PostMessageA((HWND)in_ECX[6],0x400,0,0);
    return;
  case 2:
    FUN_00a33e00();
    in_ECX[0x13] = 3;
    PostMessageA((HWND)in_ECX[6],0x400,0,0);
    return;
  case 3:
    piVar2 = (int *)*in_ECX;
    if ((piVar2 != (int *)0x0) && (*(char *)(*(int *)(*piVar2 + 4) + 8 + (int)piVar2) != '\0')) {
      FUN_00a338e0();
      in_ECX[0x13] = 4;
      return;
    }
    break;
  case 7:
    FUN_00a33590();
    in_ECX[0x13] = 8;
    return;
  case 8:
    piVar2 = (int *)in_ECX[1];
    if ((piVar2 != (int *)0x0) && (*(char *)(*(int *)(*piVar2 + 4) + 8 + (int)piVar2) != '\0')) {
      FUN_00a33940();
      in_ECX[0x13] = 9;
      return;
    }
    break;
  case 9:
    in_ECX[0x14] = 3;
    return;
  case 0xe:
    FUN_00a33590();
    in_ECX[0x13] = 0xf;
    return;
  case 0xf:
    piVar2 = (int *)in_ECX[1];
    if ((piVar2 != (int *)0x0) && (*(char *)(*(int *)(*piVar2 + 4) + 8 + (int)piVar2) != '\0')) {
      FUN_00a33940();
      in_ECX[0x13] = 0x10;
    }
  }
  return;
}


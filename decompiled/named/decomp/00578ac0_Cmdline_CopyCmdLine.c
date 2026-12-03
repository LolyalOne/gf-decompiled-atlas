// Address:   0x00578ac0
// Name:      FUN_00578ac0
// Size:      112 bytes
// Signature: undefined FUN_00578ac0()
// Callers:   0x005ee100 (FUN_005ee100)


int FUN_00578ac0(char *param_1,rsize_t param_2)

{
  int *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  if (in_ECX != (int *)0x0) {
    iVar2 = 1;
    if (1 < *in_ECX) {
      puVar1 = (undefined4 *)in_ECX[1];
      while( true ) {
        puVar1 = puVar1 + 1;
        if ((*(char *)(in_ECX[3] + iVar2) == '\0') && (*(char *)*puVar1 != '-')) break;
        iVar2 = iVar2 + 1;
        if (*in_ECX <= iVar2) {
          in_ECX[7] = (int)s_filename_not_found_00d3bf64;
          return 0;
        }
      }
      _strcpy_s(param_1,param_2,(char *)*puVar1);
      *(undefined1 *)(iVar2 + in_ECX[3]) = 1;
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    in_ECX[7] = (int)s_filename_not_found_00d3bf64;
  }
  return 0;
}


// Address:   0x005789d0
// Name:      FUN_005789d0
// Size:      238 bytes
// Signature: undefined FUN_005789d0()
// Callers:   0x005ee100 (FUN_005ee100)


int FUN_005789d0(byte *param_1,char *param_2,rsize_t param_3)

{
  byte bVar1;
  char *_Src;
  undefined4 *puVar2;
  int *in_ECX;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  bool bVar7;
  int local_8;
  
  if (in_ECX == (int *)0x0) {
    return 0;
  }
  iVar6 = 1;
  local_8 = 0;
  if (*in_ECX < 2) {
LAB_00578a99:
    in_ECX[7] = (int)s_option_not_found_00d3bf1c;
    return local_8;
  }
  puVar2 = (undefined4 *)in_ECX[1];
  do {
    puVar2 = puVar2 + 1;
    if ((*(char *)(in_ECX[3] + iVar6) == '\0') && (*(char *)*puVar2 == '-')) {
      pbVar5 = (byte *)((char *)*puVar2 + 1);
      pbVar3 = param_1;
      do {
        bVar1 = *pbVar3;
        bVar7 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_00578a36:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00578a3b;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_00578a36;
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_00578a3b:
      if (iVar4 == 0) {
        _Src = *(char **)(in_ECX[1] + 4 + iVar6 * 4);
        if ((*(char *)(in_ECX[3] + 1 + iVar6) != '\0') || (*_Src == '-')) {
          in_ECX[7] = (int)s_option_requires_an_argument_00d3bf30;
          return 0;
        }
        _strcpy_s(param_2,param_3,_Src);
        *(undefined1 *)(iVar6 + in_ECX[3]) = 1;
        *(undefined1 *)(in_ECX[3] + 1 + iVar6) = 1;
        local_8 = iVar6;
        if (iVar6 != 0) {
          return iVar6;
        }
        goto LAB_00578a99;
      }
    }
    iVar6 = iVar6 + 1;
    if (*in_ECX <= iVar6) {
      in_ECX[7] = (int)s_option_not_found_00d3bf1c;
      return 0;
    }
  } while( true );
}


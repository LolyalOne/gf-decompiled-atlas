// Address:   0x00b801f0
// Name:      FUN_00b801f0
// Size:      183 bytes
// Signature: undefined FUN_00b801f0()
// Callers:   0x00b26550 (FUN_00b26550)


undefined4 FUN_00b801f0(undefined4 param_1,char *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 in_ECX;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35f40;
  local_10 = ExceptionList;
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  ExceptionList = &local_10;
  FUN_004096a0(param_3,(int)pcVar2 - (int)(param_3 + 1));
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  local_8 = 0;
  uVar3 = FUN_00b80350(param_1,local_2c,in_ECX,FUN_00b7ffb0,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar3;
}


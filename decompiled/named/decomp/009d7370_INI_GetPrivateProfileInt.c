// Address:   0x009d7370
// Name:      FUN_009d7370
// Size:      98 bytes
// Signature: undefined FUN_009d7370()
// Callers:   (none / indirect)


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_009d7370(LPCSTR param_1,LPCSTR param_2,INT param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  CHAR local_1004 [4092];
  undefined4 uStack_8;
  
  uStack_8 = 0x9d737d;
  if (*(uint *)(in_ECX + 0x18) < 0x10) {
    iVar1 = in_ECX + 4;
  }
  else {
    iVar1 = *(int *)(in_ECX + 4);
  }
  if (*(uint *)(in_ECX + 0x34) < 0x10) {
    iVar2 = in_ECX + 0x20;
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x20);
  }
  wsprintfA(local_1004,"%s%s",iVar2,iVar1);
  GetPrivateProfileIntA(param_1,param_2,param_3,local_1004);
  return;
}


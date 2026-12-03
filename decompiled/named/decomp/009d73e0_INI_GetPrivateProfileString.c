// Address:   0x009d73e0
// Name:      FUN_009d73e0
// Size:      197 bytes
// Signature: undefined FUN_009d73e0()
// Callers:   0x009d74b0 (FUN_009d74b0)


/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_009d73e0(LPCSTR param_1,LPCSTR param_2,LPCSTR param_3,char *param_4,uint *param_5)

{
  int iVar1;
  DWORD _MaxCount;
  int in_ECX;
  int iVar2;
  CHAR local_2004 [4096];
  CHAR local_1004 [4092];
  undefined4 uStack_8;
  
  uStack_8 = 0x9d73ed;
  if (param_3 == (LPCSTR)0x0) {
    param_3 = "";
  }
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
  wsprintfA(local_2004,"%s%s",iVar2,iVar1);
  _MaxCount = GetPrivateProfileStringA(param_1,param_2,param_3,local_1004,0x1000,local_2004);
  if (_MaxCount < *param_5) {
    *param_5 = _MaxCount;
    _strncpy_s(param_4,0x400,local_1004,_MaxCount);
    param_4[_MaxCount] = '\0';
    return;
  }
  _strncpy_s(param_4,0x400,local_1004,*param_5);
  return;
}


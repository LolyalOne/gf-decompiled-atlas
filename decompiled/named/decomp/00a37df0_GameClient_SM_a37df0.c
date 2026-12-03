// Address:   0x00a37df0
// Name:      FUN_00a37df0
// Size:      46 bytes
// Signature: undefined FUN_00a37df0()
// Callers:   0x00a38300 (FUN_00a38300)


void * FUN_00a37df0(undefined4 param_1,void *param_2,undefined4 param_3,int param_4,void *param_5)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_4 - (int)param_2 >> 1;
  _DstSize = iVar1 * 2;
  if (0 < iVar1) {
    _memmove_s(param_5,_DstSize,param_2,_DstSize);
  }
  return (void *)(_DstSize + (int)param_5);
}


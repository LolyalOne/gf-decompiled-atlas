// Address:   0x00621470
// Name:      FUN_00621470
// Size:      60 bytes
// Signature: undefined FUN_00621470()
// Callers:   (none / indirect)


undefined4 FUN_00621470(void *param_1,size_t param_2)

{
  void *_Dst;
  
  if (param_1 != (void *)0x0) {
    _Dst = (void *)FUN_004013f0(param_2);
    _memcpy(_Dst,param_1,param_2);
    FUN_005ec950(_Dst,param_2);
    FUN_005f3380(_Dst,param_2);
  }
  return 0;
}


// Address:   0x009e1030
// Name:      FUN_009e1030
// Size:      54 bytes
// Signature: undefined FUN_009e1030()
// Callers:   0x005ebe50 (FUN_005ebe50), 0x005f4ee0 (FUN_005f4ee0), 0x006095c0 (FUN_006095c0), 0x00609910 (FUN_00609910), 0x0060f610 (FUN_0060f610)


long FUN_009e1030(long param_1)

{
  long lVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x30) == 0) {
    return param_1;
  }
  if (*(uint *)(in_ECX + 0x34) < 0x10) {
    lVar1 = _atol((char *)(in_ECX + 0x20));
    return lVar1;
  }
  lVar1 = _atol(*(char **)(in_ECX + 0x20));
  return lVar1;
}


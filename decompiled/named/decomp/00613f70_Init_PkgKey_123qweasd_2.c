// Address:   0x00613f70
// Name:      FUN_00613f70
// Size:      244 bytes
// Signature: undefined FUN_00613f70()
// Callers:   0x00614c50 (FUN_00614c50), 0x00618e90 (FUN_00618e90)


int FUN_00613f70(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *_Str;
  long lVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 local_2ec [65];
  undefined1 local_1e8;
  int local_1a8;
  int local_1a4;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf92b3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_005e6920();
  uVar1 = *(undefined4 *)(iVar2 + 0x114);
  FUN_005eb960();
  iVar5 = 0;
  local_8 = 0;
  puVar3 = (undefined4 *)FUN_005ebcb0(uVar1,0x104,3,"123qweasd1qa2ws3ed");
  puVar6 = local_2ec;
  for (iVar2 = 0x41; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  }
  local_1e8 = 0;
  FUN_005ea590();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_005eae80(local_2ec,&DAT_00c53e38);
  iVar2 = 0;
  if (0 < local_1a4) {
    iVar7 = 0;
    do {
      _Str = *(char **)(iVar7 + 4 + local_1a8);
      if (_Str == (char *)0x0) {
        _Str = "";
      }
      lVar4 = _atol(_Str);
      iVar2 = iVar2 + 1;
      iVar5 = iVar5 + lVar4;
      iVar7 = iVar7 + 0x10;
    } while (iVar2 < local_1a4);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_005ea7f0();
  local_8 = 0xffffffff;
  FUN_005eb9e0();
  ExceptionList = local_10;
  return iVar5;
}


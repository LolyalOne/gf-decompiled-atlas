// Address:   0x005e5470
// Name:      FUN_005e5470
// Size:      200 bytes
// Signature: undefined FUN_005e5470()
// Callers:   0x005e6380 (FUN_005e6380), 0x005e5680 (FUN_005e5680), 0x005e5b70 (FUN_005e5b70), 0x005e69a0 (FUN_005e69a0), 0x005e6af0 (FUN_005e6af0), 0x005e6e60 (FUN_005e6e60)


void FUN_005e5470(char *param_1)

{
  undefined1 *puVar1;
  char *_Filename;
  errno_t eVar2;
  int in_ECX;
  undefined4 local_20;
  undefined4 local_1c;
  char *local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00bf6ef8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_1c = 0;
  local_18 = (char *)0x0;
  local_14 = 0;
  local_10 = 0;
  puVar1 = *(undefined1 **)(in_ECX + 0x30);
  local_4 = 0;
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_00c4f132;
  }
  FUN_004fc2b0(&local_1c,"%s\\pack.log",puVar1,DAT_00d39fcc ^ (int)register0x00000010 - 0x24U);
  _Filename = local_18;
  if (local_18 == (char *)0x0) {
    _Filename = "";
  }
  eVar2 = _fopen_s((FILE **)&local_20,_Filename,"a");
  if (eVar2 == 0) {
    _fputs(param_1,local_20);
    if (local_20 != (FILE *)0x0) {
      _fclose(local_20);
      local_20 = (FILE *)0x0;
    }
  }
  local_4 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_c;
  return;
}


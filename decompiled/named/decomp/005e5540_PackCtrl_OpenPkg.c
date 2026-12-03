// Address:   0x005e5540
// Name:      FUN_005e5540
// Size:      310 bytes
// Signature: undefined FUN_005e5540()
// Callers:   0x005e69a0 (FUN_005e69a0)


void FUN_005e5540(void)

{
  undefined1 *puVar1;
  char *_Filename;
  errno_t eVar2;
  int in_ECX;
  undefined1 *puVar3;
  undefined4 local_2c;
  undefined4 local_1c;
  char *local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf6f30;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_005eb960(DAT_00d39fcc ^ (int)register0x00000010 - 0x34U);
  local_1c = 0;
  local_18 = (char *)0x0;
  local_14 = 0;
  local_10 = 0;
  puVar1 = *(undefined1 **)(in_ECX + 0x50);
  local_4 = 1;
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_00c4f132;
  }
  puVar3 = *(undefined1 **)(in_ECX + 0x30);
  if (puVar3 == (undefined1 *)0x0) {
    puVar3 = &DAT_00c4f132;
  }
  FUN_004fc2b0(&local_1c,"%s\\%s.pkg",puVar3,puVar1);
  local_2c = (FILE *)0x0;
  _Filename = local_18;
  if (local_18 == (char *)0x0) {
    _Filename = "";
  }
  eVar2 = _fopen_s((FILE **)&local_2c,_Filename,"rb");
  if (eVar2 == 0) {
    FUN_004e0ea4(*(undefined4 *)(in_ECX + 0x5c),0x105,1,local_2c);
    FUN_005ebcb0(*(undefined4 *)(in_ECX + 0x5c),0x105,1,"EASYFUN");
    if (local_2c != (FILE *)0x0) {
      _fclose(local_2c);
      local_4 = 0;
      local_2c = (FILE *)0x0;
    }
  }
  else {
    puVar1 = *(undefined1 **)(in_ECX + 0x5c);
    *puVar1 = 0;
    _memset(puVar1 + 1,0,0x104);
  }
  local_4 = local_4 & 0xffffff00;
  FUN_004fbb70();
  local_4 = 0xffffffff;
  FUN_005eb9e0();
  ExceptionList = local_c;
  return;
}


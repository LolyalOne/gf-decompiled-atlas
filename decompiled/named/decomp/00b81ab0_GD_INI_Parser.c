// Address:   0x00b81ab0
// Name:      FUN_00b81ab0
// Size:      219 bytes
// Signature: undefined FUN_00b81ab0()
// Callers:   0x00b81c20 (FUN_00b81c20)


void FUN_00b81ab0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  int local_48;
  char *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35f98;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  FUN_004fe0f0(param_1,0,0x8000);
  local_8 = 0;
  cVar1 = (**(code **)(local_48 + 4))();
  if (cVar1 == '\0') {
    local_18 = "..\\GD_INI.cpp";
    local_14 = 0xbd;
    FUN_00b440d0(&local_18,0,"Open %s failed!!",param_1);
  }
  else {
    iVar2 = FUN_004fddf0();
    if (iVar2 != 0) {
      iVar3 = FUN_004013f0(iVar2 + 2);
      in_ECX[2] = iVar3;
      if (iVar3 != 0) {
        FUN_00434fa0(iVar3,iVar2);
        *(undefined1 *)(iVar2 + in_ECX[2]) = 10;
        *(undefined1 *)(in_ECX[2] + 1 + iVar2) = 0;
        in_ECX[1] = in_ECX[2];
      }
    }
  }
  local_8 = 0xffffffff;
  FUN_004db3a0();
  ExceptionList = local_10;
  return;
}


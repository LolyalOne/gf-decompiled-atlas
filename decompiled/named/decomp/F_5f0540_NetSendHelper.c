// 005f0540 NetSendHelper size=53

undefined4 FUN_005f0540(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = AdjustTokenPrivileges(param_1,0,param_2,0,0,0);
  if (iVar1 != 0) {
    iVar1 = GetLastError();
    if (iVar1 != 0x514) {
      return 1;
    }
  }
  return 0;
}



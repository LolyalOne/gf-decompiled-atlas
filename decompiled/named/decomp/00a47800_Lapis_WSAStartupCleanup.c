// Address:   0x00a47800
// Name:      FUN_00a47800
// Size:      83 bytes
// Signature: undefined FUN_00a47800()
// Callers:   0x00a332d0 (FUN_00a332d0)


void FUN_00a47800(void)

{
  int iVar1;
  WSADATA local_198;
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)(&local_198)[1].szDescription;
  iVar1 = WSAStartup(0x202,&local_198);
  if ((iVar1 == 0) && (((char)local_198.wVersion != '\x02' || (local_198.wVersion._1_1_ != '\x02')))
     ) {
    WSACleanup();
  }
  __security_check_cookie(local_8 ^ (uint)(&local_198)[1].szDescription);
  return;
}


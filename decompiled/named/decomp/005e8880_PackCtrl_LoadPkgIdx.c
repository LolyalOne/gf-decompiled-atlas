// Address:   0x005e8880
// Name:      FUN_005e8880
// Size:      103 bytes
// Signature: undefined FUN_005e8880()
// Callers:   0x005e5930 (FUN_005e5930), 0x006146d0 (FUN_006146d0)


void FUN_005e8880(LPCSTR param_1)

{
  HANDLE hFindFile;
  _WIN32_FIND_DATAA local_144;
  uint local_4;
  
  local_4 = DAT_00d39fcc ^ (uint)&local_144;
  hFindFile = FindFirstFileA(param_1,&local_144);
  FindClose(hFindFile);
  __security_check_cookie(local_4 ^ (uint)&local_144);
  return;
}


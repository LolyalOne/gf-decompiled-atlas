// Address:   0x0060e610
// Name:      FUN_0060e610
// Size:      295 bytes
// Signature: undefined FUN_0060e610()
// Callers:   0x0060e9e0 (FUN_0060e9e0)


void FUN_0060e610(void)

{
  char cVar1;
  int iVar2;
  HANDLE pvVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int *dwFlags;
  uint uVar7;
  DWORD dwFlags_00;
  SIZE_T dwBytes;
  char local_50 [64];
  uint local_10;
  int *local_c;
  SIZE_T local_8;
  
  local_c = (int *)0x0;
  local_8 = 0;
  iVar2 = GetAdaptersInfo(0,&local_8);
  if (iVar2 == 0x6f) {
    dwFlags_00 = 8;
    dwBytes = local_8;
    pvVar3 = GetProcessHeap();
    local_c = HeapAlloc(pvVar3,dwFlags_00,dwBytes);
    GetAdaptersInfo(local_c,&local_8);
  }
  uVar7 = 0xffffffff;
  dwFlags = local_c;
  if (local_c != (int *)0x0) {
    do {
      piVar4 = dwFlags + 0x76;
      do {
        iVar2 = *piVar4;
        piVar4 = (int *)((int)piVar4 + 1);
      } while ((char)iVar2 != '\0');
      if ((piVar4 != (int *)((int)dwFlags + 0x1d9)) && ((uint)dwFlags[0x67] <= uVar7)) {
        local_10 = dwFlags[0x67];
        if (dwFlags[100] != 0) {
          iVar2 = _sprintf_s(local_50,0x40,"%02x",(uint)*(byte *)(dwFlags + 0x65));
          uVar7 = 1;
          if (1 < (uint)dwFlags[100]) {
            do {
              iVar5 = _sprintf_s(local_50 + iVar2,0x10,":%02x",
                                 (uint)*(byte *)((int)dwFlags + uVar7 + 0x194));
              uVar7 = uVar7 + 1;
              iVar2 = iVar2 + iVar5;
            } while (uVar7 < (uint)dwFlags[100]);
          }
        }
        pcVar6 = local_50;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(local_50,(int)pcVar6 - (int)(local_50 + 1));
        uVar7 = local_10;
      }
      dwFlags = (int *)*dwFlags;
    } while (dwFlags != (int *)0x0);
    piVar4 = local_c;
    pvVar3 = GetProcessHeap();
    HeapFree(pvVar3,(DWORD)dwFlags,piVar4);
  }
  return;
}


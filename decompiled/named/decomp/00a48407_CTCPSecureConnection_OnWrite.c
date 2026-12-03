// Address:   0x00a48407
// Name:      FUN_00a48407
// Size:      547 bytes
// Signature: undefined FUN_00a48407()
// Callers:   (none / indirect)


undefined4 FUN_00a48407(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if ((9999 < param_1) && (param_1 != 0x2733)) {
    return 0;
  }
  if (*(int *)(in_ECX + 0x40) == 3) {
    cVar1 = FUN_00a47b66();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  else if (*(int *)(in_ECX + 0x40) == 4) {
    if (*(int *)(in_ECX + 0x288c) == 0) {
      if (*(int *)(in_ECX + 0x2888) == 0) {
        uVar7 = *(uint *)(in_ECX + 0x2890);
        if ((uVar7 & 2) == 0) {
          return 1;
        }
        uVar7 = uVar7 & 0xfffffffd;
        *(uint *)(in_ECX + 0x2890) = uVar7;
        WSAAsyncSelect(*(SOCKET *)(in_ECX + 0x44),*(HWND *)(in_ECX + 0x10),40000,uVar7);
        return 1;
      }
      puVar2 = (undefined4 *)FUN_00a494b0();
      *(undefined4 *)(in_ECX + 0x288c) = *puVar2;
      *(undefined4 *)(in_ECX + 0x34) = 0;
      FUN_00a494cd();
    }
    if (*(int *)(in_ECX + 0x2888) != 0) {
      piVar3 = (int *)FUN_00a494b0();
      iVar5 = *piVar3;
      if (*(int *)(iVar5 + 4) == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *(int *)(iVar5 + 8) - *(int *)(iVar5 + 4);
      }
      iVar4 = *(int *)(*(int *)(in_ECX + 0x288c) + 4);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(*(int *)(in_ECX + 0x288c) + 8) - iVar4;
      }
      if ((uint)(iVar4 + iVar8) < 0x400) {
        FUN_00a494cd();
        FUN_005f9530(*(undefined4 *)(iVar5 + 8),iVar5);
        FUN_005f9530(*(undefined4 *)(iVar5 + 4),iVar5);
        FUN_005f9530(*(undefined4 *)(*(int *)(in_ECX + 0x288c) + 8),*(int *)(in_ECX + 0x288c));
        FUN_00a49e5c(local_24,local_20,local_1c,local_18,local_14,local_10);
        FUN_006b4ab0();
        uVar6 = OpDelete_Wrapper(iVar5);
        return uVar6;
      }
    }
    FUN_005f9530(*(undefined4 *)(*(int *)(in_ECX + 0x288c) + 4),*(int *)(in_ECX + 0x288c));
    local_8 = FUN_00754880();
    local_8 = local_8 + *(int *)(in_ECX + 0x34);
    local_c = *(int *)(*(int *)(in_ECX + 0x288c) + 4);
    if (local_c == 0) {
      local_c = 0;
    }
    else {
      local_c = *(int *)(*(int *)(in_ECX + 0x288c) + 8) - local_c;
    }
    local_c = local_c - *(int *)(in_ECX + 0x34);
    iVar5 = WSASend(*(undefined4 *)(in_ECX + 0x44),&local_c,1,&param_1,0,0,0);
    if (iVar5 == -1) {
      iVar5 = WSAGetLastError();
      if (iVar5 != 0x2733) {
        FUN_00bb771f("WSASend: error %d\n",iVar5);
        return 0;
      }
    }
    else {
      if ((local_c != 0) && (param_1 == 0)) {
        FUN_00bb771f("WARNING: buf.len = %d, size_sent = 0\n",local_c);
      }
      *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + param_1;
      iVar5 = *(int *)(in_ECX + 0x288c);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4)) <= *(uint *)(in_ECX + 0x34))) {
        if (iVar5 != 0) {
          FUN_006b4ab0();
          uVar6 = OpDelete_Wrapper(iVar5);
          return uVar6;
        }
        *(undefined4 *)(in_ECX + 0x288c) = 0;
      }
    }
  }
  return 1;
}


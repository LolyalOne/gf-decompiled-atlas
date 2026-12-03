// Address:   0x00a47ab6
// Name:      FUN_00a47ab6
// Size:      176 bytes
// Signature: undefined FUN_00a47ab6()
// Callers:   0x00a48ed1 (FUN_00a48ed1)


int FUN_00a47ab6(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint local_14;
  int local_10;
  undefined4 local_c;
  uint local_8;
  
  if (*(int *)(in_ECX + 0x2868) != *(int *)(in_ECX + 0x286c)) {
    do {
      iVar2 = *(int *)(in_ECX + 0x286c);
      local_8 = 0;
      local_c = 0;
      local_10 = iVar2 + 0x868 + in_ECX;
      iVar1 = *(int *)(in_ECX + 0x2868);
      if (iVar1 < iVar2) {
        iVar1 = 0x2000;
      }
      local_14 = iVar1 - iVar2;
      iVar2 = WSARecv(*(undefined4 *)(in_ECX + 0x44),&local_14,1,&local_8,&local_c,0,0);
      if (iVar2 == -1) {
        iVar2 = WSAGetLastError();
        return -(uint)(iVar2 != 0x2733);
      }
      if (local_8 == 0) {
        return 0;
      }
      *(int *)(in_ECX + 0x2870) = *(int *)(in_ECX + 0x2870) + local_8;
      uVar3 = *(int *)(in_ECX + 0x286c) + local_8 & 0x1fff;
      *(uint *)(in_ECX + 0x286c) = uVar3;
    } while ((local_14 <= local_8) && (*(uint *)(in_ECX + 0x2868) != uVar3));
  }
  return 1;
}


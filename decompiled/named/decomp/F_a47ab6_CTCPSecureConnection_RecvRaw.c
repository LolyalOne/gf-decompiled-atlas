// 00a47ab6 CTCPSecureConnection_RecvRaw size=176

int FUN_00a47ab6(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  
  if (*(int *)(in_ECX + 0x2868) != *(int *)(in_ECX + 0x286c)) {
    do {
      iVar2 = *(int *)(in_ECX + 0x286c);
      uStack_8 = 0;
      uStack_c = 0;
      iStack_10 = iVar2 + 0x868 + in_ECX;
      iVar1 = *(int *)(in_ECX + 0x2868);
      if (iVar1 < iVar2) {
        iVar1 = 0x2000;
      }
      uStack_14 = iVar1 - iVar2;
      iVar2 = WSARecv(*(undefined4 *)(in_ECX + 0x44),&uStack_14,1,&uStack_8,&uStack_c,0,0);
      if (iVar2 == -1) {
        iVar2 = Ordinal_111();
        return -(uint)(iVar2 != 0x2733);
      }
      if (uStack_8 == 0) {
        return 0;
      }
      *(int *)(in_ECX + 0x2870) = *(int *)(in_ECX + 0x2870) + uStack_8;
      uVar3 = *(int *)(in_ECX + 0x286c) + uStack_8 & 0x1fff;
      *(uint *)(in_ECX + 0x286c) = uVar3;
    } while ((uStack_14 <= uStack_8) && (*(uint *)(in_ECX + 0x2868) != uVar3));
  }
  return 1;
}



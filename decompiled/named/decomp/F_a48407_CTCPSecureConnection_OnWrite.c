// 00a48407 CTCPSecureConnection_OnWrite size=555

undefined4 FUN_00a48407(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  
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
        uVar6 = *(uint *)(in_ECX + 0x2890);
        if ((uVar6 & 2) == 0) {
          return 1;
        }
        uVar6 = uVar6 & 0xfffffffd;
        *(uint *)(in_ECX + 0x2890) = uVar6;
        Ordinal_101(*(undefined4 *)(in_ECX + 0x44),*(undefined4 *)(in_ECX + 0x10),40000,uVar6);
        return 1;
      }
      puVar2 = (undefined4 *)func_0x00a494b0();
      *(undefined4 *)(in_ECX + 0x288c) = *puVar2;
      *(undefined4 *)(in_ECX + 0x34) = 0;
      func_0x00a494cd();
    }
    while (*(int *)(in_ECX + 0x2888) != 0) {
      piVar3 = (int *)func_0x00a494b0();
      iVar5 = *piVar3;
      if (*(int *)(iVar5 + 4) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iVar5 + 8) - *(int *)(iVar5 + 4);
      }
      iVar4 = *(int *)(*(int *)(in_ECX + 0x288c) + 4);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(*(int *)(in_ECX + 0x288c) + 8) - iVar4;
      }
      if (0x3ff < (uint)(iVar4 + iVar7)) break;
      func_0x00a494cd();
      func_0x005f9530(*(undefined4 *)(iVar5 + 8),iVar5);
      func_0x005f9530(*(undefined4 *)(iVar5 + 4),iVar5);
      func_0x005f9530(*(undefined4 *)(*(int *)(in_ECX + 0x288c) + 8),*(int *)(in_ECX + 0x288c));
      func_0x00a49e5c(uStack_24,uStack_20,uStack_1c,uStack_18,uStack_14,uStack_10);
      func_0x006b4ab0();
      func_0x004013b0(iVar5);
    }
    func_0x005f9530(*(undefined4 *)(*(int *)(in_ECX + 0x288c) + 4),*(int *)(in_ECX + 0x288c));
    iStack_8 = func_0x00754880();
    iStack_8 = iStack_8 + *(int *)(in_ECX + 0x34);
    iStack_c = *(int *)(*(int *)(in_ECX + 0x288c) + 4);
    if (iStack_c == 0) {
      iStack_c = 0;
    }
    else {
      iStack_c = *(int *)(*(int *)(in_ECX + 0x288c) + 8) - iStack_c;
    }
    iStack_c = iStack_c - *(int *)(in_ECX + 0x34);
    iVar5 = WSASend(*(undefined4 *)(in_ECX + 0x44),&iStack_c,1,&param_1,0,0,0);
    if (iVar5 == -1) {
      iVar5 = Ordinal_111();
      if (iVar5 != 0x2733) {
        func_0x00bb771f(&UNK_00cb6edc,iVar5);
        return 0;
      }
    }
    else {
      if ((iStack_c != 0) && (param_1 == 0)) {
        func_0x00bb771f(&UNK_00cb6eb4,iStack_c);
      }
      *(int *)(in_ECX + 0x34) = *(int *)(in_ECX + 0x34) + param_1;
      iVar5 = *(int *)(in_ECX + 0x288c);
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4)) <= *(uint *)(in_ECX + 0x34))) {
        if (iVar5 != 0) {
          func_0x006b4ab0();
          func_0x004013b0(iVar5);
          *(undefined4 *)(in_ECX + 0x288c) = 0;
        }
        *(undefined4 *)(in_ECX + 0x288c) = 0;
      }
    }
  }
  return 1;
}



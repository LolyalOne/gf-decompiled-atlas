// 00a48ed1 CTCPSecureConnection_OnRead size=122

uint FUN_00a48ed1(int param_1)

{
  char cVar1;
  uint in_EAX;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if (param_1 < 10000) {
    if (*(int *)(in_ECX + 0x40) == 2) {
      while (uVar4 = FUN_00a47ab6(), (short)uVar4 == 1) {
        if ((*(int *)(in_ECX + 0x40) == 2) && (in_EAX = FUN_00a48786(), (char)in_EAX == '\0'))
        goto LAB_00a48ede;
        if (*(int *)(in_ECX + 0x40) == 4) {
          func_0x00a48c8a();
        }
      }
    }
    else {
      iVar3 = *(int *)(in_ECX + 0x40) + -4;
      if (iVar3 != 0) {
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
      while (uVar4 = FUN_00a47ab6(), (short)uVar4 == 1) {
        do {
          cVar1 = func_0x00a48c8a();
        } while (cVar1 != '\0');
      }
    }
    uVar2 = CONCAT31((int3)((uint)uVar4 >> 8),(short)uVar4 != -1) & 0xffff;
  }
  else {
LAB_00a48ede:
    uVar2 = in_EAX & 0xffffff00;
  }
  return uVar2;
}



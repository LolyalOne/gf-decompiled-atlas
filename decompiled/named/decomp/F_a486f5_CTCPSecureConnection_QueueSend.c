// 00a486f5 CTCPSecureConnection_QueueSend size=145

void FUN_00a486f5(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = param_1;
  func_0x005f9530(*(undefined4 *)(param_1 + 4),param_1);
  iVar2 = func_0x00754880();
  func_0x005f9530(*(undefined4 *)(iVar4 + 4),iVar4);
  iVar3 = func_0x00754880();
  if (*(int *)(iVar4 + 4) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + 8) - *(int *)(iVar4 + 4);
  }
  func_0x00bb86c0(in_ECX + 0x58,iVar4 + -2,iVar3 + 2,iVar2 + 2);
  func_0x00a49ecd(&param_1);
  puVar1 = (uint *)(in_ECX + 0x2890);
  *puVar1 = *puVar1 | 2;
  Ordinal_101(*(undefined4 *)(in_ECX + 0x44),*(undefined4 *)(in_ECX + 0x10),40000,*puVar1);
  return;
}



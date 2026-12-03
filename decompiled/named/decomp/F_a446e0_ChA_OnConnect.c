// 00a446e0 ChA_OnConnect size=171

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00a446e0(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  
  iVar5 = in_ECX - *(int *)(in_ECX + -4);
  cVar2 = FUN_00a4808f(param_1);
  if (cVar2 != '\0') {
    return 1;
  }
  iVar1 = *(int *)(*(int *)(iVar5 + -0xc) + 4);
  iVar3 = iVar1 + 0x28a8 + iVar5;
  if (*(uint *)(iVar1 + 0x28c0 + iVar5) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  (**(code **)(**(int **)(_DAT_00d7b87c + 0x6c) + 0x94))(*(int **)(_DAT_00d7b87c + 0x6c),iVar3);
  puVar4 = (undefined4 *)func_0x00401370(0x14);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = &UNK_00cb631c;
    *(undefined2 *)(puVar4 + 4) = 0;
  }
  func_0x00b924b0(puVar4);
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)*puVar4)(1);
  }
  return 0;
}



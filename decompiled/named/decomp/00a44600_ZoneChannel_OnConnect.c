// Address:   0x00a44600
// Name:      FUN_00a44600
// Size:      163 bytes
// Signature: undefined FUN_00a44600()
// Callers:   0x00a446e3


undefined4 FUN_00a44600(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  cVar2 = FUN_00a4808f(param_1);
  if (cVar2 != '\0') {
    return 1;
  }
  iVar1 = *(int *)(*(int *)(in_ECX + -0xc) + 4);
  iVar3 = iVar1 + 0x28a8 + in_ECX;
  if (*(uint *)(iVar1 + 0x28c0 + in_ECX) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x94))(*(int **)(DAT_00d7b87c + 0x6c),iVar3);
  puVar4 = (undefined4 *)FUN_00401370(0x14);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *puVar4 = &PTR_FUN_00cb631c;
    *(undefined2 *)(puVar4 + 4) = 0;
  }
  FUN_00b924b0(puVar4);
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)*puVar4)(1);
  }
  return 0;
}


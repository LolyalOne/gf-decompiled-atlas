// 00a44f70 ChC_OnConnect size=214

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00a44f70(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  
  iVar5 = in_ECX - *(int *)(in_ECX + -4);
  cVar2 = FUN_00a4808f(param_1);
  if (cVar2 != '\0') {
    return 1;
  }
  iVar1 = *(int *)(*(int *)(iVar5 + -8) + 4);
  iVar3 = iVar1 + 0x28ac + iVar5;
  if (*(uint *)(iVar1 + 0x28c4 + iVar5) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  (**(code **)(**(int **)(_DAT_00d7b87c + 0x6c) + 0x94))(*(int **)(_DAT_00d7b87c + 0x6c),iVar3);
  piVar4 = (int *)func_0x00401370(0x1c);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    *piVar4 = (int)&UNK_00cb6934;
    piVar4[4] = 0;
    *(undefined1 *)(piVar4 + 5) = 0;
    piVar4[3] = (int)&UNK_00c9c4a8;
    *(undefined **)((int)piVar4 + *(int *)(*piVar4 + 4)) = &UNK_00cb69d8;
    *(int *)(*(int *)(*piVar4 + 4) + -4 + (int)piVar4) = *(int *)(*piVar4 + 4) + -0xc;
    *(undefined2 *)(piVar4 + 1) = 0;
  }
  func_0x00b92360(piVar4);
  if (piVar4 != (int *)0x0) {
    (*(code *)**(undefined4 **)(*(int *)(*piVar4 + 4) + (int)piVar4))(1);
  }
  return 0;
}



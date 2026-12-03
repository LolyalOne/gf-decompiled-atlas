// 00a44c10 ChB_OnConnect size=325

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a44c10(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  undefined1 auStack_d0 [200];
  undefined4 uStack_8;
  
  iVar6 = in_ECX - *(int *)(in_ECX + -4);
  uStack_8 = _DAT_00d39fcc ^ (uint)(auStack_d0 + 0xcc);
  cVar2 = FUN_00a4808f(param_1);
  if (cVar2 != '\0') {
    uVar3 = Ordinal_12(*(undefined4 *)(iVar6 + -8));
    func_0x004dc628(auStack_d0,200,&UNK_00cb6984,uVar3);
    OutputDebugStringA(auStack_d0);
    SetTimer(*(undefined4 *)(_DAT_00d7b87c + 0x18),0x65,60000,0);
    func_0x004e2433();
    return;
  }
  iVar1 = *(int *)(*(int *)(iVar6 + -0xc) + 4);
  iVar4 = iVar1 + 0x28a8 + iVar6;
  if (*(uint *)(iVar1 + 0x28c0 + iVar6) < 0x10) {
    iVar4 = iVar4 + 4;
  }
  else {
    iVar4 = *(int *)(iVar4 + 4);
  }
  (**(code **)(**(int **)(_DAT_00d7b87c + 0x6c) + 0x94))(*(int **)(_DAT_00d7b87c + 0x6c),iVar4);
  piVar5 = (int *)func_0x00401370(0x1c);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    *piVar5 = (int)&UNK_00cb6934;
    piVar5[4] = 0;
    *(undefined1 *)(piVar5 + 5) = 0;
    piVar5[3] = (int)&UNK_00c9c4a8;
    *(undefined **)((int)piVar5 + *(int *)(*piVar5 + 4)) = &UNK_00cb693c;
    *(int *)(*(int *)(*piVar5 + 4) + -4 + (int)piVar5) = *(int *)(*piVar5 + 4) + -0xc;
    *(undefined2 *)(piVar5 + 1) = 0;
  }
  func_0x00b92410(piVar5);
  if (piVar5 != (int *)0x0) {
    (*(code *)**(undefined4 **)(*(int *)(*piVar5 + 4) + (int)piVar5))(1);
  }
  func_0x004e2433();
  return;
}



// 00a44c00 ChB_OnClose size=334

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a44c00(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  undefined1 auStack_d0 [200];
  undefined4 uStack_8;
  
  iVar4 = in_ECX - *(int *)(in_ECX + -4);
  uStack_8 = _DAT_00d39fcc ^ (uint)(auStack_d0 + 0xcc);
  cVar1 = FUN_00a486a2(param_1);
  if (cVar1 == '\0') {
    func_0x004e2433();
    return;
  }
  uVar2 = Ordinal_12(*(undefined4 *)(iVar4 + -8));
  func_0x004dc628(auStack_d0,200,&UNK_00cb6960,uVar2);
  OutputDebugStringA(auStack_d0);
  uVar2 = GetParent(*(undefined4 *)(*(int *)(*(int *)(iVar4 + -0xc) + 4) + 4 + iVar4),0x65);
  KillTimer(uVar2);
  iVar4 = func_0x00a333d0();
  if (iVar4 == 5) {
    func_0x00a333c0(1);
    func_0x004e2433();
    return;
  }
  piVar3 = (int *)func_0x00401370(0x1c);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    *piVar3 = (int)&UNK_00cb6934;
    piVar3[4] = 0;
    *(undefined1 *)(piVar3 + 5) = 0;
    piVar3[3] = (int)&UNK_00c9c4a8;
    *(undefined **)((int)piVar3 + *(int *)(*piVar3 + 4)) = &UNK_00cb693c;
    *(int *)(*(int *)(*piVar3 + 4) + -4 + (int)piVar3) = *(int *)(*piVar3 + 4) + -0xc;
    *(undefined2 *)(piVar3 + 1) = 1;
  }
  func_0x00b92410(piVar3);
  if (piVar3 != (int *)0x0) {
    (*(code *)**(undefined4 **)(*(int *)(*piVar3 + 4) + (int)piVar3))(1);
  }
  func_0x004e2433();
  return;
}



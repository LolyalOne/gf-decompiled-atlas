// Address:   0x00a44e60
// Name:      FUN_00a44e60
// Size:      206 bytes
// Signature: undefined FUN_00a44e60()
// Callers:   0x00a44f73


undefined4 FUN_00a44e60(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  
  cVar2 = FUN_00a4808f(param_1);
  if (cVar2 != '\0') {
    return 1;
  }
  iVar1 = *(int *)(*(int *)(in_ECX + -8) + 4);
  iVar3 = iVar1 + 0x28ac + in_ECX;
  if (*(uint *)(iVar1 + 0x28c4 + in_ECX) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x94))(*(int **)(DAT_00d7b87c + 0x6c),iVar3);
  piVar4 = (int *)FUN_00401370(0x1c);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    *piVar4 = (int)&DAT_00cb6934;
    piVar4[4] = 0;
    *(undefined1 *)(piVar4 + 5) = 0;
    piVar4[3] = (int)lapis::CNetEvent::vftable;
    *(undefined ***)((int)piVar4 + *(int *)(*piVar4 + 4)) = &PTR_LAB_00cb69d8;
    *(int *)(*(int *)(*piVar4 + 4) + -4 + (int)piVar4) = *(int *)(*piVar4 + 4) + -0xc;
    *(undefined2 *)(piVar4 + 1) = 0;
  }
  FUN_00b92360(piVar4);
  if (piVar4 != (int *)0x0) {
    (*(code *)**(undefined4 **)(*(int *)(*piVar4 + 4) + (int)piVar4))(1);
  }
  return 0;
}


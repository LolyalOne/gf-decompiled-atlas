// Address:   0x00a44a80
// Name:      FUN_00a44a80
// Size:      317 bytes
// Signature: undefined FUN_00a44a80()
// Callers:   0x00a44c13


void FUN_00a44a80(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  char local_d0 [200];
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc ^ (uint)(local_d0 + 0xcc);
  cVar2 = FUN_00a4808f(param_1);
  if (cVar2 != '\0') {
    pcVar3 = inet_ntoa((in_addr)((_union_1226 *)(in_ECX + -8))->S_un_b);
    _sprintf_s(local_d0,200,"WorldServer IP[%s]connected.\n",pcVar3);
    OutputDebugStringA(local_d0);
    SetTimer(*(HWND *)(DAT_00d7b87c + 0x18),0x65,60000,(TIMERPROC)0x0);
    __security_check_cookie(local_8 ^ (uint)(local_d0 + 0xcc));
    return;
  }
  iVar1 = *(int *)(*(int *)(in_ECX + -0xc) + 4);
  iVar4 = iVar1 + 0x28a8 + in_ECX;
  if (*(uint *)(iVar1 + 0x28c0 + in_ECX) < 0x10) {
    iVar4 = iVar4 + 4;
  }
  else {
    iVar4 = *(int *)(iVar4 + 4);
  }
  (**(code **)(**(int **)(DAT_00d7b87c + 0x6c) + 0x94))(*(int **)(DAT_00d7b87c + 0x6c),iVar4);
  piVar5 = (int *)FUN_00401370(0x1c);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    *piVar5 = (int)&DAT_00cb6934;
    piVar5[4] = 0;
    *(undefined1 *)(piVar5 + 5) = 0;
    piVar5[3] = (int)lapis::CNetEvent::vftable;
    *(undefined ***)((int)piVar5 + *(int *)(*piVar5 + 4)) = &PTR_LAB_00cb693c;
    *(int *)(*(int *)(*piVar5 + 4) + -4 + (int)piVar5) = *(int *)(*piVar5 + 4) + -0xc;
    *(undefined2 *)(piVar5 + 1) = 0;
  }
  FUN_00b92410(piVar5);
  if (piVar5 != (int *)0x0) {
    (*(code *)**(undefined4 **)(*(int *)(*piVar5 + 4) + (int)piVar5))(1);
  }
  __security_check_cookie(local_8 ^ (uint)(local_d0 + 0xcc));
  return;
}


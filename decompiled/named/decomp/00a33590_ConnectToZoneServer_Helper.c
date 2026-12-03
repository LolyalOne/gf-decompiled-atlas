// Address:   0x00a33590
// Name:      FUN_00a33590
// Size:      446 bytes
// Signature: undefined FUN_00a33590()
// Callers:   0x00a33fa0 (FUN_00a33fa0)


void FUN_00a33590(void)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  in_addr local_3c;
  ushort local_38;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f3cb;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if ((*(int *)(in_ECX + 0x1c) == 0) || (*(int *)(in_ECX + 0x18) == 0)) {
    *(undefined4 *)(in_ECX + 0x50) = 1;
  }
  else {
    uVar7 = uVar2;
    FUN_00bb7766(in_ECX + 0x36);
    uVar6 = (uint)local_38;
    pcVar3 = inet_ntoa(local_3c);
    if (pcVar3 == (char *)0x0) {
      piVar5 = *(int **)(in_ECX + 0x6c);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x94))
                  (piVar5,"ZoneServer IP: %lu, Port %d\n",local_3c.S_un,uVar6,uVar7);
      }
    }
    else {
      piVar5 = *(int **)(in_ECX + 0x6c);
      if (piVar5 != (int *)0x0) {
        iVar4 = *piVar5;
        uVar7 = uVar6;
        pcVar3 = inet_ntoa(local_3c);
        (**(code **)(iVar4 + 0x94))(piVar5,"ZoneServer IP: %s, Port %d\n",pcVar3,uVar7);
      }
    }
    piVar5 = *(int **)(in_ECX + 4);
    if (piVar5 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(*piVar5 + 4) + (int)piVar5;
    }
    cVar1 = FUN_00a47d2f(iVar4);
    if ((cVar1 != '\0') && (piVar5 = *(int **)(in_ECX + 4), piVar5 != (int *)0x0)) {
      (*(code *)**(undefined4 **)((int)piVar5 + *(int *)(*piVar5 + 4)))(1);
      *(undefined4 *)(in_ECX + 4) = 0;
    }
    Sleep(1000);
    iVar4 = FUN_00401370(0x28dc);
    local_8 = 0;
    if (iVar4 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_00a443c0(*(undefined4 *)(in_ECX + 0x1c),*(undefined4 *)(in_ECX + 0x18),
                                   local_3c.S_un,uVar6,1);
    }
    *(int **)(in_ECX + 4) = piVar5;
    local_8 = 0xffffffff;
    cVar1 = (**(code **)(*(int *)(*(int *)(*piVar5 + 4) + (int)piVar5) + 0x10))();
    if (cVar1 == '\0') {
      piVar5 = *(int **)(in_ECX + 4);
      iVar4 = *(int *)(*piVar5 + 4);
      if (*(uint *)(iVar4 + 0x28cc + (int)piVar5) < 0x10) {
        iVar4 = (int)piVar5 + iVar4 + 0x28b8;
      }
      else {
        iVar4 = *(int *)((int)piVar5 + iVar4 + 0x28b8);
      }
      (**(code **)(**(int **)(in_ECX + 0x6c) + 0x94))(*(int **)(in_ECX + 0x6c),iVar4);
      *(undefined4 *)(in_ECX + 0x50) = 6;
    }
    else {
      *(undefined4 *)(in_ECX + 0x50) = 7;
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(uVar2 ^ (int)register0x00000010 - 4U);
  return;
}


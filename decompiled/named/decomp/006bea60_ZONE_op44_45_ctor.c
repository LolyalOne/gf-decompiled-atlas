// Address:   0x006bea60
// Name:      FUN_006bea60
// Size:      863 bytes
// Signature: undefined FUN_006bea60()
// Callers:   (none / indirect)


void FUN_006bea60(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  undefined4 uVar4;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffc1b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  piVar3 = *(int **)(iVar2 + 0x1c);
  (**(code **)(*piVar3 + 0x18))();
  if (0 < *(int *)(*(int *)(in_ECX + 0xc) + 0xd8)) {
    FUN_0068f3a0(0);
  }
  switch(*(undefined4 *)(*(int *)(in_ECX + 0xc) + 0xa0)) {
  case 1:
  case 2:
  case 3:
  case 4:
    piVar3[0xa3] = piVar3[0xa3] | 0x80000;
    if (DAT_00d758e0 != 0) {
      local_20 = FUN_00401370(0x20);
      piVar3 = (int *)0x0;
      local_8 = 0;
      if (local_20 != 0) {
        iVar2 = FUN_0062ec60();
        piVar3 = (int *)FUN_006c08c0(**(undefined4 **)(in_ECX + 0xc),*(undefined4 *)(iVar2 + 0x44),1
                                    );
      }
      local_8 = 0xffffffff;
      if (piVar3 == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(*piVar3 + 4) + (int)piVar3;
      }
      FUN_00a333f0(iVar2);
    }
    iVar2 = FUN_0062ec60();
    FUN_00633e50(**(undefined2 **)(in_ECX + 0xc),*(undefined4 *)(iVar2 + 0x44));
    local_1c = 0x87;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_1c);
    local_48 = 0x88;
    local_44 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_48);
    local_50 = 0x88;
    local_4c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_50);
    break;
  case 5:
    piVar3[0xa3] = piVar3[0xa3] | 0x80000;
    cVar1 = (**(code **)(*(int *)(DAT_00d75948 + 0x18) + 0x38))();
    if (cVar1 == '\0') {
      uVar4 = FUN_0062ed40();
      FUN_0062ec60(uVar4);
      FUN_005f9600(uVar4);
    }
    if (DAT_00d758e0 != 0) {
      iVar2 = FUN_00401370(0x18);
      if ((iVar2 == 0) ||
         (iVar2 = FUN_006c0680(**(undefined4 **)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),1),
         iVar2 == 0)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2;
      }
      FUN_00a333f0(iVar2);
    }
    FUN_00633e30(**(undefined2 **)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10));
    local_14 = 0x87;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_14);
    local_28 = 0x88;
    local_24 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_28);
    local_30 = 0x88;
    local_2c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_30);
    break;
  case 6:
    piVar3[0xa3] = piVar3[0xa3] | 0x80000;
    if (DAT_00d758e0 != 0) {
      iVar2 = FUN_00401370(0x24);
      if ((iVar2 == 0) ||
         (piVar3 = (int *)FUN_006c0760(**(undefined4 **)(in_ECX + 0xc),
                                       *(undefined4 *)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28)
                                       ,1), piVar3 == (int *)0x0)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(*piVar3 + 4) + (int)piVar3;
      }
      FUN_00a333f0(iVar2);
    }
    FUN_00633e40(**(undefined2 **)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x24),
                 *(undefined4 *)(in_ECX + 0x28));
    local_18 = 0x87;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_18);
    local_38 = 0x88;
    local_34 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_38);
    local_40 = 0x88;
    local_3c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_40);
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar4 = 0x3f000000;
  FUN_00603a70(0x3f000000);
  FUN_00623a70(uVar4);
  ExceptionList = local_10;
  return;
}


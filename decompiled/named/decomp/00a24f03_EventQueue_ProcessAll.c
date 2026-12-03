// Address:   0x00a24f03
// Name:      FUN_00a24f03
// Size:      210 bytes
// Signature: undefined FUN_00a24f03()
// Callers:   0x005eee70 (FUN_005eee70)


void FUN_00a24f03(void)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  DWORD DVar4;
  uint *puVar5;
  int iVar6;
  int in_ECX;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  int local_14;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  DVar4 = timeGetTime();
  iVar6 = *(int *)(in_ECX + 8);
  *(DWORD *)(in_ECX + 0xc) = DVar4;
  do {
    if (iVar6 == 0) {
      return;
    }
    FUN_00a24722(**(undefined4 **)(in_ECX + 4),in_ECX);
    puVar5 = (uint *)FUN_00a24746();
    uVar1 = *puVar5;
    if (*(uint *)(in_ECX + 0xc) < uVar1) {
      return;
    }
    iVar6 = FUN_00a24746();
    piVar2 = *(int **)(iVar6 + 4);
    FUN_00a248e5(local_1c,local_c,local_8);
    cVar3 = (**(code **)(*piVar2 + 4))();
    if (cVar3 == '\0') {
LAB_00a24fbe:
      (**(code **)*piVar2)(1);
    }
    else {
      if ((char)piVar2[2] == '\0') {
        *(undefined1 *)(piVar2 + 2) = 1;
        (**(code **)(*piVar2 + 0x10))();
      }
      (**(code **)(*piVar2 + 8))();
      cVar3 = (**(code **)(*piVar2 + 0x1c))();
      if ((cVar3 == '\0') || (iVar6 = (**(code **)(*piVar2 + 0x20))(), iVar6 == 0)) {
        (**(code **)(*piVar2 + 0x14))();
        goto LAB_00a24fbe;
      }
      local_14 = (**(code **)(*piVar2 + 0x20))();
      local_14 = local_14 + uVar1;
      local_10 = piVar2;
      FUN_00a25099(local_24,&local_14);
    }
    iVar6 = *(int *)(in_ECX + 8);
  } while( true );
}


// Address:   0x00621510
// Name:      FUN_00621510
// Size:      189 bytes
// Signature: undefined FUN_00621510()
// Callers:   0x00b1aee0 (FUN_00b1aee0)


undefined4 FUN_00621510(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9ffb;
  local_10 = ExceptionList;
  if (DAT_00d7616c == 0) {
    ExceptionList = &local_10;
    FUN_00a2c1d0(FUN_00621470,&DAT_00d7616c);
    puVar2 = (undefined4 *)FUN_00401370(0x1c);
    local_8 = 0;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      iVar3 = FUN_005ec950();
      uVar1 = *(undefined4 *)(iVar3 + 0x10c);
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      puVar2[3] = 1000;
      *(undefined2 *)(puVar2 + 4) = 10;
      *(undefined2 *)((int)puVar2 + 0x12) = 0;
      *(undefined1 *)(puVar2 + 5) = 1;
      *puVar2 = &PTR_FUN_00c8e008;
      puVar2[6] = uVar1;
    }
    local_8 = 0xffffffff;
    iVar3 = FUN_005ec950();
    *(undefined4 **)(iVar3 + 0x110) = puVar2;
    iVar3 = FUN_005ec950();
    FUN_00a24ea0(*(undefined4 *)(iVar3 + 0x110),1);
  }
  ExceptionList = local_10;
  return 0;
}


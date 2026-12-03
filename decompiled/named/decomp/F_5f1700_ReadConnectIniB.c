// 005f1700 ReadConnectIniB size=287

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005f1700(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined1 uStack_5;
  
  if (_DAT_00d7b87c != 0) {
    func_0x00a33510();
    func_0x00a33540();
  }
  func_0x005ec8c0();
  func_0x009e1d90();
  iVar1 = func_0x005ec8c0();
  _DAT_00d715ac = &UNK_00c5fabc;
  func_0x004fe9a0(&uStack_5,&UNK_00c8b174,(double)*(float *)(iVar1 + 0xa0));
  _DAT_00d715ac = &UNK_00c5fabc;
  func_0x004fe9a0(&uStack_5,&UNK_00c8af28);
  func_0x009e2030();
  func_0x005f14e0();
  if (_DAT_00d3d748 != 0) {
    puVar2 = _DAT_00d3d738;
    if (_DAT_00d3d74c < 0x10) {
      puVar2 = &DAT_00d3d738;
    }
    Ordinal_200(param_1,puVar2,0);
  }
  Ordinal_200(param_1,&UNK_00c8a2f4,0);
  Ordinal_200(param_1,&UNK_00c8b168,0);
  Ordinal_200(param_1,&UNK_00c5fabc,0);
  Ordinal_200(param_1,&UNK_00c5fb20,0);
  Ordinal_200(param_1,&UNK_00c8b160,0);
  Ordinal_200(param_1,&UNK_00c8b148,0);
  Ordinal_200(param_1,&UNK_00c8b13c,0);
  Ordinal_200(param_1,&UNK_00c8b130,0);
  DeleteFileA();
  DeleteFileA(&UNK_00c8aef4);
  return 1;
}



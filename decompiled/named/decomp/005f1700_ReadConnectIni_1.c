// Address:   0x005f1700
// Name:      FUN_005f1700
// Size:      287 bytes
// Signature: undefined FUN_005f1700()
// Callers:   (none / indirect)


undefined4 FUN_005f1700(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_5;
  
  if (DAT_00d7b87c != 0) {
    FUN_00a33510();
    FUN_00a33540();
  }
  FUN_005ec8c0();
  FUN_009e1d90();
  iVar1 = FUN_005ec8c0();
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_5,"Available Memory : %0.3fMB",(double)*(float *)(iVar1 + 0xa0));
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_5,"System Crash!!");
  FUN_009e2030();
  FUN_005f14e0();
  if (DAT_00d3d748 != 0) {
    puVar2 = DAT_00d3d738;
    if (DAT_00d3d74c < 0x10) {
      puVar2 = &DAT_00d3d738;
    }
    Ordinal_200(param_1,puVar2);
  }
  Ordinal_200(param_1,"client.ini");
  Ordinal_200(param_1,"connect.ini",0);
  Ordinal_200(param_1,"error.log",0);
  Ordinal_200(param_1,"main.log",0);
  Ordinal_200(param_1,"ui.log",0);
  Ordinal_200(param_1,"UpgradeErrorReport.txt",0);
  Ordinal_200(param_1,"pack.log");
  Ordinal_200(param_1,"catlog.log",0);
  DeleteFileA("GameDataFileList.txt");
  DeleteFileA("GameDataFileList_old.txt");
  return 1;
}


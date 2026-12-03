// Address:   0x005f4ee0
// Name:      FUN_005f4ee0
// Size:      279 bytes
// Signature: undefined FUN_005f4ee0()
// Callers:   (none / indirect)


void FUN_005f4ee0(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x58);
  iVar3 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Account",7);
  if (iVar3 == 0) {
    FUN_0060e740(param_1 + 0x1c);
    return;
  }
  iVar3 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Password",8);
  if (iVar3 != 0) {
    iVar3 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Server",6);
    if (iVar3 == 0) {
      iVar4 = FUN_00401370(0x20);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x18) = 0xf;
        *(undefined4 *)(iVar4 + 0x14) = 0;
        *(undefined1 *)(iVar4 + 4) = 0;
        FUN_004095b0(param_1 + 0x1c,0,0xffffffff);
        FUN_009e1440();
        uVar2 = FUN_009e1030(0);
        *(undefined2 *)(iVar4 + 0x1c) = uVar2;
        FUN_009e1440();
        FUN_005f9390(iVar4);
      }
    }
    else {
      cVar1 = FUN_005ebf40(param_1,"WorldServerId");
      if (cVar1 != '\0') {
        uVar2 = FUN_009e1030(0);
        *(undefined2 *)(iVar4 + 8) = uVar2;
        return;
      }
      cVar1 = FUN_005ebf40(param_1,"CharacterSel");
      if (cVar1 != '\0') {
        iVar3 = FUN_009e1030(1);
        *(int *)(iVar4 + 0xc) = iVar3;
        if ((iVar3 < 1) && (3 < iVar3)) {
          *(undefined4 *)(iVar4 + 0xc) = 1;
          return;
        }
      }
    }
  }
  return;
}


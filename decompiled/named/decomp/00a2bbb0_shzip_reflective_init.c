// Address:   0x00a2bbb0
// Name:      FUN_00a2bbb0
// Size:      330 bytes
// Signature: undefined FUN_00a2bbb0()
// Callers:   0x00a2be30 (FUN_00a2be30)


void FUN_00a2bbb0(undefined4 *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  code *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *unaff_EBX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00c1f180;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  local_14 = 0;
  local_10 = 0;
  *param_2 = 0;
  iVar1 = FUN_00a2c890(&DAT_00d44b30,&local_14);
  if (iVar1 == 0) {
    FUN_00a2d060(0xfc1441d3,7,0xf4,0xfb48e643);
    local_4 = 0;
    uVar2 = FUN_004c2f90();
    pcVar3 = (code *)FUN_00a2c700(local_14,uVar2);
    local_4 = 0xffffffff;
    FUN_00a2d410();
    FUN_00a2d060(0x295ad0b4,10,0xcd,0x288f7530);
    local_4 = 1;
    uVar2 = FUN_004c2f90();
    pcVar4 = (code *)FUN_00a2c700(local_14,uVar2);
    local_4 = 0xffffffff;
    FUN_00a2d410();
    if ((pcVar3 != (code *)0x0) && (pcVar4 != (code *)0x0)) {
      (*pcVar3)(&local_10,param_2,param_3,param_4);
      puVar5 = (undefined4 *)FUN_004013f0(*param_2);
      *local_c = puVar5;
      uVar7 = *param_2;
      for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar5 = *unaff_EBX;
        unaff_EBX = unaff_EBX + 1;
        puVar5 = puVar5 + 1;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar5 = *(undefined1 *)unaff_EBX;
        unaff_EBX = (undefined4 *)((int)unaff_EBX + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      (*pcVar4)();
      local_10 = 0;
    }
    FUN_00a2cc00(local_14);
  }
  ExceptionList = local_c;
  return;
}


// Address:   0x00a35400
// Name:      FUN_00a35400
// Size:      465 bytes
// Signature: undefined FUN_00a35400()
// Callers:   0x00a3ead0 (FUN_00a3ead0)


void FUN_00a35400(int param_1,char *param_2,char param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_ec [4];
  uint local_e8;
  undefined4 local_d8;
  uint local_d4;
  undefined1 local_d0 [4];
  uint local_cc;
  undefined4 local_bc;
  uint local_b8;
  uint local_b4;
  undefined1 local_b0 [4];
  undefined4 local_ac;
  uint local_98;
  char local_94 [128];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f6b6;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (uint)(local_94 + 0x90);
  ExceptionList = &local_10;
  local_b4 = 0;
  local_14 = uVar2;
  if (*(char *)(param_1 + 0x3a) != '\0') {
    _vsprintf_s(local_94,0x80,param_2,&param_3);
    pcVar3 = local_94;
    local_b8 = 0xf;
    local_bc = 0;
    local_cc = local_cc & 0xffffff00;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(local_94,(int)pcVar3 - (int)(local_94 + 1));
    local_8 = 0;
    FUN_006184a0(local_b0,"[DEBUG] ",local_d0,uVar2);
    local_8._0_1_ = 2;
    if (0xf < local_b8) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_cc);
    }
    local_b8 = 0xf;
    local_bc = 0;
    local_cc = local_cc & 0xffffff00;
    iVar4 = FUN_00401370(0x30);
    local_8._0_1_ = 3;
    if (iVar4 == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      local_d4 = 0xf;
      local_d8 = 0;
      local_e8 = local_e8 & 0xffffff00;
      FUN_004095b0(local_b0,0,0xffffffff);
      local_8 = CONCAT31(local_8._1_3_,4);
      local_b4 = 1;
      puVar5 = (undefined4 *)FUN_00a38560(local_ec,0x97);
    }
    local_8 = 2;
    if ((local_b4 & 1) != 0) {
      if (0xf < local_d4) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_e8);
      }
      local_d4 = 0xf;
      local_d8 = 0;
      local_e8 = local_e8 & 0xffffff00;
    }
    FUN_00b978a0(puVar5);
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)*puVar5)(1);
    }
    if (0xf < local_98) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_ac);
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_94 + 0x90));
  return;
}


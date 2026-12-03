// Address:   0x00a34ad0
// Name:      FUN_00a34ad0
// Size:      613 bytes
// Signature: undefined FUN_00a34ad0()
// Callers:   0x00a34e40 (FUN_00a34e40)


void FUN_00a34ad0(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  uint uStack_58;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined2 local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f588;
  local_10 = ExceptionList;
  uStack_58 = DAT_00d39fcc ^ (uint)(local_38 + 0x34);
  local_14 = (undefined1 *)&uStack_58;
  ExceptionList = &local_10;
  uVar5 = 0;
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  local_18 = uStack_58;
  FUN_004095b0(param_4,0,0xffffffff);
  local_1c = *(undefined2 *)(param_4 + 0x1c);
  iVar1 = *(int *)(in_ECX + 4);
  local_8 = 0;
  if (iVar1 != 0) {
    uVar5 = *(int *)(in_ECX + 0xc) - iVar1 >> 5;
  }
  if (param_3 != 0) {
    if (iVar1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 8) - iVar1 >> 5;
    }
    if (0x7ffffffU - iVar4 < param_3) {
      iVar1 = FUN_00a85ac0();
    }
    if (iVar1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 8) - iVar1 >> 5;
    }
    if (uVar5 < iVar4 + param_3) {
      if (0x7ffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar1 >> 5;
      }
      if (uVar5 < iVar4 + param_3) {
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(in_ECX + 8) - iVar1 >> 5;
        }
        uVar5 = iVar1 + param_3;
      }
      iVar4 = FUN_00a34190(uVar5,0);
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar2 = FUN_00a347c0(*(undefined4 *)(in_ECX + 4),param_2,iVar4);
      uVar2 = FUN_00a349d0(uVar2,param_3,local_38);
      FUN_00a347c0(param_2,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar1 >> 5;
      }
      if (iVar1 != 0) {
        FUN_00a348f0(iVar1,*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(in_ECX + 4));
      }
      *(uint *)(in_ECX + 0xc) = uVar5 * 0x20 + iVar4;
      *(uint *)(in_ECX + 8) = (param_3 + iVar3) * 0x20 + iVar4;
      *(int *)(in_ECX + 4) = iVar4;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8);
      if ((uint)(iVar1 - param_2 >> 5) < param_3) {
        FUN_00a34aa0(param_2,iVar1,param_3 * 0x20 + param_2);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00a349d0(*(int *)(in_ECX + 8),param_3 - (*(int *)(in_ECX + 8) - param_2 >> 5),local_38);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_3 * 0x20;
        local_8 = 0;
        FUN_00a34930(param_2,*(int *)(in_ECX + 8) + param_3 * -0x20,local_38);
      }
      else {
        iVar4 = iVar1 + param_3 * -0x20;
        uVar2 = FUN_00a34aa0(iVar4,iVar1,iVar1);
        *(undefined4 *)(in_ECX + 8) = uVar2;
        FUN_00a34a30(param_2,iVar4,iVar1);
        FUN_00a34930(param_2,param_3 * 0x20 + param_2,local_38);
      }
    }
  }
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (uint)(local_38 + 0x34));
  return;
}


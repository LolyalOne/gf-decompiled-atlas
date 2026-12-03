// Address:   0x00a47873
// Name:      FUN_00a47873
// Size:      201 bytes
// Signature: undefined FUN_00a47873()
// Callers:   0x00a333f0 (FUN_00a333f0), 0x00a33460 (FUN_00a33460), 0x00a334b0 (FUN_00a334b0), 0x00a338e0 (FUN_00a338e0), 0x00a33940 (FUN_00a33940)


/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void FUN_00a47873(int *param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  ushort *puVar4;
  ushort uVar5;
  undefined4 *in_ECX;
  int iVar6;
  undefined1 local_24 [28];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0xa4787f;
  uVar2 = (**(code **)(*param_1 + 0x14))();
  cVar1 = (**(code **)(*param_1 + 0x10))();
  if (cVar1 == '\0') {
    FUN_00a25f7a();
    local_8 = 0;
    FUN_00a256d7(0);
    (**(code **)(*param_1 + 4))(local_24);
    (**(code **)*param_1)(1);
    iVar3 = FUN_00a250d9();
    FUN_005f9530(*(undefined4 *)(iVar3 + 4),iVar3);
    puVar4 = (ushort *)FUN_00754880();
    if (*(int *)(iVar3 + 4) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar3 + 8) - *(int *)(iVar3 + 4);
    }
    uVar5 = (ushort)(iVar6 - 2U);
    *puVar4 = uVar5;
    if (0x400 < uVar5) {
      FUN_00bb771f("NetCommand is too large . ID [%hd] : [%hd]",uVar2,iVar6 - 2U & 0xffff);
    }
    (**(code **)(*(int *)*in_ECX + 8))(iVar3);
    local_8 = 0xffffffff;
    FUN_00a25691();
  }
  else {
    (**(code **)*param_1)(1);
  }
  return;
}


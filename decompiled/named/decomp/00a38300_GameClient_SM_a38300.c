// Address:   0x00a38300
// Name:      FUN_00a38300
// Size:      596 bytes
// Signature: undefined FUN_00a38300()
// Callers:   0x00a3a6a0 (FUN_00a3a6a0)


void FUN_00a38300(int param_1,void *param_2,int param_3,void *param_4,int param_5,void *param_6)

{
  rsize_t rVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  int local_14;
  void *local_10;
  undefined1 local_c [4];
  uint local_8;
  
  if ((param_5 == 0) || (param_5 != param_3)) {
    FUN_004dd294();
  }
  local_10 = (void *)((int)param_6 - (int)param_4 >> 1);
  iVar6 = *(int *)(in_ECX + 4);
  uVar9 = CONCAT44(local_10,iVar6);
  if (iVar6 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(int *)(in_ECX + 0xc) - iVar6 >> 1;
  }
  if (local_10 != (void *)0x0) {
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(in_ECX + 8) - iVar6 >> 1;
    }
    local_8 = (uint)local_10;
    if (0x7fffffffU - iVar6 < local_10) {
      uVar9 = FUN_006a2a70();
    }
    iVar6 = (int)((ulonglong)uVar9 >> 0x20);
    uVar3 = (uint)uVar9;
    if (uVar3 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = (int)(*(int *)(in_ECX + 8) - uVar3) >> 1;
    }
    if (uVar8 < (uint)(iVar7 + iVar6)) {
      if (0x7fffffff - (uVar8 >> 1) < uVar8) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar8 + (uVar8 >> 1);
      }
      if (uVar3 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = (int)(*(int *)(in_ECX + 8) - uVar3) >> 1;
      }
      if (uVar8 < (uint)(iVar7 + iVar6)) {
        if (uVar3 == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = (int)(*(int *)(in_ECX + 8) - uVar3) >> 1;
        }
        uVar8 = iVar7 + iVar6;
      }
      pvVar4 = (void *)FUN_006a1f70(uVar8,0);
      iVar6 = (int)param_2 - (int)*(void **)(in_ECX + 4) >> 1;
      rVar1 = iVar6 * 2;
      param_6 = (void *)(rVar1 + (int)pvVar4);
      if (iVar6 != 0) {
        _memmove_s(pvVar4,rVar1,*(void **)(in_ECX + 4),rVar1);
      }
      rVar1 = (int)local_10 * 2;
      pvVar2 = (void *)(rVar1 + (int)param_6);
      if (local_10 != (void *)0x0) {
        pvVar2 = param_6;
        param_6 = (void *)(rVar1 + (int)param_6);
        _memmove_s(pvVar2,rVar1,param_4,rVar1);
        pvVar2 = param_6;
      }
      param_6 = pvVar2;
      iVar6 = *(int *)(in_ECX + 8) - (int)param_2 >> 1;
      if (iVar6 != 0) {
        rVar1 = iVar6 * 2;
        _memmove_s(param_6,rVar1,param_2,rVar1);
      }
      iVar6 = *(int *)(in_ECX + 4);
      if (iVar6 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(in_ECX + 8) - iVar6 >> 1;
      }
      local_8 = local_8 + iVar7;
      if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar6);
      }
      *(void **)(in_ECX + 4) = pvVar4;
      *(void **)(in_ECX + 0xc) = (void *)((int)pvVar4 + uVar8 * 2);
      *(void **)(in_ECX + 8) = (void *)((int)pvVar4 + local_8 * 2);
      return;
    }
    uVar8 = *(uint *)(in_ECX + 8);
    if (uVar8 < uVar3) {
      FUN_004dd294();
    }
    if (in_ECX != param_1) {
      FUN_004dd294();
    }
    pvVar4 = param_2;
    if ((uint)((int)(uVar8 - (int)param_2) >> 1) < local_8) {
      iVar6 = local_8 * 2;
      FUN_005f9bc0(param_2,*(undefined4 *)(in_ECX + 8),(void *)(iVar6 + (int)param_2));
      puVar10 = &param_1;
      local_14 = param_3;
      local_10 = param_4;
      FUN_006b6920(local_c);
      uVar5 = FUN_005f9500(puVar10);
      FUN_00a37db0(&local_14,uVar5);
      FUN_00a37f60(local_14,local_10,param_5,param_6,*(undefined4 *)(in_ECX + 8));
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar6;
      FUN_00a37df0(param_3,param_4,local_14,local_10,pvVar4);
      return;
    }
    iVar6 = *(int *)(in_ECX + 8);
    param_2 = (void *)(iVar6 + local_8 * -2);
    uVar5 = FUN_005f9bc0(param_2,iVar6,iVar6);
    *(undefined4 *)(in_ECX + 8) = uVar5;
    FUN_005f9860(pvVar4,param_2,iVar6);
    FUN_00a37df0(param_3,param_4,param_5,param_6,pvVar4);
  }
  return;
}


// Address:   0x005f5000
// Name:      FUN_005f5000
// Size:      962 bytes
// Signature: undefined FUN_005f5000()
// Callers:   0x005f5780 (FUN_005f5780), 0x005f6100 (FUN_005f6100), 0x006191a0 (FUN_006191a0)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f5000(char *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  float *pfVar6;
  int *in_ECX;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  char *local_14;
  int *local_10;
  int local_c;
  int *local_8;
  
  local_10 = in_ECX;
  iVar3 = FUN_005fa320();
  if (iVar3 != 0) {
    (**(code **)(**(int **)((int)in_ECX + 0x34) + 0x8c))();
    if (local_8 != (int *)0x0) {
      LOCK();
      iVar3 = local_8[1] + -1;
      local_8[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*local_8 + 4))();
      }
    }
    FUN_005faa60();
  }
  piVar4 = (int *)FUN_006658d0();
  if (piVar4 == (int *)0x0) {
    return;
  }
  cVar2 = (**(code **)(*piVar4 + 0x34))();
  if (cVar2 == '\0') {
    return;
  }
  local_c = FUN_005fa320();
  if ((local_c != 0) && (local_8 = *(int **)(local_c + 0xc), local_8 != (int *)0x0)) {
    for (puVar5 = (undefined *)(**(code **)*local_8)(); puVar5 != (undefined *)0x0;
        puVar5 = *(undefined **)(puVar5 + 4)) {
      if (puVar5 == &DAT_00d765c8) {
        bVar1 = 1;
        goto LAB_005f50e0;
      }
    }
    bVar1 = 0;
LAB_005f50e0:
    if ((-(uint)bVar1 & (uint)local_8) != 0) {
      iVar3 = *(int *)((-(uint)bVar1 & (uint)local_8) + 8);
      local_20 = *(float *)(iVar3 + 0x30);
      local_1c = *(float *)(iVar3 + 0x3c);
      local_18 = *(float *)(iVar3 + 0x48);
      pfVar6 = (float *)FUN_0062ed40();
      if (param_1 == (char *)0x0) {
        FUN_005ec360();
        cVar2 = FUN_005ec040();
        if (cVar2 == '\0') {
          FUN_005ec360();
          cVar2 = FUN_005ec040();
          local_20 = *pfVar6;
          if (cVar2 == '\0') {
            local_1c = pfVar6[1] - 0.6;
            local_18 = pfVar6[2];
          }
          else {
            local_20 = local_20 + 0.6;
            local_1c = pfVar6[1];
            local_18 = pfVar6[2] - 0.1;
          }
        }
        else {
          local_20 = *pfVar6 + 0.6;
          local_1c = pfVar6[1];
          local_18 = pfVar6[2];
        }
      }
      else {
        local_2c = local_20 * 0.5;
        local_28 = local_1c * 0.5;
        local_24 = local_18 * 0.5;
        FUN_0040bd50();
      }
      FUN_005f9210();
      puVar8 = (undefined4 *)(iVar3 + 0x30);
      puVar9 = (undefined4 *)(piVar4[2] + 0x30);
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      in_ECX = local_10;
    }
  }
  FUN_00665690();
  FUN_00665700();
  (**(code **)(*piVar4 + 0x38))();
  if (2 < *(ushort *)(param_2 + 0x20)) {
    FUN_005f3480(param_2);
  }
  if (3 < *(ushort *)(param_2 + 0x20)) {
    (**(code **)(*piVar4 + 0x54))();
  }
  if ((((param_3 != 0) && (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(), iVar3 != 0)) &&
      (*(int *)(iVar3 + 0xa8) == 0x15)) && (iVar3 = FUN_005fa4a0(), iVar3 != 0)) {
    if ((*(int *)(iVar3 + 4) == 0) || (*(short *)(*(int *)(iVar3 + 4) + -4) == 0)) {
      local_14 = "..\\Login.cpp";
      local_10 = (int *)0x358;
      FUN_004feca0(&local_14,0,"[LOST] Model name is empty for [%s]!!");
    }
    else {
      (**(code **)(*piVar4 + 0x44))(iVar3 + 8,iVar3 + 4,*(undefined2 *)(param_2 + 0x20));
    }
  }
  if (param_4 == 0) {
    FUN_00455150("alphatex.dds");
  }
  else {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
    if ((iVar3 == 0) || (iVar3 = FUN_005fa4a0(), iVar3 == 0)) goto LAB_005f533a;
    FUN_004130d0(iVar3 + 8);
  }
  (**(code **)(*piVar4 + 0x40))();
LAB_005f533a:
  *(undefined4 *)(piVar4[2] + 0x60) = 0x3f333333;
  if (piVar4[10] != 0) {
    *(undefined4 *)(*(int *)(piVar4[10] + 0x1c) + 0x60) = 0x3fb6db6e;
  }
  (**(code **)(*piVar4 + 8))();
  local_14 = param_1;
  local_10 = piVar4;
  FUN_00670620(&local_2c,&local_14);
  (**(code **)(**(int **)((int)in_ECX + 0x34) + 0x88))(piVar4[2],0);
  (**(code **)(**(int **)((int)in_ECX + 0x34) + 0x4c))();
  FUN_0045b550(_DAT_00d7136c,1);
  return;
}


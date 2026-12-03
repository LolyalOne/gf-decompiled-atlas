// === GrandFantasia.exe FULL DECOMPILE batch_0085.c (funcs 3361..3400 / 52225) ===

// --- FUN_004b9740 @ 004b9740 (89 bytes) ---

int * __thiscall FUN_004b9740(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)FUN_00a77a20(param_2);
  if (0xa030006 < *(uint *)(param_2 + 0x14)) {
    piVar4 = (int *)FUN_00456430();
    piVar2 = *(int **)(param_1 + 0x3c);
    piVar3 = piVar4;
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        piVar3 = piVar2 + 1;
        LOCK();
        iVar1 = *piVar3;
        *piVar3 = iVar1 + -1;
        UNLOCK();
        if (iVar1 + -1 == 0) {
          piVar3 = (int *)(**(code **)(*piVar2 + 4))();
        }
      }
      *(int **)(param_1 + 0x3c) = piVar4;
      if (piVar4 != (int *)0x0) {
        piVar4 = piVar4 + 1;
        LOCK();
        piVar3 = (int *)*piVar4;
        *piVar4 = *piVar4 + 1;
        UNLOCK();
      }
    }
  }
  return piVar3;
}



// --- FUN_004b97a0 @ 004b97a0 (599 bytes) ---

undefined4 __thiscall FUN_004b97a0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  
  cVar2 = FUN_00459f80(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  uVar5 = *(ushort *)(param_1 + 0xc);
  uVar4 = (uint)uVar5;
  if (uVar5 != *(ushort *)(param_2 + 0xc)) {
    return 0;
  }
  if (*(short *)(param_1 + 0x34) != *(short *)(param_2 + 0x34)) {
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x24);
  if (iVar6 == 0) {
LAB_004b97ec:
    if (*(int *)(param_2 + 0x24) != 0) {
      return 0;
    }
  }
  else {
    if (*(int *)(param_2 + 0x24) == 0) {
      return 0;
    }
    if (iVar6 == 0) goto LAB_004b97ec;
  }
  if ((*(char *)(param_1 + 0x3a) != *(char *)(param_2 + 0x3a)) ||
     (*(char *)(param_1 + 0x3b) != *(char *)(param_2 + 0x3b))) {
    return 0;
  }
  if ((iVar6 != 0) && (uVar7 = 0, uVar5 != 0)) {
    iVar3 = *(int *)(param_2 + 0x24) - iVar6;
    do {
      cVar2 = FUN_00418780(iVar3 + iVar6);
      if (cVar2 != '\0') {
        return 0;
      }
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + 0xc;
    } while (uVar7 < uVar4);
  }
  iVar6 = *(int *)(param_1 + 0x28);
  if (iVar6 == 0) {
LAB_004b985e:
    if (*(int *)(param_2 + 0x28) != 0) {
      return 0;
    }
    if (iVar6 != 0) goto LAB_004b986c;
  }
  else {
    if (*(int *)(param_2 + 0x28) == 0) {
      return 0;
    }
    if (iVar6 == 0) goto LAB_004b985e;
LAB_004b986c:
    uVar5 = *(ushort *)(param_1 + 0x36) & 0xf000;
    if (uVar5 != (*(ushort *)(param_2 + 0x36) & 0xf000)) {
      return 0;
    }
    if (uVar5 != 0) {
      uVar4 = uVar4 * 3;
    }
    uVar7 = 0;
    if (uVar4 != 0) {
      iVar3 = *(int *)(param_2 + 0x28) - iVar6;
      do {
        cVar2 = FUN_00418780(iVar3 + iVar6);
        if (cVar2 != '\0') {
          return 0;
        }
        uVar7 = uVar7 + 1;
        iVar6 = iVar6 + 0xc;
      } while (uVar7 < uVar4);
    }
  }
  cVar2 = FUN_00465b20(param_2 + 0x14);
  if (cVar2 == '\0') {
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x2c);
  if ((iVar6 != 0) && (*(int *)(param_2 + 0x2c) == 0)) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x30) == 0) && (*(int *)(param_2 + 0x30) != 0)) {
    return 0;
  }
  if (iVar6 != 0) {
    uVar5 = *(ushort *)(param_1 + 0xc);
    uVar4 = 0;
    if (uVar5 != 0) {
      iVar3 = *(int *)(param_2 + 0x2c) - iVar6;
      do {
        cVar2 = FUN_0042bc10(iVar3 + iVar6);
        if (cVar2 != '\0') {
          return 0;
        }
        uVar4 = uVar4 + 1;
        iVar6 = iVar6 + 0x10;
      } while (uVar4 < uVar5);
    }
  }
  iVar6 = *(int *)(param_1 + 0x30);
  if (iVar6 == 0) {
LAB_004b9958:
    if (*(int *)(param_2 + 0x30) != 0) {
      return 0;
    }
    if (iVar6 != 0) goto LAB_004b9966;
  }
  else {
    if (*(int *)(param_2 + 0x30) == 0) {
      return 0;
    }
    if (iVar6 == 0) goto LAB_004b9958;
LAB_004b9966:
    if (((*(byte *)(param_2 + 0x36) ^ (byte)*(ushort *)(param_1 + 0x36)) & 0x3f) != 0) {
      return 0;
    }
    uVar4 = (*(ushort *)(param_1 + 0x36) & 0x3f) * (uint)*(ushort *)(param_1 + 0xc);
    uVar7 = 0;
    if (uVar4 != 0) {
      iVar6 = *(int *)(param_1 + 0x30);
      iVar3 = *(int *)(param_2 + 0x30) - iVar6;
      do {
        cVar2 = FUN_004192d0(iVar3 + iVar6);
        if (cVar2 != '\0') {
          return 0;
        }
        uVar7 = uVar7 + 1;
        iVar6 = iVar6 + 8;
      } while (uVar7 < uVar4);
    }
  }
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_2 + 0x3c) == 0) {
      return 0;
    }
    if (piVar1 != (int *)0x0) goto LAB_004b99dc;
  }
  if (*(int *)(param_2 + 0x3c) != 0) {
    return 0;
  }
  if (piVar1 == (int *)0x0) {
    return 1;
  }
LAB_004b99dc:
  if ((*(int *)(param_2 + 0x3c) != 0) &&
     (cVar2 = (**(code **)(*piVar1 + 0x20))(*(int *)(param_2 + 0x3c)), cVar2 == '\0')) {
    return 0;
  }
  return 1;
}



// --- FUN_004b9a10 @ 004b9a10 (269 bytes) ---

void __fastcall FUN_004b9a10(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c52fd8;
  FUN_0046cd80(param_1);
  piVar1 = (int *)param_1[0xf];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0xf] = 0;
  }
  iVar2 = param_1[2];
  if (iVar2 == 0) {
    FUN_004d96c0(param_1[9],0xc);
    FUN_004d96c0(param_1[10],0xc);
    FUN_004d96c0(param_1[0xb],0x10);
    FUN_004d96c0(param_1[0xc],8);
  }
  else {
    if (param_1[9] != 0) {
      piVar1 = (int *)(iVar2 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00469b80();
        FUN_004d9690(iVar2,0x10);
      }
    }
    if (param_1[10] != 0) {
      iVar2 = param_1[2];
      piVar1 = (int *)(iVar2 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00469b80();
        FUN_004d9690(iVar2,0x10);
      }
    }
    if (param_1[0xb] != 0) {
      iVar2 = param_1[2];
      piVar1 = (int *)(iVar2 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00469b80();
        FUN_004d9690(iVar2,0x10);
      }
    }
    if (param_1[0xc] != 0) {
      iVar2 = param_1[2];
      piVar1 = (int *)(iVar2 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00469b80();
        FUN_004d9690(iVar2,0x10);
      }
    }
  }
  piVar1 = (int *)param_1[0xf];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_00456260();
  return;
}



// --- FUN_004b9b20 @ 004b9b20 (202 bytes) ---

void FUN_004b9b20(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_3 < param_4) {
    do {
      iVar4 = param_3 + -1;
      uVar2 = FUN_004b96a0(param_1,param_2,param_3,param_4);
      iVar6 = param_4 + 1;
      while( true ) {
        do {
          iVar5 = iVar6;
          iVar6 = iVar5 + -1;
          iVar3 = FUN_004b9080(uVar2,*(undefined2 *)(param_1 + -2 + iVar5 * 2),param_2);
        } while (iVar3 < 0);
        do {
          iVar3 = iVar4 * 2;
          iVar4 = iVar4 + 1;
          iVar3 = FUN_004b9080(*(undefined2 *)(param_1 + 2 + iVar3),uVar2,param_2);
        } while (iVar3 < 0);
        if (iVar6 <= iVar4) break;
        uVar1 = *(undefined2 *)(param_1 + iVar4 * 2);
        *(undefined2 *)(param_1 + iVar4 * 2) = *(undefined2 *)(param_1 + iVar6 * 2);
        *(undefined2 *)(param_1 + iVar6 * 2) = uVar1;
      }
      if (iVar6 == param_4) {
        param_4 = iVar5 + -2;
      }
      else {
        FUN_004b9b20(param_1,param_2,param_3,iVar6);
        param_3 = iVar5;
      }
    } while (param_3 < param_4);
  }
  return;
}



// --- FUN_004b9bf0 @ 004b9bf0 (1078 bytes) ---

void __thiscall FUN_004b9bf0(int *param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_14;
  int local_10;
  uint local_c;
  char local_6;
  char local_5;
  
  iVar2 = param_2;
  FUN_0045a1c0(param_2);
  if (0xa010071 < *(uint *)(iVar2 + 0x14)) {
    iVar4 = *(int *)(iVar2 + 0x188);
    local_c = 4;
    iVar3 = (**(code **)(iVar4 + 8))(iVar4,&local_10,4,&local_c,1);
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar3;
    iVar4 = FUN_00456480(local_10);
    param_1[2] = iVar4;
  }
  local_c = *(uint *)(iVar2 + 0x188);
  puVar1 = (ushort *)(param_1 + 3);
  local_10 = 2;
  iVar4 = (**(code **)(local_c + 8))(local_c,puVar1,2,&local_10,1);
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + iVar4;
  *(ushort *)(param_1 + 0xd) = *puVar1;
  local_c = *(uint *)(iVar2 + 0x188);
  local_10 = 1;
  iVar4 = (**(code **)(local_c + 8))(local_c,(int)param_1 + 0x3a,1,&local_10,1);
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + iVar4;
  local_c = *(uint *)(iVar2 + 0x188);
  local_10 = 1;
  iVar4 = (**(code **)(local_c + 8))(local_c,(int)param_1 + 0x3b,1,&local_10,1);
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + iVar4;
  local_c = *(uint *)(iVar2 + 0x188);
  local_10 = 1;
  iVar4 = (**(code **)(local_c + 8))(local_c,(int)&param_2 + 3,1,&local_10,1);
  *(int *)(local_c + 4) = *(int *)(local_c + 4) + iVar4;
  if (param_2._3_1_ != '\0') {
    iVar4 = (**(code **)(*param_1 + 0x40))();
    if (iVar4 == 0) {
      iVar4 = FUN_004d9620((uint)*puVar1 * 0xc);
      param_1[9] = iVar4;
    }
    else {
      local_10 = (uint)*puVar1 * 0xc;
      iVar3 = (**(code **)(*param_1 + 0x40))();
      iVar4 = *(int *)(iVar3 + 8);
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
      *(int *)(iVar3 + 8) = local_10 + iVar4;
      param_1[9] = iVar4;
    }
    local_c = *(uint *)(iVar2 + 0x188);
    local_10 = 4;
    iVar4 = (**(code **)(local_c + 8))(local_c,param_1[9],(uint)*puVar1 * 0xc,&local_10,1);
    *(int *)(local_c + 4) = *(int *)(local_c + 4) + iVar4;
  }
  local_c = (uint)*puVar1;
  local_14 = *(uint *)(iVar2 + 0x188);
  local_10 = 2;
  iVar4 = (**(code **)(local_14 + 8))(local_14,(int)param_1 + 0x36,2,&local_10,1);
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + iVar4;
  if ((*(ushort *)((int)param_1 + 0x36) & 0xf000) != 0) {
    local_c = local_c * 3;
  }
  local_10 = *(int *)(iVar2 + 0x188);
  local_14 = 1;
  iVar4 = (**(code **)(local_10 + 8))(local_10,&local_5,1,&local_14,1);
  *(int *)(local_10 + 4) = *(int *)(local_10 + 4) + iVar4;
  if (local_5 != '\0') {
    iVar4 = (**(code **)(*param_1 + 0x40))();
    if (iVar4 == 0) {
      iVar4 = FUN_004d9620(-(uint)((int)((ulonglong)local_c * 0xc >> 0x20) != 0) |
                           (uint)((ulonglong)local_c * 0xc));
    }
    else {
      iVar3 = (**(code **)(*param_1 + 0x40))();
      iVar4 = *(int *)(iVar3 + 8);
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
      *(uint *)(iVar3 + 8) = iVar4 + local_c * 0xc;
    }
    param_1[10] = iVar4;
    local_10 = *(int *)(iVar2 + 0x188);
    local_14 = 4;
    iVar4 = (**(code **)(local_10 + 8))(local_10,param_1[10],local_c * 0xc,&local_14,1);
    *(int *)(local_10 + 4) = *(int *)(local_10 + 4) + iVar4;
  }
  FUN_00468ab0(iVar2);
  local_10 = *(int *)(iVar2 + 0x188);
  local_14 = 1;
  iVar4 = (**(code **)(local_10 + 8))(local_10,&local_6,1,&local_14,1);
  *(int *)(local_10 + 4) = *(int *)(local_10 + 4) + iVar4;
  if (local_6 != '\0') {
    iVar4 = (**(code **)(*param_1 + 0x40))();
    local_14 = (uint)*puVar1;
    if (iVar4 == 0) {
      local_10 = FUN_004d9620(local_14 * 0x10);
      if (local_10 == 0) {
        local_10 = 0;
      }
      else {
        FUN_00401060(local_10,0x10,local_14,&LAB_00471870);
      }
      param_1[0xb] = local_10;
    }
    else {
      local_14 = local_14 << 4;
      iVar3 = (**(code **)(*param_1 + 0x40))();
      iVar4 = *(int *)(iVar3 + 8);
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
      *(uint *)(iVar3 + 8) = local_14 + iVar4;
      param_1[0xb] = iVar4;
    }
    local_10 = *(int *)(iVar2 + 0x188);
    local_14 = 4;
    iVar4 = (**(code **)(local_10 + 8))(local_10,param_1[0xb],(uint)*puVar1 << 4,&local_14,1);
    *(int *)(local_10 + 4) = *(int *)(local_10 + 4) + iVar4;
  }
  if ((*(ushort *)((int)param_1 + 0x36) & 0x3f) != 0) {
    uVar5 = (*(ushort *)((int)param_1 + 0x36) & 0x3f) * (uint)*puVar1;
    local_14 = uVar5;
    iVar4 = (**(code **)(*param_1 + 0x40))();
    if (iVar4 == 0) {
      iVar4 = FUN_004d9620(uVar5 * 8);
      param_1[0xc] = iVar4;
    }
    else {
      iVar3 = (**(code **)(*param_1 + 0x40))();
      iVar4 = *(int *)(iVar3 + 8);
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
      *(uint *)(iVar3 + 8) = iVar4 + uVar5 * 8;
      param_1[0xc] = iVar4;
    }
    iVar4 = *(int *)(iVar2 + 0x188);
    local_10 = 4;
    iVar3 = (**(code **)(iVar4 + 8))(iVar4,param_1[0xc],local_14 * 8,&local_10,1);
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar3;
  }
  iVar4 = *(int *)(iVar2 + 0x188);
  local_14 = 2;
  iVar3 = (**(code **)(iVar4 + 8))(iVar4,param_1 + 0xe,2,&local_14,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar3;
  if (0xa030006 < *(uint *)(iVar2 + 0x14)) {
    FUN_00457120();
  }
  return;
}



// --- FUN_004ba030 @ 004ba030 (685 bytes) ---

void __thiscall FUN_004ba030(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  char local_6;
  char local_5;
  
  piVar1 = param_2;
  FUN_00a77a20(param_2);
  local_10 = FUN_00456490(*(undefined4 *)(param_1 + 8));
  iVar3 = piVar1[99];
  local_c = 4;
  iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,&local_10,4,&local_c,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  iVar3 = piVar1[99];
  local_c = 2;
  iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,param_1 + 0xc,2,&local_c,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  iVar3 = piVar1[99];
  local_c = 1;
  iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,param_1 + 0x3a,1,&local_c,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  iVar3 = piVar1[99];
  local_c = 1;
  iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,param_1 + 0x3b,1,&local_c,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  iVar3 = piVar1[99];
  local_c = 1;
  param_2._3_1_ = *(int *)(param_1 + 0x24) != 0;
  iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,(int)&param_2 + 3,1,&local_c,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  if (param_2._3_1_ != '\0') {
    iVar3 = piVar1[99];
    local_c = 4;
    iVar2 = (**(code **)(iVar3 + 0xc))
                      (iVar3,*(undefined4 *)(param_1 + 0x24),(uint)*(ushort *)(param_1 + 0xc) * 0xc,
                       &local_c,1);
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    *(ushort *)(param_1 + 0x36) = *(ushort *)(param_1 + 0x36) & 0xffc0;
  }
  iVar3 = piVar1[99];
  local_c = 2;
  iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,param_1 + 0x36,2,&local_c,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  local_c = (uint)*(ushort *)(param_1 + 0xc);
  if ((*(ushort *)(param_1 + 0x36) & 0xf000) != 0) {
    local_c = local_c * 3;
  }
  local_5 = *(int *)(param_1 + 0x28) != 0;
  iVar3 = piVar1[99];
  local_14 = 1;
  iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,&local_5,1,&local_14,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  if (local_5 != '\0') {
    iVar3 = piVar1[99];
    local_14 = 4;
    iVar2 = (**(code **)(iVar3 + 0xc))
                      (iVar3,*(undefined4 *)(param_1 + 0x28),local_c * 0xc,&local_14,1);
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  }
  FUN_00468af0(piVar1);
  local_6 = *(int *)(param_1 + 0x2c) != 0;
  iVar3 = piVar1[99];
  local_14 = 1;
  iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,&local_6,1,&local_14,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  if (local_6 != '\0') {
    iVar3 = piVar1[99];
    local_14 = 4;
    iVar2 = (**(code **)(iVar3 + 0xc))
                      (iVar3,*(undefined4 *)(param_1 + 0x2c),(uint)*(ushort *)(param_1 + 0xc) << 4,
                       &local_14,1);
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  }
  iVar3 = (*(byte *)(param_1 + 0x36) & 0x3f) * (uint)*(ushort *)(param_1 + 0xc);
  if ((iVar3 != 0) && (*(int *)(param_1 + 0x30) != 0)) {
    iVar2 = piVar1[99];
    local_14 = 4;
    iVar3 = (**(code **)(iVar2 + 0xc))(iVar2,*(int *)(param_1 + 0x30),iVar3 * 8,&local_14,1);
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  }
  iVar3 = piVar1[99];
  local_c = (uint)(*(ushort *)(param_1 + 0x38) & 0xf000);
  local_14 = 2;
  iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,&local_c,2,&local_14,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  (**(code **)(*piVar1 + 0x30))(*(undefined4 *)(param_1 + 0x3c));
  return;
}



// --- FUN_004ba2e0 @ 004ba2e0 (38 bytes) ---

undefined4 __thiscall FUN_004ba2e0(undefined4 param_1,byte param_2)

{
  FUN_004b9a10();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x94);
  }
  return param_1;
}



// --- FUN_004ba310 @ 004ba310 (141 bytes) ---

void __thiscall FUN_004ba310(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  uVar1 = *(ushort *)(param_1 + 0xc);
  iVar3 = FUN_004d9830((uint)uVar1 * 2);
  *param_2 = iVar3;
  iVar3 = FUN_004d9830((uint)uVar1 * 2);
  *param_3 = iVar3;
  uVar2 = 0;
  if (uVar1 != 0) {
    iVar3 = 0;
    do {
      *(ushort *)(iVar3 + *param_2) = uVar2;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 2;
    } while (uVar2 < uVar1);
  }
  FUN_004b9b20(*param_2,param_4,0,uVar1 - 1);
  uVar2 = 0;
  if (uVar1 != 0) {
    iVar3 = 0;
    do {
      *(ushort *)(*param_3 + (uint)*(ushort *)(*param_2 + iVar3) * 2) = uVar2;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 2;
    } while (uVar2 < uVar1);
  }
  return;
}



// --- FUN_004ba3b0 @ 004ba3b0 (920 bytes) ---

void __thiscall FUN_004ba3b0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0045a280(param_2);
  param_2 = FUN_0045f240(DAT_00d70300);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("m_usVertices",*(undefined2 *)(param_1 + 0xc));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("m_usActiveVertices",*(undefined2 *)(param_1 + 0x34));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_pkVertex",*(undefined4 *)(param_1 + 0x24));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_pkNormal",*(undefined4 *)(param_1 + 0x28));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f3d0("NormalBinormalTangent",*(ushort *)(param_1 + 0x36) & 0xf000);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0046beb0("m_kBound");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_pkColor",*(undefined4 *)(param_1 + 0x2c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("Num Texture Sets",*(byte *)(param_1 + 0x36) & 0x3f);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_pkTexture",*(undefined4 *)(param_1 + 0x30));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("m_usDirtyFlags",*(undefined2 *)(param_1 + 0x38));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f2e0("m_ucKeepFlags",*(undefined1 *)(param_1 + 0x3a));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f2e0("m_ucCompressFlags",*(undefined1 *)(param_1 + 0x3b));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x24))(iVar2);
    return;
  }
  param_2 = FUN_0045f3d0("m_spAdditionalGeomData",0);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004ba750 @ 004ba750 (106 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ba750(float *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2];
  if (_DAT_00c46890 < fVar1 != (NAN(_DAT_00c46890) || NAN(fVar1))) {
    fVar2 = (float)(0x5f3759df - ((int)fVar1 >> 1));
    fVar1 = fVar2 * (_DAT_00c4b1e8 - fVar1 * _DAT_00c468a4 * fVar2 * fVar2);
  }
  *param_1 = *param_1 * fVar1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  return;
}



// --- FUN_004ba7c0 @ 004ba7c0 (483 bytes) ---

/* WARNING: Removing unreachable block (ram,0x004ba82e) */

void __fastcall FUN_004ba7c0(int param_1)

{
  ushort uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  ushort uVar13;
  ushort uVar14;
  int iVar15;
  float local_24;
  float local_20;
  float local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_10 = param_1;
  FUN_004b8cb0(1);
  iVar15 = *(int *)(param_1 + 0xa0);
  local_18 = 0;
  local_c = iVar15;
  if (*(short *)(param_1 + 0x98) != 0) {
    do {
      local_14 = (local_18 & 0xffff) * 2;
      local_8 = 2;
      local_c = iVar15;
      if (2 < *(ushort *)(local_14 + *(int *)(param_1 + 0x9c))) {
        do {
          uVar11 = local_8 & 0xffff;
          uVar1 = *(ushort *)(iVar15 + -4 + uVar11 * 2);
          if ((local_8 & 1) == 0) {
            uVar13 = *(ushort *)(iVar15 + -2 + uVar11 * 2);
            uVar14 = *(ushort *)(iVar15 + uVar11 * 2);
          }
          else {
            uVar13 = *(ushort *)(iVar15 + uVar11 * 2);
            uVar14 = *(ushort *)(iVar15 + -2 + uVar11 * 2);
          }
          if (((uVar1 != uVar13) && (uVar13 != uVar14)) && (uVar14 != uVar1)) {
            iVar15 = *(int *)(param_1 + 0x24);
            iVar2 = (uint)uVar13 * 0xc;
            iVar9 = (uint)uVar1 * 0xc;
            pfVar12 = (float *)(iVar2 + 8 + iVar15);
            fVar3 = *(float *)(iVar2 + iVar15) - *(float *)(iVar15 + iVar9);
            iVar10 = (uint)uVar14 * 0xc;
            fVar8 = *(float *)(iVar2 + 4 + iVar15) - *(float *)(iVar15 + 4 + iVar9);
            fVar5 = *pfVar12 - *(float *)(iVar15 + 8 + iVar9);
            fVar4 = *(float *)(iVar10 + iVar15) - *(float *)(iVar2 + iVar15);
            fVar6 = *(float *)(iVar10 + 4 + iVar15) - *(float *)(iVar2 + 4 + iVar15);
            fVar7 = *(float *)(iVar10 + 8 + iVar15) - *pfVar12;
            local_24 = fVar7 * fVar8 - fVar6 * fVar5;
            local_20 = fVar4 * fVar5 - fVar7 * fVar3;
            local_1c = fVar6 * fVar3 - fVar4 * fVar8;
            FUN_004ba750(&local_24);
            pfVar12 = (float *)(*(int *)(local_10 + 0x28) + iVar9);
            *pfVar12 = *(float *)(*(int *)(local_10 + 0x28) + iVar9) + local_24;
            pfVar12[1] = local_20 + pfVar12[1];
            pfVar12[2] = local_1c + pfVar12[2];
            pfVar12 = (float *)(*(int *)(local_10 + 0x28) + iVar2);
            *pfVar12 = *(float *)(*(int *)(local_10 + 0x28) + iVar2) + local_24;
            pfVar12[1] = local_20 + pfVar12[1];
            pfVar12[2] = local_1c + pfVar12[2];
            pfVar12 = (float *)(*(int *)(local_10 + 0x28) + iVar10);
            *pfVar12 = local_24 + *pfVar12;
            pfVar12[1] = local_20 + pfVar12[1];
            pfVar12[2] = local_1c + pfVar12[2];
            param_1 = local_10;
            iVar15 = local_c;
          }
          local_8 = local_8 + 1;
        } while ((ushort)local_8 < *(ushort *)(local_14 + *(int *)(param_1 + 0x9c)));
      }
      local_18 = local_18 + 1;
      iVar15 = iVar15 + (uint)*(ushort *)(local_14 + *(int *)(param_1 + 0x9c)) * 2;
      local_c = iVar15;
    } while ((ushort)local_18 < *(ushort *)(param_1 + 0x98));
  }
  FUN_00467580(*(undefined4 *)(param_1 + 0x28),*(undefined2 *)(param_1 + 0xc),0xc);
  *(ushort *)(param_1 + 0x38) = *(ushort *)(param_1 + 0x38) | 2;
  return;
}



// --- FUN_004ba9b0 @ 004ba9b0 (660 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004ba9b0(int param_1)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  ushort *puVar12;
  float *pfVar13;
  ushort uVar14;
  ushort uVar15;
  int iVar16;
  uint uVar17;
  float fVar18;
  uint local_c;
  
  FUN_004b8cb0(1);
  puVar12 = *(ushort **)(param_1 + 0x9c);
  if (*(ushort *)(param_1 + 0x96) != 0) {
    local_c = (uint)*(ushort *)(param_1 + 0x96);
    do {
      uVar15 = puVar12[1];
      uVar2 = puVar12[2];
      uVar17 = (uint)*puVar12;
      puVar12 = puVar12 + 3;
      iVar3 = (uint)uVar15 * 0xc;
      iVar16 = *(int *)(param_1 + 0x24);
      iVar4 = uVar17 * 0xc;
      fVar6 = *(float *)(iVar3 + iVar16) - *(float *)(iVar16 + iVar4);
      iVar5 = (uint)uVar2 * 0xc;
      fVar18 = *(float *)(iVar3 + 4 + iVar16) - *(float *)(iVar16 + 4 + iVar4);
      fVar9 = *(float *)(iVar3 + 8 + iVar16) - *(float *)(iVar16 + 8 + iVar4);
      fVar7 = *(float *)(iVar5 + iVar16) - *(float *)(iVar3 + iVar16);
      fVar11 = *(float *)(iVar5 + 4 + iVar16) - *(float *)(iVar3 + 4 + iVar16);
      fVar10 = *(float *)(iVar5 + 8 + iVar16) - *(float *)(iVar3 + 8 + iVar16);
      fVar8 = fVar10 * fVar18 - fVar11 * fVar9;
      fVar9 = fVar9 * fVar7 - fVar10 * fVar6;
      fVar6 = fVar11 * fVar6 - fVar18 * fVar7;
      fVar7 = fVar8 * fVar8 + fVar9 * fVar9 + fVar6 * fVar6;
      if (_DAT_00c46890 < fVar7 != (NAN(_DAT_00c46890) || NAN(fVar7))) {
        fVar18 = (float)(0x5f3759df - ((int)fVar7 >> 1));
        fVar7 = fVar18 * (_DAT_00c4b1e8 - fVar7 * _DAT_00c468a4 * fVar18 * fVar18);
      }
      fVar8 = fVar8 * fVar7;
      pfVar13 = (float *)(*(int *)(param_1 + 0x28) + iVar4);
      fVar9 = fVar9 * fVar7;
      fVar7 = fVar7 * fVar6;
      *pfVar13 = *pfVar13 + fVar8;
      pfVar13[1] = pfVar13[1] + fVar9;
      pfVar13[2] = pfVar13[2] + fVar7;
      pfVar13 = (float *)(*(int *)(param_1 + 0x28) + iVar3);
      *pfVar13 = *(float *)(*(int *)(param_1 + 0x28) + iVar3) + fVar8;
      pfVar13[1] = pfVar13[1] + fVar9;
      pfVar13[2] = pfVar13[2] + fVar7;
      pfVar13 = (float *)(*(int *)(param_1 + 0x28) + iVar5);
      *pfVar13 = *(float *)(*(int *)(param_1 + 0x28) + iVar5) + fVar8;
      pfVar13[1] = pfVar13[1] + fVar9;
      pfVar13[2] = pfVar13[2] + fVar7;
      iVar16 = *(int *)(param_1 + 0xa0);
      if ((iVar16 != 0) && (*(short *)(param_1 + 0xa4) == *(short *)(param_1 + 0xc))) {
        uVar14 = *(ushort *)(iVar16 + uVar17 * 8);
        if (uVar14 != 0) {
          iVar16 = *(int *)(iVar16 + 4 + uVar17 * 8) + (uint)uVar14 * 2;
          do {
            puVar1 = (ushort *)(iVar16 + -2);
            iVar16 = iVar16 + -2;
            pfVar13 = (float *)(*(int *)(param_1 + 0x28) + (uint)*puVar1 * 0xc);
            uVar14 = uVar14 - 1;
            *pfVar13 = *pfVar13 + fVar8;
            pfVar13[1] = fVar9 + pfVar13[1];
            pfVar13[2] = fVar7 + pfVar13[2];
          } while (uVar14 != 0);
        }
        puVar1 = (ushort *)(*(int *)(param_1 + 0xa0) + (uint)uVar15 * 8);
        uVar15 = *puVar1;
        if (uVar15 != 0) {
          iVar16 = *(int *)(puVar1 + 2) + (uint)uVar15 * 2;
          do {
            puVar1 = (ushort *)(iVar16 + -2);
            iVar16 = iVar16 + -2;
            pfVar13 = (float *)(*(int *)(param_1 + 0x28) + (uint)*puVar1 * 0xc);
            uVar15 = uVar15 - 1;
            *pfVar13 = *pfVar13 + fVar8;
            pfVar13[1] = pfVar13[1] + fVar9;
            pfVar13[2] = pfVar13[2] + fVar7;
          } while (uVar15 != 0);
        }
        puVar1 = (ushort *)(*(int *)(param_1 + 0xa0) + (uint)uVar2 * 8);
        uVar15 = *puVar1;
        if (uVar15 != 0) {
          iVar16 = *(int *)(puVar1 + 2) + (uint)uVar15 * 2;
          do {
            puVar1 = (ushort *)(iVar16 + -2);
            iVar16 = iVar16 + -2;
            pfVar13 = (float *)(*(int *)(param_1 + 0x28) + (uint)*puVar1 * 0xc);
            uVar15 = uVar15 - 1;
            *pfVar13 = fVar8 + *pfVar13;
            pfVar13[1] = pfVar13[1] + fVar9;
            pfVar13[2] = pfVar13[2] + fVar7;
          } while (uVar15 != 0);
        }
      }
      local_c = local_c - 1;
    } while (local_c != 0);
  }
  FUN_00467580(*(undefined4 *)(param_1 + 0x28),*(undefined2 *)(param_1 + 0x34),0xc);
  *(ushort *)(param_1 + 0x38) = *(ushort *)(param_1 + 0x38) | 2;
  return;
}



// --- FUN_004bac50 @ 004bac50 (69 bytes) ---

void __thiscall FUN_004bac50(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  param_3 = param_3 * (param_4 + 3U & 0xfffffffc);
  iVar1 = FUN_004d9830(param_3 + 4 + param_2 * 0xc);
  *(int *)(param_1 + 0x50) = iVar1;
  iVar1 = iVar1 + param_3;
  *(int *)(param_1 + 0x54) = iVar1;
  iVar1 = iVar1 + param_2 * 4;
  *(int *)(param_1 + 0x58) = iVar1;
  *(int *)(param_1 + 0x5c) = iVar1 + param_2 * 4;
  return;
}



// --- FUN_004baca0 @ 004baca0 (31 bytes) ---

void __fastcall FUN_004baca0(int param_1)

{
  FUN_004d98b0(*(undefined4 *)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}



// --- FUN_004bacc0 @ 004bacc0 (29 bytes) ---

bool FUN_004bacc0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004d9bc0(param_1,&DAT_00c530e4);
  return iVar1 == 0;
}



// --- FUN_004bace0 @ 004bace0 (46 bytes) ---

undefined4 * __thiscall FUN_004bace0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c530ec;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x24);
  }
  return param_1;
}



// --- FUN_004bad10 @ 004bad10 (35 bytes) ---

void __fastcall FUN_004bad10(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c530fc;
  FUN_00458b00();
  *param_1 = &PTR_FUN_00c530ec;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  return;
}



// --- FUN_004bad40 @ 004bad40 (121 bytes) ---

undefined4 __thiscall
FUN_004bad40(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,int *param_5,
            undefined4 param_6,int *param_7)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = (int *)(**(code **)(*param_1 + 8))(param_2,0);
  if (piVar2 != (int *)0x0) {
    piVar1 = piVar2 + 1;
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    *param_3 = *(undefined4 *)piVar2[0x15];
    *param_4 = *(undefined4 *)piVar2[0x16];
    piVar4 = piVar2 + 2;
    for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_5 = *piVar4;
      piVar4 = piVar4 + 1;
      param_5 = param_5 + 1;
    }
    *(bool *)param_6 = 1 < (uint)piVar2[0x18];
    *param_7 = piVar2[0x1b];
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = iVar3 + -1;
    UNLOCK();
    if (iVar3 + -1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    return 1;
  }
  return 0;
}



// --- FUN_004badc0 @ 004badc0 (45 bytes) ---

undefined4 * __fastcall FUN_004badc0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c530ec;
  param_1[7] = 0;
  param_1[8] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  *param_1 = &PTR_FUN_00c530fc;
  FUN_004599e0();
  return param_1;
}



// --- FUN_004badf0 @ 004badf0 (63 bytes) ---

undefined4 * __thiscall FUN_004badf0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c530fc;
  FUN_00458b00();
  *param_1 = &PTR_FUN_00c530ec;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x430);
  }
  return param_1;
}



// --- FUN_004bae30 @ 004bae30 (183 bytes) ---

int * __thiscall FUN_004bae30(int param_1,undefined4 param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int *piVar2;
  DWORD DVar3;
  undefined4 *puVar4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 4);
  EnterCriticalSection(lpCriticalSection);
  DVar3 = GetCurrentThreadId();
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  *(DWORD *)(param_1 + 0x1c) = DVar3;
  FUN_00457f00();
  (**(code **)(*(int *)(param_1 + 0x24) + 4))(param_2);
  if (*(int *)(param_1 + 0x188) != 1) {
    piVar1 = (int *)(param_1 + 0x20);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    LeaveCriticalSection(lpCriticalSection);
    return (int *)0x0;
  }
  piVar1 = (int *)**(int **)(param_1 + 0x180);
  if (piVar1 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6fe68) {
        piVar2 = (int *)(param_1 + 0x20);
        *piVar2 = *piVar2 + -1;
        if (*piVar2 == 0) {
          *(undefined4 *)(param_1 + 0x1c) = 0;
        }
        LeaveCriticalSection(lpCriticalSection);
        return piVar1;
      }
    }
  }
  piVar1 = (int *)(param_1 + 0x20);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  LeaveCriticalSection(lpCriticalSection);
  return (int *)0x0;
}



// --- FUN_004baef0 @ 004baef0 (5 bytes) ---

undefined2 __fastcall FUN_004baef0(int param_1)

{
  return *(undefined2 *)(param_1 + 0x50);
}



// --- FUN_004baf00 @ 004baf00 (16 bytes) ---

undefined4 __thiscall FUN_004baf00(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x48) + param_2 * 4);
}



// --- FUN_004baf10 @ 004baf10 (18 bytes) ---

undefined4 * __fastcall FUN_004baf10(undefined4 *param_1)

{
  FUN_00459f40();
  *param_1 = &PTR_FUN_00c53110;
  return param_1;
}



// --- FUN_004baf30 @ 004baf30 (11 bytes) ---

void __fastcall FUN_004baf30(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c53110;
  FUN_00456260();
  return;
}



// --- FUN_004baf50 @ 004baf50 (41 bytes) ---

undefined4 * __thiscall FUN_004baf50(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c53110;
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,8);
  }
  return param_1;
}



// --- FUN_004baf80 @ 004baf80 (135 bytes) ---

float10 __thiscall FUN_004baf80(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_2 + param_3 >> 1;
  iVar2 = *(int *)(param_1 + 0x28);
  fVar1 = *(float *)(iVar2 + param_3 * 4);
  if (*(float *)(*(int *)(param_1 + 0x28) + iVar4 * 4) <=
      *(float *)(*(int *)(param_1 + 0x28) + param_2 * 4)) {
    iVar3 = *(int *)(param_1 + 0x28);
    if (*(float *)(iVar2 + param_2 * 4) < fVar1) {
      return (float10)*(float *)(iVar3 + param_2 * 4);
    }
    if (*(float *)(iVar3 + param_3 * 4) <= *(float *)(iVar3 + iVar4 * 4)) {
      iVar3 = *(int *)(param_1 + 0x28);
      goto LAB_004baffe;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x28);
    if (*(float *)(iVar2 + iVar4 * 4) < fVar1) {
LAB_004baffe:
      return (float10)*(float *)(iVar3 + iVar4 * 4);
    }
    if (*(float *)(iVar3 + param_3 * 4) <= *(float *)(iVar3 + param_2 * 4)) {
      return (float10)*(float *)(*(int *)(param_1 + 0x28) + param_2 * 4);
    }
  }
  return (float10)*(float *)(*(int *)(param_1 + 0x28) + param_3 * 4);
}



// --- FUN_004bb010 @ 004bb010 (21 bytes) ---

bool FUN_004bb010(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_004bb4d0(param_1);
  return cVar1 != '\0';
}



// --- FUN_004bb030 @ 004bb030 (11 bytes) ---

void __fastcall FUN_004bb030(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c53178;
  FUN_00456260();
  return;
}



// --- FUN_004bb050 @ 004bb050 (41 bytes) ---

undefined4 * __thiscall FUN_004bb050(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c53178;
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xc);
  }
  return param_1;
}



// --- FUN_004bb080 @ 004bb080 (7 bytes) ---

void __fastcall FUN_004bb080(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c4bb3c;
  return;
}



// --- FUN_004bb090 @ 004bb090 (22 bytes) ---

void __fastcall FUN_004bb090(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c732b4;
  FUN_00578f70();
  *param_1 = &PTR_FUN_00c4bb3c;
  return;
}



// --- FUN_004bb0b0 @ 004bb0b0 (125 bytes) ---

void __fastcall FUN_004bb0b0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c531d0;
  FUN_004d98b0(param_1[9]);
  FUN_004d98b0(param_1[10]);
  if (param_1[6] != 0) {
    do {
      piVar1 = (int *)param_1[4];
      iVar2 = *piVar1;
      param_1[4] = iVar2;
      if (iVar2 == 0) {
        param_1[5] = 0;
      }
      else {
        *(undefined4 *)(iVar2 + 4) = 0;
      }
      (**(code **)(param_1[3] + 8))(piVar1);
      param_1[6] = param_1[6] + -1;
    } while (param_1[6] != 0);
  }
  param_1[3] = &PTR_FUN_00c732b4;
  FUN_00578f70();
  param_1[3] = &PTR_FUN_00c4bb3c;
  *param_1 = &PTR_FUN_00c53178;
  FUN_00456260();
  return;
}



// --- FUN_004bb140 @ 004bb140 (149 bytes) ---

void __fastcall FUN_004bb140(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_00d6fcd8;
  if (DAT_00d6fcd8 == 0) {
    return;
  }
  (**(code **)(*param_1 + 0x54))();
  iVar3 = param_1[7];
  param_1[0xb] = iVar3;
  if (iVar3 != 0) {
    param_1[0xb] = iVar3 + -1;
    piVar1 = *(int **)(param_1[9] + (iVar3 + -1) * 4);
    while (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x88))(iVar2);
      if (param_1[0xb] == 0) break;
      iVar3 = param_1[0xb] + -1;
      param_1[0xb] = iVar3;
      piVar1 = *(int **)(param_1[9] + iVar3 * 4);
    }
  }
  if (param_1[6] != 0) {
    do {
      piVar1 = (int *)param_1[4];
      iVar2 = *piVar1;
      param_1[4] = iVar2;
      if (iVar2 == 0) {
        param_1[5] = 0;
      }
      else {
        *(undefined4 *)(iVar2 + 4) = 0;
      }
      (**(code **)(param_1[3] + 8))(piVar1);
      param_1[6] = param_1[6] + -1;
    } while (param_1[6] != 0);
  }
  FUN_004bb4c0();
  return;
}



// --- FUN_004bb1e0 @ 004bb1e0 (180 bytes) ---

void __thiscall FUN_004bb1e0(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  if (param_2 < param_3) {
    do {
      iVar5 = param_3 + 1;
      iVar6 = param_2 + -1;
      fVar7 = (float10)FUN_004baf80(param_2,param_3);
      while( true ) {
        iVar3 = *(int *)(param_1 + 0x28) + iVar5 * 4;
        do {
          iVar4 = iVar5;
          pfVar1 = (float *)(iVar3 + -4);
          iVar3 = iVar3 + -4;
          iVar5 = iVar4 + -1;
        } while (fVar7 < (float10)*pfVar1 != (NAN(fVar7) || NAN((float10)*pfVar1)));
        iVar3 = *(int *)(param_1 + 0x28) + iVar6 * 4;
        do {
          pfVar1 = (float *)(iVar3 + 4);
          iVar3 = iVar3 + 4;
          iVar6 = iVar6 + 1;
        } while ((float10)*pfVar1 < fVar7);
        if (iVar5 <= iVar6) break;
        iVar3 = *(int *)(param_1 + 0x24);
        uVar2 = *(undefined4 *)(iVar3 + iVar6 * 4);
        *(undefined4 *)(iVar3 + iVar6 * 4) = *(undefined4 *)(iVar3 + iVar5 * 4);
        *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar5 * 4) = uVar2;
        iVar3 = *(int *)(param_1 + 0x28);
        uVar2 = *(undefined4 *)(iVar3 + iVar6 * 4);
        *(undefined4 *)(iVar3 + iVar6 * 4) = *(undefined4 *)(iVar3 + iVar5 * 4);
        *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar5 * 4) = uVar2;
      }
      if (iVar5 == param_3) {
        param_3 = iVar4 + -2;
      }
      else {
        FUN_004bb1e0(param_2,iVar5);
        param_2 = iVar4;
      }
    } while (param_2 < param_3);
  }
  return;
}



// --- FUN_004bb2a0 @ 004bb2a0 (35 bytes) ---

undefined4 __thiscall FUN_004bb2a0(undefined4 param_1,byte param_2)

{
  FUN_004bb0b0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x30);
  }
  return param_1;
}



// --- FUN_004bb2d0 @ 004bb2d0 (102 bytes) ---

void __thiscall FUN_004bb2d0(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar1 = param_2[1];
  uVar4 = 0;
  if (uVar1 != 0) {
    do {
      uVar2 = *(undefined4 *)(*param_2 + uVar4 * 4);
      puVar3 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0xc) + 4))();
      puVar3[2] = uVar2;
      *puVar3 = 0;
      puVar3[1] = *(undefined4 *)(param_1 + 0x14);
      if (*(undefined4 **)(param_1 + 0x14) == (undefined4 *)0x0) {
        *(undefined4 **)(param_1 + 0x10) = puVar3;
      }
      else {
        **(undefined4 **)(param_1 + 0x14) = puVar3;
      }
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      uVar4 = uVar4 + 1;
      *(undefined4 **)(param_1 + 0x14) = puVar3;
    } while (uVar4 < uVar1);
  }
  return;
}



// --- FUN_004bb340 @ 004bb340 (187 bytes) ---

void __fastcall FUN_004bb340(int param_1)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  iVar7 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x1c) = iVar7;
  if (iVar7 != 0) {
    if (*(int *)(param_1 + 0x20) < iVar7) {
      FUN_004d98b0(*(undefined4 *)(param_1 + 0x24));
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x1c);
      uVar6 = FUN_004d9830(*(int *)(param_1 + 0x1c) * 4);
      *(undefined4 *)(param_1 + 0x24) = uVar6;
      FUN_004d98b0(*(undefined4 *)(param_1 + 0x28));
      uVar6 = FUN_004d9830(*(int *)(param_1 + 0x20) * 4);
      *(undefined4 *)(param_1 + 0x28) = uVar6;
    }
    iVar7 = *(int *)(param_1 + 8);
    fVar2 = *(float *)(iVar7 + 100);
    puVar8 = *(undefined4 **)(param_1 + 0x10);
    fVar3 = *(float *)(iVar7 + 0x70);
    fVar4 = *(float *)(iVar7 + 0x7c);
    iVar7 = 0;
    if (0 < *(int *)(param_1 + 0x1c)) {
      do {
        puVar1 = puVar8 + 2;
        puVar8 = (undefined4 *)*puVar8;
        *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar7 * 4) = *puVar1;
        iVar5 = *(int *)(*(int *)(param_1 + 0x24) + iVar7 * 4);
        iVar7 = iVar7 + 1;
        *(float *)(*(int *)(param_1 + 0x28) + -4 + iVar7 * 4) =
             *(float *)(iVar5 + 0x20) * fVar2 +
             *(float *)(iVar5 + 0x24) * fVar3 + *(float *)(iVar5 + 0x28) * fVar4;
      } while (iVar7 < *(int *)(param_1 + 0x1c));
    }
    FUN_004bb1e0(0,*(int *)(param_1 + 0x1c) + -1);
  }
  return;
}



// --- FUN_004bb400 @ 004bb400 (48 bytes) ---

undefined4 * __fastcall FUN_004bb400(undefined4 *param_1)

{
  FUN_004bb490();
  *param_1 = &PTR_FUN_00c531d0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = &PTR_FUN_00c732b4;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return param_1;
}



// --- FUN_004bb430 @ 004bb430 (92 bytes) ---

undefined4 * FUN_004bb430(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_004bb490();
    *puVar1 = &PTR_FUN_00c531d0;
    puVar1[6] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[3] = &PTR_FUN_00c732b4;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
  }
  FUN_004382f0(puVar1,param_1);
  return puVar1;
}




// === GrandFantasia.exe FULL DECOMPILE batch_0132.c (funcs 5241..5280 / 52225) ===

// --- FUN_00535d20 @ 00535d20 (137 bytes) ---

void __fastcall FUN_00535d20(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  piVar2 = (int *)param_1[1];
  if (*(char *)((int)piVar2 + 0x2d) == '\0') {
    iVar3 = *piVar2;
    if (*(char *)(iVar3 + 0x2d) == '\0') {
      cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x2d);
      iVar4 = *(int *)(iVar3 + 8);
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x2d);
        iVar3 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      param_1[1] = iVar3;
      return;
    }
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x2d);
    while ((cVar1 == '\0' && (param_1[1] == *piVar2))) {
      param_1[1] = (int)piVar2;
      piVar2 = (int *)piVar2[1];
      cVar1 = *(char *)((int)piVar2 + 0x2d);
    }
    if (*(char *)(param_1[1] + 0x2d) != '\0') {
      FUN_004dd294();
      return;
    }
    param_1[1] = (int)piVar2;
  }
  else {
    iVar3 = piVar2[2];
    param_1[1] = iVar3;
    if (*(char *)(iVar3 + 0x2d) != '\0') {
      FUN_004dd294();
      return;
    }
  }
  return;
}



// --- FUN_00535db0 @ 00535db0 (57 bytes) ---

int * __thiscall FUN_00535db0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))();
  while( true ) {
    if (iVar1 == 0) {
      return (int *)0x0;
    }
    if (iVar1 == param_2) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return param_1;
}



// --- FUN_00535df0 @ 00535df0 (35 bytes) ---

undefined4 __thiscall FUN_00535df0(undefined4 param_1,byte param_2)

{
  FUN_00551640();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x78);
  }
  return param_1;
}



// --- FUN_00535e20 @ 00535e20 (43 bytes) ---

undefined4 FUN_00535e20(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    for (iVar1 = (**(code **)(*param_2 + 8))(); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      if (iVar1 == param_1) {
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00535e50 @ 00535e50 (185 bytes) ---

uint __thiscall FUN_00535e50(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8ed8;
  local_10 = ExceptionList;
  if ((*param_2 != 0) && (uVar4 = 0, *(short *)(param_1 + 10) != 0)) {
    iVar1 = *(int *)(param_1 + 4);
    do {
      if (*(int *)(iVar1 + (uint)uVar4 * 4) == *param_2) {
        uVar5 = (uint)uVar4;
        piVar2 = *(int **)(iVar1 + uVar5 * 4);
        local_8 = 0;
        if (piVar2 != (int *)0x0) {
          LOCK();
          iVar3 = piVar2[1] + -1;
          ExceptionList = &local_10;
          piVar2[1] = iVar3;
          UNLOCK();
          if (iVar3 == 0) {
            (**(code **)(*piVar2 + 4))();
          }
          *(undefined4 *)(iVar1 + uVar5 * 4) = 0;
        }
        *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
        if (uVar5 == *(ushort *)(param_1 + 10) - 1) {
          *(ushort *)(param_1 + 10) = *(ushort *)(param_1 + 10) - 1;
        }
        ExceptionList = local_10;
        return uVar5;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 10));
  }
  return 0xffffffff;
}



// --- FUN_00535f10 @ 00535f10 (111 bytes) ---

uint __thiscall FUN_00535f10(int param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  
  if (*(uint *)(param_1 + 0x14) < param_2) {
    FUN_004f9494();
  }
  uVar1 = *(int *)(param_1 + 0x14) - param_2;
  if (uVar1 < param_3) {
    param_3 = uVar1;
  }
  uVar1 = param_3;
  if (param_5 <= param_3) {
    uVar1 = param_5;
  }
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    param_1 = param_1 + 4;
  }
  else {
    param_1 = *(int *)(param_1 + 4);
  }
  uVar1 = FUN_004fe2e0(param_1 + param_2,param_4,uVar1);
  if (uVar1 == 0) {
    if (param_3 < param_5) {
      return 0xffffffff;
    }
    uVar1 = (uint)(param_3 != param_5);
  }
  return uVar1;
}



// --- FUN_00535f80 @ 00535f80 (72 bytes) ---

undefined4 * FUN_00535f80(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_2 != 0) && (param_2 == 1)) {
    uVar1 = FUN_00455150("FxaaPixelShaderHigh",0);
    *param_1 = uVar1;
    return param_1;
  }
  uVar1 = FUN_00455150("FxaaPixelShaderLow",0);
  *param_1 = uVar1;
  return param_1;
}



// --- FUN_00535fd0 @ 00535fd0 (299 bytes) ---

void __fastcall FUN_00535fd0(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  ushort uVar8;
  uint local_8;
  
  if (*(short *)(param_1 + 0xc) != *(short *)(param_1 + 10)) {
    if (*(short *)(param_1 + 0xc) != 0) {
      uVar8 = 0;
      local_8 = 0;
      if (*(short *)(param_1 + 10) != 0) {
        do {
          iVar2 = *(int *)(param_1 + 4);
          iVar3 = *(int *)(iVar2 + (uint)uVar8 * 4);
          if (iVar3 != 0) {
            if (*(int *)(iVar2 + (local_8 & 0xffff) * 4) != iVar3) {
              FUN_0047b4c0(iVar2 + (uint)uVar8 * 4);
            }
            local_8 = local_8 + 1;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(param_1 + 10));
      }
    }
    sVar1 = *(short *)(param_1 + 0xc);
    pvVar4 = *(void **)(param_1 + 4);
    *(short *)(param_1 + 10) = sVar1;
    *(short *)(param_1 + 8) = sVar1;
    if (sVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      uVar7 = FUN_0054d8e0(sVar1);
      *(undefined4 *)(param_1 + 4) = uVar7;
      uVar8 = 0;
      if (*(short *)(param_1 + 10) != 0) {
        do {
          iVar2 = *(int *)(param_1 + 4);
          iVar3 = (uint)uVar8 * 4;
          piVar5 = *(int **)(iVar2 + iVar3);
          if (piVar5 != *(int **)(iVar3 + (int)pvVar4)) {
            if (piVar5 != (int *)0x0) {
              LOCK();
              iVar6 = piVar5[1] + -1;
              piVar5[1] = iVar6;
              UNLOCK();
              if (iVar6 == 0) {
                (**(code **)(*piVar5 + 4))();
              }
            }
            iVar6 = *(int *)(iVar3 + (int)pvVar4);
            *(int *)(iVar2 + iVar3) = iVar6;
            if (iVar6 != 0) {
              LOCK();
              *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
              UNLOCK();
            }
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(param_1 + 10));
      }
    }
    if (pvVar4 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),FUN_005380d0);
      FUN_004d96c0((int)pvVar4 + -4,4);
    }
  }
  return;
}



// --- FUN_00536100 @ 00536100 (55 bytes) ---

void __thiscall FUN_00536100(int param_1,int param_2)

{
  if (0xf < *(uint *)(param_2 + 0x18)) {
    FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_2 + 4),
                 *(undefined4 *)(param_2 + 0x14));
    return;
  }
  FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),param_2 + 4,*(undefined4 *)(param_2 + 0x14));
  return;
}



// --- FUN_00536140 @ 00536140 (52 bytes) ---

bool FUN_00536140(int param_1,int param_2)

{
  int iVar1;
  
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar1 = param_2 + 4;
  }
  else {
    iVar1 = *(int *)(param_2 + 4);
  }
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),iVar1,*(undefined4 *)(param_2 + 0x14));
  return iVar1 < 0;
}



// --- FUN_00536180 @ 00536180 (493 bytes) ---

undefined4 * __thiscall
FUN_00536180(int param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar1 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_00b3b310(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  uVar5 = param_5;
  iVar2 = param_4;
  if (param_4 == local_8) {
    cVar3 = FUN_00536140(param_5,param_4 + 0xc);
    if (cVar3 != '\0') {
      FUN_00b3b310(param_2,1,iVar2,uVar5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar1 == 0) || (iVar1 != param_1)) {
      FUN_004dd294();
    }
    uVar5 = param_5;
    if (iVar2 == local_8) {
      cVar3 = FUN_00536140(*(int *)(*(int *)(param_1 + 4) + 8) + 0xc,param_5);
      if (cVar3 != '\0') {
        FUN_00b3b310(param_2,0,*(undefined4 *)(*(int *)(param_1 + 4) + 8),uVar5);
        return param_2;
      }
    }
    else {
      cVar3 = FUN_00536140(param_5,iVar2 + 0xc);
      if (cVar3 != '\0') {
        local_c = param_3;
        local_8 = iVar2;
        FUN_00535d20();
        cVar3 = FUN_00536140(local_8 + 0xc,uVar5);
        if (cVar3 != '\0') {
          if (*(char *)(*(int *)(local_8 + 8) + 0x2d) != '\0') {
            FUN_00b3b310(param_2,0,local_8,uVar5);
            return param_2;
          }
          FUN_00b3b310(param_2,1,iVar2,uVar5);
          return param_2;
        }
      }
      cVar3 = FUN_00536140(iVar2 + 0xc,uVar5);
      if (cVar3 != '\0') {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar2;
        param_3 = param_1;
        FUN_009e5710();
        cVar3 = FUN_00893b70(&param_3);
        if (cVar3 == '\0') {
          cVar3 = FUN_00536140(uVar5,local_8 + 0xc);
          if (cVar3 == '\0') goto LAB_00536349;
        }
        if (*(char *)(*(int *)(iVar2 + 8) + 0x2d) != '\0') {
          FUN_00b3b310(param_2,0,iVar2,uVar5);
          return param_2;
        }
        FUN_00b3b310(param_2,1,local_8,uVar5);
        return param_2;
      }
    }
  }
LAB_00536349:
  puVar4 = (undefined4 *)FUN_00b3b6a0(local_10,uVar5);
  *param_2 = *puVar4;
  param_2[1] = puVar4[1];
  return param_2;
}



// --- FUN_00536380 @ 00536380 (229 bytes) ---

int __thiscall FUN_00536380(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aa18;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00b568d0(param_2);
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (iVar1 != *(int *)(param_1 + 4)) {
    if (*(uint *)(iVar1 + 0x24) < 0x10) {
      iVar2 = iVar1 + 0x10;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x10);
    }
    iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),iVar2,*(undefined4 *)(iVar1 + 0x20));
    if (-1 < iVar2) goto LAB_0053643f;
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  FUN_004095b0(param_2,0,0xffffffff);
  local_1c = 0;
  local_8 = 0;
  piVar3 = (int *)FUN_00536180(local_18,param_1,iVar1,local_38);
  param_1 = *piVar3;
  iVar1 = piVar3[1];
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
LAB_0053643f:
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (iVar1 == *(int *)(param_1 + 4)) {
    FUN_004dd294();
  }
  ExceptionList = local_10;
  return iVar1 + 0x28;
}



// --- FUN_00536470 @ 00536470 (38 bytes) ---

undefined4 __thiscall FUN_00536470(undefined4 param_1,byte param_2)

{
  FUN_00530860();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x4ac);
  }
  return param_1;
}



// --- FUN_005364a0 @ 005364a0 (88 bytes) ---

void FUN_005364a0(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 4) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 4);
  return;
}



// --- FUN_00536500 @ 00536500 (112 bytes) ---

void __fastcall FUN_00536500(undefined4 param_1,undefined4 param_2,char param_3,char param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  uVar1 = DAT_00d6fcd8;
  local_c = -(uint)(param_3 != '\0') & 2;
  local_8 = 0;
  if (param_4 != '\0') {
    local_10 = 1;
    iVar2 = FUN_00575b10(param_1,param_2,DAT_00d6fcd8,&local_10,0x100);
    if (iVar2 != 0) {
      return;
    }
  }
  local_10 = 2;
  FUN_00575b10(param_1,param_2,uVar1,&local_10,0x100);
  return;
}



// --- FUN_00536570 @ 00536570 (77 bytes) ---

void __fastcall FUN_00536570(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x50))();
  piVar1 = DAT_00d6fcd8;
  if (iVar2 != 0) {
    FUN_00575c60(param_2,param_3);
    (**(code **)(*piVar1 + 0xcc))(param_1);
    (**(code **)(*piVar1 + 0x104))(param_1,0x100);
  }
  return;
}



// --- FUN_005365c0 @ 005365c0 (219 bytes) ---

int __fastcall FUN_005365c0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar5 = DAT_00d6fcd8;
  iVar6 = *(int *)(param_1 + 0x2c);
  piVar1 = (int *)(param_1 + 0x2c);
  if ((iVar6 == 0) || (*(int *)(iVar6 + 8) != param_2)) {
    piVar3 = (int *)FUN_00575f30(param_2,param_2,DAT_00d6fcd8,&DAT_00d39770,0x100);
    piVar2 = (int *)*piVar1;
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar6 = piVar2[1] + -1;
        piVar2[1] = iVar6;
        UNLOCK();
        if (iVar6 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      *piVar1 = (int)piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
    if (*piVar1 == 0) {
      uVar4 = FUN_00575f30(param_2,param_2,uVar5,&DAT_00d39800,0x100);
      FUN_0045c950(uVar4);
      if (*piVar1 == 0) {
        uVar4 = FUN_00575f30(param_2,param_2,uVar5,&DAT_00d398d8,0x100);
        FUN_0045c950(uVar4);
        if (*piVar1 == 0) {
          uVar5 = FUN_00575f30(param_2,param_2,uVar5,&DAT_00d39848,0x100);
          FUN_0045c950(uVar5);
        }
      }
    }
    iVar6 = *piVar1;
  }
  return iVar6;
}



// --- FUN_005366a0 @ 005366a0 (650 bytes) ---

int * __fastcall FUN_005366a0(int param_1,char param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf60e6;
  local_10 = ExceptionList;
  piVar5 = (int *)(param_1 + 0x40);
  piVar6 = (int *)0x0;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0x40) == 0) {
    ExceptionList = &local_10;
    iVar2 = FUN_004d95b0(0xc4);
    local_8 = 0;
    if (iVar2 != 0) {
      piVar6 = (int *)FUN_0047cc50(0,0,1,1,1,4,1,2,1);
    }
    piVar3 = (int *)*piVar5;
    local_8 = 0xffffffff;
    if (piVar3 != piVar6) {
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar2 = piVar3[1] + -1;
        piVar3[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar3 + 4))();
        }
      }
      *piVar5 = (int)piVar6;
      if (piVar6 != (int *)0x0) {
        LOCK();
        piVar6[1] = piVar6[1] + 1;
        UNLOCK();
      }
    }
    FUN_0047c180(4,0,0);
    FUN_0047c760(0,0,0,0x3f800000,0x3f800000);
    FUN_0047ca90(0,0,0,0,0x3f800000,0x3f800000);
    *(ushort *)(*piVar5 + 0x38) = *(ushort *)(*piVar5 + 0x38) & 0xfff | 0x4000;
  }
  piVar6 = (int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar2 = FUN_004d95b0(0xc4);
    local_8 = 1;
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_0047cc50(0,1,1,1,1,4,1,2,1);
    }
    piVar1 = (int *)*piVar6;
    local_8 = 0xffffffff;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *piVar6 = (int)piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
    FUN_0047c180(4,0,0);
    FUN_0047c760(0,0,0,0x3f800000,0x3f800000);
    FUN_0047ca90(0,0,0,0,0x3f800000,0x3f800000);
    FUN_0047c900(0,&DAT_00d383a4);
    *(ushort *)(*piVar6 + 0x38) = *(ushort *)(*piVar6 + 0x38) & 0xfff | 0x4000;
  }
  if (param_3 == '\0') {
    piVar6 = piVar5;
  }
  iVar2 = *piVar6;
  iVar4 = FUN_004d95b0(0xf0);
  local_8 = 2;
  if (iVar4 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_0047d530(iVar2);
  }
  local_8 = 0xffffffff;
  if (param_2 != '\0') {
    FUN_0045c070(*(undefined4 *)(param_1 + 0x30));
  }
  FUN_0045c070(*(undefined4 *)(param_1 + 0x34));
  FUN_0045c070(*(undefined4 *)(param_1 + 0x38));
  FUN_0045c070(*(undefined4 *)(param_1 + 0x3c));
  FUN_0045b9f0();
  (**(code **)(*piVar5 + 0x58))(0);
  (**(code **)(*piVar5 + 0x54))(1);
  ExceptionList = local_10;
  return piVar5;
}



// --- FUN_00536930 @ 00536930 (632 bytes) ---

undefined4
FUN_00536930(int *param_1,uint param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int *param_7,byte param_8,int param_9,int *param_10,byte param_11,
            int param_12)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf612f;
  local_10 = ExceptionList;
  iVar6 = 0;
  ExceptionList = &local_10;
  uVar2 = FUN_005366a0(0);
  iVar3 = FUN_004d95b0(0x38);
  local_8 = 0;
  if (iVar3 != 0) {
    iVar6 = FUN_004608b0();
  }
  *(ushort *)(iVar6 + 0x1c) = *(ushort *)(iVar6 + 0x1c) & 0xfff1;
  local_8 = 0xffffffff;
  FUN_0047b5a0(param_4);
  FUN_0047b620(param_6);
  FUN_00506500(param_5);
  FUN_0045c070(iVar6);
  if (param_7 != (int *)0x0) {
    puVar4 = (undefined4 *)FUN_004d95b0(0x14);
    local_8 = 1;
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_0045f780();
      *puVar4 = &PTR_FUN_00c4aa68;
      puVar4[4] = 0;
    }
    local_8 = 0xffffffff;
    *(ushort *)(puVar4 + 1) =
         *(ushort *)(puVar4 + 1) & 0xc0ff | (ushort)(param_9 << 0xc) | (ushort)param_8 << 8;
    piVar5 = (int *)puVar4[2];
    if (piVar5 != param_7) {
      if (piVar5 != (int *)0x0) {
        LOCK();
        iVar3 = piVar5[1] + -1;
        piVar5[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar5 + 4))();
        }
      }
      puVar4[2] = param_7;
      LOCK();
      param_7[1] = param_7[1] + 1;
      UNLOCK();
    }
    FUN_00460d80(0,puVar4);
  }
  if (param_10 != (int *)0x0) {
    puVar4 = (undefined4 *)FUN_004d95b0(0x14);
    local_8 = 2;
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      FUN_0045f780();
      *puVar4 = &PTR_FUN_00c4aa68;
      puVar4[4] = 0;
    }
    local_8 = 0xffffffff;
    *(ushort *)(puVar4 + 1) =
         *(ushort *)(puVar4 + 1) & 0xc0ff | (ushort)(param_12 << 0xc) | (ushort)param_11 << 8;
    piVar5 = (int *)puVar4[2];
    if (piVar5 != param_10) {
      if (piVar5 != (int *)0x0) {
        LOCK();
        iVar3 = piVar5[1] + -1;
        piVar5[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar5 + 4))();
        }
      }
      puVar4[2] = param_10;
      LOCK();
      param_10[1] = param_10[1] + 1;
      UNLOCK();
    }
    FUN_00460d80(1,puVar4);
  }
  if (param_2 != 0) {
    iVar3 = FUN_004d95b0(0xd4);
    local_8 = 3;
    if (iVar3 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_005065d0();
    }
    piVar1 = (int *)*param_1;
    local_8 = 0xffffffff;
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar3 = piVar1[1] + -1;
        piVar1[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *param_1 = (int)piVar5;
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
    }
    *(uint *)(*param_1 + 0x1c) = ~param_2;
    iVar3 = *param_1;
    *(undefined4 *)(iVar3 + 0x78) = *param_3;
    *(undefined4 *)(iVar3 + 0x7c) = param_3[1];
    *(undefined4 *)(iVar3 + 0x80) = param_3[2];
    *(undefined4 *)(iVar3 + 0x84) = param_3[3];
    FUN_0045c070(*param_1);
  }
  FUN_0045b9f0();
  ExceptionList = local_10;
  return uVar2;
}



// --- FUN_00536bb0 @ 00536bb0 (296 bytes) ---

undefined4 FUN_00536bb0(char param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  piVar2 = DAT_00d6fcd8;
  if (param_1 == '\0') {
    iVar1 = **(int **)(param_2 + 0x24);
    while( true ) {
      iVar4 = *(int *)(param_2 + 0x24);
      if (param_2 == -0x20) {
        FUN_004dd294();
      }
      if (iVar1 == iVar4) break;
      uVar5 = 800;
      _param_1 = 600;
      piVar3 = (int *)(**(code **)(*piVar2 + 0x78))();
      if (piVar3 == (int *)0x0) {
        iVar4 = (**(code **)(*piVar2 + 0x80))();
        if (iVar4 != 0) {
          _param_1 = *(uint *)(iVar4 + 0xc);
          uVar5 = *(uint *)(iVar4 + 8);
        }
      }
      else {
        uVar5 = (**(code **)(*piVar3 + 0x48))(0);
        _param_1 = (**(code **)(*piVar3 + 0x4c))(0);
      }
      if (param_2 == -0x20) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(param_2 + 0x24)) {
        FUN_004dd294();
      }
      piVar3 = *(int **)(iVar1 + 0xc);
      if (iVar1 == *(int *)(param_2 + 0x24)) {
        FUN_004dd294();
      }
      _param_1 = _param_1 / *(uint *)(iVar1 + 0x10);
      uVar5 = uVar5 / *(uint *)(iVar1 + 0x10);
      (**(code **)(*piVar3 + 0x50))(uVar5,_param_1);
      FUN_00575c60(uVar5,_param_1);
      (**(code **)(*piVar2 + 0xcc))(piVar3);
      (**(code **)(*piVar2 + 0x104))(piVar3,0x100);
      FUN_00b36cd0();
    }
  }
  return 1;
}



// --- FUN_00536ce0 @ 00536ce0 (786 bytes) ---

void __fastcall FUN_00536ce0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_18 [4];
  uint local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf61d0;
  pvStack_10 = ExceptionList;
  piVar1 = (int *)*param_1;
  local_8 = 0xd;
  ExceptionList = &pvStack_10;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    ExceptionList = &pvStack_10;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *param_1 = 0;
  }
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[1] = 0;
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[2] = 0;
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[3] = 0;
  }
  uVar2 = param_1[6];
  if (uVar2 < (uint)param_1[5]) {
    FUN_004dd294();
  }
  local_14 = param_1[5];
  if ((uint)param_1[6] < local_14) {
    FUN_004dd294();
  }
  FUN_00a129d0(local_18,param_1 + 4,local_14,param_1 + 4,uVar2);
  FUN_00538210(*(undefined4 *)(param_1[9] + 4));
  *(int *)(param_1[9] + 4) = param_1[9];
  param_1[10] = 0;
  *(int *)param_1[9] = param_1[9];
  *(int *)(param_1[9] + 8) = param_1[9];
  piVar1 = (int *)param_1[0xb];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0xb] = 0;
  }
  piVar1 = (int *)param_1[0xc];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0xc] = 0;
  }
  piVar1 = (int *)param_1[0xd];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0xd] = 0;
  }
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0xe] = 0;
  }
  piVar1 = (int *)param_1[0xf];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0xf] = 0;
  }
  piVar1 = (int *)param_1[0x10];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x10] = 0;
  }
  piVar1 = (int *)param_1[0x11];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x11] = 0;
  }
  piVar1 = (int *)param_1[0x12];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x12] = 0;
  }
  piVar1 = (int *)param_1[0x12];
  local_8._0_1_ = 0xc;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x11];
  local_8._0_1_ = 0xb;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x10];
  local_8._0_1_ = 10;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0xf];
  local_8._0_1_ = 9;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0xe];
  local_8._0_1_ = 8;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0xd];
  local_8._0_1_ = 7;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0xc];
  local_8._0_1_ = 6;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0xb];
  local_8._0_1_ = 5;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_8 = CONCAT31(local_8._1_3_,4);
  FUN_00538b10(local_18,param_1 + 8,*(undefined4 *)param_1[9],param_1 + 8,(undefined4 *)param_1[9]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[9]);
}



// --- FUN_005370c0 @ 005370c0 (196 bytes) ---

int __fastcall FUN_005370c0(int param_1,uint param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_24;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  if ((*(int *)(param_1 + 0x14) == 0) ||
     ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2) <= param_2)) {
    local_8 = (undefined1 *)&local_24;
    local_24 = 0;
    FUN_00538be0(param_2 + 1);
  }
  iVar5 = 1 << ((byte)param_2 & 0x1f);
  local_24 = 0x100;
  local_10 = 2;
  local_14 = 2;
  local_c = 0;
  piVar6 = (int *)FUN_00575b10(iVar5,iVar5,DAT_00d6fcd8,&local_14);
  if ((*(int *)(param_1 + 0x14) == 0) ||
     ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2) <= param_2)) {
    local_24 = 0x537147;
    FUN_004dd294();
  }
  iVar5 = *(int *)(param_1 + 0x14);
  piVar4 = *(int **)(iVar5 + param_2 * 4);
  puVar2 = (undefined4 *)(iVar5 + param_2 * 4);
  if (piVar4 != piVar6) {
    if (piVar4 != (int *)0x0) {
      piVar1 = piVar4 + 1;
      LOCK();
      iVar3 = *piVar1;
      iVar5 = *piVar1;
      *piVar1 = iVar3 + -1;
      UNLOCK();
      if (iVar3 + -1 == 0) {
        local_24 = 0x53716b;
        iVar5 = (**(code **)(*piVar4 + 4))();
      }
    }
    *puVar2 = piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  return iVar5;
}



// --- FUN_00537190 @ 00537190 (106 bytes) ---

undefined4 __fastcall FUN_00537190(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x14);
  uVar2 = 0x1f;
  if (param_2 != 0) {
    for (; param_2 >> uVar2 == 0; uVar2 = uVar2 - 1) {
    }
  }
  if ((iVar1 != 0) && (uVar2 < (uint)(*(int *)(param_1 + 0x18) - iVar1 >> 2))) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x18) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(param_1 + 0x14) + uVar2 * 4) != 0) goto LAB_005371d1;
  }
  FUN_005370c0();
LAB_005371d1:
  iVar1 = *(int *)(param_1 + 0x14);
  if ((iVar1 != 0) && (uVar2 < (uint)(*(int *)(param_1 + 0x18) - iVar1 >> 2))) {
    return *(undefined4 *)(iVar1 + uVar2 * 4);
  }
  FUN_004dd294();
  return *(undefined4 *)(*(int *)(param_1 + 0x14) + uVar2 * 4);
}



// --- FUN_00537200 @ 00537200 (117 bytes) ---

void __fastcall FUN_00537200(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf61e2;
  local_10 = ExceptionList;
  if (param_2 != (int *)0x0) {
    piVar1 = param_2 + 1;
    LOCK();
    ExceptionList = &local_10;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    local_8 = 0;
    local_14 = param_2;
    puVar3 = (undefined4 *)FUN_00538e90(&local_14);
    *puVar3 = param_3;
    local_8 = 0xffffffff;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00537280 @ 00537280 (1308 bytes) ---

int ** __fastcall FUN_00537280(int **param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int **local_38;
  int *local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int **local_18;
  int **local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf62f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = (int *)0x0;
  param_1[1] = (int *)0x0;
  param_1[2] = (int *)0x0;
  param_1[3] = (int *)0x0;
  param_1[5] = (int *)0x0;
  param_1[6] = (int *)0x0;
  param_1[7] = (int *)0x0;
  local_8._0_1_ = 4;
  local_8._1_3_ = 0;
  local_38 = (int **)0x5372cd;
  local_18 = param_1;
  piVar3 = (int *)FUN_00b28680();
  param_1[9] = piVar3;
  *(undefined1 *)((int)piVar3 + 0x15) = 1;
  param_1[9][1] = (int)param_1[9];
  *param_1[9] = (int)param_1[9];
  param_1[9][2] = (int)param_1[9];
  param_1[10] = (int *)0x0;
  param_1[0xb] = (int *)0x0;
  param_1[0xc] = (int *)0x0;
  param_1[0xd] = (int *)0x0;
  param_1[0xe] = (int *)0x0;
  param_1[0xf] = (int *)0x0;
  param_1[0x10] = (int *)0x0;
  param_1[0x11] = (int *)0x0;
  param_1[0x12] = (int *)0x0;
  local_14 = (int **)&local_38;
  local_38 = (int **)0x0;
  local_8._0_1_ = 0xd;
  FUN_00538be0(1);
  local_38 = (int **)0x24;
  piVar3 = (int *)FUN_004d95b0();
  local_8._0_1_ = 0xe;
  local_14 = (int **)piVar3;
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    local_38 = (int **)0x537335;
    FUN_0045ab60();
    *piVar3 = (int)NiAlphaProperty::vftable;
    *(undefined1 *)(piVar3 + 8) = 0;
    piVar3[7] = 0x10000ec;
  }
  piVar4 = param_1[0xc];
  local_8._0_1_ = 0xd;
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar2 = piVar4[1] + -1;
      piVar4[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        local_38 = (int **)0x53736c;
        (**(code **)(*piVar4 + 4))();
      }
    }
    param_1[0xc] = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  param_1[0xc][7] = param_1[0xc][7] | 1;
  param_1[0xc][7] = param_1[0xc][7] & 0xfffffdff;
  local_38 = (int **)0x30;
  piVar3 = (int *)FUN_004d95b0();
  local_8._0_1_ = 0xf;
  local_14 = (int **)piVar3;
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    local_38 = (int **)0x5373ae;
    FUN_0045ab60();
    *piVar3 = (int)&PTR_FUN_00c4d550;
    piVar3[9] = 0;
    piVar3[10] = 0;
    piVar3[0xb] = 0;
    *(undefined2 *)(piVar3 + 7) = 0;
    piVar3[8] = 0x3f800000;
    piVar3[9] = DAT_00d6f92c;
    piVar3[10] = DAT_00d6f930;
    piVar3[0xb] = DAT_00d6f934;
  }
  piVar4 = param_1[0xd];
  local_8._0_1_ = 0xd;
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar2 = piVar4[1] + -1;
      piVar4[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        local_38 = (int **)0x53740a;
        (**(code **)(*piVar4 + 4))();
      }
    }
    param_1[0xd] = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  *(ushort *)(param_1[0xd] + 7) = *(ushort *)(param_1[0xd] + 7) & 0xfffe;
  local_38 = (int **)0x20;
  piVar3 = (int *)FUN_004d95b0();
  local_8._0_1_ = 0x10;
  local_14 = (int **)piVar3;
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    local_38 = (int **)0x537447;
    FUN_0045ab60();
    *piVar3 = (int)NiVertexColorProperty::vftable;
    *(undefined2 *)(piVar3 + 7) = 8;
  }
  piVar4 = param_1[0xe];
  local_8._0_1_ = 0xd;
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar2 = piVar4[1] + -1;
      piVar4[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        local_38 = (int **)0x537479;
        (**(code **)(*piVar4 + 4))();
      }
    }
    param_1[0xe] = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  *(ushort *)(param_1[0xe] + 7) = *(ushort *)(param_1[0xe] + 7) & 0xfff7;
  local_38 = (int **)0x20;
  *(ushort *)(param_1[0xe] + 7) = *(ushort *)(param_1[0xe] + 7) & 0xffdf | 0x10;
  piVar3 = (int *)FUN_004d95b0();
  local_8._0_1_ = 0x11;
  local_14 = (int **)piVar3;
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    local_38 = (int **)0x5374c7;
    FUN_0045ab60();
    *piVar3 = (int)NiZBufferProperty::vftable;
    *(undefined2 *)(piVar3 + 7) = 0xf;
  }
  piVar4 = param_1[0xf];
  local_8 = CONCAT31(local_8._1_3_,0xd);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar2 = piVar4[1] + -1;
      piVar4[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        local_38 = (int **)0x5374f9;
        (**(code **)(*piVar4 + 4))();
      }
    }
    param_1[0xf] = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  *(ushort *)(param_1[0xf] + 7) = *(ushort *)(param_1[0xf] + 7) & 0xfffe;
  *(ushort *)(param_1[0xf] + 7) = *(ushort *)(param_1[0xf] + 7) & 0xfffd;
  local_38 = DAT_00d6fcd8;
  local_14 = DAT_00d6fcd8;
  piVar4 = (int *)FUN_005758d0(1);
  piVar3 = param_1[1];
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar2 = piVar3[1] + -1;
      piVar3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        local_38 = (int **)0x53754f;
        (**(code **)(*piVar3 + 4))();
      }
    }
    param_1[1] = piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  if (param_1[1] != (int *)0x0) {
    iVar2 = *param_1[1];
    local_38 = (int **)0x537578;
    local_38 = (int **)(*(code *)(*local_14)[0x1f])();
    (**(code **)(iVar2 + 0x68))();
  }
  local_38 = param_1;
  FUN_00538140(FUN_00536bb0);
  local_38 = (int **)0x0;
  piVar4 = (int *)FUN_005366a0();
  piVar3 = *param_1;
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar2 = piVar3[1] + -1;
      piVar3[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        local_38 = (int **)0x5375b7;
        (**(code **)(*piVar3 + 4))();
      }
    }
    *param_1 = piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  piVar3 = *param_1;
  uVar1 = piVar3[0x32];
  while (uVar1 < 0x18) {
    local_24 = local_14[6];
    local_28 = (int *)0x0;
    if (local_24 != (int *)0x0) {
      LOCK();
      local_24[1] = local_24[1] + 1;
      UNLOCK();
    }
    local_20 = 0xffffffff;
    local_1c = 1;
    iVar2 = piVar3[0x31];
    local_8._1_3_ = (undefined3)((uint)local_8 >> 8);
    local_8._0_1_ = 0x12;
    if (piVar3[0x32] == iVar2) {
      if (iVar2 == 0) {
        local_38 = (int **)0x1;
      }
      else {
        local_38 = (int **)(iVar2 * 2);
      }
      FUN_00465190();
    }
    piVar3[0x32] = piVar3[0x32] + 1;
    local_38 = &local_28;
    FUN_00464790();
    local_8._0_1_ = 0x13;
    if (local_24 != (int *)0x0) {
      LOCK();
      iVar2 = local_24[1] + -1;
      local_24[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        local_38 = (int **)0x537667;
        (**(code **)(*local_24 + 4))();
      }
    }
    local_8 = CONCAT31(local_8._1_3_,0xd);
    if (local_28 != (int *)0x0) {
      LOCK();
      iVar2 = local_28[1] + -1;
      local_28[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        local_38 = (int **)0x537685;
        (**(code **)(*local_28 + 4))();
      }
    }
    uVar1 = piVar3[0x32];
  }
  local_38 = (int **)0x38;
  local_14 = (int **)FUN_004d95b0();
  local_8._0_1_ = 0x14;
  if (local_14 == (int **)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    local_38 = (int **)0x5376ab;
    piVar3 = (int *)FUN_004608b0();
  }
  piVar4 = param_1[2];
  local_8._0_1_ = 0xd;
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar2 = piVar4[1] + -1;
      piVar4[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        local_38 = (int **)0x5376d3;
        (**(code **)(*piVar4 + 4))();
      }
    }
    param_1[2] = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  *(ushort *)(param_1[2] + 7) = *(ushort *)(param_1[2] + 7) & 0xfff1;
  local_38 = (int **)0x0;
  FUN_0047b620();
  local_38 = (int **)0x1;
  FUN_00506500();
  local_38 = (int **)param_1[2];
  FUN_0045c070();
  local_38 = (int **)0xd4;
  local_14 = (int **)FUN_004d95b0();
  local_8._0_1_ = 0x15;
  if (local_14 == (int **)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    local_38 = (int **)0x53772d;
    piVar3 = (int *)FUN_005065d0();
  }
  piVar4 = param_1[3];
  local_8 = CONCAT31(local_8._1_3_,0xd);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar2 = piVar4[1] + -1;
      piVar4[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        local_38 = (int **)0x537755;
        (**(code **)(*piVar4 + 4))();
      }
    }
    param_1[3] = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  local_38 = (int **)param_1[3];
  FUN_0045c070();
  local_38 = (int **)0x1;
  FUN_0045b550(0);
  local_38 = (int **)0x537789;
  FUN_0045b9f0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_005377a0 @ 005377a0 (658 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_005377a0(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 *param_5,
            undefined4 *param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  uint local_8;
  
  iVar7 = (**(code **)(*param_2 + 0x78))();
  if (iVar7 != 0) {
    FUN_004fb9a0();
  }
  piVar8 = param_7;
  if (param_7 == (int *)0x0) {
    (**(code **)(*param_3 + 0x48))();
    (**(code **)(*param_3 + 0x4c))();
    piVar8 = (int *)FUN_00537190();
    if (piVar8 == (int *)0x0) goto LAB_00537a18;
  }
  iVar3 = *param_1;
  iVar1 = param_2[0x204];
  iVar2 = param_2[0x205];
  param_7 = (int *)0x5;
  local_8 = 6;
  switch(param_4) {
  case 0:
    param_7 = (int *)0x3;
    local_8 = 4;
    break;
  case 1:
    param_7 = (int *)0x5;
    local_8 = 6;
    break;
  case 2:
    param_7 = (int *)0xf;
    local_8 = 0xf;
    break;
  case 3:
    param_7 = (int *)0x12;
    local_8 = 0x13;
  }
  uVar9 = (**(code **)(*piVar8 + 0x50))();
  (**(code **)(*(int *)param_1[1] + 100))(uVar9,0);
  cVar6 = FUN_004fb8a0(param_1[1],0);
  if (cVar6 != '\0') {
    iVar10 = (**(code **)(*param_3 + 0x48))();
    fVar5 = (float)iVar10;
    if (iVar10 < 0) {
      fVar5 = fVar5 + _DAT_00c48174;
    }
    pcVar4 = *(code **)(*param_3 + 0x4c);
    param_2[0x204] = (int)(_DAT_00c468a0 / fVar5);
    iVar10 = (*pcVar4)();
    fVar5 = (float)iVar10;
    if (iVar10 < 0) {
      fVar5 = fVar5 + _DAT_00c48174;
    }
    param_2[0x205] = (int)(1.0 / fVar5);
    FUN_0047b5a0(param_3);
    *(uint *)(param_1[3] + 0x1c) = ~(uint)param_7;
    iVar10 = param_1[3];
    *(undefined4 *)(iVar10 + 0x78) = *param_5;
    *(undefined4 *)(iVar10 + 0x7c) = param_5[1];
    *(undefined4 *)(iVar10 + 0x80) = param_5[2];
    *(undefined4 *)(iVar10 + 0x84) = param_5[3];
    *(uint *)(iVar3 + 0xcc) = (uint)param_7;
    (**(code **)(*(int *)*param_1 + 0x88))(param_2);
    FUN_004fb9a0();
  }
  uVar9 = (**(code **)(*param_3 + 0x50))();
  (**(code **)(*(int *)param_1[1] + 100))(uVar9,0);
  cVar6 = FUN_004fb8a0(param_1[1],0);
  if (cVar6 != '\0') {
    iVar10 = (**(code **)(*piVar8 + 0x48))();
    fVar5 = (float)iVar10;
    if (iVar10 < 0) {
      fVar5 = fVar5 + _DAT_00c48174;
    }
    pcVar4 = *(code **)(*piVar8 + 0x4c);
    param_2[0x204] = (int)(_DAT_00c468a0 / fVar5);
    iVar10 = (*pcVar4)();
    fVar5 = (float)iVar10;
    if (iVar10 < 0) {
      fVar5 = fVar5 + _DAT_00c48174;
    }
    param_2[0x205] = (int)(1.0 / fVar5);
    FUN_0047b5a0(piVar8);
    *(uint *)(param_1[3] + 0x1c) = ~local_8;
    iVar10 = param_1[3];
    *(undefined4 *)(iVar10 + 0x78) = *param_6;
    *(undefined4 *)(iVar10 + 0x7c) = param_6[1];
    *(undefined4 *)(iVar10 + 0x80) = param_6[2];
    *(undefined4 *)(iVar10 + 0x84) = param_6[3];
    *(uint *)(iVar3 + 0xcc) = local_8;
    (**(code **)(*(int *)*param_1 + 0x88))(param_2);
    FUN_004fb9a0();
  }
  (**(code **)(*(int *)param_1[1] + 100))(0,0);
  param_2[0x204] = iVar1;
  param_2[0x205] = iVar2;
LAB_00537a18:
  if (iVar7 != 0) {
    FUN_004fb8a0(iVar7,0);
  }
  return;
}



// --- FUN_00537a50 @ 00537a50 (589 bytes) ---

undefined4 __fastcall FUN_00537a50(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  int *local_10;
  uint local_c;
  undefined1 uStack_5;
  
  local_10 = param_2;
  if ((*(int *)(param_1 + 0x14) == 0) ||
     (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2 == 0)) {
    FUN_004dd294();
  }
  if (**(int **)(param_1 + 0x14) == 0) {
    local_c = 800;
    uVar5 = 600;
    piVar2 = (int *)(**(code **)(*param_2 + 0x78))();
    piVar6 = local_10;
    if (piVar2 == (int *)0x0) {
      iVar3 = (**(code **)(*local_10 + 0x80))();
      if (iVar3 != 0) {
        local_c = *(uint *)(iVar3 + 8);
        uVar5 = *(uint *)(iVar3 + 0xc);
      }
    }
    else {
      local_c = (**(code **)(*piVar2 + 0x48))(0);
      uVar5 = (**(code **)(*piVar2 + 0x4c))(0);
      piVar6 = local_10;
    }
    local_1c = 0;
    local_20 = 2;
    local_18 = 0;
    if ((*(int *)(param_1 + 0x14) == 0) ||
       (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2 == 0)) {
      FUN_004dd294();
    }
    local_14 = *(int **)(param_1 + 0x14);
    piVar2 = (int *)FUN_00575b10(local_c,uVar5,piVar6,&local_20,0x100);
    piVar6 = (int *)*local_14;
    if (piVar6 != piVar2) {
      if (piVar6 != (int *)0x0) {
        LOCK();
        iVar3 = piVar6[1] + -1;
        piVar6[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar6 + 4))();
        }
      }
      *local_14 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        LOCK();
        piVar2[1] = piVar2[1] + 1;
        UNLOCK();
      }
    }
    if ((*(int *)(param_1 + 0x14) == 0) ||
       (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2 == 0)) {
      FUN_004dd294();
    }
    if (**(int **)(param_1 + 0x14) == 0) {
      iVar3 = 0x1f;
      if (local_c != 0) {
        for (; local_c >> iVar3 == 0; iVar3 = iVar3 + -1) {
        }
      }
      if (local_c != 1 << ((byte)iVar3 & 0x1f)) {
        local_c = 2 << ((byte)iVar3 & 0x1f);
      }
      local_14 = (int *)0x1f;
      if (uVar5 != 0) {
        for (; uVar5 >> (int)local_14 == 0; local_14 = (int *)((int)local_14 + -1)) {
        }
      }
      if (uVar5 != 1 << ((byte)local_14 & 0x1f)) {
        uVar5 = 2 << ((byte)local_14 & 0x1f);
      }
      if ((*(int *)(param_1 + 0x14) == 0) ||
         (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2 == 0)) {
        FUN_004dd294();
      }
      uVar4 = FUN_00575b10(local_c,uVar5,local_10,&local_20,0x100);
      FUN_0045c950(uVar4);
    }
    if ((*(int *)(param_1 + 0x14) == 0) ||
       (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2 == 0)) {
      FUN_004dd294();
    }
    FUN_00537200(1);
    param_2 = local_10;
  }
  if ((*(int *)(param_1 + 0x14) == 0) ||
     (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2 == 0)) {
    FUN_004dd294();
  }
  piVar6 = (int *)**(int **)(param_1 + 0x14);
  if (piVar6 == (int *)0x0) {
    DAT_00d715ac = "error.log";
    FUN_004fe9a0(&uStack_5,"GetCurrentBackBuffer Failed!");
  }
  else {
    local_14 = (int *)(**(code **)(*param_2 + 0x80))();
    iVar3 = *local_14;
    uVar4 = (**(code **)(*piVar6 + 0x50))(0,0,0);
    (**(code **)(iVar3 + 0x48))(uVar4);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  if ((puVar1 != (undefined4 *)0x0) && (*(int *)(param_1 + 0x18) - (int)puVar1 >> 2 != 0)) {
    return *puVar1;
  }
  FUN_004dd294();
  return **(undefined4 **)(param_1 + 0x14);
}



// --- FUN_00537ca0 @ 00537ca0 (405 bytes) ---

int __fastcall FUN_00537ca0(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_40 [6];
  undefined4 local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  piVar1 = *(int **)(param_2 + 0xac);
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  local_10 = (int *)0x0;
  iVar4 = 0;
  iVar3 = FUN_00537a50();
  if (((iVar3 != 0) && (*(int *)(iVar3 + 0x28) != 0)) &&
     (piVar2 = *(int **)(*(int *)(iVar3 + 0x28) + 0x5c), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x48))(piVar2,0,&local_8);
    if (local_8 == (int *)0x0) goto LAB_00537e0e;
    iVar3 = (**(code **)(*local_8 + 0x30))(local_8,local_40);
    if (((-1 < iVar3) && (local_40[0] == 0x16)) &&
       (iVar3 = (**(code **)(*piVar1 + 0x5c))(piVar1,local_28,local_24,1,0,0x16,2,&local_c,0),
       -1 < iVar3)) {
      (**(code **)(*local_c + 0x48))(local_c,0,&local_10);
      if (local_8 == (int *)0x0) goto LAB_00537e0e;
      if (((local_10 != (int *)0x0) &&
          (iVar3 = (**(code **)(*piVar1 + 0x80))(piVar1,local_8,local_10), iVar3 == 0)) &&
         (iVar3 = (**(code **)(*local_c + 0x4c))(local_c,0,&local_20,0,0x10), -1 < iVar3)) {
        local_18 = FUN_00470ac0(local_28,local_24,&DAT_00d390f8,1,1);
        if (local_18 != 0) {
          iVar5 = **(int **)(local_18 + 0x54) * *(int *)(local_18 + 100);
          iVar3 = **(int **)(local_18 + 0x5c) + *(int *)(local_18 + 0x50);
          local_14 = 0;
          iVar4 = local_1c;
          if (local_24 != 0) {
            do {
              FUN_0040b1a0(iVar3,iVar4,iVar5);
              local_14 = local_14 + 1;
              iVar3 = iVar3 + iVar5;
              iVar4 = iVar4 + local_20;
            } while (local_14 < local_24);
          }
        }
        (**(code **)(*local_c + 0x50))(local_c,0);
        iVar4 = local_18;
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
LAB_00537e0e:
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 8))(local_10);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return iVar4;
}



// --- FUN_00537e40 @ 00537e40 (378 bytes) ---

void __fastcall FUN_00537e40(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf630c;
  local_10 = ExceptionList;
  piVar5 = (int *)0x0;
  ExceptionList = &local_10;
  local_14 = param_2;
  if (*(int *)(param_1 + 0x48) == 0) {
    ExceptionList = &local_10;
    uVar3 = FUN_00537a50();
    iVar4 = FUN_004d95b0(0x17c);
    local_8 = 0;
    if (iVar4 != 0) {
      piVar5 = (int *)FUN_00474510();
    }
    piVar1 = *(int **)(param_1 + 0x48);
    local_8 = 0xffffffff;
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar4 = piVar1[1] + -1;
        piVar1[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)(param_1 + 0x48) = piVar5;
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
    }
    FUN_00506580(uVar3);
    *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x150) = 2;
    *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x148) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x14c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x154) = 1;
    FUN_00474640();
    puVar6 = &DAT_00d38458;
    puVar7 = (undefined4 *)(*(int *)(param_1 + 0x48) + 0xe4);
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    iVar4 = *(int *)(param_1 + 0x48);
    *(undefined4 *)(iVar4 + 0x108) = DAT_00d6f920;
    *(undefined4 *)(iVar4 + 0x10c) = DAT_00d6f924;
    *(undefined4 *)(iVar4 + 0x110) = DAT_00d6f928;
    *(undefined1 *)(*(int *)(param_1 + 0x48) + 0x158) = 0;
    FUN_0046c2b0(1,0);
    FUN_0045b550(0,1);
  }
  piVar5 = (int *)FUN_00464900(&local_14);
  iVar4 = *piVar5;
  if (local_14 != (int *)0x0) {
    LOCK();
    iVar2 = local_14[1] + -1;
    local_14[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*local_14 + 4))();
    }
  }
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(param_1 + 0x48);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00537fc0 @ 00537fc0 (175 bytes) ---

int __fastcall FUN_00537fc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = DAT_00d6fcd8;
  piVar2 = (int *)(**(code **)(*DAT_00d6fcd8 + 0x78))();
  if (piVar2 == (int *)0x0) {
    (**(code **)(*piVar1 + 0x80))();
  }
  else {
    (**(code **)(*piVar2 + 0x48))(0);
    (**(code **)(*piVar2 + 0x4c))(0);
  }
  iVar3 = FUN_00536500(param_1,param_2);
  if (iVar3 != 0) {
    if (DAT_00d72004 == 0) {
      FUN_00506870();
    }
    FUN_00537200(param_3);
  }
  return iVar3;
}



// --- FUN_00538070 @ 00538070 (92 bytes) ---

int * FUN_00538070(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_3;
    if (piVar1 != (int *)*param_1) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      iVar2 = *param_1;
      *param_3 = iVar2;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        UNLOCK();
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_005380d0 @ 005380d0 (26 bytes) ---

void __fastcall FUN_005380d0(int *param_1)

{
  int iVar1;
  
  param_1 = (int *)*param_1;
  if (param_1 != (int *)0x0) {
    LOCK();
    iVar1 = param_1[1] + -1;
    param_1[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x005380e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_005380f0 @ 005380f0 (69 bytes) ---

int FUN_005380f0(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_008fb010(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + (param_2 - param_1 >> 2) * -4;
}



// --- FUN_00538140 @ 00538140 (118 bytes) ---

ushort __fastcall FUN_00538140(int param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x902);
  if (*(ushort *)(param_1 + 0x900) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(param_1 + 0x906) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&stack0x00000004);
  if (*(ushort *)(param_1 + 0x910) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(param_1 + 0x916) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&stack0x00000008);
  return uVar1;
}



// --- FUN_005381c0 @ 005381c0 (80 bytes) ---

void FUN_005381c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 undefined1 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00401370(0x18);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = param_1;
    puVar2[1] = param_2;
    puVar2[2] = param_3;
    iVar1 = *param_4;
    puVar2[3] = iVar1;
    if (iVar1 != 0) {
      LOCK();
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      UNLOCK();
    }
    puVar2[4] = param_4[1];
    *(undefined1 *)(puVar2 + 5) = param_5;
    *(undefined1 *)((int)puVar2 + 0x15) = 0;
  }
  return;
}



// --- FUN_00538210 @ 00538210 (71 bytes) ---

void FUN_00538210(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x15) == '\0') {
    FUN_00538210(*(undefined4 *)(param_1 + 8));
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return;
}



// --- FUN_00538270 @ 00538270 (101 bytes) ---

void FUN_00538270(void)

{
  code *pcVar1;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  pvStack_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = 0;
  ExceptionList = &pvStack_10;
  FUN_004096a0("vector<T> too long",0x12);
  local_8 = 0;
  FUN_004097a0(local_2c);
  local_54[0] = std::length_error::vftable;
  __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_005382e0 @ 005382e0 (431 bytes) ---

void __thiscall
FUN_005382e0(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x1ffffffd < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_005381c0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar5;
    **(undefined4 **)(param_1 + 4) = piVar5;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar5;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
    }
  }
  else {
    *param_4 = piVar5;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x14);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_00b56810(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        FUN_00a41bf0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x14) == '\0') {
        *(undefined1 *)(piVar2 + 5) = 1;
        *(undefined1 *)(iVar4 + 0x14) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x14) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00a41bf0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        FUN_00b56810(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x14);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x14) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00538490 @ 00538490 (667 bytes) ---

void FUN_00538490(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aa18;
  pvStack_10 = ExceptionList;
  piVar2 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x15) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar2 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar2;
  FUN_00b36cd0();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x15) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x15) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x15) == '\0') {
          piVar7[1] = (int)piVar5;
        }
        *piVar5 = (int)piVar7;
        param_3[2] = piVar2[2];
        *(int **)(piVar2[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar2[1];
        if ((int *)*puVar1 == piVar2) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar2[1];
      iVar6 = param_3[5];
      *(char *)(param_3 + 5) = (char)piVar2[5];
      *(char *)(piVar2 + 5) = (char)iVar6;
      goto LAB_005385fa;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x15) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == piVar2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar2) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      piVar3 = (int *)FUN_00b28190(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      uVar4 = FUN_009be7b0(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_005385fa:
  if ((char)local_18[5] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[5] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar2 + 5) = 0;
            FUN_00b56810(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) != '\x01') || (*(char *)(piVar5[2] + 0x14) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x14) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                FUN_00a41bf0(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 5) = (char)piVar2[5];
              *(undefined1 *)(piVar2 + 5) = 1;
              *(undefined1 *)(piVar5[2] + 0x14) = 1;
              FUN_00b56810(piVar2);
              break;
            }
LAB_005386b8:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar2 + 5) = 0;
            FUN_00a41bf0(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) == '\x01') && (*(char *)(*piVar5 + 0x14) == '\x01'))
            goto LAB_005386b8;
            if (*(char *)(*piVar5 + 0x14) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              FUN_00b56810(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 5) = (char)piVar2[5];
            *(undefined1 *)(piVar2 + 5) = 1;
            *(undefined1 *)(*piVar5 + 0x14) = 1;
            FUN_00a41bf0(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 5) = 1;
  }
  piVar2 = (int *)local_18[3];
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar6 = piVar2[1] + -1;
    piVar2[1] = iVar6;
    UNLOCK();
    if (iVar6 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_00538760 @ 00538760 (43 bytes) ---

void __thiscall FUN_00538760(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_008fb150(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}




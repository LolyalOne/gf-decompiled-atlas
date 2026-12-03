// === GrandFantasia.exe FULL DECOMPILE batch_0493.c (funcs 19681..19720 / 52225) ===

// --- FUN_00959530 @ 00959530 (462 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00959530(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 ***pppuVar7;
  undefined4 **local_28 [5];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  piVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17518;
  local_10 = ExceptionList;
  if ((param_1 != (int *)0x0) && (param_1[3] != 0)) {
    piVar1 = *(int **)(param_1[3] + 8);
    ExceptionList = &local_10;
    if (*param_2 != 0) {
      ExceptionList = &local_10;
      (**(code **)(*piVar1 + 0x8c))(&param_1,*param_2);
      if (param_1 != (int *)0x0) {
        LOCK();
        iVar3 = param_1[1] + -1;
        param_1[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*param_1 + 4))();
        }
      }
      FUN_00621130();
      FUN_00620cd0();
      piVar2 = (int *)*piVar4;
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar3 = piVar2[1] + -1;
        piVar2[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
        *piVar4 = 0;
      }
    }
    if (param_3 == 0) {
      FUN_0045b550(_DAT_00d7136c,1);
      (**(code **)(*piVar1 + 0x4c))();
      FUN_0045b9f0();
      FUN_0045bbf0();
      ExceptionList = local_10;
      return;
    }
    uVar5 = FUN_009ecf20(10);
    uVar6 = FUN_004fea80("s%05d",param_3);
    FUN_00409840(uVar6);
    local_8 = 0;
    pppuVar7 = (undefined4 ***)local_28[0];
    if (local_14 < 0x10) {
      pppuVar7 = local_28;
    }
    uVar6 = FUN_009ecfc0(pppuVar7);
    uVar6 = FUN_009eadf0(uVar6);
    FUN_0045c950(uVar6);
    FUN_009ecf70(uVar5);
    if (*piVar4 != 0) {
      param_3 = FUN_00455150(&DAT_00ca7410);
      local_8._0_1_ = 1;
      FUN_004b8140(&param_3);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00401710();
      FUN_009f3310(piVar1,*piVar4,1);
      FUN_0045b550(_DAT_00d7136c,1);
      (**(code **)(*piVar1 + 0x4c))();
      FUN_0045b9f0();
      FUN_0045bbf0();
      FUN_0045e880(*piVar4);
    }
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00959710 @ 00959710 (332 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00959710(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_2c [4];
  undefined4 ***local_28 [5];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1752a;
  local_10 = ExceptionList;
  if (*(char *)(param_1 + 0x288) != '\0') {
    fVar1 = _DAT_00d7136c - *(float *)(param_1 + 0x284);
    if (_DAT_00c8a20c < fVar1 != (NAN(_DAT_00c8a20c) || NAN(fVar1))) {
      ExceptionList = &local_10;
      *(undefined1 *)(param_1 + 0x288) = 0;
      FUN_0063d4c0(*(undefined1 *)(param_1 + 0x28c),8,&DAT_00c4f132);
      ExceptionList = local_10;
      return;
    }
    if ((*(int *)(param_1 + 0x25c) != 0) && (fVar1 < _DAT_00c8a20c)) {
      ExceptionList = &local_10;
      iVar2 = FUN_004dcc30();
      uVar3 = FUN_005f96d0(0x3361);
      FUN_00409840(uVar3);
      local_8 = 0;
      uVar3 = FUN_004fea80(&DAT_00c48228,iVar2);
      FUN_004ff500(local_2c,&DAT_00c4f13c,uVar3);
      if (local_14 < 0x10) {
        local_28[0] = local_28;
      }
      (**(code **)(**(int **)(param_1 + 0x25c) + 0x48))(local_28[0],DAT_00d44290,1);
      if (iVar2 < 10) {
        FUN_009cc260(0xff);
      }
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
  }
  return;
}



// --- FUN_00959860 @ 00959860 (2483 bytes) ---

void __thiscall FUN_00959860(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  switch(param_2) {
  case 0:
    FUN_00957f90(*(undefined4 *)(param_1 + 0xd4),0xbb9,param_1 + 0x100);
    return;
  case 1:
    FUN_00957f90(*(undefined4 *)(param_1 + 0x164),0xbb9,param_1 + 400);
    return;
  case 2:
    FUN_00957f90(*(undefined4 *)(param_1 + 0xd4),0xc25,param_1 + 0x100);
    FUN_00958030(*(undefined4 *)(param_1 + 0xd4),0x3d);
    return;
  case 3:
    FUN_00957f90(*(undefined4 *)(param_1 + 0x164),0xc25,param_1 + 400);
    FUN_00958030(*(undefined4 *)(param_1 + 0x164),0x3d);
    return;
  case 4:
  case 5:
    if (param_3 == 1) {
      FUN_00959530(*(undefined4 *)(param_1 + 0xd4),param_1 + 0x150,0x167b1);
      FUN_00959530(*(undefined4 *)(param_1 + 0x164),param_1 + 0x1e0,0);
      FUN_00957f90(*(undefined4 *)(param_1 + 0xd4),0xc2a,param_1 + 0x100);
      FUN_00957f90(*(undefined4 *)(param_1 + 0x164),0xc2d,param_1 + 400);
      uVar1 = FUN_00959060(*(undefined4 *)(param_1 + 0xd0),*(uint *)(param_1 + 0x274) % 5 + 0x193);
      *(undefined4 *)(param_1 + 0x148) = uVar1;
      iVar2 = (*(uint *)(param_1 + 0x274) & 1) + 0x19f;
    }
    else if (param_3 == 2) {
      FUN_00959530(*(undefined4 *)(param_1 + 0xd4),param_1 + 0x150,0x167bb);
      FUN_00959530(*(undefined4 *)(param_1 + 0x164),param_1 + 0x1e0,0);
      FUN_00957f90(*(undefined4 *)(param_1 + 0xd4),0xc29,param_1 + 0x100);
      FUN_00957f90(*(undefined4 *)(param_1 + 0x164),0xc2c,param_1 + 400);
      uVar1 = FUN_00959060(*(undefined4 *)(param_1 + 0xd0),*(uint *)(param_1 + 0x274) % 5 + 0x18e);
      *(undefined4 *)(param_1 + 0x148) = uVar1;
      iVar2 = (*(uint *)(param_1 + 0x274) & 1) + 0x19d;
    }
    else {
      if (param_3 != 3) goto LAB_00959b23;
      FUN_00959530(*(undefined4 *)(param_1 + 0xd4),param_1 + 0x150,0x167c5);
      FUN_00959530(*(undefined4 *)(param_1 + 0x164),param_1 + 0x1e0,0);
      FUN_00957f90(*(undefined4 *)(param_1 + 0xd4),0xc2b,param_1 + 0x100);
      FUN_00957f90(*(undefined4 *)(param_1 + 0x164),0xc2e,param_1 + 400);
      uVar1 = FUN_00959060(*(undefined4 *)(param_1 + 0xd0),*(uint *)(param_1 + 0x274) % 5 + 0x198);
      *(undefined4 *)(param_1 + 0x148) = uVar1;
      iVar2 = (*(uint *)(param_1 + 0x274) & 1) + 0x1a1;
    }
    uVar1 = FUN_00959060(*(undefined4 *)(param_1 + 0x160),iVar2);
    *(undefined4 *)(param_1 + 0x1d8) = uVar1;
LAB_00959b23:
    FUN_00958030(*(undefined4 *)(param_1 + 0xd4),0x3d);
    FUN_00958030(*(undefined4 *)(param_1 + 0x164),0x52);
    return;
  case 6:
  case 7:
    break;
  case 8:
  case 9:
  case 10:
  case 0xb:
    if (param_4 == 1) {
      FUN_00959530(*(undefined4 *)(param_1 + 0xd4),param_1 + 0x150,0x167b1);
      FUN_00959530(*(undefined4 *)(param_1 + 0x164),param_1 + 0x1e0,0x167b1);
      FUN_00957f90(*(undefined4 *)(param_1 + 0xd4),0xc2a,param_1 + 0x100);
      FUN_00957f90(*(undefined4 *)(param_1 + 0x164),0xc2a,param_1 + 400);
      uVar1 = FUN_00959060(*(undefined4 *)(param_1 + 0xd0),*(uint *)(param_1 + 0x274) % 5 + 0x193);
      *(undefined4 *)(param_1 + 0x148) = uVar1;
      iVar2 = *(uint *)(param_1 + 0x274) % 5 + 0x193;
LAB_00959f9d:
      uVar1 = FUN_00959060(*(undefined4 *)(param_1 + 0x160),iVar2);
      *(undefined4 *)(param_1 + 0x1d8) = uVar1;
    }
    else {
      if (param_4 == 2) {
        FUN_00959530(*(undefined4 *)(param_1 + 0xd4),param_1 + 0x150,0x167bb);
        FUN_00959530(*(undefined4 *)(param_1 + 0x164),param_1 + 0x1e0,0x167bb);
        FUN_00957f90(*(undefined4 *)(param_1 + 0xd4),0xc29,param_1 + 0x100);
        FUN_00957f90(*(undefined4 *)(param_1 + 0x164),0xc29,param_1 + 400);
        uVar1 = FUN_00959060(*(undefined4 *)(param_1 + 0xd0),*(uint *)(param_1 + 0x274) % 5 + 0x18e)
        ;
        *(undefined4 *)(param_1 + 0x148) = uVar1;
        iVar2 = *(uint *)(param_1 + 0x274) % 5 + 0x18e;
        goto LAB_00959f9d;
      }
      if (param_4 == 3) {
        FUN_00959530(*(undefined4 *)(param_1 + 0xd4),param_1 + 0x150,0x167c5);
        FUN_00959530(*(undefined4 *)(param_1 + 0x164),param_1 + 0x1e0,0x167c5);
        FUN_00957f90(*(undefined4 *)(param_1 + 0xd4),0xc2b,param_1 + 0x100);
        FUN_00957f90(*(undefined4 *)(param_1 + 0x164),0xc2b,param_1 + 400);
        uVar1 = FUN_00959060(*(undefined4 *)(param_1 + 0xd0),*(uint *)(param_1 + 0x274) % 5 + 0x198)
        ;
        *(undefined4 *)(param_1 + 0x148) = uVar1;
        iVar2 = *(uint *)(param_1 + 0x274) % 5 + 0x198;
        goto LAB_00959f9d;
      }
    }
    uVar1 = 0x3d;
    goto LAB_00959d5f;
  case 0xc:
  case 0xf:
    FUN_00957f90(*(undefined4 *)(param_1 + 0xd4),0xc27,param_1 + 0x100);
    FUN_00957f90(*(undefined4 *)(param_1 + 0x164),0xc28,param_1 + 400);
    FUN_00958030(*(undefined4 *)(param_1 + 0xd4),0x57);
    FUN_00958030(*(undefined4 *)(param_1 + 0x164),0x47);
    if (*(uint *)(param_1 + 0x11c) < 0x10) {
      iVar2 = param_1 + 0x108;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x108);
    }
    uVar1 = FUN_00958aa0(iVar2,*(undefined4 *)(param_1 + 0xd0));
    *(undefined4 *)(param_1 + 0x148) = uVar1;
    uVar1 = FUN_00959060(*(undefined4 *)(param_1 + 0x160),(*(uint *)(param_1 + 0x274) & 3) + 0x1a4);
    *(undefined4 *)(param_1 + 0x1d8) = uVar1;
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    uVar1 = FUN_004fea80(&DAT_00c46f74,"sound\\","battle.wav");
    FUN_006c80c0(uVar1);
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    uVar4 = 0;
    uVar3 = 0;
    uVar1 = FUN_004fea80(&DAT_00c46f74,"sound\\","win.wav",0,0);
    FUN_006c86d0(uVar1,uVar3,uVar4);
    return;
  case 0xd:
  case 0xe:
    FUN_00957f90(*(undefined4 *)(param_1 + 0xd4),0xc28,param_1 + 0x100);
    FUN_00957f90(*(undefined4 *)(param_1 + 0x164),0xc27,param_1 + 400);
    FUN_00958030(*(undefined4 *)(param_1 + 0xd4),0x47);
    FUN_00958030(*(undefined4 *)(param_1 + 0x164),0x57);
    uVar1 = FUN_00959060(*(undefined4 *)(param_1 + 0xd0),(*(uint *)(param_1 + 0x274) & 3) + 0x1a4);
    *(undefined4 *)(param_1 + 0x148) = uVar1;
    if (*(uint *)(param_1 + 0x1ac) < 0x10) {
      iVar2 = param_1 + 0x198;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x198);
    }
    uVar1 = FUN_00958aa0(iVar2,*(undefined4 *)(param_1 + 0x160));
    *(undefined4 *)(param_1 + 0x1d8) = uVar1;
    uVar1 = FUN_004fea80(&DAT_00c46f74,"sound\\","battle.wav");
    FUN_005ef670(uVar1);
    FUN_006c80c0(uVar1);
    uVar4 = 0;
    uVar3 = 0;
    uVar1 = FUN_004fea80(&DAT_00c46f74,"sound\\","lose.wav",0,0);
    FUN_005ef670(uVar1);
    FUN_006c86d0(uVar1,uVar3,uVar4);
    return;
  case 0x10:
    FUN_00957f90(*(undefined4 *)(param_1 + 0xd4),0xc27,param_1 + 0x100);
    FUN_00957f90(*(undefined4 *)(param_1 + 0x164),0xc27,param_1 + 400);
    FUN_00958030(*(undefined4 *)(param_1 + 0x164),0x47);
    FUN_00958030(*(undefined4 *)(param_1 + 0xd4),0x47);
  default:
    return;
  }
  if (param_4 == 1) {
    FUN_00959530(*(undefined4 *)(param_1 + 0xd4),param_1 + 0x150,0);
    FUN_00959530(*(undefined4 *)(param_1 + 0x164),param_1 + 0x1e0,0x167b1);
    FUN_00957f90(*(undefined4 *)(param_1 + 0xd4),0xc2d,param_1 + 0x100);
    FUN_00957f90(*(undefined4 *)(param_1 + 0x164),0xc2a,param_1 + 400);
    uVar1 = FUN_00959060(*(undefined4 *)(param_1 + 0xd0),(*(uint *)(param_1 + 0x274) & 1) + 0x19f);
    *(undefined4 *)(param_1 + 0x148) = uVar1;
    iVar2 = *(uint *)(param_1 + 0x274) % 5 + 0x193;
LAB_00959d48:
    uVar1 = FUN_00959060(*(undefined4 *)(param_1 + 0x160),iVar2);
    *(undefined4 *)(param_1 + 0x1d8) = uVar1;
  }
  else {
    if (param_4 == 2) {
      FUN_00959530(*(undefined4 *)(param_1 + 0xd4),param_1 + 0x150,0);
      FUN_00959530(*(undefined4 *)(param_1 + 0x164),param_1 + 0x1e0,0x167bb);
      FUN_00957f90(*(undefined4 *)(param_1 + 0xd4),0xc2c,param_1 + 0x100);
      FUN_00957f90(*(undefined4 *)(param_1 + 0x164),0xc29,param_1 + 400);
      uVar1 = FUN_00959060(*(undefined4 *)(param_1 + 0xd0),(*(uint *)(param_1 + 0x274) & 1) + 0x19d)
      ;
      *(undefined4 *)(param_1 + 0x148) = uVar1;
      iVar2 = *(uint *)(param_1 + 0x274) % 5 + 0x18e;
      goto LAB_00959d48;
    }
    if (param_4 == 3) {
      FUN_00959530(*(undefined4 *)(param_1 + 0xd4),param_1 + 0x150,0);
      FUN_00959530(*(undefined4 *)(param_1 + 0x164),param_1 + 0x1e0,0x167c5);
      FUN_00957f90(*(undefined4 *)(param_1 + 0xd4),0xc2e,param_1 + 0x100);
      FUN_00957f90(*(undefined4 *)(param_1 + 0x164),0xc2b,param_1 + 400);
      uVar1 = FUN_00959060(*(undefined4 *)(param_1 + 0xd0),(*(uint *)(param_1 + 0x274) & 1) + 0x1a1)
      ;
      *(undefined4 *)(param_1 + 0x148) = uVar1;
      iVar2 = *(uint *)(param_1 + 0x274) % 5 + 0x198;
      goto LAB_00959d48;
    }
  }
  uVar1 = 0x52;
LAB_00959d5f:
  FUN_00958030(*(undefined4 *)(param_1 + 0xd4),uVar1);
  FUN_00958030(*(undefined4 *)(param_1 + 0x164),0x3d);
  return;
}



// --- FUN_0095a260 @ 0095a260 (2084 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0095a260(int param_1)

{
  longlong lVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  undefined4 uVar14;
  char *pcVar15;
  undefined4 uVar16;
  uint local_18;
  int local_10;
  
  lVar1 = (longlong)ROUND((_DAT_00d7136c - *(float *)(param_1 + 0x26c)) * _DAT_00ca74cc);
  local_18 = (uint)lVar1;
  if ((*(byte *)(param_1 + 0x270) != local_18) && (local_18 < 10)) {
    *(char *)(param_1 + 0x270) = (char)lVar1;
    if (local_18 == 0) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x27ec);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      (**(code **)(**(int **)(param_1 + 0x25c) + 0x48))(iVar5,DAT_00d44290,1);
      (**(code **)(**(int **)(param_1 + 0x25c) + 0x38))(1);
      FUN_00959860(2,0,0);
      FUN_00959860(3,0,0);
      FUN_00957c50(0x44e,8,"F95030.dds");
      return;
    }
    if (local_18 == 1) {
      iVar5 = **(int **)(param_1 + 0x25c);
      uVar14 = DAT_00d44290;
      uVar10 = local_18;
      uVar6 = FUN_005f96d0(0x27ed);
      (**(code **)(iVar5 + 0x48))(uVar6,uVar14,uVar10);
      (**(code **)(**(int **)(param_1 + 0x25c) + 0x38))(1);
      FUN_00957c50(0x44e,8,"F95027.dds");
      *(float *)(param_1 + 0x260) = _DAT_00d7136c;
LAB_0095a3b2:
      if ((*(int *)(param_1 + 0xf8) != 0) && (*(int *)(param_1 + 0x188) != 0)) {
        iVar5 = *(int *)(param_1 + 0xd4 + local_18 * 4);
        iVar2 = *(int *)(param_1 + 0x164 + local_18 * 4);
        FUN_00957a90(0,iVar5);
        FUN_00957a90(1,iVar2);
        uVar10 = (*(int *)(param_1 + 0x274) + 1) * 0x10dcd;
        *(undefined4 *)(param_1 + 0x254) = 0;
        *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0xf8);
        *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_1 + 0x188);
        *(uint *)(param_1 + 0x274) = uVar10;
        if (iVar5 == iVar2) {
          FUN_00957be0(local_18 - 1,200);
          iVar7 = (uVar10 % *(uint *)(param_1 + 0x124) - *(int *)(param_1 + 0x1c8 + iVar5 * 4)) +
                  *(int *)(param_1 + 0x128 + iVar5 * 4) + *(int *)(param_1 + 0x120);
          iVar9 = (uVar10 % *(uint *)(param_1 + 0x1b4) - *(int *)(param_1 + 0x138 + iVar5 * 4)) +
                  *(int *)(param_1 + 0x1b8 + iVar5 * 4) + *(int *)(param_1 + 0x1b0);
          if (iVar7 < 0) {
            iVar7 = 0;
          }
          if (iVar9 < 0) {
            iVar9 = 0;
          }
          *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + (-1 - iVar9 / 3);
          *(int *)(param_1 + 0x188) = *(int *)(param_1 + 0x188) + (-1 - iVar7 / 3);
          if (*(int *)(param_1 + 0xf8) < 1) {
            if (*(int *)(param_1 + 0x188) < 1) {
              uVar14 = 0xb;
            }
            else {
              uVar14 = 9;
            }
          }
          else if (*(int *)(param_1 + 0x188) < 1) {
            uVar14 = 10;
          }
          else {
            uVar14 = 8;
          }
LAB_0095a607:
          FUN_00959860(uVar14,iVar5,iVar2);
        }
        else {
          if (iVar5 == 1) {
            if (iVar2 == 3) {
LAB_0095a54d:
              FUN_00957be0(local_18 - 1,0);
              iVar7 = (uVar10 % *(uint *)(param_1 + 0x124) - *(int *)(param_1 + 0x1c8 + iVar5 * 4))
                      + *(int *)(param_1 + 0x128 + iVar5 * 4) + *(int *)(param_1 + 0x120);
              if (iVar7 < 0) {
                iVar7 = 0;
              }
              *(int *)(param_1 + 0x188) = *(int *)(param_1 + 0x188) + (-1 - iVar7);
              if (*(int *)(param_1 + 0x188) < 1) {
                uVar14 = 5;
              }
              else {
                uVar14 = 4;
              }
            }
            else {
              if (iVar2 != 2) goto LAB_0095a60c;
LAB_0095a5ac:
              FUN_00957be0(local_18 - 1,100);
              iVar7 = (uVar10 % *(uint *)(param_1 + 0x1b4) - *(int *)(param_1 + 0x138 + iVar2 * 4))
                      + *(int *)(param_1 + 0x1b8 + iVar2 * 4) + *(int *)(param_1 + 0x1b0);
              if (iVar7 < 0) {
                iVar7 = 0;
              }
              *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + (-1 - iVar7);
              if (*(int *)(param_1 + 0xf8) < 1) {
                uVar14 = 7;
              }
              else {
                uVar14 = 6;
              }
            }
            goto LAB_0095a607;
          }
          if (iVar5 == 2) {
            if (iVar2 == 1) goto LAB_0095a54d;
            if (iVar2 == 3) goto LAB_0095a5ac;
          }
          else if (iVar5 == 3) {
            if (iVar2 == 2) goto LAB_0095a54d;
            if (iVar2 == 1) goto LAB_0095a5ac;
          }
        }
LAB_0095a60c:
        uVar10 = *(uint *)(param_1 + 0xf8) & ((int)*(uint *)(param_1 + 0xf8) < 1) - 1;
        *(uint *)(param_1 + 0xf8) = uVar10;
        uVar8 = *(uint *)(param_1 + 0x188) & ((int)*(uint *)(param_1 + 0x188) < 1) - 1;
        *(uint *)(param_1 + 0x188) = uVar8;
        if ((uVar10 == uVar8) && ((local_18 == 8 || (uVar10 == 0)))) {
          if (*(char *)(param_1 + 600) == '\0') {
            *(int *)(param_1 + 0x188) = *(int *)(param_1 + 0x18c) / 3 + 1;
          }
          else {
            *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xfc) / 3 + 1;
          }
        }
        goto LAB_0095a7a1;
      }
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x25c) + 0x38))(0);
      if ((local_18 != 0) && (local_18 < 9)) goto LAB_0095a3b2;
    }
    iVar5 = *(int *)(param_1 + 0xf8);
    iVar2 = *(int *)(param_1 + 0x188);
    iVar7 = 0;
    if (iVar5 == iVar2) {
      if (iVar5 != 0) {
        FUN_00959860(0x10,0,0);
      }
    }
    else {
      if (iVar2 < iVar5) {
        iVar7 = 1;
        FUN_00959860(0xc,0,0);
        if (*(int *)(param_1 + 0x188) != 0) {
          iVar7 = 3;
        }
        pcVar15 = "F95028.dds";
      }
      else {
        if (iVar2 <= iVar5) goto LAB_0095a710;
        iVar7 = 2;
        FUN_00959860(0xe,0,0);
        pcVar15 = "F95029.dds";
      }
      FUN_00957c50(0x44e,8,pcVar15);
    }
LAB_0095a710:
    *(undefined4 *)(param_1 + 0x26c) = 0;
    *(float *)(param_1 + 0x278) = _DAT_00d7136c + _DAT_00c4ae10;
    if (iVar7 == 1) {
      uVar14 = 0x27ee;
LAB_0095a76e:
      iVar5 = **(int **)(param_1 + 0x25c);
LAB_0095a776:
      uVar16 = 1;
      uVar6 = DAT_00d44290;
      uVar14 = FUN_005f96d0(uVar14);
      (**(code **)(iVar5 + 0x48))(uVar14,uVar6,uVar16);
    }
    else {
      if (iVar7 == 2) {
        uVar14 = 0x27f0;
        goto LAB_0095a76e;
      }
      if (iVar7 == 3) {
        iVar5 = **(int **)(param_1 + 0x25c);
        uVar14 = 0x27ef;
        goto LAB_0095a776;
      }
    }
    (**(code **)(**(int **)(param_1 + 0x25c) + 0x38))(1);
  }
LAB_0095a7a1:
  if (7 < local_18 - 1) {
    return;
  }
  if (*(int *)(param_1 + 0xf8) == *(int *)(param_1 + 0xfc)) {
LAB_0095a7eb:
    if (*(int *)(param_1 + 0x188) == *(int *)(param_1 + 0x18c)) {
      return;
    }
    iVar5 = *(int *)(param_1 + 0xd4 + local_18 * 4);
    bVar4 = true;
    bVar3 = false;
  }
  else if (*(int *)(param_1 + 0x188) == *(int *)(param_1 + 0x18c)) {
    if (*(int *)(param_1 + 0xf8) == *(int *)(param_1 + 0xfc)) goto LAB_0095a7eb;
    iVar5 = *(int *)(param_1 + 0x164 + local_18 * 4);
    bVar4 = false;
    bVar3 = true;
  }
  else {
    iVar5 = *(int *)(param_1 + 0xd4 + local_18 * 4);
    bVar4 = true;
    bVar3 = true;
  }
  fVar11 = (float10)FUN_004de45a();
  if (iVar5 == 1) {
    fVar13 = (float10)_DAT_00c55190;
    if ((((float10)_DAT_00c60430 < fVar11 != ((float10)_DAT_00c60430 == fVar11)) &&
        (fVar11 < fVar13)) && (*(int *)(param_1 + 0x254) == 0)) {
      if (bVar3) {
        *(int *)(param_1 + 0xfc) = (*(int *)(param_1 + 0xf8) + *(int *)(param_1 + 0xfc)) / 2;
      }
      if (bVar4) {
        *(int *)(param_1 + 0x18c) = (*(int *)(param_1 + 0x188) + *(int *)(param_1 + 0x18c)) / 2;
      }
      *(undefined4 *)(param_1 + 0x254) = 1;
      goto LAB_0095aa08;
    }
  }
  else {
    if (iVar5 == 2) {
      if (fVar11 < (float10)_DAT_00c8dd64) {
        return;
      }
      if (bVar3) {
        *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0xf8);
      }
      if (bVar4) {
        *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_1 + 0x188);
      }
      *(undefined4 *)(param_1 + 0x254) = 1;
      goto LAB_0095aa08;
    }
    if (iVar5 != 3) goto LAB_0095aa08;
    fVar12 = (float10)_DAT_00c60430;
    fVar13 = (float10)_DAT_00c926dc;
    if ((fVar12 < fVar11 != (fVar12 == fVar11)) && (fVar11 < fVar13)) {
      fVar11 = ((float10)_DAT_00c8dd64 - (fVar11 - fVar12)) * (float10)_DAT_00ca7490;
      if (bVar3) {
        local_10 = (int)(longlong)
                        ROUND(fVar11 * (float10)(*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8)
                                                ));
        FUN_00957250(local_10 + *(int *)(param_1 + 0xf8));
        fVar11 = (float10)(float)fVar11;
      }
      if (bVar4) {
        local_18 = (uint)(longlong)
                         ROUND(fVar11 * (float10)(*(int *)(param_1 + 0x18c) -
                                                 *(int *)(param_1 + 0x188)));
        FUN_00957280(local_18 + *(int *)(param_1 + 0x188));
        *(undefined4 *)(param_1 + 0x254) = 1;
        return;
      }
      *(undefined4 *)(param_1 + 0x254) = 1;
      return;
    }
  }
  if (fVar13 < fVar11 == (fVar13 == fVar11)) {
    return;
  }
  if (bVar3) {
    *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0xf8);
  }
  if (bVar4) {
    *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_1 + 0x188);
  }
LAB_0095aa08:
  if ((*(int **)(param_1 + 200) != (int *)0x0) && (*(int *)(param_1 + 0xc4) != 0)) {
    (**(code **)(**(int **)(param_1 + 200) + 0x38))(0);
  }
  if ((*(int **)(param_1 + 0x158) != (int *)0x0) && (*(int *)(param_1 + 0x154) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x158) + 0x38))(0);
  }
  if ((*(int *)(param_1 + 0xfc) == 0) || (*(int *)(param_1 + 0x18c) == 0)) {
    (**(code **)(**(int **)(param_1 + 0x25c) + 0x48))(&DAT_00cac3d4,DAT_00d44290,1);
    (**(code **)(**(int **)(param_1 + 0x25c) + 0x38))(1);
  }
  return;
}



// --- FUN_0095aa90 @ 0095aa90 (778 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0095aa90(int param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint local_10;
  
  lVar1 = (longlong)ROUND((_DAT_00d7136c - *(float *)(param_1 + 0x26c)) * _DAT_00ca74cc);
  local_10 = (uint)lVar1;
  if (*(byte *)(param_1 + 0x270) == local_10) {
    return;
  }
  if (9 < local_10) {
    return;
  }
  *(char *)(param_1 + 0x270) = (char)lVar1;
  if (local_10 == 0) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x27ec);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    (**(code **)(**(int **)(param_1 + 0x25c) + 0x48))(iVar3,DAT_00d44290,1);
    (**(code **)(**(int **)(param_1 + 0x25c) + 0x38))(1);
    FUN_00959860(2,0,0);
    FUN_00959860(3,0,0);
    FUN_00957c50(0x44e,8,"F95030.dds");
    return;
  }
  if (local_10 == 1) {
    iVar3 = **(int **)(param_1 + 0x25c);
    uVar5 = DAT_00d44290;
    uVar7 = local_10;
    uVar4 = FUN_005f96d0(0x27ed);
    (**(code **)(iVar3 + 0x48))(uVar4,uVar5,uVar7);
    (**(code **)(**(int **)(param_1 + 0x25c) + 0x38))(1);
    FUN_00957c50(0x44e,8,"F95027.dds");
    *(float *)(param_1 + 0x260) = _DAT_00d7136c;
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x25c) + 0x38))(0);
    if ((local_10 == 0) || (8 < local_10)) {
      iVar3 = *(int *)(param_1 + 0x188);
      iVar2 = *(int *)(param_1 + 0xf8);
      if (iVar2 == iVar3) {
        FUN_00959860(0x10,0,0);
      }
      else {
        if (iVar3 < iVar2) {
          FUN_00959860(0xc,0,0);
          FUN_00957c50(0x44e,8,"F95028.dds");
          uVar5 = 0x27ef;
        }
        else {
          if (iVar3 <= iVar2) goto LAB_0095ad79;
          FUN_00959860(0xe,0,0);
          FUN_00957c50(0x44e,8,"F95029.dds");
          uVar5 = 0x27f0;
        }
        uVar6 = 1;
        iVar3 = **(int **)(param_1 + 0x25c);
        uVar4 = DAT_00d44290;
        uVar5 = FUN_005f96d0(uVar5);
        (**(code **)(iVar3 + 0x48))(uVar5,uVar4,uVar6);
        (**(code **)(**(int **)(param_1 + 0x25c) + 0x38))(1);
      }
LAB_0095ad79:
      *(undefined4 *)(param_1 + 0x26c) = 0;
      *(float *)(param_1 + 0x278) = _DAT_00d7136c + _DAT_00c4ae10;
      return;
    }
  }
  iVar3 = *(int *)(param_1 + 0xd4 + local_10 * 4);
  iVar2 = *(int *)(param_1 + 0x164 + local_10 * 4);
  FUN_00957a90(0,iVar3);
  FUN_00957a90(1,iVar2);
  if (iVar3 == iVar2) {
    FUN_00957be0(local_10 - 1,200);
    FUN_00959860(8,iVar3,iVar2);
    return;
  }
  if (iVar3 == 1) {
    if (iVar2 == 3) {
LAB_0095ac6a:
      FUN_00957be0(local_10 - 1,0);
      FUN_00959860(4,iVar3,iVar2);
      *(int *)(param_1 + 0x188) = *(int *)(param_1 + 0x188) + -10;
      return;
    }
    if (iVar2 != 2) {
      return;
    }
  }
  else {
    if (iVar3 != 2) {
      if (iVar3 == 3) {
        if (iVar2 == 2) goto LAB_0095ac6a;
        if (iVar2 == 1) goto LAB_0095ac9c;
      }
      return;
    }
    if (iVar2 == 1) goto LAB_0095ac6a;
    if (iVar2 != 3) {
      return;
    }
  }
LAB_0095ac9c:
  FUN_00957be0(local_10 - 1,100);
  FUN_00959860(6,iVar3,iVar2);
  *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + -10;
  return;
}



// --- FUN_0095ada0 @ 0095ada0 (1352 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0095ada0(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *****local_5c [5];
  uint local_48;
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = (uint)param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17544;
  local_10 = ExceptionList;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  uVar1 = *(uint *)(*(int *)((int)param_2 + 8) + 4);
  if (uVar1 < 0x138c) {
    if (uVar1 == 0x138b) {
      param_2 = (int *)0x0;
      ExceptionList = &local_10;
      cVar3 = FUN_006e3de0(&param_2,5000,"..\\ElfDuelWnd.cpp");
      if (cVar3 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      FUN_009c0f00(0);
      cVar3 = FUN_006e3de0(&param_2,0x138b,"..\\ElfDuelWnd.cpp");
      if (cVar3 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      FUN_009c0f00(3);
      FUN_0063d4c0(*(undefined1 *)(param_1 + 0x28c),0x24,&DAT_00c4f132);
    }
    else if (uVar1 == 0x1389) {
      if (*(char *)(param_1 + 0x290) == '\0') {
        ExceptionList = &local_10;
        FUN_00994090(1,4,0,0);
      }
      else {
        ExceptionList = &local_10;
        FUN_00994090(1,6,0,0);
      }
    }
    else {
      ExceptionList = &local_10;
      if (uVar1 == 0x138a) {
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 8))(0x6e);
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        local_8 = 0;
        FUN_00ba9d20(param_1 + 0x23c);
        FUN_00ba9d20(param_1 + 0x240);
        FUN_00ba9d20(param_1 + 0x244);
        FUN_00ba9d20(param_1 + 0x248);
        FUN_00ba9d20(param_1 + 0x24c);
        param_2 = (int *)(uint)*(ushort *)(param_1 + 0x21c);
        FUN_00ba9d20(&param_2);
        FUN_00ba9d20(param_1 + 0x250);
        local_18 = local_44;
        local_14 = param_1 + 0x200;
        local_1c = 0xc4;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x6e,&local_1c);
        local_8 = 0xffffffff;
        FUN_006b4ab0();
      }
    }
  }
  else {
    ExceptionList = &local_10;
    if (uVar1 == 6000) {
      local_28 = 0xd8;
      local_24 = 0x6c;
      local_20 = 0x27d9;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_28);
    }
  }
  if (*(char *)(param_1 + 0x27c) == '\0') {
    uVar2 = *(uint *)(*(int *)(uVar2 + 8) + 4);
    if (uVar2 < 0x1389) {
      if (uVar2 == 5000) {
        if (*(byte *)(param_1 + 0x264) < 8) {
          local_34 = 2;
          local_30 = 0x2834;
          local_2c = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
        }
        else {
          uVar4 = FUN_004fea80("%d,%d,%d,%d,%d,%d,%d,%d",*(undefined4 *)(param_1 + 0xd8),
                               *(undefined4 *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xe0),
                               *(undefined4 *)(param_1 + 0xe4),*(undefined4 *)(param_1 + 0xe8),
                               *(undefined4 *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0xf0),
                               *(undefined4 *)(param_1 + 0xf4));
          FUN_00409840(uVar4);
          local_8 = 1;
          if (local_48 < 0x10) {
            local_5c[0] = local_5c;
          }
          FUN_00994090(*(undefined1 *)(param_1 + 0x28c),5,local_5c[0],0);
          FUN_00959860(2,0,0);
          *(undefined1 *)(param_1 + 0x27c) = 1;
          FUN_00957c50(0x44c,8,"F95030.dds");
          *(undefined4 *)(param_1 + 0x14c) = _DAT_00d7136c;
          FUN_006703d0();
        }
      }
      else {
        switch(uVar2 - 0x1004) {
        case 0:
          param_2 = (int *)0x0;
          if (*(byte *)(param_1 + 0x264) < 8) {
            cVar3 = FUN_006d6e80(&param_2,*(byte *)(param_1 + 0x264) + 0x1b62,"..\\ElfDuelWnd.cpp");
            if (cVar3 != '\0') {
              (**(code **)(*param_2 + 0x38))(1);
            }
            cVar3 = FUN_006d6e80(&param_2,*(byte *)(param_1 + 0x264) + 0x1bc6,"..\\ElfDuelWnd.cpp");
            if (cVar3 != '\0') {
              (**(code **)(*param_2 + 0x38))(0);
            }
            cVar3 = FUN_006d6e80(&param_2,*(byte *)(param_1 + 0x264) + 0x1c2a,"..\\ElfDuelWnd.cpp");
            if (cVar3 != '\0') {
              (**(code **)(*param_2 + 0x38))(0);
            }
            *(undefined4 *)(param_1 + 0xd8 + (uint)*(byte *)(param_1 + 0x264) * 4) = 1;
            *(char *)(param_1 + 0x264) = *(char *)(param_1 + 0x264) + '\x01';
          }
          break;
        case 1:
          param_2 = (int *)0x0;
          if (*(byte *)(param_1 + 0x264) < 8) {
            cVar3 = FUN_006d6e80(&param_2,*(byte *)(param_1 + 0x264) + 0x1b62,"..\\ElfDuelWnd.cpp");
            if (cVar3 != '\0') {
              (**(code **)(*param_2 + 0x38))(0);
            }
            cVar3 = FUN_006d6e80(&param_2,*(byte *)(param_1 + 0x264) + 0x1bc6,"..\\ElfDuelWnd.cpp");
            if (cVar3 != '\0') {
              (**(code **)(*param_2 + 0x38))(1);
            }
            cVar3 = FUN_006d6e80(&param_2,*(byte *)(param_1 + 0x264) + 0x1c2a,"..\\ElfDuelWnd.cpp");
            if (cVar3 != '\0') {
              (**(code **)(*param_2 + 0x38))(0);
            }
            *(undefined4 *)(param_1 + 0xd8 + (uint)*(byte *)(param_1 + 0x264) * 4) = 2;
            *(char *)(param_1 + 0x264) = *(char *)(param_1 + 0x264) + '\x01';
          }
          break;
        case 2:
          param_2 = (int *)0x0;
          if (*(byte *)(param_1 + 0x264) < 8) {
            cVar3 = FUN_006d6e80(&param_2,*(byte *)(param_1 + 0x264) + 0x1b62,"..\\ElfDuelWnd.cpp");
            if (cVar3 != '\0') {
              (**(code **)(*param_2 + 0x38))(0);
            }
            cVar3 = FUN_006d6e80(&param_2,*(byte *)(param_1 + 0x264) + 0x1bc6,"..\\ElfDuelWnd.cpp");
            if (cVar3 != '\0') {
              (**(code **)(*param_2 + 0x38))(0);
            }
            cVar3 = FUN_006d6e80(&param_2,*(byte *)(param_1 + 0x264) + 0x1c2a,"..\\ElfDuelWnd.cpp");
            if (cVar3 != '\0') {
              (**(code **)(*param_2 + 0x38))(1);
            }
            *(undefined4 *)(param_1 + 0xd8 + (uint)*(byte *)(param_1 + 0x264) * 4) = 3;
            *(char *)(param_1 + 0x264) = *(char *)(param_1 + 0x264) + '\x01';
          }
          break;
        case 3:
          FUN_009578f0(0);
        }
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0095b300 @ 0095b300 (2929 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0095b300(int *param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 local_98 [4];
  undefined1 local_94;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined1 local_78;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar6 = _DAT_00d7136c;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17581;
  local_10 = ExceptionList;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if ((_DAT_00d778d0 & 1) == 0) {
    _DAT_00d778d0 = _DAT_00d778d0 | 1;
    _DAT_00d778c4 = _DAT_00c8df70;
    _DAT_00d778c8 = 0.0;
    _DAT_00d778cc = 0.0;
  }
  iVar7 = *param_2;
  if (0x14c < iVar7) {
    if (0x3e9 < iVar7) {
      if (iVar7 == 0x3ea) {
        ExceptionList = &local_10;
        uVar5 = FUN_004fea80(&DAT_00c46f74,"sound\\","battle.wav");
        FUN_005ef670(uVar5);
        FUN_006c80c0(uVar5);
        uVar5 = FUN_004fea80(&DAT_00c46f74,"sound\\","win.wav");
        FUN_005ef670(uVar5);
        FUN_006c80c0(uVar5);
        uVar5 = FUN_004fea80(&DAT_00c46f74,"sound\\","lose.wav");
        FUN_005ef670(uVar5);
        FUN_006c80c0(uVar5);
        (**(code **)(*param_1 + 0x5c))(0);
        FUN_009bca80(param_1,0);
        ExceptionList = local_10;
        return 1;
      }
      if (iVar7 != 0x3ed) {
        return 1;
      }
      ExceptionList = &local_10;
      *(undefined1 *)(param_1 + 0x9f) = 0;
      FUN_00959860(0,0,0);
      ExceptionList = local_10;
      return 1;
    }
    if (iVar7 == 0x3e9) {
      local_54 = 0x3ea;
      local_50 = 1;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xd2,&local_54);
      *(undefined1 *)(param_1 + 0x9f) = 0;
      FUN_00959860(0,0,0);
      (**(code **)(*param_1 + 0x5c))(1);
      param_2 = (int *)0x0;
      iVar7 = 0x1bc6;
      iVar6 = 8;
      do {
        cVar1 = FUN_006d6e80(&param_2,iVar7 + -100,"..\\ElfDuelWnd.cpp");
        if (cVar1 != '\0') {
          (**(code **)(*param_2 + 0x38))(0);
        }
        cVar1 = FUN_006d6e80(&param_2,iVar7,"..\\ElfDuelWnd.cpp");
        if (cVar1 != '\0') {
          (**(code **)(*param_2 + 0x38))(0);
        }
        cVar1 = FUN_006d6e80(&param_2,iVar7 + 100,"..\\ElfDuelWnd.cpp");
        if (cVar1 != '\0') {
          (**(code **)(*param_2 + 0x38))(0);
        }
        cVar1 = FUN_006d6e80(&param_2,iVar7 + -0x5a,"..\\ElfDuelWnd.cpp");
        if (cVar1 != '\0') {
          (**(code **)(*param_2 + 0x38))(0);
        }
        cVar1 = FUN_006d6e80(&param_2,iVar7 + 10,"..\\ElfDuelWnd.cpp");
        if (cVar1 != '\0') {
          (**(code **)(*param_2 + 0x38))(0);
        }
        cVar1 = FUN_006d6e80(&param_2,iVar7 + 0x6e,"..\\ElfDuelWnd.cpp");
        if (cVar1 != '\0') {
          (**(code **)(*param_2 + 0x38))(0);
        }
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      cVar1 = FUN_006d6e80(&param_2,7000,"..\\ElfDuelWnd.cpp");
      if (cVar1 != '\0') {
        (**(code **)(*param_2 + 0x38))(0);
      }
      cVar1 = FUN_006d6e80(&param_2,0x1bbc,"..\\ElfDuelWnd.cpp");
      if (cVar1 != '\0') {
        (**(code **)(*param_2 + 0x38))(0);
      }
      cVar1 = FUN_006d6e80(&param_2,0x1c20,"..\\ElfDuelWnd.cpp");
      if (cVar1 != '\0') {
        (**(code **)(*param_2 + 0x38))(0);
      }
      cVar1 = FUN_006d6e80(&param_2,0x1b59,"..\\ElfDuelWnd.cpp");
      if (cVar1 != '\0') {
        (**(code **)(*param_2 + 0x38))(0);
      }
      cVar1 = FUN_006d6e80(&param_2,0x1bbd,"..\\ElfDuelWnd.cpp");
      if (cVar1 != '\0') {
        (**(code **)(*param_2 + 0x38))(0);
      }
      cVar1 = FUN_006d6e80(&param_2,0x1c21,"..\\ElfDuelWnd.cpp");
      if (cVar1 != '\0') {
        (**(code **)(*param_2 + 0x38))(0);
      }
      (**(code **)(*(int *)param_1[0x34] + 0x38))(0);
      (**(code **)(*(int *)param_1[0x58] + 0x38))(0);
      ExceptionList = local_10;
      return 1;
    }
    if (iVar7 != 0x14d) {
      if (iVar7 != 0x17c) {
        return 1;
      }
      param_2 = (int *)0x0;
      ExceptionList = &local_10;
      cVar1 = FUN_006e3de0(&param_2,5000,"..\\ElfDuelWnd.cpp");
      if (cVar1 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      FUN_009c0f00(3);
      ExceptionList = local_10;
      return 1;
    }
    *(undefined1 *)(param_1 + 0xa2) = 1;
    param_1[0xa1] = iVar6;
    return 1;
  }
  if (iVar7 == 0x14c) {
    ExceptionList = &local_10;
    param_1[0x9a] = _DAT_00d7136c;
    *(undefined1 *)(param_1 + 0xa2) = 0;
    FUN_0099b670();
    ExceptionList = local_10;
    return 1;
  }
  switch(iVar7 + -0xc4) {
  case 0:
    if ((char)param_1[0x9f] == '\0') {
      local_44 = 0xca;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2b,&local_44);
    }
    else {
      local_4c = 0xcb;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2b,&local_4c);
    }
    break;
  case 2:
    iVar6 = param_2[1];
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_8 = 2;
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      iVar6 = iVar6 + 4;
    }
    else {
      iVar6 = *(int *)(iVar6 + 4);
    }
    ExceptionList = &local_10;
    FUN_004ff6b0(iVar6,0x2c,local_20);
    uVar2 = FUN_00916b70();
    if (0xe < uVar2) {
      uVar5 = FUN_004fb4e0(0);
      FUN_00500040(uVar5);
      uVar5 = FUN_004fb4e0(1);
      FUN_00500040(uVar5);
      iVar6 = FUN_004fb4e0(2);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar6 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar6 + 4);
      }
      uVar2 = _atol(pcVar3);
      *(short *)(param_1 + 0x87) = (short)uVar2;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      param_2 = (int *)(uVar2 & 0xffff);
      local_8._0_1_ = 3;
      FUN_00ba9d20(&param_2);
      iVar6 = FUN_004fb4e0(3);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar6 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar6 + 4);
      }
      param_2 = (int *)_atol(pcVar3);
      FUN_00ba9d20(&param_2);
      iVar6 = FUN_004fb4e0(4);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar6 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar6 + 4);
      }
      param_2 = (int *)_atol(pcVar3);
      FUN_00ba9d20(&param_2);
      iVar6 = FUN_004fb4e0(5);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar6 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar6 + 4);
      }
      param_2 = (int *)_atol(pcVar3);
      FUN_00ba9d20(&param_2);
      iVar6 = FUN_004fb4e0(6);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar6 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar6 + 4);
      }
      param_2 = (int *)_atol(pcVar3);
      FUN_00ba9d20(&param_2);
      iVar6 = FUN_004fb4e0(8);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar6 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar6 + 4);
      }
      param_2 = (int *)_atol(pcVar3);
      FUN_00ba9d20(&param_2);
      iVar6 = FUN_004fb4e0(7);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar6 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar6 + 4);
      }
      param_2 = (int *)_atol(pcVar3);
      FUN_00ba9d20(&param_2);
      iVar6 = FUN_004fb4e0(9);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar6 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar6 + 4);
      }
      lVar4 = _atol(pcVar3);
      param_1[0x8f] = lVar4;
      iVar6 = FUN_004fb4e0(10);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar6 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar6 + 4);
      }
      lVar4 = _atol(pcVar3);
      param_1[0x90] = lVar4;
      iVar6 = FUN_004fb4e0(0xb);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar6 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar6 + 4);
      }
      lVar4 = _atol(pcVar3);
      param_1[0x91] = lVar4;
      iVar6 = FUN_004fb4e0(0xc);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar6 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar6 + 4);
      }
      lVar4 = _atol(pcVar3);
      param_1[0x92] = lVar4;
      iVar6 = FUN_004fb4e0(0xd);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar6 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar6 + 4);
      }
      lVar4 = _atol(pcVar3);
      param_1[0x93] = lVar4;
      iVar6 = FUN_004fb4e0(0xe);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar6 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar6 + 4);
      }
      lVar4 = _atol(pcVar3);
      param_1[0x94] = lVar4;
      local_80 = 0xf;
      local_84 = 0;
      local_94 = 0;
      local_64 = 0xf;
      local_68 = 0;
      local_78 = 0;
      local_8 = CONCAT31(local_8._1_3_,5);
      FUN_00959130(param_1 + 0x35,0,&DAT_00d778c4,local_98,param_1 + 0x41,local_7c);
      local_2c = -_DAT_00d778c4;
      local_28 = -_DAT_00d778c8;
      local_24 = -_DAT_00d778cc;
      FUN_00959360(param_1 + 0x59,local_40,&local_2c);
      cVar1 = FUN_006d6e20(&param_2,2000,"..\\ElfDuelWnd.cpp");
      if (cVar1 != '\0') {
        FUN_006d5370(local_98,DAT_00d44290,1);
      }
      cVar1 = FUN_006d6e20(&param_2,0x7ee,"..\\ElfDuelWnd.cpp");
      if (cVar1 != '\0') {
        FUN_006d5370(local_7c,DAT_00d44290,1);
      }
      cVar1 = FUN_006d6e20(&param_2,0x7d1,"..\\ElfDuelWnd.cpp");
      if (cVar1 != '\0') {
        FUN_006d5370(param_1 + 0x80,DAT_00d44290,1);
      }
      cVar1 = FUN_006d6e20(&param_2,0x7ef,"..\\ElfDuelWnd.cpp");
      if (cVar1 != '\0') {
        FUN_006d5370(param_1 + 0x79,DAT_00d44290,1);
      }
      FUN_00957250(100);
      FUN_00957280(100);
      uVar9 = 1;
      uVar8 = 0;
      uVar5 = FUN_004fea80(&DAT_00c46f74,"sound\\","battle.wav",0,1);
      FUN_005ef670(uVar5);
      FUN_006c86d0(uVar5,uVar8,uVar9);
      FUN_006703d0();
      FUN_006703d0();
      FUN_006b4ab0();
      FUN_004fdc20();
      ExceptionList = local_10;
      return 1;
    }
    goto LAB_0095b602;
  case 5:
    param_1[0xa3] = (int)(short)param_2[1];
    break;
  case 6:
    ExceptionList = &local_10;
    FUN_00959860(3,0,0);
    local_60 = 2;
    local_5c = 0x2836;
    local_58 = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_60);
    FUN_00957c50(0x44d,8,"F95030.dds");
    param_1[0x77] = _DAT_00d7136c;
    break;
  case 7:
    iVar6 = param_2[1];
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_8 = 0;
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      iVar6 = iVar6 + 4;
    }
    else {
      iVar6 = *(int *)(iVar6 + 4);
    }
    ExceptionList = &local_10;
    FUN_004ff6b0(iVar6,0x2c,local_20);
    uVar2 = FUN_00916b70();
    if (7 < uVar2) {
      local_2c = 0.0;
      local_28 = 0.0;
      local_24 = 0.0;
      local_8 = CONCAT31(local_8._1_3_,1);
      iVar6 = FUN_004fb4e0(0);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar6 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar6 + 4);
      }
      param_2 = (int *)_atol(pcVar3);
      FUN_00ba9d20(&param_2);
      iVar6 = FUN_004fb4e0(1);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar6 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar6 + 4);
      }
      param_2 = (int *)_atol(pcVar3);
      FUN_00ba9d20(&param_2);
      iVar6 = FUN_004fb4e0(2);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar6 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar6 + 4);
      }
      param_2 = (int *)_atol(pcVar3);
      FUN_00ba9d20(&param_2);
      iVar6 = FUN_004fb4e0(3);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar6 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar6 + 4);
      }
      param_2 = (int *)_atol(pcVar3);
      FUN_00ba9d20(&param_2);
      iVar6 = FUN_004fb4e0(4);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar6 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar6 + 4);
      }
      param_2 = (int *)_atol(pcVar3);
      FUN_00ba9d20(&param_2);
      iVar6 = FUN_004fb4e0(5);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar6 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar6 + 4);
      }
      param_2 = (int *)_atol(pcVar3);
      FUN_00ba9d20(&param_2);
      iVar6 = FUN_004fb4e0(6);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar6 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar6 + 4);
      }
      param_2 = (int *)_atol(pcVar3);
      FUN_00ba9d20(&param_2);
      iVar6 = FUN_004fb4e0(7);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar6 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar6 + 4);
      }
      param_2 = (int *)_atol(pcVar3);
      FUN_00ba9d20(&param_2);
      uVar2 = FUN_00916b70();
      if (uVar2 < 9) {
        uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x44))(0x1a3);
        FUN_005000d0(uVar5);
      }
      else {
        uVar5 = FUN_004fb4e0(8);
        FUN_00500040(uVar5);
      }
      param_2 = (int *)0x0;
      cVar1 = FUN_006e3de0(&param_2,5000,"..\\ElfDuelWnd.cpp");
      if (cVar1 != '\0') {
        FUN_009c0f00(3);
      }
      param_1[0x9d] = 0;
      FUN_00958470(local_30);
      FUN_00994050();
      *(undefined1 *)(param_1 + 0x9f) = 1;
      local_48 = 0xcb;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2b,&local_48);
      FUN_006b4ab0();
    }
LAB_0095b602:
    FUN_004fdc20();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0095bea0 @ 0095bea0 (1460 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0095bea0(int param_1)

{
  byte bVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  code *pcVar10;
  undefined4 ***local_5c [5];
  uint local_48;
  undefined1 local_44 [4];
  undefined4 ***local_40 [2];
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c175bb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((NAN(*(float *)(param_1 + 0x14c)) == (*(float *)(param_1 + 0x14c) == 0.0)) &&
     (ExceptionList = &local_10, cVar6 = FUN_006d6e80(&local_14,0x44c,"..\\ElfDuelWnd.cpp"),
     piVar5 = local_14, cVar6 != '\0')) {
    fVar2 = _DAT_00d7136c - *(float *)(param_1 + 0x14c);
    if (_DAT_00c46894 < fVar2 == (_DAT_00c46894 == fVar2)) {
      piVar3 = (int *)((_DAT_00c46894 - _DAT_00d7136c) + *(float *)(param_1 + 0x14c));
      local_38 = (int *)0x3f800000;
      if ((float)piVar3 < 1.0) {
        local_38 = piVar3;
      }
      local_34 = local_38;
      local_30 = local_38;
      local_2c = local_38;
      local_18 = local_38;
      (**(code **)(*local_14 + 0x20))(&local_38);
      fVar2 = (float)local_18 * _DAT_00c46f4c + _DAT_00c8df54;
      fVar4 = _DAT_00c46f4c - (float)local_18 * _DAT_00c46f4c;
      FUN_009d7950(fVar4,fVar4,fVar2,fVar2);
      local_8 = 1;
      local_28 = (float)piVar5[4] * local_28;
      local_20 = (float)piVar5[4] * local_20;
      local_24 = (float)piVar5[5] * local_24;
      local_1c = (float)piVar5[5] * local_1c;
      pcVar10 = *(code **)(*piVar5 + 0x34);
    }
    else {
      *(undefined4 *)(param_1 + 0x14c) = 0;
      (**(code **)(*local_14 + 0x38))(0);
      FUN_009d7950(0,0,0x3f800000,0x3f800000);
      local_8 = 0;
      local_28 = (float)piVar5[4] * local_28;
      local_20 = (float)piVar5[4] * local_20;
      local_24 = (float)piVar5[5] * local_24;
      local_1c = (float)piVar5[5] * local_1c;
      pcVar10 = *(code **)(*piVar5 + 0x34);
    }
    (*pcVar10)(&local_28);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  if ((NAN(*(float *)(param_1 + 0x1dc)) == (*(float *)(param_1 + 0x1dc) == 0.0)) &&
     (cVar6 = FUN_006d6e80(&local_18,0x44d,"..\\ElfDuelWnd.cpp"), piVar5 = local_18, cVar6 != '\0'))
  {
    fVar2 = _DAT_00d7136c - *(float *)(param_1 + 0x1dc);
    if (_DAT_00c46894 < fVar2 == (_DAT_00c46894 == fVar2)) {
      piVar3 = (int *)((_DAT_00c46894 - _DAT_00d7136c) + *(float *)(param_1 + 0x1dc));
      local_38 = (int *)0x3f800000;
      if ((float)piVar3 < 1.0) {
        local_38 = piVar3;
      }
      local_34 = local_38;
      local_30 = local_38;
      local_2c = local_38;
      local_14 = local_38;
      (**(code **)(*local_18 + 0x20))(&local_38);
      fVar2 = (float)local_14 * _DAT_00c46f4c + _DAT_00c8df54;
      fVar4 = _DAT_00c46f4c - (float)local_14 * _DAT_00c46f4c;
      FUN_009d7950(fVar4,fVar4,fVar2,fVar2);
      local_8 = 3;
      local_28 = (float)piVar5[4] * local_28;
      local_20 = (float)piVar5[4] * local_20;
      local_24 = (float)piVar5[5] * local_24;
      local_1c = (float)piVar5[5] * local_1c;
      pcVar10 = *(code **)(*piVar5 + 0x34);
    }
    else {
      *(undefined4 *)(param_1 + 0x1dc) = 0;
      (**(code **)(*local_18 + 0x38))(0);
      FUN_009d7950(0,0,0x3f800000,0x3f800000);
      local_8 = 2;
      local_28 = (float)piVar5[4] * local_28;
      local_20 = (float)piVar5[4] * local_20;
      local_24 = (float)piVar5[5] * local_24;
      local_1c = (float)piVar5[5] * local_1c;
      pcVar10 = *(code **)(*piVar5 + 0x34);
    }
    (*pcVar10)(&local_28);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  if ((NAN(*(float *)(param_1 + 0x260)) == (*(float *)(param_1 + 0x260) == 0.0)) &&
     (cVar6 = FUN_006d6e80(&local_18,0x44e,"..\\ElfDuelWnd.cpp"), cVar6 != '\0')) {
    fVar2 = _DAT_00d7136c - *(float *)(param_1 + 0x260);
    if (_DAT_00c46894 < fVar2 == (_DAT_00c46894 == fVar2)) {
      piVar5 = (int *)((_DAT_00c46894 - _DAT_00d7136c) + *(float *)(param_1 + 0x260));
      local_38 = (int *)0x3f800000;
      if ((float)piVar5 < 1.0) {
        local_38 = piVar5;
      }
      local_34 = local_38;
      local_30 = local_38;
      local_2c = local_38;
      (**(code **)(*local_18 + 0x20))(&local_38);
    }
    else {
      *(undefined4 *)(param_1 + 0x260) = 0;
      (**(code **)(*local_18 + 0x38))(0);
    }
  }
  if (((NAN(*(float *)(param_1 + 0x26c)) != (*(float *)(param_1 + 0x26c) == 0.0)) &&
      (NAN(*(float *)(param_1 + 0x278)) != (*(float *)(param_1 + 0x278) == 0.0))) &&
     (NAN(*(float *)(param_1 + 0x268)) == (*(float *)(param_1 + 0x268) == 0.0))) {
    if ((*(int *)(param_1 + 0x25c) != 0) &&
       (_DAT_00d7136c - *(float *)(param_1 + 0x268) < _DAT_00c6032c)) {
      iVar7 = FUN_004dcc30();
      uVar8 = FUN_005f96d0(0x28a7);
      FUN_00409840(uVar8);
      local_8 = 4;
      uVar8 = FUN_004fea80(&DAT_00c48228,iVar7);
      FUN_004ff500(local_44,&DAT_00c4f13c,uVar8);
      if (local_2c < (int *)0x10) {
        local_40[0] = local_40;
      }
      (**(code **)(**(int **)(param_1 + 0x25c) + 0x48))(local_40[0],DAT_00d44290,1);
      if (iVar7 < 10) {
        FUN_009cc260(0xff);
      }
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
    if (*(byte *)(param_1 + 0x264) < 8) {
      FUN_00957c50(0x44c,8,"F95030.dds");
      bVar1 = *(byte *)(param_1 + 0x264);
      *(float *)(param_1 + 0x14c) = _DAT_00d7136c;
      while (bVar1 < 8) {
        uVar9 = _rand();
        FUN_009578f0(uVar9 % 3 + 1);
        bVar1 = *(byte *)(param_1 + 0x264);
      }
    }
    uVar8 = FUN_004fea80("%d,%d,%d,%d,%d,%d,%d,%d",*(undefined4 *)(param_1 + 0xd8),
                         *(undefined4 *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xe0),
                         *(undefined4 *)(param_1 + 0xe4),*(undefined4 *)(param_1 + 0xe8),
                         *(undefined4 *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0xf0),
                         *(undefined4 *)(param_1 + 0xf4));
    FUN_00409840(uVar8);
    local_8 = 5;
    if (local_48 < 0x10) {
      local_5c[0] = local_5c;
    }
    FUN_0063d4c0(*(undefined1 *)(param_1 + 0x28c),9,local_5c[0]);
    FUN_00959860(2,0,0);
    *(undefined4 *)(param_1 + 0x268) = 0;
    *(undefined1 *)(param_1 + 0x27c) = 1;
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  }
  FUN_0095aa90();
  ExceptionList = local_10;
  return;
}



// --- FUN_0095c460 @ 0095c460 (130 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0095c460(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_009bf130();
  FUN_0095bea0();
  FUN_00959710();
  if ((NAN(*(float *)(param_1 + 0x278)) == (*(float *)(param_1 + 0x278) == 0.0)) &&
     (*(float *)(param_1 + 0x278) < _DAT_00d7136c)) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6c,&local_c);
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6e,&local_c);
  }
  return;
}



// --- FUN_0095c4f0 @ 0095c4f0 (30 bytes) ---

undefined4 __thiscall FUN_0095c4f0(undefined4 param_1,byte param_2)

{
  FUN_00958e90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0095c520 @ 0095c520 (123 bytes) ---

undefined4 * __fastcall FUN_0095c520(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c175d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0099b3f0();
  local_8 = 0;
  *param_1 = CFamilyFlagWnd::vftable;
  param_1[0x31] = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  *(undefined1 *)((int)param_1 + 0xca) = 0;
  *(undefined1 *)((int)param_1 + 0xcb) = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  *(undefined1 *)((int)param_1 + 0xcd) = 0;
  *(undefined1 *)((int)param_1 + 0xce) = 0;
  FUN_009bf5a0();
  FUN_009c0290(0x6b);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0095c5a0 @ 0095c5a0 (131 bytes) ---

void __fastcall FUN_0095c5a0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c175ea;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CFamilyFlagWnd::vftable;
  local_8 = 0;
  if ((undefined4 *)param_1[0x31] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x31])(1);
    param_1[0x31] = 0;
  }
  if (DAT_00d778d8 != (int *)0x0) {
    (**(code **)(*DAT_00d778d8 + 0xa4))();
  }
  DAT_00d778d8 = (int *)0x0;
  local_8 = 0xffffffff;
  FUN_0099b4d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0095c630 @ 0095c630 (8 bytes) ---

void FUN_0095c630(void)

{
  FUN_0099b670();
  return;
}



// --- FUN_0095c640 @ 0095c640 (30 bytes) ---

uint FUN_0095c640(char param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((&DAT_00d436b8)[uVar1] == param_1) {
      return uVar1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x14);
  return uVar1 & 0xffffff00;
}



// --- FUN_0095c660 @ 0095c660 (29 bytes) ---

undefined1 FUN_0095c660(byte param_1)

{
  if (0x14 < param_1) {
    return 0;
  }
  return (&DAT_00d436b8)[param_1];
}



// --- FUN_0095c680 @ 0095c680 (18 bytes) ---

undefined4 * __fastcall FUN_0095c680(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CFamilyFlagDlg::vftable;
  return param_1;
}



// --- FUN_0095c6b0 @ 0095c6b0 (938 bytes) ---

void __fastcall FUN_0095c6b0(int param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  byte local_6;
  undefined1 local_5;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0xc1c);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyFlagWnd.cpp",0xc1c);
    }
    else {
      iVar2 = *piVar5;
      uVar4 = FUN_004fea80("%d / %d",*(ushort *)(param_1 + 200) + 1,10,DAT_00d44290,1);
      (**(code **)(iVar2 + 0x48))(uVar4);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0xc26);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyFlagWnd.cpp",0xc26);
    }
    else {
      iVar2 = *piVar5;
      uVar4 = FUN_004fea80("%d / %d",*(byte *)(param_1 + 0xca) + 1,0x14,DAT_00d44290,1);
      (**(code **)(iVar2 + 0x48))(uVar4);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0xc30);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyFlagWnd.cpp",0xc30);
    }
    else {
      iVar2 = *piVar5;
      uVar4 = FUN_004fea80("%d / %d",*(byte *)(param_1 + 0xcb) + 1,0x14,DAT_00d44290,1);
      (**(code **)(iVar2 + 0x48))(uVar4);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0xc3a);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyFlagWnd.cpp",0xc3a);
    }
    else {
      iVar2 = *piVar5;
      uVar4 = FUN_004fea80("%d / %d",*(byte *)(param_1 + 0xcc) + 1,3,DAT_00d44290,1);
      (**(code **)(iVar2 + 0x48))(uVar4);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0xc44);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyFlagWnd.cpp",0xc44);
    }
    else {
      iVar2 = *piVar5;
      uVar4 = FUN_004fea80("%d / %d",*(byte *)(param_1 + 0xcd) + 1,0x14,DAT_00d44290,1);
      (**(code **)(iVar2 + 0x48))(uVar4);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(0xc4e);
    piVar5 = (int *)___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyFlagWnd.cpp",0xc4e);
    }
    else {
      iVar2 = *piVar5;
      uVar4 = FUN_004fea80("%d / %d",*(byte *)(param_1 + 0xce) + 1,0x14,DAT_00d44290,1);
      (**(code **)(iVar2 + 0x48))(uVar4);
    }
  }
  if (*(int *)(param_1 + 0xc4) != 0) {
    if (*(byte *)(param_1 + 0xca) < 0x15) {
      local_5 = (&DAT_00d436b8)[*(byte *)(param_1 + 0xca)];
    }
    else {
      local_5 = 0;
    }
    if (*(byte *)(param_1 + 0xcb) < 0x15) {
      uVar6 = (&DAT_00d436b8)[*(byte *)(param_1 + 0xcb)];
    }
    else {
      uVar6 = 0;
    }
    if (*(byte *)(param_1 + 0xcd) < 0x15) {
      bVar3 = (&DAT_00d436b8)[*(byte *)(param_1 + 0xcd)];
    }
    else {
      bVar3 = 0;
    }
    if (*(byte *)(param_1 + 0xce) < 0x15) {
      local_6 = (&DAT_00d436b8)[*(byte *)(param_1 + 0xce)];
    }
    else {
      local_6 = 0;
    }
    bVar1 = *(byte *)(param_1 + 0xcc);
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x6c))(0,*(ushort *)(param_1 + 200) + 1);
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x6c))(0x11,CONCAT11(uVar6,local_5));
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x6c))(1,bVar1 + 1 | (uint)bVar3 << 8);
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x6c))(0x12,(uint)local_6 << 8);
  }
  return;
}



// --- FUN_0095ca60 @ 0095ca60 (103 bytes) ---

void __thiscall FUN_0095ca60(int param_1,int param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_00636070(*(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xd4));
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6b,&local_c);
  }
  if (DAT_00d778d8 != (int *)0x0) {
    (**(code **)(*DAT_00d778d8 + 0xa4))();
  }
  DAT_00d778d8 = (int *)0x0;
  return;
}



// --- FUN_0095cad0 @ 0095cad0 (279 bytes) ---

undefined4 __thiscall FUN_0095cad0(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  undefined1 uVar5;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  ushort uVar6;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar1 = *param_2;
  if (iVar1 == 0x111) {
    uVar2 = *(uint *)param_2[1];
    uVar3 = ((uint *)param_2[1])[1];
    uVar6 = (short)uVar2 - 1;
    *(char *)((int)param_1 + 0xcb) = (char)(uVar2 >> 0x18);
    bVar4 = (char)uVar3 - 1;
    *(byte *)(param_1 + 0x33) = bVar4;
    *(ushort *)(param_1 + 0x32) = uVar6;
    *(char *)((int)param_1 + 0xca) = (char)(uVar2 >> 0x10);
    *(char *)((int)param_1 + 0xcd) = (char)(uVar3 >> 8);
    *(char *)((int)param_1 + 0xce) = (char)(uVar3 >> 0x18);
    if (10 < uVar6) {
      *(undefined2 *)(param_1 + 0x32) = 0;
    }
    if (3 < bVar4) {
      *(undefined1 *)(param_1 + 0x33) = 0;
    }
    uVar5 = FUN_0095c640(uVar2 >> 0x10);
    *(undefined1 *)(extraout_EDX + 0xca) = uVar5;
    uVar5 = FUN_0095c640(uVar2 >> 0x18);
    *(undefined1 *)(extraout_EDX_00 + 0xcb) = uVar5;
    uVar5 = FUN_0095c640(uVar3 >> 8);
    *(undefined1 *)(extraout_EDX_01 + 0xcd) = uVar5;
    uVar5 = FUN_0095c640(uVar3 >> 0x18);
    *(undefined1 *)(extraout_EDX_02 + 0xce) = uVar5;
    FUN_0095c6b0();
  }
  else {
    if (iVar1 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
      return 1;
    }
    if (iVar1 == 0x3ea) {
      FUN_009bca80(param_1,0);
      return 1;
    }
  }
  return 1;
}



// --- FUN_0095cbf0 @ 0095cbf0 (560 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __fastcall FUN_0095cbf0(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined **local_a8;
  undefined4 local_a4;
  undefined1 local_a0;
  undefined2 local_94;
  undefined4 local_4c;
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1760a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  if (*(undefined4 **)(param_1 + 0xc4) != (undefined4 *)0x0) {
    ExceptionList = &local_10;
    (**(code **)**(undefined4 **)(param_1 + 0xc4))(1);
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  uVar4 = 0;
  local_24 = FUN_00401370(0x10c);
  local_8 = 0;
  if (local_24 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00683780(0);
  }
  *(int *)(param_1 + 0xc4) = iVar3;
  if (iVar3 != 0) {
    local_a4 = 0;
    local_a0 = 0;
    local_a8 = lapis::CNE_CZ_ClientSeeMob::vftable;
    local_4c = 0;
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    local_8 = 1;
    FUN_00791c60();
    local_94 = 0xfb36;
    cVar2 = (**(code **)(**(int **)(param_1 + 0xc4) + 0xc))(&local_a8);
    if (cVar2 == '\0') {
      if (*(undefined4 **)(param_1 + 0xc4) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 0xc4))(1);
        *(undefined4 *)(param_1 + 0xc4) = 0;
      }
      local_a8 = lapis::CNE_CZ_ClientSeeMob::vftable;
      if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_40);
      }
      ExceptionList = local_10;
      return 0;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0xc4) + 0xc);
    if (piVar1 != (int *)0x0) {
      FUN_006337d0(3);
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0xa8) + 0x30);
      puVar6 = (undefined4 *)(piVar1[2] + 0x30);
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      iVar3 = piVar1[2];
      *(undefined4 *)(iVar3 + 0x54) = 0;
      *(undefined4 *)(iVar3 + 0x58) = 0;
      *(undefined4 *)(iVar3 + 0x5c) = 0;
      FUN_00633a70(0);
      FUN_005f91e0(_DAT_00d4370c);
      (**(code **)(*piVar1 + 8))(0);
      (**(code **)(**(int **)(local_14 + 0xa8) + 0x88))(piVar1[2],0);
      param_1 = local_14;
    }
    uVar4 = 1;
    local_8 = 0xffffffff;
    local_a8 = lapis::CNE_CZ_ClientSeeMob::vftable;
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    local_a8 = lapis::CEvent::vftable;
  }
  local_8 = 0xffffffff;
  FUN_0045b550(0,1);
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x4c))();
  FUN_0045b9f0();
  FUN_0045bbf0();
  ExceptionList = local_10;
  return uVar4;
}



// --- FUN_0095ce30 @ 0095ce30 (290 bytes) ---

void FUN_0095ce30(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1761c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar2 = (int *)FUN_0095d490();
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2817);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar3 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar3 + 4);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    pcVar4 = pcVar6;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
    local_8 = 0;
    local_18 = 0;
    local_14 = 0;
    FUN_009d02a0(local_34,&local_18,3,0,1,0,0,0);
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    FUN_009ce5a0(iVar5,iVar3,0);
    FUN_009ce170();
    (**(code **)(*piVar2 + 0x28))();
    piVar2[0x34] = param_1;
    piVar2[0x35] = param_2;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0095cf60 @ 0095cf60 (436 bytes) ---

undefined4 __thiscall FUN_0095cf60(int *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  int *piVar15;
  int local_c;
  int local_8;
  
  bVar1 = FUN_009c0090(param_2);
  bVar2 = FUN_006d36d0(param_1[1],0x17,0x27c2,"..\\FamilyFlagWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x18,0x27c3,"..\\FamilyFlagWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x19,0x27c4,"..\\FamilyFlagWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x1a,0x27c5,"..\\FamilyFlagWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x1b,0x27c5,"..\\FamilyFlagWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x1c,0x27c6,"..\\FamilyFlagWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x1d,0x27c7,"..\\FamilyFlagWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x1e,0x27c8,"..\\FamilyFlagWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],5000,0x127,"..\\FamilyFlagWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x1389,0x24f,"..\\FamilyFlagWnd.cpp");
  bVar12 = FUN_0099bef0(0x3e9,1,0);
  bVar13 = FUN_0099be20(4,"dressroom");
  bVar14 = FUN_0095cbf0();
  if ((bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
       bVar12 & bVar13 & bVar14) == 0) {
    return 0;
  }
  piVar15 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c = ((*piVar15 - piVar15[2]) + DAT_00d71354) / 2;
  local_8 = ((piVar15[1] - piVar15[3]) + DAT_00d71358) / 2;
  (**(code **)(*param_1 + 0x1c))(&local_c,0);
  param_2 = 0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x6b,&param_2);
  FUN_0095c6b0();
  FUN_0099b670();
  return 1;
}



// --- FUN_0095d120 @ 0095d120 (766 bytes) ---

undefined4 __thiscall FUN_0095d120(int param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  byte local_5;
  
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x1389) {
    if (uVar1 == 5000) {
      if (*(byte *)(param_1 + 0xca) < 0x15) {
        param_2._3_1_ = (&DAT_00d436b8)[*(byte *)(param_1 + 0xca)];
      }
      else {
        param_2._3_1_ = 0;
      }
      if (*(byte *)(param_1 + 0xcb) < 0x15) {
        uVar3 = (&DAT_00d436b8)[*(byte *)(param_1 + 0xcb)];
      }
      else {
        uVar3 = 0;
      }
      if (*(byte *)(param_1 + 0xcd) < 0x15) {
        local_5 = (&DAT_00d436b8)[*(byte *)(param_1 + 0xcd)];
      }
      else {
        local_5 = 0;
      }
      if (*(byte *)(param_1 + 0xce) < 0x15) {
        bVar2 = (&DAT_00d436b8)[*(byte *)(param_1 + 0xce)];
      }
      else {
        bVar2 = 0;
      }
      local_10 = CONCAT22(CONCAT11(uVar3,param_2._3_1_),*(short *)(param_1 + 200) + 1);
      local_c = CONCAT22((ushort)bVar2 << 8,*(byte *)(param_1 + 0xcc) + 1 | (ushort)local_5 << 8);
      FUN_0095ce30(local_10,local_c);
      return 1;
    }
    switch(uVar1) {
    case 3000:
      if (*(short *)(param_1 + 200) != 0) {
        *(short *)(param_1 + 200) = *(short *)(param_1 + 200) + -1;
      }
      FUN_0095c6b0();
      return 1;
    case 0xbb9:
      if (*(ushort *)(param_1 + 200) < 9) {
        *(ushort *)(param_1 + 200) = *(ushort *)(param_1 + 200) + 1;
      }
      FUN_0095c6b0();
      return 1;
    case 0xbc2:
      if (*(char *)(param_1 + 0xca) != '\0') {
        *(char *)(param_1 + 0xca) = *(char *)(param_1 + 0xca) + -1;
      }
      FUN_0095c6b0();
      return 1;
    case 0xbc3:
      if (*(byte *)(param_1 + 0xca) < 0x13) {
        *(byte *)(param_1 + 0xca) = *(byte *)(param_1 + 0xca) + 1;
      }
      FUN_0095c6b0();
      return 1;
    case 0xbcc:
      if (*(char *)(param_1 + 0xcb) != '\0') {
        *(char *)(param_1 + 0xcb) = *(char *)(param_1 + 0xcb) + -1;
      }
      FUN_0095c6b0();
      return 1;
    case 0xbcd:
      if (*(byte *)(param_1 + 0xcb) < 0x13) {
        *(byte *)(param_1 + 0xcb) = *(byte *)(param_1 + 0xcb) + 1;
      }
      FUN_0095c6b0();
      return 1;
    case 0xbd6:
      if (*(char *)(param_1 + 0xcc) != '\0') {
        *(char *)(param_1 + 0xcc) = *(char *)(param_1 + 0xcc) + -1;
      }
      FUN_0095c6b0();
      return 1;
    case 0xbd7:
      if (*(byte *)(param_1 + 0xcc) < 2) {
        *(byte *)(param_1 + 0xcc) = *(byte *)(param_1 + 0xcc) + 1;
      }
      FUN_0095c6b0();
      return 1;
    case 0xbe0:
      if (*(char *)(param_1 + 0xcd) != '\0') {
        *(char *)(param_1 + 0xcd) = *(char *)(param_1 + 0xcd) + -1;
      }
      FUN_0095c6b0();
      return 1;
    case 0xbe1:
      if (*(byte *)(param_1 + 0xcd) < 0x13) {
        *(byte *)(param_1 + 0xcd) = *(byte *)(param_1 + 0xcd) + 1;
      }
      FUN_0095c6b0();
      return 1;
    case 0xbea:
      if (*(char *)(param_1 + 0xce) != '\0') {
        *(char *)(param_1 + 0xce) = *(char *)(param_1 + 0xce) + -1;
      }
      FUN_0095c6b0();
      return 1;
    case 0xbeb:
      if (*(byte *)(param_1 + 0xce) < 0x13) {
        *(byte *)(param_1 + 0xce) = *(byte *)(param_1 + 0xce) + 1;
      }
      FUN_0095c6b0();
      return 1;
    }
  }
  else {
    if (uVar1 != 0x1389) {
      if (uVar1 == 6000) {
        local_1c = 0xd8;
        local_18 = 0x6b;
        local_14 = 0x27c9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_1c);
        return 1;
      }
      if (uVar1 != 9000) {
        return 1;
      }
    }
    local_10 = 0x3ea;
    local_c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6b,&local_10);
  }
  return 1;
}



// --- FUN_0095d490 @ 0095d490 (103 bytes) ---

void FUN_0095d490(void)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  if (DAT_00d778d8 == (undefined4 *)0x0) {
    ExceptionList = &local_10;
    puVar1 = (undefined4 *)FUN_00401370(0xd8);
    local_8 = 0;
    if (puVar1 == (undefined4 *)0x0) {
      DAT_00d778d8 = (undefined4 *)0x0;
    }
    else {
      FUN_009ce420();
      *puVar1 = CFamilyFlagDlg::vftable;
      DAT_00d778d8 = puVar1;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0095d500 @ 0095d500 (30 bytes) ---

undefined4 __thiscall FUN_0095d500(undefined4 param_1,byte param_2)

{
  FUN_0095c5a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0095d530 @ 0095d530 (36 bytes) ---

undefined4 * __thiscall FUN_0095d530(undefined4 *param_1,byte param_2)

{
  *param_1 = CFamilyFlagDlg::vftable;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0095d560 @ 0095d560 (46 bytes) ---

undefined4 * __thiscall FUN_0095d560(undefined4 *param_1,byte param_2)

{
  *param_1 = CRaidRequest::vftable;
  DAT_00d778dc = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0095d5a0 @ 0095d5a0 (200 bytes) ---

uint FUN_0095d5a0(int param_1)

{
  param_1 = param_1 % 1000;
  if (param_1 < 100) {
    return 0x1f41;
  }
  if (param_1 < 200) {
    return 0x1fa5;
  }
  if (param_1 < 300) {
    return 0x2009;
  }
  if (param_1 < 400) {
    return 0x206d;
  }
  if (param_1 < 500) {
    return 0x20d1;
  }
  if (param_1 < 600) {
    return 0x2135;
  }
  if (param_1 < 700) {
    return 0x2199;
  }
  if (param_1 < 800) {
    return 0x21fd;
  }
  if (param_1 < 900) {
    return 0x2261;
  }
  return (999 < param_1) - 1 & 0x22c5;
}



// --- FUN_0095d670 @ 0095d670 (103 bytes) ---

undefined4 FUN_0095d670(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 - 0x1f41U < 0x38b) {
    *param_2 = 4;
    return 1;
  }
  iVar1 = 0x138b;
  do {
    if (iVar1 == param_1) {
      *param_2 = 1;
      return 1;
    }
    iVar1 = iVar1 + 100;
  } while (iVar1 < 0x1710);
  if (param_1 - 0x2711U < 0x22c6) {
    *param_2 = 6;
    return 1;
  }
  return 0;
}



// --- FUN_0095d6e0 @ 0095d6e0 (62 bytes) ---

void FUN_0095d6e0(void)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x6d);
  if (cVar1 != '\0') {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6d,&local_c);
  }
  return;
}



// --- FUN_0095d720 @ 0095d720 (619 bytes) ---

void __thiscall FUN_0095d720(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  
  iVar3 = param_2 * 100;
  if (*(int *)(param_1 + 4) == 0) {
    bVar4 = false;
  }
  else {
    uVar13 = 0;
    pTVar12 = &CText::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar1 = FUN_009c0700(iVar3 + 0x1389);
    iVar2 = ___RTDynamicCast(uVar1,uVar10,pTVar11,pTVar12,uVar13);
    *(int *)(param_1 + 0xd0) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\RaidWnd.cpp",iVar3 + 0x1389);
    }
    bVar4 = *(int *)(param_1 + 0xd0) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar5 = false;
  }
  else {
    uVar13 = 0;
    pTVar12 = &CText::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar1 = FUN_009c0700(iVar3 + 0x138a);
    iVar2 = ___RTDynamicCast(uVar1,uVar10,pTVar11,pTVar12,uVar13);
    *(int *)(param_1 + 0xd4) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\RaidWnd.cpp",iVar3 + 0x138a);
    }
    bVar5 = *(int *)(param_1 + 0xd4) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar6 = false;
  }
  else {
    uVar13 = 0;
    pTVar12 = &CPicture::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar1 = FUN_009c0700(iVar3 + 0x138b);
    iVar2 = ___RTDynamicCast(uVar1,uVar10,pTVar11,pTVar12,uVar13);
    *(int *)(param_1 + 0xd8) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\RaidWnd.cpp",iVar3 + 0x138b);
    }
    bVar6 = *(int *)(param_1 + 0xd8) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar7 = false;
  }
  else {
    uVar13 = 0;
    pTVar12 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar1 = FUN_009c0700(iVar3 + 0x138c);
    iVar2 = ___RTDynamicCast(uVar1,uVar10,pTVar11,pTVar12,uVar13);
    *(int *)(param_1 + 200) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\RaidWnd.cpp",iVar3 + 0x138c);
    }
    bVar7 = *(int *)(param_1 + 200) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar8 = false;
  }
  else {
    uVar13 = 0;
    pTVar12 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar1 = FUN_009c0700(iVar3 + 0x138d);
    iVar2 = ___RTDynamicCast(uVar1,uVar10,pTVar11,pTVar12,uVar13);
    *(int *)(param_1 + 0xcc) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\RaidWnd.cpp",iVar3 + 0x138d);
    }
    bVar8 = *(int *)(param_1 + 0xcc) != 0;
  }
  iVar3 = (param_2 + 0x32) * 100;
  if (*(int *)(param_1 + 4) == 0) {
    bVar9 = false;
  }
  else {
    uVar13 = 0;
    pTVar12 = &CPicture::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar1 = FUN_009c0700(iVar3);
    iVar2 = ___RTDynamicCast(uVar1,uVar10,pTVar11,pTVar12,uVar13);
    *(int *)(param_1 + 0xdc) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\RaidWnd.cpp",iVar3);
    }
    bVar9 = *(int *)(param_1 + 0xdc) != 0;
  }
  if ((bool)(bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9)) {
    (**(code **)(**(int **)(param_1 + 0xd0) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xd4) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 200) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xcc) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0xdc) + 0x38))(0);
  }
  return;
}



// --- FUN_0095d990 @ 0095d990 (77 bytes) ---

void FUN_0095d990(void)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x6d);
  if (cVar1 != '\0') {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6d,&local_c);
  }
  (**(code **)(*DAT_00d76b9c + 8))(0x6d);
  return;
}



// --- FUN_0095d9e0 @ 0095d9e0 (159 bytes) ---

undefined4 __thiscall FUN_0095d9e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  param_2 = 0;
  iVar4 = 0x138a;
  do {
    if (((iVar4 + -2 <= iVar1) && (iVar1 <= iVar4 + 3)) && (*(int *)(param_1 + 4) != 0)) {
      uVar8 = 0;
      pTVar7 = &CText::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar2 = FUN_009c0700(iVar4);
      iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
      if (iVar3 != 0) {
        param_2 = *(undefined4 *)(iVar3 + 0x1c);
        break;
      }
      FUN_009bfc70("..\\RaidWnd.cpp",iVar4);
    }
    iVar4 = iVar4 + 100;
  } while (iVar4 < 0x170e);
  FUN_00611b40(param_2);
  return 1;
}



// --- FUN_0095da80 @ 0095da80 (168 bytes) ---

undefined4 __thiscall FUN_0095da80(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  undefined4 uVar4;
  
  iVar1 = **(int **)(param_1 + 0xbc);
  while( true ) {
    iVar2 = *(int *)(param_1 + 0xbc);
    if (param_1 == -0xb8) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      return 0;
    }
    if (param_1 == -0xb8) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0xbc)) {
      FUN_004dd294();
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar4 = *(undefined4 *)(iVar1 + 0x10);
    FUN_00603a70(uVar4);
    psVar3 = (short *)FUN_00625000(uVar4);
    if (((psVar3 != (short *)0x0) && (*(int *)(psVar3 + 2) == param_2)) && (*psVar3 != 3)) break;
    FUN_00b36cd0();
  }
  return 1;
}



// --- FUN_0095db30 @ 0095db30 (359 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0095db30(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1764e;
  local_10 = ExceptionList;
  if ((param_2 != 0) && (param_3 != 0)) {
    iVar1 = *(int *)(*(int *)(param_3 + 8) + 0x18);
    iVar6 = *(int *)(*(int *)(param_3 + 8) + 0xc);
    param_3 = 0;
    ExceptionList = &local_10;
    do {
      iVar2 = FUN_00401370(0xa8);
      iVar5 = 0;
      local_8 = 0;
      if (iVar2 != 0) {
        iVar5 = FUN_009d7b00();
      }
      local_8 = 0xffffffff;
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 8) = 0x10000001;
        FUN_004096a0("Slot32.dds",10);
        uVar3 = _DAT_00c8d774;
        *(int *)(iVar5 + 0xc) = iVar6;
        *(int *)(iVar5 + 0x10) = iVar1 + 1;
        *(int *)(iVar5 + 0x14) = iVar6 + 0x10;
        *(int *)(iVar5 + 0x18) = iVar1 + 0x11;
        uVar3 = FUN_009d7950(0,0,uVar3,uVar3);
        local_8 = 1;
        FUN_009d79b0(uVar3);
        local_8 = 0xffffffff;
        FUN_009d79a0();
        *(int *)(iVar5 + 4) = param_3 + param_4;
      }
      iVar2 = FUN_00401370(0x90);
      local_8 = 2;
      if (iVar2 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_009c16d0(param_1);
      }
      local_8 = 0xffffffff;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x30))(iVar5);
        FUN_009c0d50(piVar4,0);
      }
      iVar6 = iVar6 + 0x10;
      param_3 = param_3 + 1;
    } while (param_3 < 6);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0095dca0 @ 0095dca0 (298 bytes) ---

int * __thiscall
FUN_0095dca0(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1766e;
  local_10 = ExceptionList;
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x24);
  ExceptionList = &local_10;
  iVar3 = FUN_00401370(0xa8);
  iVar5 = 0;
  local_8 = 0;
  if (iVar3 != 0) {
    iVar5 = FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(iVar5 + 8) = 0x10000001;
  FUN_004096a0("uiobj05.dds",0xb);
  *(undefined4 *)(iVar5 + 0xc) = *param_3;
  *(undefined4 *)(iVar5 + 0x10) = param_3[1];
  *(undefined4 *)(iVar5 + 0x14) = param_3[2];
  *(undefined4 *)(iVar5 + 0x18) = param_3[3];
  *(undefined4 *)(iVar5 + 4) = param_5;
  FUN_009d79b0(param_4);
  *(undefined4 *)(iVar5 + 0x68) = *(undefined4 *)(*(int *)(param_2 + 8) + 4);
  iVar3 = FUN_00401370(0x40);
  local_8 = 1;
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_009d08d0(uVar1);
  }
  local_8 = 0xffffffff;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x30))(iVar5);
    FUN_009c0d50(piVar4,0);
    piVar4[3] = param_2;
    cVar2 = FUN_009bf150();
    if (cVar2 == '\0') {
      (**(code **)(*piVar4 + 0x38))(0);
    }
    ExceptionList = local_10;
    return piVar4;
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_0095ddd0 @ 0095ddd0 (844 bytes) ---

void __fastcall FUN_0095ddd0(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char ****ppppcVar9;
  char *pcVar10;
  char ****ppppcVar11;
  undefined4 ****ppppuVar12;
  CHAR local_17c [264];
  undefined4 ***local_74 [4];
  undefined4 local_64;
  uint local_60;
  undefined1 local_5c [4];
  uint local_58;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  char ***local_34 [4];
  undefined4 local_24;
  uint local_20;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c176a3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 0xb4) = 1;
  local_1c = param_1;
  puVar3 = (undefined4 *)FUN_00401370(0xd8);
  local_8 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    local_14 = *(undefined4 *)(param_1 + 0xa8);
    uVar1 = *(undefined1 *)(param_1 + 0xb4);
    local_18 = puVar3;
    FUN_009ce420();
    *(undefined1 *)(puVar3 + 0x35) = uVar1;
    *puVar3 = CRaidRequest::vftable;
    puVar3[0x34] = local_14;
    DAT_00d778dc = puVar3;
    local_18 = puVar3;
  }
  if (local_18 != (undefined4 *)0x0) {
    local_40 = 0;
    local_3c = 0;
    local_60 = 0xf;
    local_64 = 0;
    local_74[0] = (undefined4 ***)((uint)local_74[0] & 0xffffff00);
    local_8._0_1_ = 1;
    local_8._1_3_ = 0;
    wsprintfA(local_17c,"%d",(int)*(short *)(param_1 + 0xb0));
    if (*(short *)(param_1 + 0xb2) == 0) {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x50);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar10 = (char *)(iVar4 + 4);
      }
      else {
        pcVar10 = *(char **)(iVar4 + 4);
      }
      pcVar5 = pcVar10;
      do {
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      FUN_004096a0(pcVar10,(int)pcVar5 - (int)(pcVar10 + 1));
    }
    else {
      uVar6 = FUN_006d31d0(local_5c,(int)*(short *)(param_1 + 0xb2));
      local_8._0_1_ = 2;
      FUN_004095b0(uVar6,0,0xffffffff);
      local_8._0_1_ = 1;
      if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_58);
      }
    }
    local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b70);
    if (*(uint *)(local_14 + 0x18) < 0x10) {
      local_14 = local_14 + 4;
    }
    else {
      local_14 = *(int *)(local_14 + 4);
    }
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28e);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    ppppuVar12 = (undefined4 ****)local_74[0];
    if (local_60 < 0x10) {
      ppppuVar12 = local_74;
    }
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1a6);
    if (*(uint *)(iVar7 + 0x18) < 0x10) {
      iVar7 = iVar7 + 4;
    }
    else {
      iVar7 = *(int *)(iVar7 + 4);
    }
    iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2136);
    if (*(uint *)(iVar8 + 0x18) < 0x10) {
      iVar8 = iVar8 + 4;
    }
    else {
      iVar8 = *(int *)(iVar8 + 4);
    }
    pcVar5 = (char *)FUN_004fea80("%s:%s%s%s:%s%s%s:%s%s%s",iVar8,local_17c,&DAT_00c455b4,iVar7,
                                  ppppuVar12,&DAT_00c455b4,iVar4,*(undefined4 *)(local_1c + 0xac),
                                  &DAT_00c455b4,local_14);
    local_20 = 0xf;
    local_24 = 0;
    local_34[0] = (char ***)((uint)local_34[0] & 0xffffff00);
    pcVar10 = pcVar5;
    do {
      cVar2 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar2 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar10 - (int)(pcVar5 + 1));
    local_8._0_1_ = 3;
    ppppcVar11 = (char ****)local_34[0];
    if (local_20 < 0x10) {
      ppppcVar11 = local_34;
    }
    local_44 = 0xf;
    local_48 = 0;
    local_58 = local_58 & 0xffffff00;
    ppppcVar9 = ppppcVar11;
    do {
      cVar2 = *(char *)ppppcVar9;
      ppppcVar9 = (char ****)((int)ppppcVar9 + 1);
    } while (cVar2 != '\0');
    FUN_004096a0(ppppcVar11,(int)ppppcVar9 - (int)((int)ppppcVar11 + 1));
    puVar3 = local_18;
    local_8._0_1_ = 4;
    FUN_009d02a0(local_5c,&local_40,3,0,8,0,0,0);
    local_8 = CONCAT31(local_8._1_3_,3);
    if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_58);
    }
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar7 + 0x18) < 0x10) {
      iVar7 = iVar7 + 4;
    }
    else {
      iVar7 = *(int *)(iVar7 + 4);
    }
    FUN_009ce5a0(iVar4,iVar7,0);
    FUN_009ce170();
    *(undefined1 *)((int)puVar3 + 0xbe) = 0;
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34[0]);
    }
    local_20 = 0xf;
    local_24 = 0;
    local_34[0] = (char ***)((uint)local_34[0] & 0xffffff00);
    if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_74[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0095e130 @ 0095e130 (264 bytes) ---

undefined4 FUN_0095e130(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c176b5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 8) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 4);
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    local_8 = 0;
    param_1 = 0;
    iVar4 = 0x138d;
    do {
      if (((iVar4 + -5 <= iVar2) && (iVar2 <= iVar4)) &&
         (cVar1 = FUN_006d6e20(&param_1,iVar4 + -3,"..\\RaidWnd.cpp"), cVar1 != '\0')) {
        iVar2 = *(int *)(param_1 + 0x1c);
        if (0 < iVar2) {
          if (DAT_00d7574c == 0) {
            FUN_005ef300();
          }
          iVar4 = iVar2;
          FUN_00603a70(iVar2);
          iVar4 = FUN_00625000(iVar4);
          if (iVar4 != 0) {
            pcVar3 = (char *)(iVar4 + 8);
            do {
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            FUN_004096a0((char *)(iVar4 + 8),(int)pcVar3 - (iVar4 + 9));
          }
          FUN_006d23b0(8,iVar2,local_2c,0,0,0,0xffffffff);
        }
        break;
      }
      iVar4 = iVar4 + 100;
    } while (iVar4 < 0x1711);
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0095e240 @ 0095e240 (316 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0095e240(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c176dd;
  local_10 = ExceptionList;
  iVar6 = 0;
  if ((param_2 != 0) && (param_3 != 0)) {
    iVar4 = *(int *)(*(int *)(param_3 + 8) + 0xc);
    iVar1 = *(int *)(*(int *)(param_3 + 8) + 0x18);
    ExceptionList = &local_10;
    iVar2 = FUN_00401370(0xa8);
    local_8 = 0;
    if (iVar2 != 0) {
      iVar6 = FUN_009d7b00();
    }
    local_8 = 0xffffffff;
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 8) = 0x10000001;
      FUN_004096a0("Slot32.dds",10);
      uVar3 = _DAT_00c8d774;
      *(int *)(iVar6 + 0xc) = iVar4;
      *(int *)(iVar6 + 0x10) = iVar1 + -2;
      *(int *)(iVar6 + 0x14) = iVar4 + 0x10;
      *(int *)(iVar6 + 0x18) = iVar1 + 0xe;
      uVar3 = FUN_009d7950(0,0,uVar3,uVar3);
      local_8 = 1;
      FUN_009d79b0(uVar3);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      *(undefined4 *)(iVar6 + 4) = param_4;
    }
    iVar4 = FUN_00401370(0x90);
    local_8 = 2;
    if (iVar4 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_009c16d0(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x30))(iVar6);
      FUN_009c0d50(piVar5,0);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0095e380 @ 0095e380 (645 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0095e380(int param_1,int param_2,short *param_3)

{
  int iVar1;
  short sVar2;
  undefined2 uVar3;
  code *pcVar4;
  float fVar5;
  byte bVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *******pppppppuVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  TypeDescriptor *pTVar15;
  TypeDescriptor *pTVar16;
  char *pcVar17;
  undefined4 uVar18;
  float fVar19;
  undefined4 ******local_3c [4];
  undefined4 local_2c;
  uint local_28;
  undefined1 local_24 [16];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c176ff;
  local_10 = ExceptionList;
  iVar12 = param_2 + 0x2711;
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  uVar18 = 0;
  pTVar16 = &CSlot::RTTI_Type_Descriptor;
  pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar14 = 0;
  ExceptionList = &local_10;
  uVar7 = FUN_009c0700(iVar12);
  piVar8 = (int *)___RTDynamicCast(uVar7,uVar14,pTVar15,pTVar16,uVar18);
  if (piVar8 == (int *)0x0) {
    FUN_009bfc70("..\\RaidWnd.cpp",iVar12);
    ExceptionList = local_10;
    return;
  }
  local_28 = 0xf;
  local_2c = 0;
  local_3c[0] = (undefined4 ******)((uint)local_3c[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  sVar2 = *param_3;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if (sVar2 == 1) {
    (**(code **)(*piVar8 + 0x38))(0);
    piVar8[7] = 0;
    if (local_28 < 0x10) {
      ExceptionList = local_10;
      return;
    }
    goto LAB_0095e5ed;
  }
  if (sVar2 == 2) {
    pcVar17 = "E4078.dds";
LAB_0095e437:
    FUN_004096a0(pcVar17,9);
  }
  else if (sVar2 == 3) {
    pcVar17 = "E4077.dds";
    goto LAB_0095e437;
  }
  FUN_009ecf20(0xf);
  pppppppuVar9 = (undefined4 *******)local_3c[0];
  if (local_28 < 0x10) {
    pppppppuVar9 = local_3c;
  }
  param_2 = FUN_00455150(pppppppuVar9);
  local_8._0_1_ = 1;
  iVar12 = FUN_009bbd10(&param_2,0);
  local_8._0_1_ = 0;
  local_14 = param_2;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar10 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(local_14,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (iVar12 != 0) {
    iVar1 = **(int **)(iVar12 + 0x24);
    if (iVar1 == 0) {
      piVar10 = (int *)0x0;
      piVar13 = (int *)0x0;
    }
    else {
      piVar10 = *(int **)(iVar1 + 8);
      piVar13 = *(int **)(iVar1 + 8);
    }
    local_14 = (**(code **)(*piVar10 + 0x4c))();
    fVar19 = (float)local_14;
    if (local_14 < 0) {
      fVar19 = fVar19 + _DAT_00c48174;
    }
    local_14 = (**(code **)(*piVar13 + 0x48))(fVar19);
    fVar5 = (float)local_14;
    if (local_14 < 0) {
      fVar5 = fVar5 + _DAT_00c48174;
    }
    FUN_009d7950(0,0,fVar5,fVar19);
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_009c4920(iVar12);
    (**(code **)(*piVar8 + 0x34))(local_24);
    piVar10 = (int *)FUN_0045b650(0);
    if (piVar10 != (int *)0x0) {
      for (puVar11 = (undefined4 *)(**(code **)(*piVar10 + 8))(); puVar11 != (undefined4 *)0x0;
          puVar11 = (undefined4 *)puVar11[1]) {
        if (puVar11 == &DAT_00d70050) {
          bVar6 = 1;
          goto LAB_0095e570;
        }
      }
      bVar6 = 0;
LAB_0095e570:
      if ((-(uint)bVar6 & (uint)piVar10) != 0) {
        FUN_0060d7b0(-(uint)bVar6 & (uint)piVar10);
        FUN_0045b9f0();
        FUN_0047beb0();
      }
    }
    local_8._0_1_ = 0;
    FUN_009d79a0();
  }
  pcVar4 = *(code **)(*piVar8 + 0x38);
  piVar8[7] = *(int *)(param_3 + 2);
  (*pcVar4)(1);
  FUN_009ecf70(DAT_00d4499c);
  if (local_28 < 0x10) {
    ExceptionList = local_10;
    return;
  }
LAB_0095e5ed:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_3c[0]);
}




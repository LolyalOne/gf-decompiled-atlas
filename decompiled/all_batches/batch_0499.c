// === GrandFantasia.exe FULL DECOMPILE batch_0499.c (funcs 19921..19960 / 52225) ===

// --- FUN_009703b0 @ 009703b0 (52 bytes) ---

void __thiscall FUN_009703b0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_006bc060(0x44);
    if (iVar1 == 0) {
      return;
    }
    FUN_00970200(0);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_009703f0 @ 009703f0 (197 bytes) ---

undefined4 FUN_009703f0(int param_1)

{
  uint uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\CombineWnd.cpp",0xdb);
  }
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if (0xfb4 < uVar1) {
    if (uVar1 == 9000) {
      local_18 = 0xd8;
      local_14 = 0x44;
      local_10 = 0x20f6;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
    }
    return 1;
  }
  if (uVar1 != 0xfb4) {
    if (uVar1 == 4000) {
      FUN_00970200(1);
      return 1;
    }
    if (uVar1 != 0xfaa) {
      return 1;
    }
  }
  FUN_006d1f20();
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x44,&local_c);
  return 1;
}



// --- FUN_009704c0 @ 009704c0 (46 bytes) ---

undefined4 * __thiscall FUN_009704c0(undefined4 *param_1,byte param_2)

{
  *param_1 = CCheckToCombineBindDlg::vftable;
  DAT_00d7790c = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00970500 @ 00970500 (30 bytes) ---

undefined4 __thiscall FUN_00970500(undefined4 param_1,byte param_2)

{
  FUN_0096ec30();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00970530 @ 00970530 (24 bytes) ---

undefined4 * __fastcall FUN_00970530(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CCheckToStrengthenDlg::vftable;
  DAT_00d77910 = param_1;
  return param_1;
}



// --- FUN_00970570 @ 00970570 (24 bytes) ---

undefined4 * __fastcall FUN_00970570(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CCheckToStrengthenBindDlg::vftable;
  DAT_00d77914 = param_1;
  return param_1;
}



// --- FUN_009705b0 @ 009705b0 (189 bytes) ---

undefined4 * __fastcall FUN_009705b0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18068;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x32] = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xb2) = 0xffff;
  *(undefined2 *)(param_1 + 0x2d) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xb6) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xba) = 0xffff;
  *(undefined2 *)(param_1 + 0x2f) = 0xffff;
  local_8 = 0;
  *param_1 = CStrengthenWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x35] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  *(undefined1 *)((int)param_1 + 0xd9) = 1;
  FUN_009c0290(0x43);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00970670 @ 00970670 (73 bytes) ---

void __fastcall FUN_00970670(int param_1)

{
  int iVar1;
  
  if (((*(short *)(param_1 + 0xb0) != -1) && (*(short *)(param_1 + 0xb2) != -1)) &&
     (*(char *)(param_1 + 0xd8) != '\x01')) {
    iVar1 = FUN_00604210();
    if (*(int *)(iVar1 + 0x208) != 0) {
      FUN_00697c40(0,*(undefined2 *)(param_1 + 0xb0),*(undefined2 *)(param_1 + 0xb2));
    }
  }
  return;
}



// --- FUN_009706c0 @ 009706c0 (777 bytes) ---

byte __thiscall FUN_009706c0(int *param_1,int *param_2)

{
  char cVar1;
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
  byte bVar15;
  byte bVar16;
  byte bVar17;
  int *piVar18;
  undefined4 uVar19;
  float10 fVar20;
  undefined4 local_18;
  int *local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006e3e40(param_1 + 0x29,0x7d1,"..\\StrengthenWnd.cpp");
  bVar3 = FUN_006e3e40(param_1 + 0x2a,0x7d2,"..\\StrengthenWnd.cpp");
  bVar4 = FUN_006e3e40(param_1 + 0x2b,0x7d3,"..\\StrengthenWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0xc80,0x308,"..\\StrengthenWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0xc8a,0x313,"..\\StrengthenWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0xc94,0x315,"..\\StrengthenWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0xc9e,0x316,"..\\StrengthenWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0xca8,0x317,"..\\StrengthenWnd.cpp");
  param_2 = (int *)0x0;
  bVar10 = FUN_006d6e20(&param_2,0xbc2,"..\\StrengthenWnd.cpp");
  bVar11 = FUN_006d6e20(&param_2,0xbcc,"..\\StrengthenWnd.cpp");
  bVar12 = FUN_006d6e20(&param_2,0xbd6,"..\\StrengthenWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],4000,0x308,"..\\StrengthenWnd.cpp");
  bVar14 = FUN_006d36d0(param_1[1],0xfaa,0x128,"..\\StrengthenWnd.cpp");
  local_8 = 0;
  bVar15 = FUN_006e3de0(&local_8,0xfb4,"..\\StrengthenWnd.cpp");
  param_2 = (int *)0x0;
  bVar16 = FUN_006d6e80(&param_2,0x1392,"..\\StrengthenWnd.cpp");
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x38))(0);
  }
  bVar17 = FUN_006d6e80(&param_2,0x139c,"..\\StrengthenWnd.cpp");
  bVar17 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
           bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x38))(0);
  }
  if (bVar17 != 0) {
    piVar18 = (int *)(**(code **)(*param_1 + 0x20))();
    local_10 = (DAT_00d71354 / 2 - piVar18[2]) + *piVar18;
    local_c = ((piVar18[1] - piVar18[3]) + DAT_00d71358) / 2;
    (**(code **)(*param_1 + 0x1c))(&local_10,0);
    FUN_009bfa80("STRENGTHEN",0);
    param_2 = (int *)0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
    uVar19 = (**(code **)(*DAT_00d76c38 + 0x20))();
    cVar1 = FUN_009bf160(uVar19);
    if ((cVar1 != '\0') || (cVar1 = FUN_009bf710(), cVar1 != '\0')) {
      local_10 = piVar18[2];
      local_c = piVar18[1];
      local_14 = &local_10;
      local_18 = 0x48;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_18);
    }
    cVar1 = FUN_006e3de0(&local_8,4000,"..\\StrengthenWnd.cpp");
    if (cVar1 != '\0') {
      FUN_009c0f00(3);
    }
    fVar20 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x1eb);
    local_8._0_2_ = (undefined2)(int)ROUND(fVar20);
    DAT_00d77918 = (undefined2)local_8;
    return bVar17;
  }
  return 0;
}



// --- FUN_009709d0 @ 009709d0 (252 bytes) ---

void __fastcall FUN_009709d0(int param_1)

{
  char cVar1;
  int iVar2;
  int local_8;
  
  if ((*(short *)(param_1 + 0xb0) == -1) || (*(short *)(param_1 + 0xb2) == -1)) {
    *(undefined4 *)(param_1 + 0xcc) = 0;
    return;
  }
  local_8 = param_1;
  FUN_00604210();
  iVar2 = FUN_00694510(*(undefined2 *)(param_1 + 0xb0),*(undefined2 *)(param_1 + 0xb2));
  if (iVar2 != 0) {
    if (*(short *)(iVar2 + 0x6e) < 1) {
      *(undefined4 *)(param_1 + 0xcc) = 0;
    }
    else if (0 < *(short *)(iVar2 + 0x6c)) {
      *(undefined4 *)(param_1 + 0xcc) = 0;
      if (*(int *)(param_1 + 0xa4) != 0) {
        FUN_009c2230(0);
      }
      if (0x13 < *(short *)(iVar2 + 0xa6)) {
        return;
      }
      if (*(short *)(param_1 + 0xb4) == -1) {
        return;
      }
      if (*(short *)(param_1 + 0xb6) == -1) {
        return;
      }
      if (*(int *)(param_1 + 0xc4) == 0) {
        return;
      }
      if (*(int *)(param_1 + 0xd4) == 0) {
        return;
      }
      local_8 = 0;
      cVar1 = FUN_006e3de0(&local_8,4000,"..\\StrengthenWnd.cpp");
      if (cVar1 == '\0') {
        return;
      }
      FUN_009c0f00(0);
      return;
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_009c2230(2);
    }
  }
  return;
}



// --- FUN_00970ad0 @ 00970ad0 (83 bytes) ---

undefined4 __thiscall FUN_00970ad0(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0xd8) == '\0') {
    if (param_2 == 0) {
      FUN_004fe8f0(0,"ERROR : null drag source!","UI.log","..\\StrengthenWnd.cpp",0x2d4);
    }
    else if ((*(int *)(*(int *)(param_2 + 8) + 4) - 0x7d1U < 3) && (*(int *)(param_2 + 0x1c) != 0))
    {
      return 1;
    }
  }
  return 0;
}



// --- FUN_00970b30 @ 00970b30 (553 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00970b30(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  
  if ((param_2 != (int *)0x0) || (_DAT_0000001c != 0)) {
    iVar2 = *(int *)(param_2[2] + 4);
    if (iVar2 == 0x7d1) {
      iVar2 = *(int *)(param_1 + 0xa4);
      if (iVar2 == 0) {
        return;
      }
      FUN_009c2230(0);
      if (DAT_00d76c38 != 0) {
        FUN_006deaf0(*(undefined2 *)(param_1 + 0xb0),*(undefined2 *)(param_1 + 0xb2),0);
      }
      *(undefined2 *)(param_1 + 0xb0) = 0xffff;
      *(undefined2 *)(param_1 + 0xb2) = 0xffff;
    }
    else if (iVar2 == 0x7d2) {
      iVar2 = *(int *)(param_1 + 0xa8);
      if (iVar2 == 0) {
        return;
      }
      if (*(short *)(param_1 + 0xb8) == 8) {
        if (DAT_00d76e24 != 0) {
          FUN_00730b00(*(undefined2 *)(param_1 + 0xb4),*(undefined2 *)(param_1 + 0xb6),0);
        }
      }
      else if ((*(short *)(param_1 + 0xb8) == 0) && (DAT_00d76c38 != 0)) {
        FUN_006deaf0(*(undefined2 *)(param_1 + 0xb4),*(undefined2 *)(param_1 + 0xb6),0);
      }
      *(undefined2 *)(param_1 + 0xb4) = 0xffff;
      *(undefined2 *)(param_1 + 0xb6) = 0xffff;
      *(undefined2 *)(param_1 + 0xb8) = 0xffff;
      param_2 = (int *)0x0;
      cVar1 = FUN_006d6e20(&param_2,0xbc2,"..\\StrengthenWnd.cpp");
      if (cVar1 != '\0') {
        (**(code **)(*param_2 + 0x4c))();
      }
      cVar1 = FUN_006d6e20(&param_2,0xbcc,"..\\StrengthenWnd.cpp");
      if (cVar1 != '\0') {
        (**(code **)(*param_2 + 0x4c))();
      }
      cVar1 = FUN_006d6e20(&param_2,0xbd6,"..\\StrengthenWnd.cpp");
      if (cVar1 != '\0') {
        (**(code **)(*param_2 + 0x4c))();
      }
    }
    else {
      if (iVar2 != 0x7d3) {
        return;
      }
      iVar2 = *(int *)(param_1 + 0xac);
      if (iVar2 == 0) {
        return;
      }
      if (DAT_00d76c38 != 0) {
        FUN_006deaf0(*(undefined2 *)(param_1 + 0xba),*(undefined2 *)(param_1 + 0xbc),0);
      }
      *(undefined2 *)(param_1 + 0xba) = 0xffff;
      *(undefined2 *)(param_1 + 0xbc) = 0xffff;
    }
    FUN_006d1940(iVar2);
    FUN_009c39f0(0xffffffff,0xffffff,0);
    param_2 = (int *)0x0;
    if (((((*(short *)(param_1 + 0xb0) == -1) || (*(short *)(param_1 + 0xb2) == -1)) ||
         (*(short *)(param_1 + 0xb4) == -1)) || (*(short *)(param_1 + 0xb6) == -1)) &&
       (cVar1 = FUN_006e3de0(&param_2,4000,"..\\StrengthenWnd.cpp"), cVar1 != '\0')) {
      FUN_009c0f00(3);
    }
  }
  return;
}



// --- FUN_00970d60 @ 00970d60 (74 bytes) ---

undefined4 FUN_00970d60(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if (param_1 - 0x7d1U < 3) {
    param_1 = 0;
    cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\StrengthenWnd.cpp");
    if (cVar2 != '\0') {
      *param_2 = (*(int *)(param_1 + 0x1c) != 0) + 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_00970db0 @ 00970db0 (491 bytes) ---

void __thiscall FUN_00970db0(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined4 local_8;
  
  uVar5 = param_4 / 10000;
  uVar4 = (param_4 % 10000) / 100;
  local_8 = 0xffffff;
  if ((param_3 < 1) && ((param_3 < 0 || (param_2 < param_4)))) {
    local_8 = 0xff;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0xbc2);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\StrengthenWnd.cpp",0xbc2);
    }
    else if (uVar5 != 0) {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c89c54,uVar5,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
      FUN_009cc260(local_8);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0xbcc);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\StrengthenWnd.cpp",0xbcc);
    }
    else if ((uVar5 != 0) || (uVar4 != 0)) {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c89c54,uVar4,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
      FUN_009cc260(local_8);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0xbd6);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\StrengthenWnd.cpp",0xbd6);
    }
    else {
      iVar1 = *piVar3;
      uVar2 = FUN_004fea80(&DAT_00c89c54,param_4 % 100,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar2);
      FUN_009cc260(local_8);
    }
  }
  return;
}



// --- FUN_00970fa0 @ 00970fa0 (138 bytes) ---

void __fastcall FUN_00970fa0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1807a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CStrengthenWnd::vftable;
  local_8 = 0;
  if (*(char *)((int)param_1 + 0xd9) == '\0') {
    FUN_00970b30(param_1[0x29]);
    FUN_00970b30(param_1[0x2a]);
    FUN_00970b30(param_1[0x2b]);
  }
  FUN_00634420(0xc);
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00971030 @ 00971030 (204 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00971030(int *param_1)

{
  char cVar1;
  int *local_8;
  
  local_8 = param_1;
  if ((NAN((float)param_1[0x32]) == ((float)param_1[0x32] == 0.0)) &&
     ((float)param_1[0x32] < _DAT_00d7136c)) {
    local_8 = (int *)0x0;
    cVar1 = FUN_006d6e80(&local_8,0x139c,"..\\StrengthenWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar1 = FUN_006d6e80(&local_8,0x1392,"..\\StrengthenWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    *(undefined1 *)(param_1 + 0x36) = 0;
    param_1[0x32] = 0;
  }
  if ((NAN((float)param_1[0x33]) == ((float)param_1[0x33] == 0.0)) &&
     ((float)param_1[0x33] < _DAT_00d7136c)) {
    param_1[0x33] = (int)(_DAT_00d7136c + _DAT_00c468a4);
    FUN_009709d0();
    return;
  }
  return;
}



// --- FUN_00971100 @ 00971100 (110 bytes) ---

undefined4 __thiscall FUN_00971100(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (((2000 < uVar1) && (uVar1 < 0x7d4)) && (*(char *)(param_1 + 0xd8) == '\0')) {
    param_2 = 0;
    cVar2 = FUN_006e3e40(&param_2,uVar1,"..\\StrengthenWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) {
      FUN_00970b30(param_2);
      if (DAT_00d77910 != (int *)0x0) {
        (**(code **)(*DAT_00d77910 + 0xa4))();
      }
    }
  }
  return 1;
}



// --- FUN_00971170 @ 00971170 (90 bytes) ---

uint __thiscall FUN_00971170(int param_1,char param_2)

{
  uint in_EAX;
  
  if (param_2 == '\0') {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    in_EAX = ___RTDynamicCast(*(undefined4 *)(DAT_00d76c00 + 8),0,&CWnd::RTTI_Type_Descriptor,
                              &CSlot::RTTI_Type_Descriptor,0);
    if (((in_EAX != 0) && (DAT_00d779dc != 0)) && (DAT_00d779dc != param_1)) {
      in_EAX = FUN_00970b30(in_EAX);
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_009711d0 @ 009711d0 (586 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009711d0(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  *(float *)(param_1 + 200) = _DAT_00d7136c + _DAT_00c46894;
  if ((short)param_2 == 1) {
    param_2 = (int *)0x0;
    cVar1 = FUN_006d6e80(&param_2,0x1392,"..\\StrengthenWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*param_2 + 0x38))(1);
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x30f);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      local_8 = (int *)(iVar2 + 4);
    }
    else {
      local_8 = *(int **)(iVar2 + 4);
    }
    local_c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
  }
  else {
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_009c2230(2);
    }
    local_8 = (int *)0x0;
    cVar1 = FUN_006d6e80(&local_8,0x139c,"..\\StrengthenWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x310);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      local_8 = (int *)(iVar2 + 4);
    }
    else {
      local_8 = *(int **)(iVar2 + 4);
    }
    local_c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    FUN_00604210();
    iVar2 = FUN_00694510(*(undefined2 *)(param_1 + 0xb0),*(undefined2 *)(param_1 + 0xb2));
    if (iVar2 != 0) {
      if ((short)param_2 == 2) {
        FUN_00970b30(*(undefined4 *)(param_1 + 0xa4));
        iVar2 = FUN_006c3f30();
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          local_8 = (int *)(iVar2 + 4);
        }
        else {
          local_8 = *(int **)(iVar2 + 4);
        }
        local_10 = 2;
        local_c = 0x2aa0;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
      }
      else {
        iVar2 = FUN_006c3f30();
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          local_8 = (int *)(iVar2 + 4);
        }
        else {
          local_8 = *(int **)(iVar2 + 4);
        }
        local_10 = 2;
        local_c = 0x250b;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
      }
    }
    *(undefined1 *)(param_1 + 0xd8) = 0;
  }
  FUN_00604210();
  iVar2 = FUN_00697b80((int)*(short *)(param_1 + 0xb8),*(undefined2 *)(param_1 + 0xb4),
                       *(undefined2 *)(param_1 + 0xb6));
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) == 0)) {
    FUN_00970b30(*(undefined4 *)(param_1 + 0xa8));
  }
  iVar2 = FUN_00694510(*(undefined2 *)(param_1 + 0xba),*(undefined2 *)(param_1 + 0xbc));
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) == 0)) {
    FUN_00970b30(*(undefined4 *)(param_1 + 0xac));
  }
  *(float *)(param_1 + 0xcc) = _DAT_00d7136c;
  return;
}



// --- FUN_00971420 @ 00971420 (543 bytes) ---

undefined4 __fastcall FUN_00971420(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  iVar6 = FUN_00604210();
  iVar7 = FUN_00697b80((int)*(short *)(param_1 + 0xb8),*(undefined2 *)(param_1 + 0xb4),
                       *(undefined2 *)(param_1 + 0xb6));
  if (iVar7 == 0) {
    return 0xffffffff;
  }
  iVar8 = FUN_00b241f0();
  iVar2 = **(int **)(iVar8 + 4);
  do {
    iVar9 = *(int *)(iVar8 + 4);
    if (iVar8 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == iVar9) {
      *(undefined4 *)(param_1 + 0xc0) = 0;
      return 0xffffffff;
    }
    if (iVar8 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(iVar8 + 4)) {
      FUN_004dd294();
    }
    puVar3 = *(undefined4 **)(iVar2 + 0x10);
    if (puVar3[2] == 1) {
      uVar10 = 0;
      iVar9 = 0;
      while( true ) {
        if (iVar2 == *(int *)(iVar8 + 4)) {
          FUN_004dd294();
        }
        iVar4 = *(int *)(*(int *)(iVar2 + 0x10) + 0x44);
        if ((iVar4 == 0) ||
           ((uint)((*(int *)(*(int *)(iVar2 + 0x10) + 0x48) - iVar4) / 0x24) <= uVar10)) break;
        if ((puVar3[0x11] == 0) || ((uint)((int)(puVar3[0x12] - puVar3[0x11]) / 0x24) <= uVar10)) {
          FUN_004dd294();
        }
        iVar4 = puVar3[0x11];
        if (*(int *)(iVar7 + 0x5c) == *(int *)(iVar9 + iVar4)) {
          if ((iVar4 == 0) || ((uint)((puVar3[0x12] - iVar4) / 0x24) <= uVar10)) {
            FUN_004dd294();
          }
          if (*(int *)(iVar9 + puVar3[0x11]) != 0) {
            uVar5 = puVar3[7];
            *(undefined4 *)(param_1 + 0xc0) = uVar5;
            *(undefined4 *)(param_1 + 0xc4) = *puVar3;
            if ((puVar3[0x11] == 0) || ((uint)((int)(puVar3[0x12] - puVar3[0x11]) / 0x24) <= uVar10)
               ) {
              FUN_004dd294();
            }
            *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(puVar3[0x11] + 0x20 + uVar10 * 0x24);
            bVar1 = *(byte *)(puVar3 + 3);
            *(ushort *)(param_1 + 0xd0) = (ushort)bVar1;
            if (bVar1 == 0) {
              *(undefined2 *)(param_1 + 0xd0) = 1;
            }
            bVar1 = *(byte *)((int)puVar3 + 0xd);
            *(ushort *)(param_1 + 0xd2) = (ushort)bVar1;
            if (bVar1 == 0) {
              *(undefined2 *)(param_1 + 0xd2) = 0xf;
            }
            FUN_00970db0(*(undefined4 *)(iVar6 + 0xf8),*(undefined4 *)(iVar6 + 0xfc),
                         *(undefined4 *)(param_1 + 0xc0));
            return uVar5;
          }
        }
        uVar10 = uVar10 + 1;
        iVar9 = iVar9 + 0x24;
      }
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_00971640 @ 00971640 (414 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00971640(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = param_2;
  iVar3 = *param_2;
  if (iVar3 < 0x1aa) {
    if (iVar3 == 0x1a9) {
      uVar5 = *(undefined4 *)(param_1 + 0xc0);
      iVar3 = FUN_00604210(uVar5);
      FUN_00970db0(*(undefined4 *)(iVar3 + 0xf8),*(undefined4 *)(iVar3 + 0xfc),uVar5);
      param_2 = (int *)0x0;
      cVar2 = FUN_006e3de0(&param_2,4000,"..\\StrengthenWnd.cpp");
      if (cVar2 != '\0') {
        iVar3 = FUN_00604210();
        iVar4 = (int)*(uint *)(param_1 + 0xc0) >> 0x1f;
        if ((iVar4 <= *(int *)(iVar3 + 0xfc)) &&
           ((iVar4 < *(int *)(iVar3 + 0xfc) ||
            (*(uint *)(param_1 + 0xc0) <= *(uint *)(iVar3 + 0xf8))))) {
          FUN_009c0f00(0);
          return 1;
        }
        FUN_009c0f00(3);
        return 1;
      }
    }
    else {
      if (iVar3 == 0xd5) {
        FUN_009711d0((short)param_2[1]);
        return 1;
      }
      param_2 = (int *)(iVar3 + -0xd6);
      if (param_2 == (int *)0x0) {
        cVar2 = FUN_006e3de0(&param_2,4000,"..\\StrengthenWnd.cpp");
        if (cVar2 != '\0') {
          FUN_009c0f00(0);
        }
        if ((char)piVar1[1] != '\0') {
          local_8 = FUN_005f96d0(0x24fe);
          local_c = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
        }
        *(undefined1 *)(param_1 + 0xd8) = 0;
        return 1;
      }
    }
  }
  else if (iVar3 == 0x3ea) {
    FUN_009bfbd0("STRENGTHEN");
    *(undefined1 *)(param_1 + 0xd9) = 0;
    FUN_009bca80(param_1,0);
    if (DAT_00d77910 != (int *)0x0) {
      (**(code **)(*DAT_00d77910 + 0xa4))();
    }
  }
  else if (iVar3 == 0x3ec) {
    *(undefined4 *)(param_1 + 0xcc) = _DAT_00d7136c;
    return 1;
  }
  return 1;
}



// --- FUN_009717e0 @ 009717e0 (281 bytes) ---

undefined4 __thiscall
FUN_009717e0(int param_1,undefined1 *param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = param_3;
  if (2 < param_3 - 0x7d1U) {
    return 0;
  }
  param_3 = 0;
  cVar3 = FUN_006e3e40(&param_3,iVar4,"..\\StrengthenWnd.cpp");
  if (cVar3 == '\0') {
    return 0;
  }
  *param_2 = 1;
  if (*(int *)(param_3 + 0x1c) == 0) {
    if (iVar4 == 0x7d1) {
      uVar5 = 0x309;
    }
    else if (iVar4 == 0x7d2) {
      uVar5 = 0x30a;
    }
    else {
      if (iVar4 != 0x7d3) {
        return 0;
      }
      uVar5 = 0x30b;
    }
    uVar5 = FUN_005f96d0(uVar5);
    FUN_005000d0(uVar5);
    return 1;
  }
  FUN_00604210();
  if (iVar4 == 0x7d1) {
    uVar1 = *(undefined2 *)(param_1 + 0xb2);
    uVar2 = *(undefined2 *)(param_1 + 0xb0);
  }
  else {
    if (iVar4 == 0x7d2) {
      iVar4 = FUN_00697b80((int)*(short *)(param_1 + 0xb8),*(undefined2 *)(param_1 + 0xb4),
                           *(undefined2 *)(param_1 + 0xb6));
      goto LAB_009718d5;
    }
    if (iVar4 != 0x7d3) {
      return 0;
    }
    uVar1 = *(undefined2 *)(param_1 + 0xbc);
    uVar2 = *(undefined2 *)(param_1 + 0xba);
  }
  iVar4 = FUN_00694510(uVar2,uVar1);
LAB_009718d5:
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0x5c) != 0)) {
    if (param_5 != 0) {
      *(int *)(param_5 + 0x48) = iVar4;
    }
    return 1;
  }
  return 0;
}



// --- FUN_00971900 @ 00971900 (439 bytes) ---

undefined4 FUN_00971900(uint param_1,uint param_2,short param_3)

{
  int iVar1;
  undefined1 local_38 [4];
  undefined4 *****local_34 [5];
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 *****local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1808c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00604210();
  if (*(int *)(iVar1 + 0x208) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  if (param_3 == 0) {
    iVar1 = FUN_00694510(param_1,param_2);
  }
  else {
    if (param_3 != 8) {
      ExceptionList = local_10;
      return 1;
    }
    iVar1 = FUN_00694560(param_1,param_2);
  }
  if (iVar1 != 0) {
    if ((*(byte *)(iVar1 + 0x91) & 0x60) == 0) {
      ExceptionList = local_10;
      return 0;
    }
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28ad);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_00409840(iVar1);
    local_8 = 0;
    iVar1 = FUN_006c3f30();
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_004ff500(local_38,&DAT_00c4f13c,iVar1);
    local_14 = local_34[0];
    if (local_20 < 0x10) {
      local_14 = local_34;
    }
    local_18 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
    (**(code **)(*DAT_00d76b9c + 8))(0x71);
    local_18 = param_1 & 0xffff;
    local_14 = (undefined4 *****)(param_2 & 0xffff);
    local_1c = 0x12;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_1c);
    local_14 = (undefined4 *****)(int)param_3;
    local_18 = 0xf5;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
    local_18 = 0x10b;
    local_14 = (undefined4 *****)0xd;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34[0]);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00971ac0 @ 00971ac0 (514 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void FUN_00971ac0(short param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *******pppppppuVar6;
  int iVar7;
  char *pcVar8;
  undefined1 local_50 [4];
  undefined4 local_4c;
  uint local_38;
  undefined4 *******local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c180b1;
  local_10 = ExceptionList;
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 *******)((uint)local_30[0] & 0xffffff00);
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if (param_1 == 0xf) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ed1);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar3 + 4);
    }
    else {
      pcVar8 = *(char **)(iVar3 + 4);
    }
    pcVar4 = pcVar8;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar8,(int)pcVar4 - (int)(pcVar8 + 1));
  }
  else {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b15);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar3 + 4);
    }
    else {
      pcVar8 = *(char **)(iVar3 + 4);
    }
    pcVar4 = pcVar8;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar8,(int)pcVar4 - (int)(pcVar8 + 1));
  }
  if (DAT_00d77910 == (int *)0x0) {
    piVar5 = (int *)FUN_00401370(0xd0);
    local_8._0_1_ = 1;
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      FUN_009ce420();
      *piVar5 = (int)CCheckToStrengthenDlg::vftable;
      DAT_00d77910 = piVar5;
    }
    local_8._0_1_ = 0;
    uVar2 = (undefined1)local_8;
    local_8._0_1_ = 0;
    if (piVar5 != (int *)0x0) {
      local_18 = 0;
      local_14 = 0;
      pppppppuVar6 = local_30[0];
      if (local_1c < 0x10) {
        pppppppuVar6 = local_30;
      }
      FUN_00409840(pppppppuVar6);
      local_8._0_1_ = 2;
      FUN_009d02a0(local_50,&local_18,3,0,8,0,0,0);
      local_8._0_1_ = 0;
      if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_4c);
      }
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar7 + 0x18) < 0x10) {
        iVar7 = iVar7 + 4;
      }
      else {
        iVar7 = *(int *)(iVar7 + 4);
      }
      FUN_009ce5a0(iVar7,iVar3,0);
      FUN_009ce170();
      *(undefined1 *)((int)piVar5 + 0xbe) = 1;
      uVar2 = (undefined1)local_8;
    }
  }
  else {
    (**(code **)(*DAT_00d77910 + 0x5c))(1);
    FUN_009ce170();
    uVar2 = (undefined1)local_8;
  }
  local_8._0_1_ = uVar2;
  if (local_1c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30[0]);
}



// --- FUN_00971cd0 @ 00971cd0 (588 bytes) ---

undefined4 __fastcall FUN_00971cd0(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined1 local_50 [32];
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c180d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x358f);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar9 = (char *)(iVar3 + 4);
  }
  else {
    pcVar9 = *(char **)(iVar3 + 4);
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
  pcVar4 = pcVar9;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar9,(int)pcVar4 - (int)(pcVar9 + 1));
  local_8 = 0;
  FUN_00604210();
  iVar3 = FUN_00694510(*(undefined2 *)(param_1 + 0xb0),*(undefined2 *)(param_1 + 0xb2));
  if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0x91) & 0x18) == 0)) {
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
    if (iVar5 != 0) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
      if ((*(byte *)(iVar3 + 0xac) & 4) == 0) {
        iVar3 = FUN_00694510(*(undefined2 *)(param_1 + 0xba),*(undefined2 *)(param_1 + 0xbc));
        if (iVar3 != 0) {
          iVar3 = FUN_006a1fd0();
          if (iVar3 != 0) {
            iVar3 = FUN_006a1fd0();
            if ((*(byte *)(iVar3 + 0xb0) & 0x20) != 0) {
              if (DAT_00d77914 != (int *)0x0) {
                (**(code **)(*DAT_00d77914 + 0x5c))(1);
                FUN_009ce170();
                FUN_006703d0();
                ExceptionList = local_10;
                return 1;
              }
              local_14 = FUN_00401370(0xd0);
              local_8._0_1_ = 1;
              if (local_14 == 0) {
                iVar3 = 0;
              }
              else {
                iVar3 = FUN_00970570();
              }
              local_8._0_1_ = 0;
              uVar2 = (undefined1)local_8;
              local_8._0_1_ = 0;
              if (iVar3 != 0) {
                local_18 = 0;
                local_14 = 0;
                ppppuVar6 = (undefined4 ****)local_30[0];
                if (local_1c < 0x10) {
                  ppppuVar6 = local_30;
                }
                FUN_00409840(ppppuVar6);
                local_8._0_1_ = 2;
                FUN_009d02a0(local_50,&local_18,3,0,1,0,0,0);
                local_8._0_1_ = 0;
                FUN_006703d0();
                uVar10 = 0;
                uVar7 = FUN_005f96d0(0x24f);
                uVar8 = FUN_005f96d0(0x127);
                FUN_009ce5a0(uVar8,uVar7,uVar10);
                FUN_009ce170();
                *(undefined1 *)(iVar3 + 0xbe) = 1;
                uVar2 = (undefined1)local_8;
              }
              local_8._0_1_ = uVar2;
              FUN_006703d0();
              ExceptionList = local_10;
              return 1;
            }
          }
        }
        FUN_006703d0();
        ExceptionList = local_10;
        return 0;
      }
    }
  }
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30[0]);
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00971f20 @ 00971f20 (1254 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00971f20(int param_1)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 local_18;
  int local_14;
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(char *)(param_1 + 0xd8) != '\0') || (DAT_00d779dc == DAT_00d779d4)) {
    return 0;
  }
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  if (*(char *)(DAT_00d76c00 + 0x11) != '\0') {
    return 1;
  }
  iVar3 = *(int *)(DAT_00d76c00 + 8);
  if (iVar3 == 0) {
    FUN_004fe8f0(0,"ERROR : CStrengthenWnd::DropItem() null drag source!","UI.log",
                 "..\\StrengthenWnd.cpp",500);
    return 0;
  }
  if (DAT_00d77910 != (int *)0x0) {
    (**(code **)(*DAT_00d77910 + 0xa4))();
  }
  uVar7 = *(undefined4 *)(*(int *)(iVar3 + 8) + 4);
  iVar3 = ___RTDynamicCast(iVar3,0,&CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,
                           0);
  iVar3 = *(int *)(iVar3 + 0x24);
  if (iVar3 == 0) {
    return 1;
  }
  if (*(undefined1 **)(iVar3 + 0x10) == &DAT_00000004) {
    iVar4 = FUN_00604210();
    local_10 = *(undefined4 **)(iVar4 + 0x208);
    if (local_10 == (undefined4 *)0x0) {
      return 0;
    }
    ___RTDynamicCast(iVar3,0,&CFrameWnd::RTTI_Type_Descriptor,&CInventoryUI::RTTI_Type_Descriptor,0,
                     uVar7);
    uVar5 = FUN_006d7760(uVar7);
    uVar5 = uVar5 & 0xffff;
    if (uVar5 == 0xffffffff) {
      return 0;
    }
    local_14 = FUN_006945b0(uVar5);
    if (local_14 == 0) {
      return 1;
    }
    local_10 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(local_14 + 0x5c));
    if (local_10 == (undefined4 *)0x0) {
      return 0;
    }
    local_c = 0xffffffff;
    local_8 = 0xffffffff;
    cVar2 = FUN_00692230(0,uVar5,&local_c,&local_8);
    puVar6 = local_10;
    if (cVar2 == '\0') {
      return 0;
    }
    puVar1 = (undefined1 *)local_10[0x29];
    if (puVar1 == (undefined1 *)0x19) {
      if (*(int *)(param_1 + 0xa8) == 0) {
        return 1;
      }
      cVar2 = FUN_00971900(local_c,local_8,0);
      if (cVar2 != '\0') {
        return 0;
      }
      iVar3 = *(int *)(param_1 + 0xa8);
      FUN_00970b30(iVar3);
      *(undefined2 *)(param_1 + 0xb4) = (undefined2)local_c;
      *(undefined2 *)(param_1 + 0xb6) = (undefined2)local_8;
      *(undefined2 *)(param_1 + 0xb8) = 0;
      iVar4 = FUN_00971420();
      if (iVar4 < 0) goto LAB_009720e9;
    }
    else {
      if (puVar1 != (undefined1 *)0x1f42) {
        if (((((int)puVar1 < 1) || (0x11 < (int)puVar1)) &&
            (((int)puVar1 < 0x36 || (0x38 < (int)puVar1)))) &&
           (((int)puVar1 < 0x3b || (0x3c < (int)puVar1)))) goto LAB_009723be;
        if ((((*(byte *)(local_10 + 0x2b) & 0x10) == 0) && (*(short *)(local_14 + 0xa6) < 0x14)) &&
           (puVar1 != &DAT_00000006)) {
          if (*(int *)(param_1 + 0xa4) == 0) {
            return 1;
          }
          if (local_10[0x73] != 0x30) {
            cVar2 = FUN_00971900(local_c,local_8,0);
            if (cVar2 != '\0') {
              return 0;
            }
            iVar3 = *(int *)(param_1 + 0xa4);
            FUN_00970b30(iVar3);
            *(undefined2 *)(param_1 + 0xb0) = (undefined2)local_c;
            *(undefined2 *)(param_1 + 0xb2) = (undefined2)local_8;
            goto LAB_00972233;
          }
        }
        uVar7 = 0x311;
        goto LAB_009720ee;
      }
      if (*(int *)(param_1 + 0xac) == 0) {
        return 1;
      }
      if (*(short *)((int)local_10 + 0x1ee) == 1) {
        return 0;
      }
      cVar2 = FUN_00971900(local_c,local_8,0);
      if (cVar2 != '\0') {
        return 0;
      }
      iVar3 = *(int *)(param_1 + 0xac);
      FUN_00970b30(iVar3);
      *(undefined2 *)(param_1 + 0xba) = (undefined2)local_c;
      *(undefined2 *)(param_1 + 0xbc) = (undefined2)local_8;
    }
LAB_00972233:
    if (iVar3 == 0) {
      return 1;
    }
    FUN_006d40c0(iVar3,*puVar6);
    if (DAT_00d76c38 != 0) {
      FUN_006deaf0(local_c,local_8,1);
      *(undefined4 *)(param_1 + 0xcc) = _DAT_00d7136c;
      return 1;
    }
LAB_009723a9:
    *(undefined4 *)(param_1 + 0xcc) = _DAT_00d7136c;
    return 1;
  }
  if (*(undefined1 **)(iVar3 + 0x10) != (undefined1 *)0xc5) {
    return 1;
  }
  iVar4 = FUN_00604210();
  local_10 = *(undefined4 **)(iVar4 + 0x208);
  if (local_10 == (undefined4 *)0x0) {
    return 0;
  }
  ___RTDynamicCast(iVar3,0,&CFrameWnd::RTTI_Type_Descriptor,&CElfInventoryWnd::RTTI_Type_Descriptor,
                   0,uVar7);
  uVar5 = FUN_0072d310(uVar7);
  uVar5 = uVar5 & 0xffff;
  if (uVar5 == 0xffffffff) {
    return 0;
  }
  iVar3 = FUN_00694610(uVar5);
  if (iVar3 == 0) {
    return 1;
  }
  puVar6 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
  if (puVar6 == (undefined4 *)0x0) {
    return 0;
  }
  local_8 = 0xffffffff;
  local_c = 0xffffffff;
  cVar2 = FUN_00692230(8,uVar5,&local_8,&local_c);
  if (cVar2 == '\0') {
    return 0;
  }
  if (puVar6[0x29] != 0x19) {
LAB_009723be:
    local_14 = FUN_005f96d0(0x312);
    local_18 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
    (**(code **)(*DAT_00d76b9c + 0x80))(2);
    return 1;
  }
  if (*(int *)(param_1 + 0xa8) == 0) {
    return 1;
  }
  cVar2 = FUN_00971900(local_8,local_c,8);
  if (cVar2 != '\0') {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0xa8);
  FUN_00970b30(iVar3);
  *(undefined2 *)(param_1 + 0xb4) = (undefined2)local_8;
  *(undefined2 *)(param_1 + 0xb6) = (undefined2)local_c;
  *(undefined2 *)(param_1 + 0xb8) = 8;
  iVar4 = FUN_00971420();
  if (-1 < iVar4) {
    if (iVar3 == 0) {
      return 1;
    }
    FUN_006d40c0(iVar3,*puVar6);
    if (DAT_00d76e24 != 0) {
      FUN_00730b00(local_8,local_c,1);
    }
    goto LAB_009723a9;
  }
LAB_009720e9:
  uVar7 = 0x312;
LAB_009720ee:
  local_14 = FUN_005f96d0(uVar7);
  local_18 = 3;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
  return 1;
}



// --- FUN_00972410 @ 00972410 (755 bytes) ---

void __thiscall FUN_00972410(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(short *)(param_1 + 0xb0) == -1) {
    return;
  }
  if (*(short *)(param_1 + 0xb2) == -1) {
    return;
  }
  if (*(short *)(param_1 + 0xb4) == -1) {
    return;
  }
  if (*(short *)(param_1 + 0xb6) == -1) {
    return;
  }
  if (*(int *)(param_1 + 0xc4) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xd4) == 0) {
    return;
  }
  iVar2 = FUN_00604210();
  local_8 = *(undefined4 *)(iVar2 + 0x208);
  iVar3 = FUN_00694510(*(undefined2 *)(param_1 + 0xb0),*(undefined2 *)(param_1 + 0xb2));
  if (iVar3 == 0) {
    return;
  }
  iVar4 = (int)*(uint *)(param_1 + 0xc0) >> 0x1f;
  if ((*(int *)(iVar2 + 0xfc) <= iVar4) &&
     ((*(int *)(iVar2 + 0xfc) < iVar4 || (*(uint *)(iVar2 + 0xf8) < *(uint *)(param_1 + 0xc0))))) {
    uVar5 = 0x30e;
    goto LAB_00972678;
  }
  if ((*(short *)(iVar3 + 0x6c) < 1) || (*(short *)(iVar3 + 0x6e) < 1)) {
    uVar5 = 0x30c;
  }
  else {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
    if (iVar2 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0xd4) == 1) {
      iVar2 = *(int *)(iVar2 + 0xa4);
      if ((((iVar2 < 7) || (0x10 < iVar2)) && ((iVar2 < 0x36 || (0x38 < iVar2)))) &&
         ((iVar2 < 0x3b || (0x3c < iVar2)))) {
        uVar5 = 0x30d;
LAB_00972678:
        local_8 = FUN_005f96d0(uVar5);
        local_c = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
        (**(code **)(*DAT_00d76b9c + 0x80))(2);
        return;
      }
    }
    else {
      if (*(int *)(param_1 + 0xd4) != 2) {
        uVar5 = 0x312;
        goto LAB_00972678;
      }
      iVar2 = *(int *)(iVar2 + 0xa4);
      if (((iVar2 < 1) || (6 < iVar2)) && (iVar2 != 0x11)) {
        uVar5 = 0x30d;
        goto LAB_009726c0;
      }
    }
    if ((*(short *)(param_1 + 0xd0) + -1 <= (int)*(short *)(iVar3 + 0xa6)) &&
       (*(short *)(iVar3 + 0xa6) < *(short *)(param_1 + 0xd2))) {
      iVar2 = FUN_00697b80((int)*(short *)(param_1 + 0xb8),*(undefined2 *)(param_1 + 0xb4),
                           *(undefined2 *)(param_1 + 0xb6));
      iVar3 = FUN_00694510(*(undefined2 *)(param_1 + 0xba),*(undefined2 *)(param_1 + 0xbc));
      if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x91) & 0x60) != 0)) {
        return;
      }
      if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0x91) & 0x60) != 0)) {
        return;
      }
      if (((char)param_2 != '\0') && (cVar1 = FUN_00971cd0(), cVar1 != '\0')) {
        return;
      }
      FUN_006343a0(0xc,*(undefined4 *)(param_1 + 0xc4),*(undefined2 *)(param_1 + 0xb0),
                   *(undefined2 *)(param_1 + 0xb2),*(undefined2 *)(param_1 + 0xb4),
                   *(undefined2 *)(param_1 + 0xb6),*(undefined2 *)(param_1 + 0xba),
                   *(undefined2 *)(param_1 + 0xbc),*(undefined2 *)(param_1 + 0xb8));
      param_2 = 0;
      cVar1 = FUN_006e3de0(&param_2,4000,"..\\StrengthenWnd.cpp");
      if (cVar1 != '\0') {
        FUN_009c0f00(3);
      }
      *(undefined1 *)(param_1 + 0xd8) = 1;
      return;
    }
    uVar5 = 0x312;
  }
LAB_009726c0:
  local_8 = FUN_005f96d0(uVar5);
  local_c = 3;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
  return;
}



// --- FUN_00972710 @ 00972710 (52 bytes) ---

void __thiscall FUN_00972710(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_006bc060(0x43);
    if (iVar1 == 0) {
      return;
    }
    FUN_00972410(1);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00972750 @ 00972750 (52 bytes) ---

void __thiscall FUN_00972750(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_006bc060(0x43);
    if (iVar1 == 0) {
      return;
    }
    FUN_00972410(0);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00972790 @ 00972790 (431 bytes) ---

undefined4 __thiscall FUN_00972790(int param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\StrengthenWnd.cpp",0x146);
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0xfb5) {
    if (uVar1 == 0xfb4) {
LAB_009727e2:
      FUN_006d1f20();
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x43,&local_c);
      return 1;
    }
    if (uVar1 == 4000) {
      FUN_00604210();
      iVar4 = FUN_00694510(*(undefined2 *)(param_1 + 0xb0),*(undefined2 *)(param_1 + 0xb2));
      if (iVar4 != 0) {
        bVar2 = false;
        if ((*(short *)(iVar4 + 0xa6) == 9) || (*(short *)(iVar4 + 0xa6) == 0xf)) {
          bVar2 = true;
          FUN_005ec360();
          cVar3 = FUN_005ec040(0x200);
          if (cVar3 != '\0') {
            iVar5 = FUN_00694510(*(undefined2 *)(param_1 + 0xba),*(undefined2 *)(param_1 + 0xbc));
            if (iVar5 != 0) {
              piVar6 = (int *)FUN_006a1fd0();
              if ((piVar6 != (int *)0x0) && ((*piVar6 == 0xbf64 || (*piVar6 == 0xbe1b)))) {
                bVar2 = false;
              }
            }
          }
        }
        if (((int)(uint)DAT_00d77918 <= (int)*(short *)(iVar4 + 0xa6)) && (bVar2)) {
          FUN_00971ac0(*(short *)(iVar4 + 0xa6));
          return 1;
        }
        FUN_00972410(1);
        return 1;
      }
    }
    else if (uVar1 == 0xfaa) goto LAB_009727e2;
  }
  else if (uVar1 == 0xfbe) {
    FUN_00970670();
  }
  else if (uVar1 == 9000) {
    local_18 = 0xd8;
    local_14 = 0x43;
    local_10 = 0x20f5;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
    return 1;
  }
  return 1;
}



// --- FUN_00972940 @ 00972940 (46 bytes) ---

undefined4 * __thiscall FUN_00972940(undefined4 *param_1,byte param_2)

{
  *param_1 = CCheckToStrengthenDlg::vftable;
  DAT_00d77910 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00972980 @ 00972980 (46 bytes) ---

undefined4 * __thiscall FUN_00972980(undefined4 *param_1,byte param_2)

{
  *param_1 = CCheckToStrengthenBindDlg::vftable;
  DAT_00d77914 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009729c0 @ 009729c0 (30 bytes) ---

undefined4 __thiscall FUN_009729c0(undefined4 param_1,byte param_2)

{
  FUN_00970fa0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009729f0 @ 009729f0 (172 bytes) ---

byte __thiscall FUN_009729f0(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0xa4);
  bVar3 = FUN_0070b390(piVar1,1000,"..\\FamilyBulletinWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),3000,0x127,"..\\FamilyBulletinWnd.cpp");
  bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xc1c,0x128,"..\\FamilyBulletinWnd.cpp");
  bVar5 = bVar3 & 1 & bVar4 & bVar5;
  if (bVar5 != 0) {
    *(undefined4 *)(*piVar1 + 0xa0) = 0x1ad;
    *(undefined4 *)(*piVar1 + 0xa4) = 0xb;
    FUN_009c4d30(0,0,0);
    FUN_009c98d0(param_1 + 0xa8);
  }
  return bVar5;
}



// --- FUN_00972aa0 @ 00972aa0 (119 bytes) ---

void __fastcall FUN_00972aa0(undefined4 *param_1)

{
  *param_1 = CFamilyBulletinWnd::vftable;
  DAT_00d7791c = 0;
  if (0xf < (uint)param_1[0x37]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x32]);
  }
  param_1[0x37] = 0xf;
  param_1[0x36] = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  if (0xf < (uint)param_1[0x30]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2b]);
  }
  param_1[0x2f] = 0;
  param_1[0x30] = 0xf;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_00972b20 @ 00972b20 (155 bytes) ---

undefined4 * __fastcall FUN_00972b20(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18104;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CFamilyBulletinWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x30] = 0xf;
  param_1[0x2f] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[0x37] = 0xf;
  param_1[0x36] = 0;
  local_8._0_1_ = 1;
  *(undefined1 *)(param_1 + 0x32) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_009c0290(0x42);
  DAT_00d7791c = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00972bc0 @ 00972bc0 (474 bytes) ---

undefined4 __thiscall FUN_00972bc0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *_Src;
  char local_454;
  undefined1 local_453 [1023];
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18116;
  local_10 = ExceptionList;
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 3000) {
    ExceptionList = &local_10;
    iVar1 = FUN_009c6840(local_38,0);
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34);
    }
    local_20 = 0xf;
    local_24 = 0;
    local_34 = local_34 & 0xffffff00;
    if (*(uint *)(iVar1 + 0x14) < 0xf0) {
      local_454 = '\0';
      _memset(local_453,0,0x3ff);
      uVar2 = FUN_009c6840(local_54,0);
      local_8 = 0;
      FUN_004095b0(uVar2,0,0xffffffff);
      local_8 = 0xffffffff;
      if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_50);
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50 = local_50 & 0xffffff00;
      FUN_006d3cf0(param_1 + 0xc4);
      if (*(uint *)(param_1 + 0xdc) < 0x10) {
        _Src = (char *)(param_1 + 200);
      }
      else {
        _Src = *(char **)(param_1 + 200);
      }
      _strcpy_s(&local_454,0x400,_Src);
      FUN_0063a500(&local_454);
      FUN_009bca80(param_1,0);
    }
    else {
      (**(code **)(*DAT_00d76b9c + 0x80))(2);
      local_18 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2cd2);
      if (*(uint *)(local_18 + 0x18) < 0x10) {
        local_18 = local_18 + 4;
      }
      else {
        local_18 = *(int *)(local_18 + 4);
      }
      local_1c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
      FUN_009bb490(*(undefined4 *)(param_1 + 0xa4));
    }
  }
  else if ((iVar1 == 0xc1c) || (iVar1 == 9000)) {
    local_14 = 0x3ec;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_14);
    FUN_009bca80(DAT_00d7791c,0);
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00972da0 @ 00972da0 (295 bytes) ---

undefined4 __thiscall FUN_00972da0(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_2c [4];
  undefined4 local_28;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18128;
  local_10 = ExceptionList;
  iVar2 = *param_2;
  if (iVar2 == 0x48) {
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0x18))
              (*(int *)param_2[1] + 0x28,
               (((int *)param_2[1])[1] + 0x1ba) / 2 -
               (*(int *)(*(int *)(param_1[1] + 8) + 0x18) -
               *(int *)(*(int *)(param_1[1] + 8) + 0x10)) / 2,0);
    FUN_009bb490(param_1[0x29]);
    FUN_009d0c60(1);
  }
  else if (iVar2 == 0x50) {
    pcVar3 = (char *)param_2[1];
    pcVar4 = pcVar3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    ExceptionList = &local_10;
    FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
    FUN_00409840("FamilyBulletin.xml");
    local_8 = 0;
    FUN_009bc870(local_2c,DAT_00d7791c,0);
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
  else if ((iVar2 == 0x3ea) && (DAT_00d7791c != 0)) {
    ExceptionList = &local_10;
    FUN_009bca80(DAT_00d7791c,0);
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00972ee0 @ 00972ee0 (30 bytes) ---

undefined4 __thiscall FUN_00972ee0(undefined4 param_1,byte param_2)

{
  FUN_00972aa0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00972f10 @ 00972f10 (37 bytes) ---

int FUN_00972f10(int param_1,undefined4 *param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)(param_1 - 700U >> 8);
  if (param_1 - 700U < 3) {
    *param_2 = 1;
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}




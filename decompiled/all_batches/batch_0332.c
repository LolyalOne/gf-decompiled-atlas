// === GrandFantasia.exe FULL DECOMPILE batch_0332.c (funcs 13241..13280 / 52225) ===

// --- FUN_00700200 @ 00700200 (42 bytes) ---

void __fastcall FUN_00700200(int param_1)

{
  if (*(int *)(param_1 + 0x330) != 0) {
    (**(code **)(**(int **)(param_1 + 0x330) + 0x38))(0);
  }
  FUN_009bb530(0);
  FUN_009bb460(0);
  return;
}



// --- FUN_00700230 @ 00700230 (30 bytes) ---

void FUN_00700230(int param_1)

{
  if (param_1 != 0) {
    FUN_009bb490(param_1);
    FUN_009d0c60(1);
  }
  return;
}



// --- FUN_00700250 @ 00700250 (108 bytes) ---

void __thiscall FUN_00700250(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  
  while( true ) {
    uVar2 = 0;
    do {
      *(bool *)(param_1 + 0x35c + param_2 * 0x28 + uVar2) =
           (param_3 & 1 << ((byte)uVar2 & 0x1f)) != 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0xf);
    piVar1 = (int *)FUN_0060aa80();
    if (4 < param_2) break;
    piVar1[param_2 + 0x57] = param_3;
    (**(code **)(*piVar1 + 0x10))("client.ini");
    if (*(int *)(param_1 + 0xac) != param_2) {
      return;
    }
    param_2 = 4;
  }
  return;
}



// --- FUN_007002c0 @ 007002c0 (26 bytes) ---

undefined4 __thiscall FUN_007002c0(int param_1,int param_2,int param_3)

{
  param_3 = param_3 + param_2 * 0x28;
  return CONCAT31((int3)((uint)param_3 >> 8),*(undefined1 *)(param_3 + 0x35c + param_1));
}



// --- FUN_007002e0 @ 007002e0 (447 bytes) ---

undefined4 FUN_007002e0(short param_1)

{
  int iVar1;
  bool bVar2;
  
  if ((ushort)(param_1 - 0x3fdU) < 0x2d) {
switchD_00700422_caseD_2801:
    return 0;
  }
  iVar1 = (int)param_1;
  if (iVar1 < 0x2457) {
    if (0x2450 < iVar1) {
      return 3;
    }
    if (iVar1 < 0x234f) {
      if (iVar1 == 0x234e) {
        return 9;
      }
      if (iVar1 != 0x2da) {
        return 0xc;
      }
switchD_00700343_caseD_2409:
      return 2;
    }
    switch(iVar1) {
    case 0x235c:
      return 10;
    case 0x235d:
    case 0x2365:
    case 0x2366:
    case 0x2367:
    case 0x2368:
    case 0x2369:
    case 0x236a:
    case 0x236b:
    case 0x236c:
    case 0x236d:
    case 0x236e:
    case 0x236f:
    case 0x2370:
    case 0x2371:
    case 0x2372:
    case 0x2373:
    case 0x2374:
    case 0x23b1:
    case 0x2407:
    case 0x2408:
    case 0x240f:
    case 0x2415:
    case 0x2416:
    case 0x2421:
    case 0x2422:
    case 0x242c:
    case 0x242d:
      goto switchD_00700343_caseD_235d;
    default:
      goto switchD_00700343_caseD_235e;
    case 0x239c:
      goto switchD_00700343_caseD_239c;
    case 0x239d:
      return 7;
    case 0x239f:
    case 0x240e:
      return 0xb;
    case 0x2409:
    case 0x240a:
    case 0x240b:
    case 0x240c:
      goto switchD_00700343_caseD_2409;
    case 0x244b:
    case 0x244c:
    case 0x244d:
    case 0x244e:
    case 0x244f:
      return 3;
    }
  }
  if (0x25a1 < iVar1) {
    if (iVar1 < 0x2728) {
      if (iVar1 == 0x2727) {
        return 0x10;
      }
      if (iVar1 < 0x2685) {
        if (iVar1 == 0x2684) {
          return 9;
        }
        if (iVar1 == 0x25a2) {
          return 7;
        }
        if (iVar1 == 0x25c5) {
          return 0xb;
        }
        if (iVar1 != 0x2634) {
          return 0xc;
        }
        return 0x10;
      }
      if (iVar1 == 0x2692) {
        return 0xe;
      }
      bVar2 = iVar1 == 0x26c9;
    }
    else {
      if (iVar1 < 0x286d) {
        if (iVar1 == 0x286c) {
          return 0xe;
        }
        switch(iVar1) {
        case 0x2728:
        case 0x2745:
        case 0x2756:
        case 0x2813:
        case 0x2814:
        case 0x2816:
          return 3;
        default:
          return 0xc;
        case 0x2750:
          return 0xe;
        case 0x27da:
        case 0x27db:
        case 0x27dd:
          goto switchD_00700343_caseD_2409;
        case 0x2801:
        case 0x2803:
        case 0x2804:
          goto switchD_00700422_caseD_2801;
        }
      }
      if (iVar1 < 0x2b2f) {
        if (iVar1 == 0x2b2e) {
          return 0xe;
        }
        if (0x2917 < iVar1) {
          if (iVar1 < 0x29f1) {
            return 0xc;
          }
          if (0x29f2 < iVar1) {
            return 0xc;
          }
          return 3;
        }
        if (iVar1 == 0x2917) {
          return 3;
        }
        bVar2 = iVar1 == 0x2896;
      }
      else {
        if (iVar1 < 0x2dbc) {
          if (0x2db9 < iVar1) {
            return 7;
          }
          if (iVar1 == 0x2cc3) {
            return 2;
          }
          return 0xc;
        }
        bVar2 = iVar1 == 0x40b5;
      }
    }
    if (!bVar2) {
      return 0xc;
    }
    return 3;
  }
  if (iVar1 == 0x25a1) {
switchD_00700343_caseD_239c:
    return 8;
  }
  if (0x24c2 < iVar1) {
    switch(iVar1) {
    case 0x24c7:
    case 0x24c8:
    case 0x24d6:
    case 0x2512:
    case 0x251a:
    case 0x2521:
    case 0x2548:
    case 0x2556:
    case 0x2557:
      goto switchD_00700343_caseD_235d;
    default:
switchD_00700343_caseD_235e:
      return 0xc;
    case 0x2532:
    case 0x2533:
    case 0x2534:
switchD_00700343_caseD_244b:
      return 3;
    }
  }
  if (0x24c0 < iVar1) {
    return 2;
  }
  switch(iVar1) {
  case 0x2458:
  case 0x2459:
  case 0x245a:
    goto switchD_00700343_caseD_244b;
  default:
    goto switchD_00700343_caseD_235e;
  case 0x2481:
  case 0x2482:
  case 0x2483:
  case 0x24b9:
  case 0x24ba:
  case 0x24bb:
  case 0x24bc:
  case 0x24bd:
  case 0x24be:
  case 0x24bf:
    return 2;
  case 0x2496:
  case 0x2497:
  case 0x249a:
  case 0x24a1:
  case 0x24a2:
  case 0x24a3:
  case 0x24a6:
  case 0x24a7:
  case 0x24a8:
  case 0x24a9:
  case 0x24aa:
  case 0x24ab:
  case 0x24ad:
  case 0x24ae:
  case 0x24b3:
  case 0x24b4:
  case 0x24b5:
  case 0x24b6:
  case 0x24b7:
switchD_00700343_caseD_235d:
    return 0xe;
  }
}



// --- FUN_007007d0 @ 007007d0 (116 bytes) ---

undefined4 FUN_007007d0(int param_1,undefined2 *param_2)

{
  if (param_1 < 0x35fe) {
    if (0x35fa < param_1) goto LAB_00700836;
    if (0x306e < param_1) {
      if (param_1 < 0x3072) {
        return 0;
      }
      if (0x3075 < param_1) {
        return 0;
      }
      goto LAB_00700836;
    }
    if ((0x306c < param_1) || (param_1 == 0x2915)) goto LAB_00700836;
    param_1 = param_1 + -0x2919;
  }
  else {
    if (0x3604 < param_1) {
      if (param_1 < 0x3821) {
        return 0;
      }
      if (0x3823 < param_1) {
        return 0;
      }
      goto LAB_00700836;
    }
    if (param_1 == 0x3604) goto LAB_00700836;
    param_1 = param_1 + -0x35ff;
  }
  if (param_1 != 0) {
    return 0;
  }
LAB_00700836:
  *param_2 = 2;
  return 1;
}



// --- FUN_00700850 @ 00700850 (264 bytes) ---

uint __fastcall FUN_00700850(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  int local_8;
  
  iVar2 = DAT_00d77b60;
  iVar1 = DAT_00d77b5c;
  local_8 = 0;
  if (*(int *)(param_1 + 0x330) != 0) {
    in_EAX = (int *)FUN_006e3de0(&local_8,0x7d1,"..\\ChannelWnd.cpp");
    if ((char)in_EAX != '\0') {
      in_EAX = (int *)(*(int *)(local_8 + 8) + 0xc);
      if ((*in_EAX < iVar1) && (*(int *)(*(int *)(local_8 + 8) + 0x10) < iVar2)) {
        iVar5 = *(int *)(*(int *)(param_1 + 0x330) + 8);
        in_EAX = (int *)(iVar5 + 0x14);
        if ((iVar1 < *in_EAX) && (iVar2 < *(int *)(iVar5 + 0x18))) goto LAB_007008b8;
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CButton::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar3 = FUN_009c0700(0x816);
    iVar4 = ___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
    iVar5 = iVar4;
    if (iVar4 == 0) {
      iVar5 = FUN_009bfc70("..\\ChannelWnd.cpp",0x816);
    }
    in_EAX = (int *)CONCAT31((int3)((uint)iVar5 >> 8),iVar4 != 0);
    if (iVar4 != 0) {
      in_EAX = (int *)FUN_006e3de0(&local_8,0x802,"..\\ChannelWnd.cpp");
      if ((char)in_EAX != '\0') {
        in_EAX = (int *)(*(int *)(local_8 + 8) + 0xc);
        if ((*in_EAX < iVar1) && (*(int *)(*(int *)(local_8 + 8) + 0x10) < iVar2)) {
          in_EAX = (int *)(*(int *)(iVar4 + 8) + 0x14);
          if ((iVar1 < *in_EAX) && (iVar2 < *(int *)(*(int *)(iVar4 + 8) + 0x18))) {
LAB_007008b8:
            return CONCAT31((int3)((uint)in_EAX >> 8),1);
          }
        }
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}



// --- FUN_00700960 @ 00700960 (266 bytes) ---

uint __fastcall FUN_00700960(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  piVar2 = DAT_00d77b60;
  iVar1 = DAT_00d77b5c;
  piVar6 = piVar2;
  if (*(int *)(param_1 + 4) != 0) {
    iVar3 = FUN_009c0700(0x2329);
    iVar4 = iVar3;
    if (iVar3 == 0) {
      iVar4 = FUN_009bfc70("..\\ChannelWnd.cpp",0x2329);
    }
    piVar6 = (int *)CONCAT31((int3)((uint)iVar4 >> 8),iVar3 != 0);
    if ((((iVar3 != 0) && (iVar4 = *(int *)(iVar3 + 8), *(int *)(iVar4 + 0xc) < iVar1)) &&
        (piVar6 = piVar2, *(int *)(iVar4 + 0x10) < (int)piVar2)) &&
       ((iVar1 < *(int *)(iVar4 + 0x14) && ((int)piVar2 < *(int *)(iVar4 + 0x18)))))
    goto LAB_007009c8;
  }
  if (*(int *)(param_1 + 4) != 0) {
    iVar3 = FUN_009c0700(0xbcc);
    iVar4 = iVar3;
    if (iVar3 == 0) {
      iVar4 = FUN_009bfc70("..\\ChannelWnd.cpp",0xbcc);
    }
    piVar6 = (int *)CONCAT31((int3)((uint)iVar4 >> 8),iVar3 != 0);
    if ((iVar3 != 0) && (*(int *)(param_1 + 4) != 0)) {
      iVar5 = FUN_009c0700(0xbea);
      iVar4 = iVar5;
      if (iVar5 == 0) {
        iVar4 = FUN_009bfc70("..\\ChannelWnd.cpp",0xbea);
      }
      piVar6 = (int *)CONCAT31((int3)((uint)iVar4 >> 8),iVar5 != 0);
      if (iVar5 != 0) {
        piVar6 = (int *)(*(int *)(iVar5 + 8) + 0xc);
        if ((*piVar6 < iVar1) && (*(int *)(*(int *)(iVar5 + 8) + 0x10) < (int)piVar2)) {
          piVar6 = (int *)(*(int *)(iVar3 + 8) + 0x14);
          if ((iVar1 < *piVar6) && ((int)piVar2 < *(int *)(*(int *)(iVar3 + 8) + 0x18))) {
LAB_007009c8:
            return CONCAT31((int3)((uint)piVar6 >> 8),1);
          }
        }
      }
    }
  }
  return (uint)piVar6 & 0xffffff00;
}



// --- FUN_00700a70 @ 00700a70 (85 bytes) ---

undefined4 FUN_00700a70(int param_1)

{
  uint uVar1;
  undefined3 uVar2;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null(CChannelWnd::LButtonDown)!","UI.log","..\\ChannelWnd.cpp"
                 ,0x657);
  }
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  uVar2 = (undefined3)(uVar1 >> 8);
  if ((uVar1 != 1000) && ((uVar1 < 5000 || (0x1389 < uVar1)))) {
    return CONCAT31(uVar2,1);
  }
  DAT_00d779d1 = 1;
  return CONCAT31(uVar2,1);
}



// --- FUN_00700ad0 @ 00700ad0 (212 bytes) ---

undefined4 __thiscall FUN_00700ad0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0306b;
  local_10 = ExceptionList;
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if ((2000 < iVar1) && (iVar1 < 0x7d5)) {
    ExceptionList = &local_10;
    iVar2 = FUN_00604210();
    if ((*(int *)(iVar2 + 8) != 0) && (*(int *)(param_1 + 0xa8) == iVar1 + -0x7d1)) {
      iVar2 = FUN_00401370(200);
      local_8 = 0;
      if (iVar2 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)FUN_00700180(iVar1 + -0x7d1);
      }
      local_8 = 0xffffffff;
      *(int **)(param_1 + 0x358) = piVar3;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xac))(0,0,&DAT_00d76c90,0);
        (**(code **)(**(int **)(param_1 + 0x358) + 0x18))(DAT_00d77b5c,DAT_00d77b60,0);
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00700bb0 @ 00700bb0 (160 bytes) ---

void __thiscall FUN_00700bb0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  *(undefined4 *)(param_1 + 0xa4) = param_2;
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x816);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ChannelWnd.cpp",0x816);
    }
    else {
      FUN_009c15e0(param_1 + 0xb2 + *(int *)(param_1 + 0xa4) * 0x14);
    }
  }
  (**(code **)(**(int **)(param_1 + 0x330) + 0x38))(1);
  if (*(int *)(param_1 + 0x32c) != 0) {
    FUN_009bb490(*(int *)(param_1 + 0x32c));
    FUN_009d0c60(1);
  }
  return;
}



// --- FUN_00700c50 @ 00700c50 (567 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00700c50(int param_1)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  code *pcVar4;
  int iVar5;
  float *pfVar6;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  local_18 = 0x3f800000;
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_c = 0x3f800000;
  if (((NAN(*(float *)(param_1 + 0x4e4)) != (*(float *)(param_1 + 0x4e4) == 0.0)) &&
      (*(char *)(param_1 + 0x4ec) == '\0')) && (*(int *)(param_1 + 0x330) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x334) + 0x20))(&local_18);
    (**(code **)(**(int **)(param_1 + 0x330) + 0x20))(&local_18);
  }
  local_8 = _DAT_00d7136c;
  if ((0.0 < *(float *)(param_1 + 0x4e4) == NAN(*(float *)(param_1 + 0x4e4))) ||
     (*(float *)(param_1 + 0x4e4) < (float)_DAT_00d7136c ==
      (NAN(*(float *)(param_1 + 0x4e4)) || NAN((float)_DAT_00d7136c)))) goto LAB_00700d6f;
  piVar1 = *(int **)(param_1 + 0x334);
  fVar2 = (float)_DAT_00d7136c - *(float *)(param_1 + 0x4e4);
  local_28 = 1.0 - _DAT_00c468a4 * fVar2;
  local_24 = local_28;
  local_20 = local_28;
  local_1c = local_28;
  if (fVar2 < _DAT_00c46894) {
    if (piVar1 != (int *)0x0) {
      pcVar4 = *(code **)(*piVar1 + 0x38);
      pfVar6 = (float *)&DAT_00000001;
      goto LAB_00700d3d;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x4e4) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x38))(0);
      pcVar4 = *(code **)(**(int **)(param_1 + 0x334) + 0x20);
      pfVar6 = &local_28;
LAB_00700d3d:
      (*pcVar4)(pfVar6);
    }
  }
  if (*(int **)(param_1 + 0x334) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x334) + 0x20))(&local_28);
  }
  if (*(int **)(param_1 + 0x328) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x328) + 0x20))(&local_18);
  }
LAB_00700d6f:
  if (((0.0 < *(float *)(param_1 + 0x4e8) != NAN(*(float *)(param_1 + 0x4e8))) &&
      (NAN(*(float *)(param_1 + 0x4e8)) == (*(float *)(param_1 + 0x4e8) == 0.0))) &&
     (*(float *)(param_1 + 0x4e8) < (float)local_8)) {
    fVar2 = (float)local_8 - *(float *)(param_1 + 0x4e8);
    piVar1 = *(int **)(param_1 + 0x33c);
    local_28 = 1.0 - _DAT_00c468a4 * fVar2;
    local_24 = local_28;
    local_20 = local_28;
    local_1c = local_28;
    if (fVar2 < _DAT_00c46894) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x38))(1);
        iVar5 = 0;
        do {
          local_8 = (int *)0x0;
          cVar3 = FUN_00728740(&local_8,iVar5 + 0x2329,"..\\ChannelWnd.cpp");
          if (cVar3 != '\0') {
            (**(code **)(*local_8 + 0x38))(iVar5 == *(int *)(param_1 + 0xac));
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 4);
        (**(code **)(**(int **)(param_1 + 0x33c) + 0x20))(&local_28);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x4e8) = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x38))(0);
        (**(code **)(**(int **)(param_1 + 0x33c) + 0x20))(&local_28);
      }
    }
    if (*(int **)(param_1 + 0x338) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x338) + 0x20))(&local_18);
      return;
    }
  }
  return;
}



// --- FUN_00700e90 @ 00700e90 (195 bytes) ---

undefined4 __thiscall FUN_00700e90(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03080;
  local_10 = ExceptionList;
  iVar1 = *(int *)(*(int *)(param_1 + 0x328) + 8);
  iVar2 = *(int *)(iVar1 + 0x14);
  iVar1 = *(int *)(iVar1 + 0xc);
  iVar5 = (int)DAT_00d76c7c;
  ExceptionList = &local_10;
  FUN_009d33e0();
  local_8 = 0;
  FUN_005ec360();
  uVar3 = FUN_005ec040(0x47d0);
  uVar4 = FUN_009d3500((iVar2 - iVar1) - iVar5,param_2,*(undefined1 *)(param_1 + 0x4ed),
                       *(undefined1 *)(param_1 + 0x4ee),uVar3);
  local_8 = 0xffffffff;
  if (4 < uVar4) {
    FUN_009d3430();
    ExceptionList = local_10;
    return 0;
  }
  FUN_009d3430();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00700f60 @ 00700f60 (180 bytes) ---

void __thiscall FUN_00700f60(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == 0) {
    iVar1 = param_1[0x43];
    if ((iVar1 == 1) || (iVar1 == 2)) {
      if ((uint)param_1[0x3b] < 0x10) {
        piVar2 = param_1 + 0x36;
      }
      else {
        piVar2 = (int *)param_1[0x36];
      }
      FUN_009912d0(param_1[0x34],piVar2,1,(char)param_1[0x43]);
    }
    else if (iVar1 == 3) {
      if (0xf < (uint)param_1[0x3b]) {
        FUN_00991740(param_1[0x36],1);
        (**(code **)(*param_1 + 0xa4))();
        return;
      }
      FUN_00991740(param_1 + 0x36,1);
      (**(code **)(*param_1 + 0xa4))();
      return;
    }
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00701020 @ 00701020 (307 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00701020(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if ((*(char *)(param_1 + 0x4ec) != '\0') &&
     (iVar2 = FUN_009bb520(), *(int *)(param_1 + 0x32c) == iVar2)) {
    if (*(int **)(param_1 + 0x330) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x330) + 0x38))(0);
    }
    FUN_009bb530(0);
    FUN_009bb460(0);
  }
  FUN_00700c50();
  cVar1 = FUN_00700850();
  if (cVar1 == '\0') {
    (**(code **)(**(int **)(param_1 + 0x328) + 0x38))(1);
    if (*(int **)(param_1 + 0x338) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x338) + 0x38))(1);
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x334) + 0x38))();
    *(undefined4 *)(param_1 + 0x4e4) = _DAT_00d71370;
  }
  if (*(int *)(param_1 + 0xac) != -1) {
    cVar1 = FUN_00700960();
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(param_1 + 0x33c) + 0x38))(1);
      iVar2 = 0;
      do {
        if (*(int *)(param_1 + 4) != 0) {
          piVar3 = (int *)FUN_009c0700(iVar2 + 0x2329);
          if (piVar3 == (int *)0x0) {
            FUN_009bfc70("..\\ChannelWnd.cpp",iVar2 + 0x2329);
          }
          else {
            (**(code **)(*piVar3 + 0x38))(iVar2 == *(int *)(param_1 + 0xac));
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 4);
      *(undefined4 *)(param_1 + 0x4e8) = _DAT_00d71370;
      return;
    }
    if (*(int **)(param_1 + 0x338) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x338) + 0x38))(1);
    }
  }
  return;
}



// --- FUN_00701160 @ 00701160 (113 bytes) ---

void __fastcall FUN_00701160(undefined4 *param_1)

{
  *param_1 = CJoinTeamDlg::vftable;
  DAT_00d76c70 = 0;
  if (0xf < (uint)param_1[0x42]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3d]);
  }
  param_1[0x42] = 0xf;
  param_1[0x41] = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  if (0xf < (uint)param_1[0x3b]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x36]);
  }
  param_1[0x3a] = 0;
  param_1[0x3b] = 0xf;
  *(undefined1 *)(param_1 + 0x36) = 0;
  FUN_009ce120();
  return;
}



// --- FUN_007011e0 @ 007011e0 (539 bytes) ---

void FUN_007011e0(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x12d);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar2 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar2 + 4);
  }
  pcVar3 = pcVar5;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),pcVar5,(int)pcVar3 - (int)(pcVar5 + 1));
  if (iVar2 == 0) {
    FUN_00700bb0(0);
    return;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x130);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar2 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar2 + 4);
  }
  pcVar3 = pcVar5;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),pcVar5,(int)pcVar3 - (int)(pcVar5 + 1));
  if (iVar2 == 0) {
    FUN_00700bb0(2);
    return;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x131);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar2 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar2 + 4);
  }
  pcVar3 = pcVar5;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),pcVar5,(int)pcVar3 - (int)(pcVar5 + 1));
  if (iVar2 == 0) {
    FUN_00700bb0(3);
    return;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x12f);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  cVar1 = FUN_005ebf40(param_1,iVar2);
  if (cVar1 != '\0') {
    FUN_00700bb0(4);
    return;
  }
  uVar4 = FUN_005f96d0(0x12e);
  cVar1 = FUN_005ebf40(param_1,uVar4);
  if (cVar1 != '\0') {
    FUN_00700bb0(5);
    return;
  }
  uVar4 = FUN_005f96d0(0x3c5);
  cVar1 = FUN_005ebf40(param_1,uVar4);
  if (cVar1 != '\0') {
    FUN_00700bb0(0x14);
    return;
  }
  uVar4 = FUN_005f96d0(499);
  cVar1 = FUN_005ebf40(param_1,uVar4);
  if (cVar1 != '\0') {
    FUN_00700bb0(6);
    return;
  }
  uVar4 = FUN_005f96d0(0x2695);
  cVar1 = FUN_005ebf40(param_1,uVar4);
  if (cVar1 != '\0') {
    FUN_00700bb0(0xd);
  }
  return;
}



// --- FUN_00701400 @ 00701400 (918 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0070147a) */

void __fastcall FUN_00701400(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  
  puVar7 = *(undefined2 **)(param_1 + 0x4ac);
  if ((puVar7 != (undefined2 *)0x0) && (*(int *)(param_1 + 0x4b0) - (int)puVar7 >> 3 != 0)) {
    if (*(undefined2 **)(param_1 + 0x4b0) < puVar7) {
      FUN_004dd294();
    }
    if (*(int *)(param_1 + 0x4ac) == 0) {
      local_8 = 0;
    }
    else {
      local_8 = *(int *)(param_1 + 0x4b0) - *(int *)(param_1 + 0x4ac) >> 3;
    }
    local_8 = local_8 * 6;
    uVar4 = FUN_00401090(local_8);
    *(undefined4 *)(param_1 + 0x4e0) = uVar4;
    while( true ) {
      puVar1 = *(undefined2 **)(param_1 + 0x4b0);
      if (puVar1 < *(undefined2 **)(param_1 + 0x4ac)) {
        FUN_004dd294();
      }
      if (puVar7 == puVar1) break;
      if (*(undefined2 **)(param_1 + 0x4b0) <= puVar7) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(param_1 + 0x4e0) + *(int *)(param_1 + 0x4d8)) = *puVar7;
      *(int *)(param_1 + 0x4d8) = *(int *)(param_1 + 0x4d8) + 2;
      if (*(undefined2 **)(param_1 + 0x4b0) <= puVar7) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(param_1 + 0x4e0) + *(int *)(param_1 + 0x4d8)) =
           **(undefined4 **)(puVar7 + 2);
      *(int *)(param_1 + 0x4d8) = *(int *)(param_1 + 0x4d8) + 4;
      if (*(undefined2 **)(param_1 + 0x4b0) <= puVar7) {
        FUN_004dd294();
      }
      switch(**(undefined2 **)(puVar7 + 2)) {
      case 0:
        local_8 = local_8 + 0xf4;
        uVar4 = FUN_00401110(*(undefined4 *)(param_1 + 0x4e0),local_8);
        *(undefined4 *)(param_1 + 0x4e0) = uVar4;
        if (*(undefined2 **)(param_1 + 0x4b0) <= puVar7) {
          FUN_004dd294();
        }
        puVar6 = (undefined4 *)(*(int *)(puVar7 + 2) + 8);
        puVar8 = (undefined4 *)(*(int *)(param_1 + 0x4e0) + *(int *)(param_1 + 0x4d8));
        for (iVar5 = 0x3d; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        }
        *(int *)(param_1 + 0x4d8) = *(int *)(param_1 + 0x4d8) + 0xf4;
        break;
      case 1:
        local_8 = local_8 + 4;
        uVar4 = FUN_00401110(*(undefined4 *)(param_1 + 0x4e0),local_8);
        *(undefined4 *)(param_1 + 0x4e0) = uVar4;
        if (*(undefined2 **)(param_1 + 0x4b0) <= puVar7) {
          FUN_004dd294();
        }
        *(undefined4 *)(*(int *)(param_1 + 0x4e0) + *(int *)(param_1 + 0x4d8)) =
             *(undefined4 *)(*(int *)(puVar7 + 2) + 0xfc);
        *(int *)(param_1 + 0x4d8) = *(int *)(param_1 + 0x4d8) + 4;
        break;
      case 2:
        local_8 = local_8 + 0xe;
        uVar4 = FUN_00401110(*(undefined4 *)(param_1 + 0x4e0),local_8);
        *(undefined4 *)(param_1 + 0x4e0) = uVar4;
        if (*(undefined2 **)(param_1 + 0x4b0) <= puVar7) {
          FUN_004dd294();
        }
        *(undefined4 *)(*(int *)(param_1 + 0x4e0) + *(int *)(param_1 + 0x4d8)) =
             *(undefined4 *)(*(int *)(puVar7 + 2) + 0x100);
        *(int *)(param_1 + 0x4d8) = *(int *)(param_1 + 0x4d8) + 4;
        if (*(undefined2 **)(param_1 + 0x4b0) <= puVar7) {
          FUN_004dd294();
        }
        *(undefined2 *)(*(int *)(param_1 + 0x4e0) + *(int *)(param_1 + 0x4d8)) =
             *(undefined2 *)(*(int *)(puVar7 + 2) + 0x104);
        *(int *)(param_1 + 0x4d8) = *(int *)(param_1 + 0x4d8) + 2;
        if (*(undefined2 **)(param_1 + 0x4b0) <= puVar7) {
          FUN_004dd294();
        }
        iVar5 = *(int *)(puVar7 + 2);
        iVar2 = *(int *)(param_1 + 0x4d8);
        iVar3 = *(int *)(param_1 + 0x4e0);
        *(undefined4 *)(iVar3 + iVar2) = *(undefined4 *)(iVar5 + 0x108);
        *(undefined4 *)(iVar3 + 4 + iVar2) = *(undefined4 *)(iVar5 + 0x10c);
        *(int *)(param_1 + 0x4d8) = *(int *)(param_1 + 0x4d8) + 8;
        break;
      case 3:
        if (*(undefined2 **)(param_1 + 0x4b0) <= puVar7) {
          FUN_004dd294();
        }
        iVar5 = *(int *)(puVar7 + 2);
        if (*(uint *)(iVar5 + 300) < 0x10) {
          local_c = (undefined4 *)(iVar5 + 0x118);
        }
        else {
          local_c = *(undefined4 **)(iVar5 + 0x118);
        }
        if (*(undefined2 **)(param_1 + 0x4b0) <= puVar7) {
          FUN_004dd294();
        }
        iVar5 = *(int *)(puVar7 + 2);
        if (*(uint *)(iVar5 + 0x148) < 0x10) {
          local_10 = (undefined4 *)(iVar5 + 0x134);
        }
        else {
          local_10 = *(undefined4 **)(iVar5 + 0x134);
        }
        local_8 = local_8 + 0x43;
        uVar4 = FUN_00401110(*(undefined4 *)(param_1 + 0x4e0),local_8);
        *(undefined4 *)(param_1 + 0x4e0) = uVar4;
        if (*(undefined2 **)(param_1 + 0x4b0) <= puVar7) {
          FUN_004dd294();
        }
        *(undefined4 *)(*(int *)(param_1 + 0x4e0) + *(int *)(param_1 + 0x4d8)) =
             *(undefined4 *)(*(int *)(puVar7 + 2) + 0x110);
        *(int *)(param_1 + 0x4d8) = *(int *)(param_1 + 0x4d8) + 4;
        *(undefined2 *)(*(int *)(param_1 + 0x4d8) + *(int *)(param_1 + 0x4e0)) = 0x1c;
        *(int *)(param_1 + 0x4d8) = *(int *)(param_1 + 0x4d8) + 2;
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0x4e0) + *(int *)(param_1 + 0x4d8));
        for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar6 = *local_c;
          local_c = local_c + 1;
          puVar6 = puVar6 + 1;
        }
        *(int *)(param_1 + 0x4d8) = *(int *)(param_1 + 0x4d8) + 0x1c;
        *(undefined2 *)(*(int *)(param_1 + 0x4d8) + *(int *)(param_1 + 0x4e0)) = 0x1c;
        *(int *)(param_1 + 0x4d8) = *(int *)(param_1 + 0x4d8) + 2;
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0x4e0) + *(int *)(param_1 + 0x4d8));
        for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar6 = *local_10;
          local_10 = local_10 + 1;
          puVar6 = puVar6 + 1;
        }
        *(int *)(param_1 + 0x4d8) = *(int *)(param_1 + 0x4d8) + 0x1c;
        if (*(undefined2 **)(param_1 + 0x4b0) <= puVar7) {
          FUN_004dd294();
        }
        *(undefined4 *)(*(int *)(param_1 + 0x4e0) + *(int *)(param_1 + 0x4d8)) =
             *(undefined4 *)(*(int *)(puVar7 + 2) + 0x14c);
        *(int *)(param_1 + 0x4d8) = *(int *)(param_1 + 0x4d8) + 4;
      }
      if (*(undefined2 **)(param_1 + 0x4b0) <= puVar7) {
        FUN_004dd294();
      }
      puVar7 = puVar7 + 4;
    }
  }
  return;
}



// --- FUN_007017b0 @ 007017b0 (421 bytes) ---

void __fastcall FUN_007017b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 local_1c [8];
  int *local_14;
  int local_10;
  int local_c;
  undefined1 local_5;
  
  iVar2 = *(int *)(param_1 + 0xa8) * 0x10;
  piVar4 = *(int **)(iVar2 + 0x45c + param_1);
  iVar5 = iVar2 + 0x458 + param_1;
  local_10 = param_1;
  local_c = iVar5;
  if (*(int **)(iVar2 + 0x460 + param_1) < piVar4) {
    FUN_004dd294();
  }
  do {
    iVar2 = *(int *)(param_1 + 0xa8) * 0x10;
    local_14 = *(int **)(iVar2 + 0x460 + param_1);
    if (local_14 < *(int **)(iVar2 + 0x45c + param_1)) {
      FUN_004dd294();
    }
    if (iVar5 != iVar2 + 0x458 + param_1) {
      FUN_004dd294();
    }
    if (piVar4 == local_14) {
      return;
    }
    if (*(int **)(iVar5 + 8) <= piVar4) {
      FUN_004dd294();
    }
    if (*(int *)*piVar4 == 0) {
      DAT_00d715ac = "error.log";
      uVar3 = FUN_004fea80("ChannelItem Error Text = NULL!!!!");
      FUN_004fe9a0(&local_5,uVar3);
    }
    else {
      if (*(int **)(iVar5 + 8) <= piVar4) {
        FUN_004dd294();
      }
      iVar2 = local_10;
      if (*(uint *)(*piVar4 + 4) < *(uint *)(*(int *)(local_10 + 0x328) + 0x58)) {
LAB_0070192a:
        if (*(int **)(iVar5 + 8) <= piVar4) {
          FUN_004dd294();
        }
        uVar3 = 0;
      }
      else {
        if (*(int **)(iVar5 + 8) <= piVar4) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(iVar2 + 0x328);
        if ((uint)(*(int *)(iVar1 + 0x58) + *(int *)(iVar1 + 0x50)) <= *(uint *)(*piVar4 + 4))
        goto LAB_0070192a;
        if (*(int **)(iVar5 + 8) <= piVar4) {
          FUN_004dd294();
          if (*(int **)(iVar5 + 8) <= piVar4) {
            FUN_004dd294();
          }
        }
        local_14 = (int *)(uint)*(ushort *)(*piVar4 + 8);
        iVar5 = *(int *)(iVar2 + 0x328);
        if ((*(int *)(iVar5 + 0x80) == 0) ||
           ((uint)(*(int *)(iVar5 + 0x84) - *(int *)(iVar5 + 0x80) >> 2) <=
            (uint)(*(int *)(*piVar4 + 4) - *(int *)(iVar5 + 0x58)))) {
          FUN_004dd294();
        }
        FUN_009cbab0(local_1c,local_14);
        iVar5 = local_c;
        if (*(int **)(local_c + 8) <= piVar4) {
          FUN_004dd294();
        }
        (**(code **)(**(int **)*piVar4 + 0x10))(local_1c);
        if (*(int **)(iVar5 + 8) <= piVar4) {
          FUN_004dd294();
        }
        uVar3 = 1;
      }
      (**(code **)(**(int **)*piVar4 + 0x38))(uVar3);
    }
    if (*(int **)(iVar5 + 8) <= piVar4) {
      FUN_004dd294();
    }
    piVar4 = piVar4 + 1;
    param_1 = local_10;
  } while( true );
}



// --- FUN_00701960 @ 00701960 (347 bytes) ---

/* WARNING: Removing unreachable block (ram,0x007019b1) */

void __fastcall FUN_00701960(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined1 local_14 [8];
  int local_c;
  undefined1 local_5;
  
  if ((*(int *)(param_1 + 0x338) != 0) && (*(int *)(param_1 + 0xac) != -1)) {
    piVar5 = *(int **)(param_1 + 0x49c);
    local_c = param_1;
    if (*(int **)(param_1 + 0x4a0) < piVar5) {
      FUN_004dd294();
    }
    while( true ) {
      piVar4 = *(int **)(param_1 + 0x4a0);
      if (piVar4 < *(int **)(param_1 + 0x49c)) {
        FUN_004dd294();
      }
      if (piVar5 == piVar4) break;
      if (*(int **)(param_1 + 0x4a0) <= piVar5) {
        FUN_004dd294();
      }
      if (*(int *)*piVar5 == 0) {
        DAT_00d715ac = "error.log";
        uVar3 = FUN_004fea80("ChannelItem Error Text = NULL!!!!");
        FUN_004fe9a0(&local_5,uVar3);
      }
      else {
        if (*(int **)(param_1 + 0x4a0) <= piVar5) {
          FUN_004dd294();
        }
        iVar2 = local_c;
        if (*(uint *)(*piVar5 + 4) < *(uint *)(*(int *)(local_c + 0x338) + 0x58)) {
LAB_00701a8b:
          if (*(int **)(param_1 + 0x4a0) <= piVar5) {
            FUN_004dd294();
          }
          piVar4 = *(int **)*piVar5;
          uVar3 = 0;
        }
        else {
          if (*(int **)(param_1 + 0x4a0) <= piVar5) {
            FUN_004dd294();
          }
          iVar1 = *(int *)(iVar2 + 0x338);
          if ((uint)(*(int *)(iVar1 + 0x58) + *(int *)(iVar1 + 0x50)) <= *(uint *)(*piVar5 + 4))
          goto LAB_00701a8b;
          if ((*(int **)(param_1 + 0x4a0) <= piVar5) &&
             (FUN_004dd294(), *(int **)(param_1 + 0x4a0) <= piVar5)) {
            FUN_004dd294();
          }
          FUN_0070b610(local_14,*(int *)(*piVar5 + 4) - *(int *)(*(int *)(iVar2 + 0x338) + 0x58),
                       *(undefined2 *)(*piVar5 + 8));
          if (*(int **)(param_1 + 0x4a0) <= piVar5) {
            FUN_004dd294();
          }
          (**(code **)(**(int **)*piVar5 + 0x10))(local_14);
          if (*(int **)(param_1 + 0x4a0) <= piVar5) {
            FUN_004dd294();
          }
          piVar4 = *(int **)*piVar5;
          uVar3 = 1;
        }
        (**(code **)(*piVar4 + 0x38))(uVar3);
      }
      if (*(int **)(param_1 + 0x4a0) <= piVar5) {
        FUN_004dd294();
      }
      piVar5 = piVar5 + 1;
    }
  }
  return;
}



// --- FUN_00701ac0 @ 00701ac0 (223 bytes) ---

void __fastcall FUN_00701ac0(int *param_1)

{
  short sVar1;
  char cVar2;
  int iVar3;
  short sVar4;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  iVar3 = (**(code **)(*param_1 + 0x20))();
  sVar4 = 0x67;
  local_8 = 0x48;
  FUN_005ec360();
  cVar2 = FUN_005ec040(0x1000);
  if (cVar2 != '\0') {
    sVar4 = 0x7b;
    local_8 = 0x5c;
  }
  local_10 = 0;
  sVar1 = sVar4;
  if (*(char *)((int)param_1 + 0x4ef) == '\0') {
    sVar1 = (short)local_8;
  }
  local_c = ((*(int *)(iVar3 + 4) - *(int *)(iVar3 + 0xc)) - (int)sVar1) + DAT_00d779c8;
  (**(code **)(*param_1 + 0x1c))(&local_10,0);
  if (param_1[0xcf] != 0) {
    iVar3 = *(int *)(param_1[0xcf] + 8);
    local_10 = (DAT_00d779c4 - *(int *)(iVar3 + 0x14)) + *(int *)(iVar3 + 0xc);
    if (*(char *)((int)param_1 + 0x4ef) == '\0') {
      sVar4 = (short)local_8;
    }
    local_c = ((*(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0x18)) - (int)sVar4) + DAT_00d779c8;
    (**(code **)(*(int *)param_1[0xcf] + 0x10))(&local_10);
  }
  FUN_00701960();
  FUN_007017b0();
  return;
}



// --- FUN_00701ba0 @ 00701ba0 (29 bytes) ---

void __thiscall FUN_00701ba0(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0x4ef) != param_2) {
    *(char *)(param_1 + 0x4ef) = param_2;
    FUN_00701ac0();
  }
  return;
}



// --- FUN_00701bc0 @ 00701bc0 (693 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00701c34) */
/* WARNING: Removing unreachable block (ram,0x00701e21) */

undefined4 __thiscall FUN_00701bc0(int param_1,uint param_2,int *param_3)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  uint uVar4;
  short *psVar5;
  char cVar6;
  int iVar7;
  undefined4 *puVar8;
  short sVar9;
  short *psVar10;
  int *piVar11;
  undefined1 local_2c [8];
  short local_24 [4];
  undefined4 local_1c;
  undefined1 local_14 [4];
  short *local_10;
  short *local_8;
  
  uVar4 = param_2;
  if (param_2 == 0x1392) {
    local_8 = (short *)0x0;
    cVar6 = FUN_0070b390(&local_8,0x1392,"..\\ChannelWnd.cpp");
    if (cVar6 != '\0') {
      iVar7 = param_1 + 0x4b8;
      psVar10 = *(short **)(param_1 + 0x4bc);
      local_1c = DAT_00d77b5c;
      param_2 = iVar7;
      if (*(short **)(param_1 + 0x4c0) < psVar10) {
        FUN_004dd294();
      }
      while( true ) {
        psVar5 = local_8;
        local_8 = *(short **)(iVar7 + 8);
        if (local_8 < *(short **)(iVar7 + 4)) {
          FUN_004dd294();
        }
        if (psVar10 == local_8) break;
        if (*(short **)(iVar7 + 8) <= psVar10) {
          FUN_004dd294();
        }
        sVar9 = *psVar10;
        sVar1 = psVar5[0x56];
        if ((*(int *)(psVar5 + 0x40) == 0) ||
           (*(int *)(psVar5 + 0x42) - *(int *)(psVar5 + 0x40) >> 2 == 0)) {
          FUN_004dd294();
        }
        FUN_009cbab0(local_24,sVar9 - sVar1);
        sVar9 = 0;
        if (*(short **)(param_2 + 8) <= psVar10) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(psVar10 + 2) + 100) == 0) {
          if (*(short **)(param_2 + 8) <= psVar10) {
            FUN_004dd294();
          }
          piVar11 = DAT_00d7c4e4;
          if (*(int *)(*(int *)(psVar10 + 2) + 0xfc) != 0) {
            if (*(short **)(param_2 + 8) <= psVar10) {
              FUN_004dd294();
            }
            iVar7 = (**(code **)(*piVar11 + 0xd4))(*(undefined4 *)(*(int *)(psVar10 + 2) + 0xfc));
            if (*(short **)(param_2 + 8) <= psVar10) {
              FUN_004dd294();
            }
            puVar8 = (undefined4 *)
                     FUN_0070b610(local_2c,0,
                                  (*psVar10 - (short)*(undefined4 *)(psVar5 + 0x56)) +
                                  (short)*(undefined4 *)(iVar7 + 0x18) + 2);
            sVar9 = (short)*puVar8;
            local_8 = (short *)puVar8[1];
          }
        }
        else {
          if ((*(short **)(param_2 + 8) <= psVar10) &&
             (FUN_004dd294(), *(short **)(param_2 + 8) <= psVar10)) {
            FUN_004dd294();
          }
          iVar7 = FUN_006c3f30();
          sVar9 = *(short *)(iVar7 + 0x14);
          sVar1 = psVar5[0x56];
          sVar2 = *psVar10;
          if ((*(int *)(psVar5 + 0x40) == 0) ||
             (*(int *)(psVar5 + 0x42) - *(int *)(psVar5 + 0x40) >> 2 == 0)) {
            FUN_004dd294();
          }
          FUN_009cbab0(local_14,(sVar9 - sVar1) + sVar2 + 2);
          sVar9 = local_14._0_2_;
          local_8 = local_10;
        }
        if ((local_24[0] < (short)local_1c) && ((short)local_1c < sVar9)) {
          if (*(short **)(param_2 + 8) <= psVar10) {
            FUN_004dd294();
          }
          *param_3 = *(int *)(psVar10 + 2);
          return 1;
        }
        if (*(short **)(param_2 + 8) <= psVar10) {
          FUN_004dd294();
        }
        psVar10 = psVar10 + 4;
        iVar7 = param_2;
        local_8 = psVar5;
      }
    }
  }
  else if (19999 < param_2) {
    param_2 = 0;
    cVar6 = FUN_006d6e20(&param_2,uVar4,"..\\ChannelWnd.cpp");
    if (cVar6 != '\0') {
      piVar11 = *(int **)(param_1 + 0x4cc);
      if (*(int **)(param_1 + 0x4d0) < piVar11) {
        FUN_004dd294();
      }
      while( true ) {
        piVar3 = *(int **)(param_1 + 0x4d0);
        if (piVar3 < *(int **)(param_1 + 0x4cc)) {
          FUN_004dd294();
        }
        if (piVar11 == piVar3) break;
        if (*(int **)(param_1 + 0x4d0) <= piVar11) {
          FUN_004dd294();
        }
        if (*piVar11 == *(int *)(param_2 + 0x1c)) {
          if (*(int **)(param_1 + 0x4d0) <= piVar11) {
            FUN_004dd294();
          }
          *param_3 = piVar11[1];
          return 1;
        }
        if (*(int **)(param_1 + 0x4d0) <= piVar11) {
          FUN_004dd294();
        }
        piVar11 = piVar11 + 2;
      }
    }
  }
  return 0;
}



// --- FUN_00701e80 @ 00701e80 (137 bytes) ---

void __fastcall FUN_00701e80(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x328);
  if (*(int *)(iVar1 + 0x70) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x328) + 0x50);
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  if (iVar2 < iVar4) {
    iVar4 = iVar2;
  }
  iVar3 = *(int *)(iVar1 + 0x58);
  if (iVar2 - iVar4 < *(int *)(iVar1 + 0x58)) {
    iVar3 = iVar2 - iVar4;
  }
  FUN_009d3f30(iVar2);
  FUN_009d3f70(0);
  FUN_009d4070(iVar4);
  FUN_009d3fb0(iVar3);
  FUN_009d42e0();
  FUN_007017b0();
  return;
}



// --- FUN_00701f10 @ 00701f10 (152 bytes) ---

void __fastcall FUN_00701f10(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x338);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0xac) != -1)) {
    if (*(int *)(iVar1 + 0x70) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
    }
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    iVar4 = *(int *)(iVar1 + 0x50);
    if (iVar2 < *(int *)(iVar1 + 0x50)) {
      iVar4 = iVar2;
    }
    iVar3 = *(int *)(iVar1 + 0x58);
    if (iVar2 - iVar4 < *(int *)(iVar1 + 0x58)) {
      iVar3 = iVar2 - iVar4;
    }
    FUN_009d3f30(iVar2);
    FUN_009d3f70(0);
    FUN_009d4070(iVar4);
    FUN_009d3fb0(iVar3);
    FUN_009d42e0();
    FUN_00701960();
    return;
  }
  return;
}



// --- FUN_00701fb0 @ 00701fb0 (24 bytes) ---

void __fastcall FUN_00701fb0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  FUN_00701ac0();
  return;
}



// --- FUN_00701fd0 @ 00701fd0 (83 bytes) ---

void FUN_00701fd0(undefined4 param_1)

{
  char cVar1;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  cVar1 = FUN_00701bc0(param_1,&local_8);
  if (cVar1 != '\0') {
    local_c = *(undefined4 *)(local_8 + 0xfc);
    local_10 = local_8 + 8;
    local_14 = 0x123;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x80,&local_14);
  }
  return;
}



// --- FUN_00702030 @ 00702030 (209 bytes) ---

undefined4 * __thiscall
FUN_00702030(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 in_stack_0000001c;
  uint in_stack_00000020;
  undefined4 in_stack_00000028;
  uint in_stack_0000003c;
  undefined4 in_stack_00000040;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c030b0;
  local_10 = ExceptionList;
  local_8 = 1;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CJoinTeamDlg::vftable;
  param_1[0x34] = param_2;
  param_1[0x3b] = 0xf;
  param_1[0x3a] = 0;
  local_8._0_1_ = 2;
  *(undefined1 *)(param_1 + 0x36) = 0;
  FUN_004095b0(&param_3,0,0xffffffff);
  param_1[0x42] = 0xf;
  param_1[0x41] = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  *(undefined1 *)(param_1 + 0x3d) = 0;
  FUN_004095b0(&stack0x00000024,0,0xffffffff);
  param_1[0x43] = in_stack_00000040;
  DAT_00d76c70 = param_1;
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  in_stack_00000020 = 0xf;
  in_stack_0000001c = 0;
  param_4 = param_4 & 0xffffff00;
  if (0xf < in_stack_0000003c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_00000028);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00702110 @ 00702110 (364 bytes) ---

undefined4 __thiscall FUN_00702110(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = *(uint *)(*(int *)(iVar1 + 8) + 4);
  if (uVar2 < 0xbeb) {
    if (uVar2 != 0xbea) {
      if (uVar2 < 0x80d) {
        if (((uVar2 != 0x80c) && (uVar2 != 999)) && (uVar2 != 0x802)) goto LAB_007021f1;
      }
      else if (uVar2 != 0x9c4) {
        if (uVar2 != 2999) goto LAB_007021f1;
        goto LAB_007021ce;
      }
LAB_00702166:
      if (param_2 < 1) {
        FUN_009c7b70(-param_2);
        FUN_00701e80();
      }
      else {
        FUN_009c77b0(param_2);
        FUN_00701e80();
      }
      goto LAB_007021f1;
    }
  }
  else if (uVar2 < 0x1389) {
    if (uVar2 == 5000) goto LAB_00702166;
    if ((uVar2 != 0xbf4) && (uVar2 != 0xdac)) goto LAB_007021f1;
  }
  else if (uVar2 != 0x1389) goto LAB_007021f1;
LAB_007021ce:
  if (param_2 < 1) {
    FUN_009c7b70(-param_2);
  }
  else {
    FUN_009c77b0(param_2);
  }
  FUN_00701f10();
LAB_007021f1:
  if (uVar2 - 20000 < 0x2329) {
    if (0 < param_2) {
      FUN_009c77b0(param_2);
      FUN_00701e80();
      return 1;
    }
    FUN_009c7b70(-param_2);
    FUN_00701e80();
    return 1;
  }
  if (uVar2 - 30000 < 0x2329) {
    if (0 < param_2) {
      FUN_009c77b0(param_2);
      FUN_00701f10();
      return 1;
    }
    FUN_009c7b70(-param_2);
    FUN_00701f10();
  }
  return 1;
}



// --- FUN_00702280 @ 00702280 (495 bytes) ---

void __thiscall FUN_00702280(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if (param_2 != 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x328) + 0x4c) * param_2;
    local_20 = -iVar3;
    iVar2 = (*(int **)(param_1 + 4))[2];
    local_c = *(undefined4 *)(iVar2 + 0xc);
    local_8 = *(int *)(iVar2 + 0x10) - iVar3;
    (**(code **)(**(int **)(param_1 + 4) + 0x10))(&local_c);
    iVar2 = (*(int **)(param_1 + 4))[2];
    local_14 = *(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc);
    local_10 = (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) + iVar3;
    (**(code **)(**(int **)(param_1 + 4) + 0x14))(&local_14);
    if (*(int *)(param_1 + 0x34c) != 0) {
      iVar2 = (*(int **)(param_1 + 0x34c))[2];
      local_1c = *(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc);
      local_18 = -((*(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0x18)) + local_20);
      (**(code **)(**(int **)(param_1 + 0x34c) + 0x18))(&local_1c,0);
    }
    if (*(int *)(param_1 + 4) != 0) {
      piVar1 = (int *)FUN_009c0700(0x3fc);
      if (piVar1 == (int *)0x0) {
        FUN_009bfc70("..\\ChannelWnd.cpp",0x3fc);
      }
      else {
        local_1c = 0;
        local_18 = iVar3;
        (**(code **)(*piVar1 + 0xc))(&local_1c);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      piVar1 = (int *)FUN_009c0700(0x3f2);
      if (piVar1 == (int *)0x0) {
        FUN_009bfc70("..\\ChannelWnd.cpp",0x3f2);
      }
      else {
        iVar2 = piVar1[2];
        local_1c = *(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc);
        local_18 = -((*(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0x18)) + local_20);
        (**(code **)(*piVar1 + 0x18))(&local_1c,0);
      }
    }
    local_24 = 0;
    local_20 = iVar3;
    (**(code **)(**(int **)(param_1 + 0x328) + 0xc))(&local_24);
    local_24 = 0;
    local_20 = iVar3;
    (**(code **)(**(int **)(param_1 + 0x330) + 0xc))(&local_24);
    if (*(int *)(param_1 + 0x33c) != 0) {
      local_24 = 0;
      local_20 = iVar3;
      (**(code **)(**(int **)(param_1 + 0x33c) + 0xc))(&local_24);
    }
    if (param_2 < 1) {
      FUN_009c9550(-param_2);
    }
    else {
      FUN_009c9520(param_2);
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x328) + 0x70);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0x328) + 0x74) - iVar2 >> 2;
    }
    FUN_009c7b70(iVar2);
    FUN_00701e80();
    FUN_00701f10();
  }
  return;
}



// --- FUN_00702470 @ 00702470 (503 bytes) ---

void __thiscall FUN_00702470(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_c;
  int *local_8;
  
  if (((*(int *)(param_1 + 0x340) != 0) && (*(int *)(param_1 + 0x338) != 0)) && (param_2 != 0)) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x338) + 0x4c) * param_2;
    local_c = -iVar4;
    local_8 = (int *)0x0;
    if (*(int *)(param_1 + 0x33c) != 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x33c) + 8);
      local_18 = *(undefined4 *)(iVar1 + 0xc);
      local_14 = *(int *)(iVar1 + 0x10) - iVar4;
      (**(code **)(**(int **)(param_1 + 0x33c) + 0x10))(&local_18);
      iVar1 = (*(int **)(param_1 + 0x33c))[2];
      local_20 = *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc);
      local_1c = (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + iVar4;
      (**(code **)(**(int **)(param_1 + 0x33c) + 0x14))(&local_20);
    }
    if (*(int *)(param_1 + 0x340) != 0) {
      iVar1 = (*(int **)(param_1 + 0x340))[2];
      local_20 = *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc);
      local_1c = -((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0x18)) + local_c);
      (**(code **)(**(int **)(param_1 + 0x340) + 0x18))(&local_20,0);
    }
    iVar1 = local_c;
    cVar3 = FUN_00728740(&local_8,0xbcc,"..\\ChannelWnd.cpp");
    if (cVar3 != '\0') {
      local_20 = 0;
      local_1c = iVar4;
      (**(code **)(*local_8 + 0xc))(&local_20);
    }
    cVar3 = FUN_00728740(&local_8,0xbd6,"..\\ChannelWnd.cpp");
    if (cVar3 != '\0') {
      local_20 = 0;
      local_1c = iVar4;
      (**(code **)(*local_8 + 0xc))(&local_20);
    }
    cVar3 = FUN_00728740(&local_8,0xbc2,"..\\ChannelWnd.cpp");
    if (cVar3 != '\0') {
      iVar2 = local_8[2];
      local_20 = *(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc);
      local_1c = -((*(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0x18)) + iVar1);
      (**(code **)(*local_8 + 0x18))(&local_20,0);
    }
    local_20 = 0;
    local_1c = iVar4;
    (**(code **)(**(int **)(param_1 + 0x338) + 0xc))(&local_20);
    if (param_2 < 1) {
      FUN_009c9550(-param_2);
    }
    else {
      FUN_009c9520(param_2);
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x338) + 0x70);
    if (iVar4 == 0) {
      FUN_009c7b70(0);
      FUN_00701f10();
      return;
    }
    FUN_009c7b70(*(int *)(*(int *)(param_1 + 0x338) + 0x74) - iVar4 >> 2);
    FUN_00701f10();
  }
  return;
}



// --- FUN_00702670 @ 00702670 (538 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0070273a) */

void __thiscall FUN_00702670(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  rsize_t _DstSize;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *_Dst;
  
  iVar1 = param_2 * 0x10 + 0x458 + param_1;
  _Dst = *(int **)(iVar1 + 4);
  if (*(int **)(iVar1 + 8) < _Dst) {
    FUN_004dd294();
  }
  do {
    while( true ) {
      piVar5 = *(int **)(iVar1 + 8);
      if (piVar5 < *(int **)(iVar1 + 4)) {
        FUN_004dd294();
      }
      if (iVar1 == 0) {
        FUN_004dd294();
      }
      if (_Dst == piVar5) {
        return;
      }
      if (iVar1 == 0) {
        FUN_004dd294();
      }
      if (*(int **)(iVar1 + 8) <= _Dst) {
        FUN_004dd294();
      }
      *(int *)(*_Dst + 4) = *(int *)(*_Dst + 4) + -1;
      if ((*(int **)(iVar1 + 8) <= _Dst) && (FUN_004dd294(), *(int **)(iVar1 + 8) <= _Dst)) {
        FUN_004dd294();
      }
      if (0x4d < *(uint *)(*_Dst + 4)) break;
      if (*(int **)(iVar1 + 8) <= _Dst) {
        FUN_004dd294();
      }
      _Dst = _Dst + 1;
    }
    piVar5 = *(int **)(param_1 + 0x4cc);
    if (*(int **)(param_1 + 0x4d0) < piVar5) {
      FUN_004dd294();
    }
    while( true ) {
      piVar2 = *(int **)(param_1 + 0x4d0);
      if (piVar2 < *(int **)(param_1 + 0x4cc)) {
        FUN_004dd294();
      }
      if (piVar5 == piVar2) goto LAB_0070280e;
      if (*(int **)(param_1 + 0x4d0) <= piVar5) {
        FUN_004dd294();
      }
      if (*(int **)(iVar1 + 8) <= _Dst) {
        FUN_004dd294();
      }
      if (*piVar5 == *(int *)(*(int *)*_Dst + 0x1c)) break;
      if (*(int **)(param_1 + 0x4d0) <= piVar5) {
        FUN_004dd294();
      }
      piVar5 = piVar5 + 2;
    }
    if (*(int **)(param_1 + 0x4d0) <= piVar5) {
      FUN_004dd294();
    }
    *(int *)(piVar5[1] + 4) = *(int *)(piVar5[1] + 4) + -1;
    if (*(int **)(param_1 + 0x4d0) <= piVar5) {
      FUN_004dd294();
    }
    if (*(int *)(piVar5[1] + 4) < 1) {
      if (*(int **)(param_1 + 0x4d0) <= piVar5) {
        FUN_004dd294();
      }
      if (piVar5[1] != 0) {
        if (*(int **)(param_1 + 0x4d0) <= piVar5) {
          FUN_004dd294();
        }
        iVar4 = piVar5[1];
        if (iVar4 != 0) {
          FUN_0070b790();
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(iVar4);
        }
        if (*(int **)(param_1 + 0x4d0) <= piVar5) {
          FUN_004dd294();
        }
        piVar5[1] = 0;
      }
      piVar2 = *(int **)(param_1 + 0x4d0);
      piVar3 = piVar5;
      while (piVar3 = piVar3 + 2, piVar3 != piVar2) {
        *piVar5 = *piVar3;
        piVar5[1] = piVar3[1];
        piVar5 = piVar5 + 2;
      }
      *(int *)(param_1 + 0x4d0) = *(int *)(param_1 + 0x4d0) + -8;
      *param_3 = *param_3 + -1;
    }
LAB_0070280e:
    if (*(int **)(iVar1 + 8) <= _Dst) {
      FUN_004dd294();
    }
    FUN_009c0a70(*(undefined4 *)*_Dst);
    if (*(int **)(iVar1 + 8) <= _Dst) {
      FUN_004dd294();
    }
    if (*_Dst != 0) {
      if (*(int **)(iVar1 + 8) <= _Dst) {
        FUN_004dd294();
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*_Dst);
    }
    iVar4 = *(int *)(iVar1 + 8) - (int)(_Dst + 1) >> 2;
    if (0 < iVar4) {
      _DstSize = iVar4 * 4;
      _memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
    }
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -4;
  } while( true );
}



// --- FUN_007028a0 @ 007028a0 (296 bytes) ---

void __thiscall FUN_007028a0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char *_Dst;
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  
  _Dst = (char *)(param_1 + 0x26a + param_3 * 0x14);
  if ((*(uint *)(param_2 + 0x14) == 0) || (8 < *(uint *)(param_2 + 0x14))) {
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(param_4);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar3 = (char *)(iVar5 + 4);
    }
    else {
      pcVar3 = *(char **)(iVar5 + 4);
    }
    _strncpy_s(_Dst,0x14,pcVar3,0x14);
    pcVar3 = _Dst;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(_Dst,(int)pcVar3 - (int)(_Dst + 1));
  }
  else if (*(uint *)(param_2 + 0x18) < 0x10) {
    _strncpy_s(_Dst,0x14,(char *)(param_2 + 4),0x14);
  }
  else {
    _strncpy_s(_Dst,0x14,*(char **)(param_2 + 4),0x14);
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CButton::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(param_3 + 0x7d1);
    iVar5 = ___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\ChannelWnd.cpp",param_3 + 0x7d1);
    }
    else {
      FUN_009c15e0(_Dst);
    }
  }
  iVar5 = FUN_0060aa80();
  uVar2 = *(uint *)(iVar5 + 0x15c + param_3 * 4);
  uVar6 = 0;
  do {
    if ((uVar2 & 1 << ((byte)uVar6 & 0x1f)) != 0) {
      *(undefined1 *)(uVar6 + param_3 * 0x28 + 0x35c + param_1) = 1;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0xf);
  return;
}



// --- FUN_007029d0 @ 007029d0 (322 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00702a06) */

void __fastcall FUN_007029d0(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = *(uint *)(param_1 + 0x4ac);
  if (*(uint *)(param_1 + 0x4b0) < uVar8) {
    FUN_004dd294();
  }
  do {
    uVar1 = *(uint *)(param_1 + 0x4b0);
    if (uVar1 < *(uint *)(param_1 + 0x4ac)) {
      FUN_004dd294();
    }
    if (uVar8 == uVar1) {
      puVar5 = *(undefined4 **)(param_1 + 0x4b0);
      if (puVar5 < *(undefined4 **)(param_1 + 0x4ac)) {
        FUN_004dd294();
      }
      puVar2 = *(undefined4 **)(param_1 + 0x4ac);
      if (*(undefined4 **)(param_1 + 0x4b0) < puVar2) {
        FUN_004dd294();
      }
      if (puVar2 != puVar5) {
        puVar3 = *(undefined4 **)(param_1 + 0x4b0);
        iVar4 = (int)puVar3 - (int)puVar5;
        if (puVar5 != puVar3) {
          iVar6 = (int)puVar2 - (int)puVar5;
          do {
            *(undefined4 *)(iVar6 + (int)puVar5) = *puVar5;
            *(undefined4 *)(iVar6 + 4 + (int)puVar5) = puVar5[1];
            puVar5 = puVar5 + 2;
          } while (puVar5 != puVar3);
        }
        *(undefined4 **)(param_1 + 0x4b0) = puVar2 + (iVar4 >> 3) * 2;
      }
      iVar4 = *(int *)(param_1 + 0x32c);
      puVar5 = *(undefined4 **)(iVar4 + 0x44);
      if (puVar5 < *(undefined4 **)(iVar4 + 0x40)) {
        FUN_004dd294();
      }
      puVar2 = *(undefined4 **)(iVar4 + 0x40);
      if (*(undefined4 **)(iVar4 + 0x44) < puVar2) {
        FUN_004dd294();
      }
      if (puVar2 != puVar5) {
        puVar3 = *(undefined4 **)(iVar4 + 0x44);
        iVar6 = (int)puVar3 - (int)puVar5;
        if (puVar5 != puVar3) {
          iVar7 = (int)puVar2 - (int)puVar5;
          do {
            *(undefined4 *)(iVar7 + (int)puVar5) = *puVar5;
            *(undefined4 *)(iVar7 + 4 + (int)puVar5) = puVar5[1];
            puVar5 = puVar5 + 2;
          } while (puVar5 != puVar3);
        }
        *(undefined4 **)(iVar4 + 0x44) = puVar2 + (iVar6 >> 3) * 2;
      }
      return;
    }
    if (*(uint *)(param_1 + 0x4b0) <= uVar8) {
      FUN_004dd294();
    }
    if (*(int *)(uVar8 + 4) != 0) {
      if (*(uint *)(param_1 + 0x4b0) <= uVar8) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(uVar8 + 4);
      if (iVar4 != 0) {
        FUN_0070b790();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar4);
      }
      if (*(uint *)(param_1 + 0x4b0) <= uVar8) {
        FUN_004dd294();
      }
      *(undefined4 *)(uVar8 + 4) = 0;
    }
    if (*(uint *)(param_1 + 0x4b0) <= uVar8) {
      FUN_004dd294();
    }
    uVar8 = uVar8 + 8;
  } while( true );
}



// --- FUN_00702b20 @ 00702b20 (231 bytes) ---

void __thiscall FUN_00702b20(int param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c030c2;
  local_10 = ExceptionList;
  if (*(char *)(*(int *)(param_1 + 4) + 0x20) != '\0') {
    ExceptionList = &local_10;
    (**(code **)(**(int **)(param_1 + 0x330) + 0x38))(1);
    FUN_007029d0();
    pcVar2 = (char *)FUN_004fea80("/t %s ",param_2);
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    pcVar3 = pcVar2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar2,(int)pcVar3 - (int)(pcVar2 + 1));
    local_8 = 0;
    if (*(int *)(param_1 + 0x32c) != 0) {
      FUN_009bb490(*(int *)(param_1 + 0x32c));
      FUN_009d0c60(1);
    }
    FUN_009c98d0(local_2c);
    FUN_009cab50(0x23,0);
    *(undefined1 *)(param_1 + 0x4ec) = 0;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00702c10 @ 00702c10 (149 bytes) ---

void __thiscall FUN_00702c10(int param_1,int param_2)

{
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c030d4;
  local_10 = ExceptionList;
  if ((*(int *)(param_1 + 0x32c) != 0) && (param_2 != 0)) {
    ExceptionList = &local_10;
    FUN_00409840(param_2);
    local_8 = 0;
    FUN_009c98d0(local_2c);
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    FUN_009d2cd0(*(undefined4 *)(param_1 + 0x32c));
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00702cb0 @ 00702cb0 (640 bytes) ---

void __thiscall FUN_00702cb0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c030e6;
  local_10 = ExceptionList;
  iVar4 = 0;
  ExceptionList = &local_10;
  local_14 = param_1;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CButton::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar1 = FUN_009c0700(iVar4 + 0x7d1);
      iVar2 = ___RTDynamicCast(uVar1,uVar7,pTVar8,pTVar9,uVar10);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\ChannelWnd.cpp",iVar4 + 0x7d1);
        param_1 = local_14;
      }
      else {
        FUN_009c0f00(param_2 == iVar4);
        FUN_009c0fe0();
        param_1 = local_14;
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 4);
  iVar4 = *(int *)(param_1 + 0xa8);
  if (iVar4 != param_2) {
    if ((-1 < iVar4) && (iVar4 < 4)) {
      iVar4 = iVar4 * 0x10;
      puVar5 = *(undefined4 **)(iVar4 + 0x45c + param_1);
      iVar2 = iVar4 + 0x458 + param_1;
      if (*(undefined4 **)(iVar4 + 0x460 + param_1) < puVar5) {
        FUN_004dd294();
      }
      while( true ) {
        iVar4 = *(int *)(local_14 + 0xa8) * 0x10 + 0x458 + local_14;
        local_1c = *(undefined4 **)(iVar4 + 8);
        if (local_1c < *(undefined4 **)(iVar4 + 4)) {
          FUN_004dd294();
        }
        if (iVar2 != iVar4) {
          FUN_004dd294();
        }
        param_1 = local_14;
        if (puVar5 == local_1c) break;
        if (*(undefined4 **)(iVar2 + 8) <= puVar5) {
          FUN_004dd294();
        }
        (**(code **)(**(int **)*puVar5 + 0x38))(0);
        if (*(undefined4 **)(iVar2 + 8) <= puVar5) {
          FUN_004dd294();
        }
        puVar5 = puVar5 + 1;
      }
    }
    *(int *)(param_1 + 0xa8) = param_2;
    FUN_009c5940();
    param_2 = 0;
    puVar5 = *(undefined4 **)(param_1 + 0x37c + *(int *)(param_1 + 0xa8) * 0x28);
    while (puVar5 != (undefined4 *)0x0) {
      piVar6 = (int *)puVar5[2];
      local_1c = (undefined4 *)puVar5[1];
      puVar5 = local_1c;
      if (piVar6 != (int *)0x0) {
        if ((piVar6[0x42] == 0x13) || (piVar6[0x42] == 0x33)) {
          local_18 = 0xfefefe;
        }
        else {
          local_18 = *(undefined4 *)(param_1 + 0x2d0 + *piVar6 * 4);
        }
        local_20 = 0xf;
        local_24 = 0;
        local_34 = local_34 & 0xffffff00;
        piVar3 = piVar6 + 1;
        do {
          iVar4 = *piVar3;
          piVar3 = (int *)((int)piVar3 + 1);
        } while ((char)iVar4 != '\0');
        FUN_004096a0(piVar6 + 1,(int)piVar3 - ((int)piVar6 + 5));
        local_8 = 0;
        if ((uint)piVar6[0x49] < 0x10) {
          piVar6 = piVar6 + 0x44;
        }
        else {
          piVar6 = (int *)piVar6[0x44];
        }
        FUN_009c9580(local_38,local_18,piVar6,0);
        local_8 = 0xffffffff;
        if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_34);
        }
        param_2 = param_2 + 1;
        local_20 = 0xf;
        local_24 = 0;
        local_34 = local_34 & 0xffffff00;
        puVar5 = local_1c;
        param_1 = local_14;
      }
    }
    FUN_009c7b70(param_2);
    FUN_00701e80();
    if ((*(char *)(*(int *)(param_1 + 0x330) + 0x20) != '\0') && (*(int *)(param_1 + 0x32c) != 0)) {
      FUN_009bb490(*(int *)(param_1 + 0x32c));
      FUN_009d0c60(1);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00702f40 @ 00702f40 (277 bytes) ---

void __fastcall FUN_00702f40(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_8;
  
  if ((*(int *)(param_1 + 0x33c) != 0) && (*(int *)(param_1 + 0x338) != 0)) {
    local_8 = 0;
    if (*(int *)(param_1 + 0x420) != 0) {
      do {
        iVar1 = *(int *)(param_1 + 0x41c);
        puVar2 = *(undefined4 **)(iVar1 + 4);
        *(undefined4 **)(param_1 + 0x41c) = puVar2;
        if (puVar2 == (undefined4 *)0x0) {
          *(undefined4 *)(param_1 + 0x418) = 0;
        }
        else {
          *puVar2 = 0;
        }
        iVar3 = *(int *)(iVar1 + 8);
        (**(code **)(*(int *)(param_1 + 0x414) + 8))(iVar1);
        *(int *)(param_1 + 0x420) = *(int *)(param_1 + 0x420) + -1;
        if (iVar3 != 0) {
          if (*(uint *)(iVar3 + 0x124) < 0x10) {
            *(undefined4 *)(iVar3 + 0x124) = 0xf;
            *(undefined4 *)(iVar3 + 0x120) = 0;
            *(undefined1 *)(iVar3 + 0x110) = 0;
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(iVar3);
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar3 + 0x110));
        }
        FUN_00702670(4,&local_8);
      } while (*(int *)(param_1 + 0x420) != 0);
    }
    FUN_009c5940();
    (**(code **)(**(int **)(param_1 + 0x33c) + 0x38))(0);
    *(undefined4 *)(param_1 + 0xac) = 0xffffffff;
    piVar4 = (int *)FUN_0060aa80();
    *(undefined2 *)(piVar4 + 0x5b) = *(undefined2 *)(param_1 + 0xac);
    (**(code **)(*piVar4 + 0x10))("client.ini");
    *(undefined4 *)(param_1 + 0x4e8) = 0;
  }
  return;
}



// --- FUN_00703060 @ 00703060 (223 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00703060(int param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(uint *)(param_1 + 0xac) != param_2) && (FUN_00702f40(), param_2 < 4)) {
    piVar1 = (int *)FUN_0060aa80();
    FUN_00700250(4,piVar1[param_2 + 0x57]);
    (**(code **)(**(int **)(param_1 + 0x33c) + 0x38))(1);
    iVar3 = 0;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        piVar2 = (int *)FUN_009c0700(iVar3 + 0x2329);
        if (piVar2 == (int *)0x0) {
          FUN_009bfc70("..\\ChannelWnd.cpp",iVar3 + 0x2329);
        }
        else {
          (**(code **)(*piVar2 + 0x38))(iVar3 == *(int *)(param_1 + 0xac));
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 4);
    *(uint *)(param_1 + 0xac) = param_2;
    *(short *)(piVar1 + 0x5b) = (short)param_2;
    (**(code **)(*piVar1 + 0x10))("client.ini");
    *(undefined4 *)(param_1 + 0x4e8) = _DAT_00d71370;
    FUN_00701f10();
  }
  return;
}



// --- FUN_00703140 @ 00703140 (252 bytes) ---

void __thiscall FUN_00703140(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03103;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0x350) != 0) {
    ExceptionList = &local_10;
    FUN_009bca80(*(int *)(param_1 + 0x350),1);
  }
  local_14 = FUN_00401370(0xa8);
  local_8 = 0;
  if (local_14 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00992d60(param_2);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x350) = uVar2;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("ChannelGroup.xml",0x10);
  local_8 = 1;
  cVar1 = FUN_009bc870(local_30,*(undefined4 *)(param_1 + 0x350),0);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  if ((cVar1 == '\0') && (*(int **)(param_1 + 0x350) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0x350) + 0x98))(1);
    *(undefined4 *)(param_1 + 0x350) = 0;
  }
  ExceptionList = local_10;
  return;
}




// === GrandFantasia.exe FULL DECOMPILE batch_0540.c (funcs 21561..21600 / 52225) ===

// --- FUN_009e69e0 @ 009e69e0 (209 bytes) ---

int __thiscall FUN_009e69e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = -1;
  puStack_c = &LAB_00c1c580;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_006b4b20(param_2);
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
    if (-1 < iVar2) goto LAB_009e6a88;
  }
  local_8 = 0;
  local_20 = 0xf;
  local_24 = 0;
  local_34 = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  local_1c = 0;
  local_8._0_1_ = 1;
  piVar3 = (int *)FUN_009e67f0(local_18,param_1,iVar1,local_38);
  param_1 = *piVar3;
  iVar1 = piVar3[1];
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_009e5910();
LAB_009e6a88:
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (iVar1 == *(int *)(param_1 + 4)) {
    FUN_004dd294();
  }
  ExceptionList = local_10;
  return iVar1 + 0x28;
}



// --- FUN_009e6ac0 @ 009e6ac0 (120 bytes) ---

void __fastcall FUN_009e6ac0(int param_1)

{
  _fprintf(*(FILE **)(param_1 + 4),
           "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.01 Frameset//EN\" \"http://www.w3.org/TR/html4/frameset.dtd\">\n"
          );
  _fprintf(*(FILE **)(param_1 + 4),"<html>\n");
  _fprintf(*(FILE **)(param_1 + 4),"<head>\n");
  _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb33d8);
  _fprintf(*(FILE **)(param_1 + 4),"<head>\n");
  _fprintf(*(FILE **)(param_1 + 4),
           "<meta http-equiv=\"Content-EType\" content=\"text/html; charset=big5\">\n");
  _fprintf(*(FILE **)(param_1 + 4),"</head>\n");
  _fprintf(*(FILE **)(param_1 + 4),"<body>\n");
  return;
}



// --- FUN_009e6b40 @ 009e6b40 (36 bytes) ---

void __fastcall FUN_009e6b40(int param_1)

{
  _fprintf(*(FILE **)(param_1 + 4),"</body>\n");
  _fprintf(*(FILE **)(param_1 + 4),"</html>\n");
  return;
}



// --- FUN_009e6bd0 @ 009e6bd0 (508 bytes) ---

undefined4 __thiscall FUN_009e6bd0(int param_1,byte *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined **ppuVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  
  iVar5 = 0;
  iVar3 = 1;
  bVar8 = false;
  iVar1 = 0;
  bVar9 = true;
  pbVar6 = &DAT_00c4f132;
  pbVar7 = PTR_s_GeForce2_MX_00d44670;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar8 = *pbVar6 < *pbVar7;
    bVar9 = *pbVar6 == *pbVar7;
    pbVar6 = pbVar6 + 1;
    pbVar7 = pbVar7 + 1;
  } while (bVar9);
  if (!bVar9) {
    iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
  }
  if (iVar1 != 0) {
    ppuVar4 = &PTR_s_GeForce2_MX_00d44670;
    do {
      pcVar2 = _strstr((char *)param_2,*ppuVar4);
      if (pcVar2 != (char *)0x0) {
        iVar3 = 0x20;
        bVar8 = false;
        iVar1 = 0;
        bVar9 = true;
        pbVar6 = param_2;
        pbVar7 = (byte *)"GeForce2 MX Integrated graphics";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar8 = *pbVar6 < *pbVar7;
          bVar9 = *pbVar6 == *pbVar7;
          pbVar6 = pbVar6 + 1;
          pbVar7 = pbVar7 + 1;
        } while (bVar9);
        if (!bVar9) {
          iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        }
        if (iVar1 != 0) {
          iVar1 = FUN_005ec8c0();
          switch(*(undefined1 *)(iVar1 + 0xb0)) {
          case 1:
          case 2:
            _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
            _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3710,
                     PTR_s_http___www_nvidia_com_tw_Downloa_00d446d0);
            return 1;
          default:
            _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34ac);
            return 1;
          case 5:
          case 6:
            _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
            _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb36b8,
                     PTR_s_http___www_nvidia_com_tw_Downloa_00d446d4);
            return 1;
          case 7:
            _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
            _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3668,
                     PTR_s_http___www_nvidia_com_tw_Downloa_00d446d8);
            return 1;
          case 8:
            _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
            _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3618,
                     PTR_s_http___www_nvidia_com_tw_Downloa_00d446dc);
            return 1;
          case 9:
            _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
            _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb35b8,
                     PTR_s_http___www_nvidia_com_tw_Downloa_00d446e0);
            _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3548,
                     PTR_s_http___www_nvidia_com_tw_Downloa_00d446e4);
            _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34d8,
                     PTR_s_http___www_nvidia_com_tw_Downloa_00d446e8);
            return 1;
          }
        }
      }
      iVar5 = iVar5 + 1;
      ppuVar4 = &PTR_s_GeForce2_MX_00d44670 + iVar5;
      iVar3 = 1;
      bVar8 = false;
      iVar1 = 0;
      bVar9 = true;
      pbVar6 = &DAT_00c4f132;
      pbVar7 = (&PTR_s_GeForce2_MX_00d44670)[iVar5];
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar8 = *pbVar6 < *pbVar7;
        bVar9 = *pbVar6 == *pbVar7;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar9);
      if (!bVar9) {
        iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      }
    } while (iVar1 != 0);
  }
  return 0;
}



// --- FUN_009e6df0 @ 009e6df0 (479 bytes) ---

undefined4 __thiscall FUN_009e6df0(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined **ppuVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  
  iVar5 = 0;
  iVar3 = 1;
  bVar8 = false;
  iVar1 = 0;
  bVar9 = true;
  pbVar6 = &DAT_00c4f132;
  pbVar7 = PTR_DAT_00d446b0;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar8 = *pbVar6 < *pbVar7;
    bVar9 = *pbVar6 == *pbVar7;
    pbVar6 = pbVar6 + 1;
    pbVar7 = pbVar7 + 1;
  } while (bVar9);
  if (!bVar9) {
    iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
  }
  if (iVar1 != 0) {
    ppuVar4 = &PTR_DAT_00d446b0;
    do {
      pcVar2 = _strstr(param_2,*ppuVar4);
      if (pcVar2 != (char *)0x0) {
        iVar1 = FUN_005ec8c0();
        switch(*(undefined1 *)(iVar1 + 0xb0)) {
        case 1:
        case 2:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3710,
                   PTR_s_http___www_nvidia_com_tw_Downloa_00d446ec);
          return 1;
        default:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34ac);
          return 1;
        case 5:
        case 6:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb36b8,
                   PTR_s_http___www_nvidia_com_tw_Downloa_00d446f0);
          return 1;
        case 7:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3668,
                   PTR_s_http___www_nvidia_com_tw_Downloa_00d446f4);
          return 1;
        case 8:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3618,
                   PTR_s_http___www_nvidia_com_tw_Downloa_00d446f8);
          return 1;
        case 9:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb35b8,
                   PTR_s_http___www_nvidia_com_tw_Downloa_00d446fc);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3548,
                   PTR_s_http___www_nvidia_com_tw_Downloa_00d44700);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34d8,
                   PTR_s_http___www_nvidia_com_tw_Downloa_00d44704);
          return 1;
        }
      }
      iVar5 = iVar5 + 1;
      ppuVar4 = &PTR_DAT_00d446b0 + iVar5;
      iVar3 = 1;
      bVar8 = false;
      iVar1 = 0;
      bVar9 = true;
      pbVar6 = &DAT_00c4f132;
      pbVar7 = (&PTR_DAT_00d446b0)[iVar5];
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar8 = *pbVar6 < *pbVar7;
        bVar9 = *pbVar6 == *pbVar7;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar9);
      if (!bVar9) {
        iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      }
    } while (iVar1 != 0);
  }
  return 0;
}



// --- FUN_009e7000 @ 009e7000 (294 bytes) ---

void __fastcall FUN_009e7000(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_005ec8c0();
  switch(*(undefined1 *)(iVar1 + 0xb0)) {
  case 1:
  case 2:
    _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
    _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3710,PTR_s_http___download_nvidia_com_Windo_00d44708);
    return;
  default:
    _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34ac);
    return;
  case 5:
  case 6:
    _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
    _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb36b8,PTR_s_http___download_nvidia_com_Windo_00d4470c);
    return;
  case 7:
    _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
    _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3668,PTR_s_http___download_nvidia_com_Windo_00d44710);
    return;
  case 8:
    _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
    _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3618,PTR_s_http___download_nvidia_com_Windo_00d44714);
    return;
  case 9:
    _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
    _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb35b8,PTR_s_http___download_nvidia_com_Windo_00d44718);
    _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3548,PTR_s_http___download_nvidia_com_Windo_00d4471c);
    _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34d8,PTR_s_http___download_nvidia_com_Windo_00d44720);
    return;
  }
}



// --- FUN_009e7150 @ 009e7150 (479 bytes) ---

undefined4 __thiscall FUN_009e7150(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined **ppuVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  
  iVar5 = 0;
  iVar3 = 1;
  bVar8 = false;
  iVar1 = 0;
  bVar9 = true;
  pbVar6 = &DAT_00c4f132;
  pbVar7 = PTR_s_XPRESS_00d44724;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar8 = *pbVar6 < *pbVar7;
    bVar9 = *pbVar6 == *pbVar7;
    pbVar6 = pbVar6 + 1;
    pbVar7 = pbVar7 + 1;
  } while (bVar9);
  if (!bVar9) {
    iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
  }
  if (iVar1 != 0) {
    ppuVar4 = &PTR_s_XPRESS_00d44724;
    do {
      pcVar2 = _strstr(param_2,*ppuVar4);
      if (pcVar2 != (char *)0x0) {
        iVar1 = FUN_005ec8c0();
        switch(*(undefined1 *)(iVar1 + 0xb0)) {
        case 1:
        case 2:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3710,
                   PTR_s_http___ati_amd_com_support_drive_00d44760);
          return 1;
        default:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34ac);
          return 1;
        case 5:
        case 6:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb36b8,
                   PTR_s_https___a248_e_akamai_net_f_674__00d44764);
          return 1;
        case 7:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3668,
                   PTR_s_https___a248_e_akamai_net_f_674__00d44768);
          return 1;
        case 8:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3618,
                   PTR_s_https___a248_e_akamai_net_f_674__00d4476c);
          return 1;
        case 9:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb35b8,
                   PTR_s_https___a248_e_akamai_net_f_674__00d44770);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3548,
                   PTR_s_https___a248_e_akamai_net_f_674__00d44774);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34d8,
                   PTR_s_https___a248_e_akamai_net_f_674__00d44778);
          return 1;
        }
      }
      iVar5 = iVar5 + 1;
      ppuVar4 = &PTR_s_XPRESS_00d44724 + iVar5;
      iVar3 = 1;
      bVar8 = false;
      iVar1 = 0;
      bVar9 = true;
      pbVar6 = &DAT_00c4f132;
      pbVar7 = (&PTR_s_XPRESS_00d44724)[iVar5];
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar8 = *pbVar6 < *pbVar7;
        bVar9 = *pbVar6 == *pbVar7;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar9);
      if (!bVar9) {
        iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      }
    } while (iVar1 != 0);
  }
  return 0;
}



// --- FUN_009e7360 @ 009e7360 (479 bytes) ---

undefined4 __thiscall FUN_009e7360(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined **ppuVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  
  iVar5 = 0;
  iVar3 = 1;
  bVar8 = false;
  iVar1 = 0;
  bVar9 = true;
  pbVar6 = &DAT_00c4f132;
  pbVar7 = PTR_s_MOBILITY_RADEON_00d44730;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar8 = *pbVar6 < *pbVar7;
    bVar9 = *pbVar6 == *pbVar7;
    pbVar6 = pbVar6 + 1;
    pbVar7 = pbVar7 + 1;
  } while (bVar9);
  if (!bVar9) {
    iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
  }
  if (iVar1 != 0) {
    ppuVar4 = &PTR_s_MOBILITY_RADEON_00d44730;
    do {
      pcVar2 = _strstr(param_2,*ppuVar4);
      if (pcVar2 != (char *)0x0) {
        iVar1 = FUN_005ec8c0();
        switch(*(undefined1 *)(iVar1 + 0xb0)) {
        case 1:
        case 2:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3710,
                   PTR_s_https___a248_e_akamai_net_f_674__00d44780);
          return 1;
        default:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34ac);
          return 1;
        case 5:
        case 6:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb36b8,
                   PTR_s_https___a248_e_akamai_net_f_674__00d44784);
          return 1;
        case 7:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3668,
                   PTR_s_https___a248_e_akamai_net_f_674__00d44788);
          return 1;
        case 8:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3618,
                   PTR_s_https___a248_e_akamai_net_f_674__00d4478c);
          return 1;
        case 9:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb35b8,
                   PTR_s_https___a248_e_akamai_net_f_674__00d44790);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3548,
                   PTR_s_https___a248_e_akamai_net_f_674__00d44794);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34d8,
                   PTR_s_https___a248_e_akamai_net_f_674__00d44798);
          return 1;
        }
      }
      iVar5 = iVar5 + 1;
      ppuVar4 = &PTR_s_MOBILITY_RADEON_00d44730 + iVar5;
      iVar3 = 1;
      bVar8 = false;
      iVar1 = 0;
      bVar9 = true;
      pbVar6 = &DAT_00c4f132;
      pbVar7 = (&PTR_s_MOBILITY_RADEON_00d44730)[iVar5];
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar8 = *pbVar6 < *pbVar7;
        bVar9 = *pbVar6 == *pbVar7;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar9);
      if (!bVar9) {
        iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      }
    } while (iVar1 != 0);
  }
  return 0;
}



// --- FUN_009e7570 @ 009e7570 (479 bytes) ---

undefined4 __thiscall FUN_009e7570(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined **ppuVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  
  iVar5 = 0;
  iVar3 = 1;
  bVar8 = false;
  iVar1 = 0;
  bVar9 = true;
  pbVar6 = &DAT_00c4f132;
  pbVar7 = PTR_s_RADEON_7_00d4473c;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar8 = *pbVar6 < *pbVar7;
    bVar9 = *pbVar6 == *pbVar7;
    pbVar6 = pbVar6 + 1;
    pbVar7 = pbVar7 + 1;
  } while (bVar9);
  if (!bVar9) {
    iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
  }
  if (iVar1 != 0) {
    ppuVar4 = &PTR_s_RADEON_7_00d4473c;
    do {
      pcVar2 = _strstr(param_2,*ppuVar4);
      if (pcVar2 != (char *)0x0) {
        iVar1 = FUN_005ec8c0();
        switch(*(undefined1 *)(iVar1 + 0xb0)) {
        case 1:
        case 2:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3710,
                   PTR_s_http___ati_amd_com_support_drive_00d447a0);
          return 1;
        default:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34ac);
          return 1;
        case 5:
        case 6:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb36b8,
                   PTR_s_http___ati_amd_com_support_drive_00d447a4);
          return 1;
        case 7:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3668,
                   PTR_s_http___ati_amd_com_support_drive_00d447a8);
          return 1;
        case 8:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3618,
                   PTR_s_http___ati_amd_com_support_drive_00d447ac);
          return 1;
        case 9:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb35b8,
                   PTR_s_http___ati_amd_com_support_drive_00d447b0);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3548,
                   PTR_s_http___ati_amd_com_support_drive_00d447b4);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34d8,
                   PTR_s_http___ati_amd_com_support_drive_00d447b8);
          return 1;
        }
      }
      iVar5 = iVar5 + 1;
      ppuVar4 = &PTR_s_RADEON_7_00d4473c + iVar5;
      iVar3 = 1;
      bVar8 = false;
      iVar1 = 0;
      bVar9 = true;
      pbVar6 = &DAT_00c4f132;
      pbVar7 = (&PTR_s_RADEON_7_00d4473c)[iVar5];
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar8 = *pbVar6 < *pbVar7;
        bVar9 = *pbVar6 == *pbVar7;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar9);
      if (!bVar9) {
        iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      }
    } while (iVar1 != 0);
  }
  return 0;
}



// --- FUN_009e7780 @ 009e7780 (383 bytes) ---

undefined4 __thiscall FUN_009e7780(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined **ppuVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  
  iVar5 = 0;
  iVar3 = 1;
  bVar8 = false;
  iVar1 = 0;
  bVar9 = true;
  pbVar6 = &DAT_00c4f132;
  pbVar7 = PTR_DAT_00d44750;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar8 = *pbVar6 < *pbVar7;
    bVar9 = *pbVar6 == *pbVar7;
    pbVar6 = pbVar6 + 1;
    pbVar7 = pbVar7 + 1;
  } while (bVar9);
  if (!bVar9) {
    iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
  }
  if (iVar1 != 0) {
    ppuVar4 = &PTR_DAT_00d44750;
    do {
      pcVar2 = _strstr(param_2,*ppuVar4);
      if (pcVar2 != (char *)0x0) {
        iVar1 = FUN_005ec8c0();
        switch(*(undefined1 *)(iVar1 + 0xb0)) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xf:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34ac);
          break;
        case 7:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3668,
                   PTR_s_https___a248_e_akamai_net_f_674__00d447c8);
          return 1;
        case 8:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3618,
                   PTR_s_https___a248_e_akamai_net_f_674__00d447cc);
          return 1;
        case 9:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb35b8,
                   PTR_s_https___a248_e_akamai_net_f_674__00d447d0);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3548,
                   PTR_s_https___a248_e_akamai_net_f_674__00d447d4);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34d8,
                   PTR_s_https___a248_e_akamai_net_f_674__00d447d8);
          return 1;
        }
        return 1;
      }
      iVar5 = iVar5 + 1;
      ppuVar4 = &PTR_DAT_00d44750 + iVar5;
      iVar3 = 1;
      bVar8 = false;
      iVar1 = 0;
      bVar9 = true;
      pbVar6 = &DAT_00c4f132;
      pbVar7 = (&PTR_DAT_00d44750)[iVar5];
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar8 = *pbVar6 < *pbVar7;
        bVar9 = *pbVar6 == *pbVar7;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar9);
      if (!bVar9) {
        iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      }
    } while (iVar1 != 0);
  }
  return 0;
}



// --- FUN_009e7930 @ 009e7930 (387 bytes) ---

undefined4 __thiscall FUN_009e7930(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  
  iVar6 = 0;
  iVar3 = 1;
  bVar9 = false;
  iVar1 = 0;
  bVar10 = true;
  pbVar7 = &DAT_00c4f132;
  pbVar8 = PTR_s_Xabre_00d447e0;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar9 = *pbVar7 < *pbVar8;
    bVar10 = *pbVar7 == *pbVar8;
    pbVar7 = pbVar7 + 1;
    pbVar8 = pbVar8 + 1;
  } while (bVar10);
  if (!bVar10) {
    iVar1 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
  }
  if (iVar1 != 0) {
    ppuVar5 = &PTR_s_Xabre_00d447e0;
    do {
      pcVar2 = _strstr(param_2,*ppuVar5);
      if (pcVar2 != (char *)0x0) {
        iVar1 = FUN_005ec8c0();
        switch(*(undefined1 *)(iVar1 + 0xb0)) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xf:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34ac);
          return 1;
        case 5:
        case 6:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb36b8,
                   PTR_s_http___driver_sis_com_graphic_gp_00d447ec);
          return 1;
        case 7:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          puVar4 = PTR_s_http___driver_sis_com_graphic_gp_00d447f0;
          break;
        case 8:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          puVar4 = PTR_s_http___driver_sis_com_graphic_gp_00d447f4;
          break;
        case 9:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb35b8,
                   PTR_s_http___driver_sis_com_graphic_gp_00d447f8);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3548,
                   PTR_s_http___driver_sis_com_graphic_gp_00d447fc);
          return 1;
        default:
          return 1;
        }
        _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3668,puVar4);
        return 1;
      }
      iVar6 = iVar6 + 1;
      ppuVar5 = &PTR_s_Xabre_00d447e0 + iVar6;
      iVar3 = 1;
      bVar9 = false;
      iVar1 = 0;
      bVar10 = true;
      pbVar7 = &DAT_00c4f132;
      pbVar8 = (&PTR_s_Xabre_00d447e0)[iVar6];
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar9 = *pbVar7 < *pbVar8;
        bVar10 = *pbVar7 == *pbVar8;
        pbVar7 = pbVar7 + 1;
        pbVar8 = pbVar8 + 1;
      } while (bVar10);
      if (!bVar10) {
        iVar1 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      }
    } while (iVar1 != 0);
  }
  return 0;
}



// --- FUN_009e7ae0 @ 009e7ae0 (387 bytes) ---

undefined4 __thiscall FUN_009e7ae0(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  
  iVar6 = 0;
  iVar3 = 1;
  bVar9 = false;
  iVar1 = 0;
  bVar10 = true;
  pbVar7 = &DAT_00c4f132;
  pbVar8 = PTR_DAT_00d44808;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar9 = *pbVar7 < *pbVar8;
    bVar10 = *pbVar7 == *pbVar8;
    pbVar7 = pbVar7 + 1;
    pbVar8 = pbVar8 + 1;
  } while (bVar10);
  if (!bVar10) {
    iVar1 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
  }
  if (iVar1 != 0) {
    ppuVar5 = &PTR_DAT_00d44808;
    do {
      pcVar2 = _strstr(param_2,*ppuVar5);
      if (pcVar2 != (char *)0x0) {
        iVar1 = FUN_005ec8c0();
        switch(*(undefined1 *)(iVar1 + 0xb0)) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xf:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34ac);
          return 1;
        case 5:
        case 6:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb36b8,
                   PTR_s_http___driver_sis_com_graphic_gp_00d44814);
          return 1;
        case 7:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          puVar4 = PTR_s_http___driver_sis_com_graphic_gp_00d44818;
          break;
        case 8:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          puVar4 = PTR_s_http___driver_sis_com_graphic_gp_00d4481c;
          break;
        case 9:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb35b8,
                   PTR_s_http___driver_sis_com_graphic_gp_00d44820);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3548,
                   PTR_s_http___driver_sis_com_graphic_gp_00d44824);
          return 1;
        default:
          return 1;
        }
        _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3668,puVar4);
        return 1;
      }
      iVar6 = iVar6 + 1;
      ppuVar5 = &PTR_DAT_00d44808 + iVar6;
      iVar3 = 1;
      bVar9 = false;
      iVar1 = 0;
      bVar10 = true;
      pbVar7 = &DAT_00c4f132;
      pbVar8 = (&PTR_DAT_00d44808)[iVar6];
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar9 = *pbVar7 < *pbVar8;
        bVar10 = *pbVar7 == *pbVar8;
        pbVar7 = pbVar7 + 1;
        pbVar8 = pbVar8 + 1;
      } while (bVar10);
      if (!bVar10) {
        iVar1 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      }
    } while (iVar1 != 0);
  }
  return 0;
}



// --- FUN_009e7c90 @ 009e7c90 (439 bytes) ---

undefined4 __thiscall FUN_009e7c90(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  
  iVar6 = 0;
  iVar3 = 1;
  bVar9 = false;
  iVar1 = 0;
  bVar10 = true;
  pbVar7 = &DAT_00c4f132;
  pbVar8 = PTR_DAT_00d44830;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar9 = *pbVar7 < *pbVar8;
    bVar10 = *pbVar7 == *pbVar8;
    pbVar7 = pbVar7 + 1;
    pbVar8 = pbVar8 + 1;
  } while (bVar10);
  if (!bVar10) {
    iVar1 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
  }
  if (iVar1 != 0) {
    ppuVar5 = &PTR_DAT_00d44830;
    do {
      pcVar2 = _strstr(param_2,*ppuVar5);
      if (pcVar2 != (char *)0x0) {
        iVar1 = FUN_005ec8c0();
        switch(*(undefined1 *)(iVar1 + 0xb0)) {
        case 0:
        case 3:
        case 4:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xf:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34ac);
          return 1;
        case 1:
        case 2:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3710,
                   PTR_s_http___driver_sis_com_graphic_gp_00d4483c);
          return 1;
        case 5:
        case 6:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb36b8,
                   PTR_s_http___driver_sis_com_graphic_gp_00d44840);
          return 1;
        case 7:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          puVar4 = PTR_s_http___driver_sis_com_graphic_gp_00d44844;
          break;
        case 8:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          puVar4 = PTR_s_http___driver_sis_com_graphic_gp_00d44848;
          break;
        case 9:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb35b8,
                   PTR_s_http___driver_sis_com_graphic_gp_00d4484c);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3548,
                   PTR_s_http___driver_sis_com_graphic_gp_00d44850);
          return 1;
        default:
          return 1;
        }
        _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3668,puVar4);
        return 1;
      }
      iVar6 = iVar6 + 1;
      ppuVar5 = &PTR_DAT_00d44830 + iVar6;
      iVar3 = 1;
      bVar9 = false;
      iVar1 = 0;
      bVar10 = true;
      pbVar7 = &DAT_00c4f132;
      pbVar8 = (&PTR_DAT_00d44830)[iVar6];
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar9 = *pbVar7 < *pbVar8;
        bVar10 = *pbVar7 == *pbVar8;
        pbVar7 = pbVar7 + 1;
        pbVar8 = pbVar8 + 1;
      } while (bVar10);
      if (!bVar10) {
        iVar1 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      }
    } while (iVar1 != 0);
  }
  return 0;
}



// --- FUN_009e7e80 @ 009e7e80 (342 bytes) ---

undefined4 __thiscall FUN_009e7e80(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined **ppuVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  
  iVar5 = 0;
  iVar3 = 1;
  bVar8 = false;
  iVar1 = 0;
  bVar9 = true;
  pbVar6 = &DAT_00c4f132;
  pbVar7 = PTR_DAT_00d4485c;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar8 = *pbVar6 < *pbVar7;
    bVar9 = *pbVar6 == *pbVar7;
    pbVar6 = pbVar6 + 1;
    pbVar7 = pbVar7 + 1;
  } while (bVar9);
  if (!bVar9) {
    iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
  }
  if (iVar1 != 0) {
    ppuVar4 = &PTR_DAT_00d4485c;
    do {
      pcVar2 = _strstr(param_2,*ppuVar4);
      if (pcVar2 != (char *)0x0) {
        iVar1 = FUN_005ec8c0();
        switch(*(undefined1 *)(iVar1 + 0xb0)) {
        case 0:
        case 3:
        case 4:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xf:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34ac);
          break;
        case 1:
        case 2:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3710,
                   PTR_s_http___driver_sis_com_graphic_gp_00d44864);
          return 1;
        case 5:
        case 6:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb36b8,
                   PTR_s_http___driver_sis_com_graphic_gp_00d44868);
          return 1;
        case 7:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3668,
                   PTR_s_http___driver_sis_com_graphic_gp_00d4486c);
          return 1;
        }
        return 1;
      }
      iVar5 = iVar5 + 1;
      ppuVar4 = &PTR_DAT_00d4485c + iVar5;
      iVar3 = 1;
      bVar8 = false;
      iVar1 = 0;
      bVar9 = true;
      pbVar6 = &DAT_00c4f132;
      pbVar7 = (&PTR_DAT_00d4485c)[iVar5];
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar8 = *pbVar6 < *pbVar7;
        bVar9 = *pbVar6 == *pbVar7;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar9);
      if (!bVar9) {
        iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      }
    } while (iVar1 != 0);
  }
  return 0;
}



// --- FUN_009e8000 @ 009e8000 (331 bytes) ---

undefined4 __thiscall FUN_009e8000(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined **ppuVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  
  iVar5 = 0;
  iVar3 = 1;
  bVar8 = false;
  iVar1 = 0;
  bVar9 = true;
  pbVar6 = &DAT_00c4f132;
  pbVar7 = PTR_DAT_00d44884;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar8 = *pbVar6 < *pbVar7;
    bVar9 = *pbVar6 == *pbVar7;
    pbVar6 = pbVar6 + 1;
    pbVar7 = pbVar7 + 1;
  } while (bVar9);
  if (!bVar9) {
    iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
  }
  if (iVar1 != 0) {
    ppuVar4 = &PTR_DAT_00d44884;
    do {
      pcVar2 = _strstr(param_2,*ppuVar4);
      if (pcVar2 != (char *)0x0) {
        iVar1 = FUN_005ec8c0();
        switch(*(undefined1 *)(iVar1 + 0xb0)) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xf:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34ac);
          break;
        case 8:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3618,
                   PTR_s_http___aiedownload_intel_com_df__00d44898);
          return 1;
        case 9:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb35b8,
                   PTR_s_http___aiedownload_intel_com_df__00d4489c);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3548,
                   PTR_s_http___aiedownload_intel_com_df__00d448a0);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34d8,
                   PTR_s_http___aiedownload_intel_com_df__00d448a4);
          return 1;
        }
        return 1;
      }
      iVar5 = iVar5 + 1;
      ppuVar4 = &PTR_DAT_00d44884 + iVar5;
      iVar3 = 1;
      bVar8 = false;
      iVar1 = 0;
      bVar9 = true;
      pbVar6 = &DAT_00c4f132;
      pbVar7 = (&PTR_DAT_00d44884)[iVar5];
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar8 = *pbVar6 < *pbVar7;
        bVar9 = *pbVar6 == *pbVar7;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar9);
      if (!bVar9) {
        iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      }
    } while (iVar1 != 0);
  }
  return 0;
}



// --- FUN_009e8170 @ 009e8170 (331 bytes) ---

undefined4 __thiscall FUN_009e8170(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined **ppuVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  
  iVar5 = 0;
  iVar3 = 1;
  bVar8 = false;
  iVar1 = 0;
  bVar9 = true;
  pbVar6 = &DAT_00c4f132;
  pbVar7 = PTR_DAT_00d448ac;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar8 = *pbVar6 < *pbVar7;
    bVar9 = *pbVar6 == *pbVar7;
    pbVar6 = pbVar6 + 1;
    pbVar7 = pbVar7 + 1;
  } while (bVar9);
  if (!bVar9) {
    iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
  }
  if (iVar1 != 0) {
    ppuVar4 = &PTR_DAT_00d448ac;
    do {
      pcVar2 = _strstr(param_2,*ppuVar4);
      if (pcVar2 != (char *)0x0) {
        iVar1 = FUN_005ec8c0();
        switch(*(undefined1 *)(iVar1 + 0xb0)) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xf:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34ac);
          break;
        case 8:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3618,
                   PTR_s_http___aiedownload_intel_com_df__00d448c0);
          return 1;
        case 9:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb35b8,
                   PTR_s_http___aiedownload_intel_com_df__00d448c4);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3548,
                   PTR_s_http___aiedownload_intel_com_df__00d448c8);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34d8,
                   PTR_s_http___aiedownload_intel_com_df__00d448cc);
          return 1;
        }
        return 1;
      }
      iVar5 = iVar5 + 1;
      ppuVar4 = &PTR_DAT_00d448ac + iVar5;
      iVar3 = 1;
      bVar8 = false;
      iVar1 = 0;
      bVar9 = true;
      pbVar6 = &DAT_00c4f132;
      pbVar7 = (&PTR_DAT_00d448ac)[iVar5];
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar8 = *pbVar6 < *pbVar7;
        bVar9 = *pbVar6 == *pbVar7;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar9);
      if (!bVar9) {
        iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      }
    } while (iVar1 != 0);
  }
  return 0;
}



// --- FUN_009e82e0 @ 009e82e0 (466 bytes) ---

undefined4 __thiscall FUN_009e82e0(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined **ppuVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  
  iVar5 = 0;
  iVar3 = 1;
  bVar8 = false;
  iVar1 = 0;
  bVar9 = true;
  pbVar6 = &DAT_00c4f132;
  pbVar7 = PTR_DAT_00d448d4;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar8 = *pbVar6 < *pbVar7;
    bVar9 = *pbVar6 == *pbVar7;
    pbVar6 = pbVar6 + 1;
    pbVar7 = pbVar7 + 1;
  } while (bVar9);
  if (!bVar9) {
    iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
  }
  if (iVar1 != 0) {
    ppuVar4 = &PTR_DAT_00d448d4;
    do {
      pcVar2 = _strstr(param_2,*ppuVar4);
      if (pcVar2 != (char *)0x0) {
        iVar1 = FUN_005ec8c0();
        switch(*(undefined1 *)(iVar1 + 0xb0)) {
        case 0:
        case 3:
        case 4:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xf:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34ac);
          break;
        case 1:
        case 2:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3710,
                   PTR_s_ftp___aiedownload_intel_com_df_s_00d448dc);
          return 1;
        case 5:
        case 6:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb36b8,
                   PTR_s_ftp___aiedownload_intel_com_df_s_00d448e0);
          return 1;
        case 7:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3668,
                   PTR_s_ftp___aiedownload_intel_com_df_s_00d448e4);
          return 1;
        case 8:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3618,
                   PTR_s_ftp___aiedownload_intel_com_df_s_00d448e8);
          return 1;
        case 9:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb35b8,
                   PTR_s_ftp___aiedownload_intel_com_df_s_00d448ec);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3548,
                   PTR_s_ftp___aiedownload_intel_com_df_s_00d448f0);
          return 1;
        }
        return 1;
      }
      iVar5 = iVar5 + 1;
      ppuVar4 = &PTR_DAT_00d448d4 + iVar5;
      iVar3 = 1;
      bVar8 = false;
      iVar1 = 0;
      bVar9 = true;
      pbVar6 = &DAT_00c4f132;
      pbVar7 = (&PTR_DAT_00d448d4)[iVar5];
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar8 = *pbVar6 < *pbVar7;
        bVar9 = *pbVar6 == *pbVar7;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar9);
      if (!bVar9) {
        iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      }
    } while (iVar1 != 0);
  }
  return 0;
}



// --- FUN_009e84e0 @ 009e84e0 (466 bytes) ---

undefined4 __thiscall FUN_009e84e0(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined **ppuVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  
  iVar5 = 0;
  iVar3 = 1;
  bVar8 = false;
  iVar1 = 0;
  bVar9 = true;
  pbVar6 = &DAT_00c4f132;
  pbVar7 = PTR_DAT_00d448fc;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar8 = *pbVar6 < *pbVar7;
    bVar9 = *pbVar6 == *pbVar7;
    pbVar6 = pbVar6 + 1;
    pbVar7 = pbVar7 + 1;
  } while (bVar9);
  if (!bVar9) {
    iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
  }
  if (iVar1 != 0) {
    ppuVar4 = &PTR_DAT_00d448fc;
    do {
      pcVar2 = _strstr(param_2,*ppuVar4);
      if (pcVar2 != (char *)0x0) {
        iVar1 = FUN_005ec8c0();
        switch(*(undefined1 *)(iVar1 + 0xb0)) {
        case 0:
        case 3:
        case 4:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xf:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34ac);
          break;
        case 1:
        case 2:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3710,
                   PTR_s_ftp___aiedownload_intel_com_df_s_00d44904);
          return 1;
        case 5:
        case 6:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb36b8,
                   PTR_s_ftp___aiedownload_intel_com_df_s_00d44908);
          return 1;
        case 7:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3668,
                   PTR_s_ftp___aiedownload_intel_com_df_s_00d4490c);
          return 1;
        case 8:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3618,
                   PTR_s_ftp___aiedownload_intel_com_df_s_00d44910);
          return 1;
        case 9:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb35b8,
                   PTR_s_ftp___aiedownload_intel_com_df_s_00d44914);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3548,
                   PTR_s_ftp___aiedownload_intel_com_df_s_00d44918);
          return 1;
        }
        return 1;
      }
      iVar5 = iVar5 + 1;
      ppuVar4 = &PTR_DAT_00d448fc + iVar5;
      iVar3 = 1;
      bVar8 = false;
      iVar1 = 0;
      bVar9 = true;
      pbVar6 = &DAT_00c4f132;
      pbVar7 = (&PTR_DAT_00d448fc)[iVar5];
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar8 = *pbVar6 < *pbVar7;
        bVar9 = *pbVar6 == *pbVar7;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar9);
      if (!bVar9) {
        iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      }
    } while (iVar1 != 0);
  }
  return 0;
}



// --- FUN_009e86e0 @ 009e86e0 (466 bytes) ---

undefined4 __thiscall FUN_009e86e0(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined **ppuVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  
  iVar5 = 0;
  iVar3 = 1;
  bVar8 = false;
  iVar1 = 0;
  bVar9 = true;
  pbVar6 = &DAT_00c4f132;
  pbVar7 = PTR_DAT_00d44924;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar8 = *pbVar6 < *pbVar7;
    bVar9 = *pbVar6 == *pbVar7;
    pbVar6 = pbVar6 + 1;
    pbVar7 = pbVar7 + 1;
  } while (bVar9);
  if (!bVar9) {
    iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
  }
  if (iVar1 != 0) {
    ppuVar4 = &PTR_DAT_00d44924;
    do {
      pcVar2 = _strstr(param_2,*ppuVar4);
      if (pcVar2 != (char *)0x0) {
        iVar1 = FUN_005ec8c0();
        switch(*(undefined1 *)(iVar1 + 0xb0)) {
        case 0:
        case 3:
        case 4:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xf:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34ac);
          break;
        case 1:
        case 2:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3710,
                   PTR_s_ftp___aiedownload_intel_com_df_s_00d4492c);
          return 1;
        case 5:
        case 6:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb36b8,
                   PTR_s_ftp___aiedownload_intel_com_df_s_00d44930);
          return 1;
        case 7:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3668,
                   PTR_s_ftp___aiedownload_intel_com_df_s_00d44934);
          return 1;
        case 8:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3618,
                   PTR_s_ftp___aiedownload_intel_com_df_s_00d44938);
          return 1;
        case 9:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb35b8,
                   PTR_s_ftp___aiedownload_intel_com_df_s_00d4493c);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3548,
                   PTR_s_ftp___aiedownload_intel_com_df_s_00d44940);
          return 1;
        }
        return 1;
      }
      iVar5 = iVar5 + 1;
      ppuVar4 = &PTR_DAT_00d44924 + iVar5;
      iVar3 = 1;
      bVar8 = false;
      iVar1 = 0;
      bVar9 = true;
      pbVar6 = &DAT_00c4f132;
      pbVar7 = (&PTR_DAT_00d44924)[iVar5];
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar8 = *pbVar6 < *pbVar7;
        bVar9 = *pbVar6 == *pbVar7;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar9);
      if (!bVar9) {
        iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      }
    } while (iVar1 != 0);
  }
  return 0;
}



// --- FUN_009e88e0 @ 009e88e0 (342 bytes) ---

undefined4 __thiscall FUN_009e88e0(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined **ppuVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  
  iVar5 = 0;
  iVar3 = 1;
  bVar8 = false;
  iVar1 = 0;
  bVar9 = true;
  pbVar6 = &DAT_00c4f132;
  pbVar7 = PTR_DAT_00d4494c;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar8 = *pbVar6 < *pbVar7;
    bVar9 = *pbVar6 == *pbVar7;
    pbVar6 = pbVar6 + 1;
    pbVar7 = pbVar7 + 1;
  } while (bVar9);
  if (!bVar9) {
    iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
  }
  if (iVar1 != 0) {
    ppuVar4 = &PTR_DAT_00d4494c;
    do {
      pcVar2 = _strstr(param_2,*ppuVar4);
      if (pcVar2 != (char *)0x0) {
        iVar1 = FUN_005ec8c0();
        switch(*(undefined1 *)(iVar1 + 0xb0)) {
        case 0:
        case 3:
        case 4:
        case 7:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xf:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34ac);
          break;
        case 1:
        case 2:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3710,
                   PTR_s_ftp___aiedownload_intel_com_df_s_00d44954);
          return 1;
        case 5:
        case 6:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb36b8,
                   PTR_s_ftp___aiedownload_intel_com_df_s_00d44954);
          return 1;
        case 8:
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3768);
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3618,
                   PTR_s_ftp___aiedownload_intel_com_df_s_00d44954);
          return 1;
        }
        return 1;
      }
      iVar5 = iVar5 + 1;
      ppuVar4 = &PTR_DAT_00d4494c + iVar5;
      iVar3 = 1;
      bVar8 = false;
      iVar1 = 0;
      bVar9 = true;
      pbVar6 = &DAT_00c4f132;
      pbVar7 = (&PTR_DAT_00d4494c)[iVar5];
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar8 = *pbVar6 < *pbVar7;
        bVar9 = *pbVar6 == *pbVar7;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar9);
      if (!bVar9) {
        iVar1 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      }
    } while (iVar1 != 0);
  }
  return 0;
}



// --- FUN_009e8a60 @ 009e8a60 (174 bytes) ---

undefined4 __thiscall FUN_009e8a60(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined **ppuVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  
  iVar6 = 0;
  iVar4 = 1;
  bVar9 = false;
  iVar2 = 0;
  bVar10 = true;
  pbVar7 = &DAT_00c4f132;
  pbVar8 = PTR_DAT_00d44974;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar9 = *pbVar7 < *pbVar8;
    bVar10 = *pbVar7 == *pbVar8;
    pbVar7 = pbVar7 + 1;
    pbVar8 = pbVar8 + 1;
  } while (bVar10);
  if (!bVar10) {
    iVar2 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
  }
  if (iVar2 != 0) {
    ppuVar5 = &PTR_DAT_00d44974;
    do {
      pcVar3 = _strstr(param_2,*ppuVar5);
      if (pcVar3 != (char *)0x0) {
        iVar2 = FUN_005ec8c0();
        cVar1 = *(char *)(iVar2 + 0xb0);
        if ((-1 < cVar1) && ((cVar1 < '\x0e' || (cVar1 == '\x0f')))) {
          _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb34ac);
        }
        return 1;
      }
      iVar6 = iVar6 + 1;
      ppuVar5 = &PTR_DAT_00d44974 + iVar6;
      iVar4 = 1;
      bVar9 = false;
      iVar2 = 0;
      bVar10 = true;
      pbVar7 = &DAT_00c4f132;
      pbVar8 = (&PTR_DAT_00d44974)[iVar6];
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar9 = *pbVar7 < *pbVar8;
        bVar10 = *pbVar7 == *pbVar8;
        pbVar7 = pbVar7 + 1;
        pbVar8 = pbVar8 + 1;
      } while (bVar10);
      if (!bVar10) {
        iVar2 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      }
    } while (iVar2 != 0);
  }
  return 0;
}



// --- FUN_009e8b10 @ 009e8b10 (16 bytes) ---

void __fastcall FUN_009e8b10(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc4564;
  param_1[1] = 0;
  return;
}



// --- FUN_009e8b30 @ 009e8b30 (50 bytes) ---

void __thiscall FUN_009e8b30(int param_1,char param_2)

{
  FUN_00413c30((char *)(param_1 + 8),0x104,"<center><table width=\"800\" border=\"%d\">\n",
               (int)param_2);
  _fprintf(*(FILE **)(param_1 + 4),(char *)(param_1 + 8));
  return;
}



// --- FUN_009e8b70 @ 009e8b70 (777 bytes) ---

void __fastcall FUN_009e8b70(int param_1)

{
  FILE *_File;
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_454 [128];
  undefined1 local_254 [544];
  uint local_34;
  uint local_30;
  int local_8;
  
  _File = *(FILE **)(param_1 + 4);
  local_8 = param_1;
  FUN_00413c30((char *)(param_1 + 8),0x104,"<center><table width=\"800\" border=\"%d\">\n",0);
  _fprintf(*(FILE **)(param_1 + 4),(char *)(param_1 + 8));
  _fprintf(*(FILE **)(param_1 + 4),&DAT_00cb3828);
  _fprintf(*(FILE **)(param_1 + 4),"</table>\n");
  if (DAT_00d6fcd8 == 0) {
    return;
  }
  iVar2 = FUN_00545440();
  if (iVar2 == 0) {
    return;
  }
  if (*(short *)(iVar2 + 0xe) == 0) {
    return;
  }
  puVar3 = (undefined4 *)**(undefined4 **)(iVar2 + 8);
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  FUN_009e8b30(1);
  puVar4 = local_454;
  for (iVar2 = 0x113; puVar3 = puVar3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar4 = puVar4 + 1;
  }
  _fprintf(_File,"<tr><td>\n");
  _fprintf(_File,&DAT_00cb381c,local_254);
  _fprintf(_File,"</td></tr>\n");
  _fprintf(_File,"<tr><td>\n");
  _fprintf(_File,&DAT_00cb3808,local_454);
  _fprintf(_File,"</td></tr>\n");
  _fprintf(_File,"<tr><td>\n");
  _fprintf(_File,&DAT_00cb37ec,local_30 >> 0x10,local_30 & 0xffff,local_34 >> 0x10,local_34 & 0xffff
          );
  _fprintf(_File,"</td></tr>\n");
  _fprintf(_File,"<tr><td>\n");
  iVar2 = local_8;
  cVar1 = FUN_009e6bd0(local_254);
  if (cVar1 == '\0') {
    cVar1 = FUN_009e6df0(local_254);
    if (cVar1 == '\0') {
      cVar1 = FUN_009e7150(local_254);
      if (((((cVar1 == '\0') && (cVar1 = FUN_009e7360(local_254), cVar1 == '\0')) &&
           (cVar1 = FUN_009e7570(local_254), cVar1 == '\0')) &&
          ((((cVar1 = FUN_009e7780(local_254), cVar1 == '\0' &&
             (cVar1 = FUN_009e7930(local_254), cVar1 == '\0')) &&
            ((cVar1 = FUN_009e7ae0(local_254), cVar1 == '\0' &&
             ((cVar1 = FUN_009e7c90(local_254), cVar1 == '\0' &&
              (cVar1 = FUN_009e7e80(local_254), cVar1 == '\0')))))) &&
           (cVar1 = FUN_009e8000(local_254), cVar1 == '\0')))) &&
         ((((cVar1 = FUN_009e8170(local_254), cVar1 == '\0' &&
            (cVar1 = FUN_009e82e0(local_254), cVar1 == '\0')) &&
           (cVar1 = FUN_009e84e0(local_254), cVar1 == '\0')) &&
          ((cVar1 = FUN_009e86e0(local_254), cVar1 == '\0' &&
           (cVar1 = FUN_009e88e0(local_254), cVar1 == '\0')))))) {
        FUN_009e8a60(local_254);
      }
      goto LAB_009e8e48;
    }
    _fprintf(_File,"</td></tr>\n");
    _fprintf(_File,"<tr><td>\n");
  }
  else {
    _fprintf(_File,"</td></tr>\n");
    _fprintf(_File,"<tr><td>\n");
  }
  _fprintf(_File,&DAT_00cb37b0,local_454);
  FUN_009e7000();
LAB_009e8e48:
  _fprintf(_File,"</td></tr>\n");
  _fprintf(*(FILE **)(iVar2 + 4),"</table>\n");
  _fprintf(*(FILE **)(iVar2 + 4),"<p>&nbsp;</p>");
  return;
}



// --- FUN_009e8e80 @ 009e8e80 (579 bytes) ---

void __fastcall FUN_009e8e80(int param_1)

{
  FILE **_File;
  char *_Format;
  errno_t eVar1;
  FILE *pFVar2;
  undefined4 uStack_8;
  
  _File = (FILE **)(param_1 + 4);
  uStack_8 = param_1;
  eVar1 = _fopen_s(_File,"SmartHardware.htm","wt");
  if (eVar1 != 0) {
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&uStack_8 + 3,"Failed to Create SmartHardware.htm");
    return;
  }
  FUN_009e6ac0();
  _Format = (char *)(param_1 + 8);
  FUN_00413c30(_Format,0x104,"<center><table width=\"800\" border=\"%d\">\n",0);
  _fprintf(*_File,_Format);
  _fprintf(*_File,&DAT_00cb3900);
  _fprintf(*_File,"</table>\n");
  _fprintf(*_File,"<p>&nbsp;</p>");
  FUN_00413c30(_Format,0x104,"<center><table width=\"800\" border=\"%d\">\n",0);
  _fprintf(*_File,_Format);
  _fprintf(*_File,&DAT_00cb38c4);
  _fprintf(*_File,"</table>\n");
  FUN_00413c30(_Format,0x104,"<center><table width=\"800\" border=\"%d\">\n",1);
  _fprintf(*_File,_Format);
  pFVar2 = *_File;
  FUN_005ec8c0(pFVar2);
  FUN_009e24d0(pFVar2);
  _fprintf(*_File,"</table>\n");
  _fprintf(*_File,"<p>&nbsp;</p>");
  FUN_00413c30(_Format,0x104,"<center><table width=\"800\" border=\"%d\">\n",0);
  _fprintf(*_File,_Format);
  _fprintf(*_File,&DAT_00cb3890);
  _fprintf(*_File,"</table>\n");
  FUN_00413c30(_Format,0x104,"<center><table width=\"800\" border=\"%d\">\n",1);
  _fprintf(*_File,_Format);
  pFVar2 = *_File;
  FUN_005ec8c0(pFVar2);
  FUN_009e1910(pFVar2);
  _fprintf(*_File,"</table>\n");
  _fprintf(*_File,"<p>&nbsp;</p>");
  FUN_00413c30(_Format,0x104,"<center><table width=\"800\" border=\"%d\">\n",0);
  _fprintf(*_File,_Format);
  _fprintf(*_File,"<div align=\"center\"><strong>DirectX</strong></div>\n");
  _fprintf(*_File,"</table>\n");
  FUN_00413c30(_Format,0x104,"<center><table width=\"800\" border=\"%d\">\n",1);
  _fprintf(*_File,_Format);
  pFVar2 = *_File;
  FUN_005ec830(pFVar2);
  FUN_005efe20(pFVar2);
  _fprintf(*_File,"</table>\n");
  _fprintf(*_File,"<p>&nbsp;</p>");
  FUN_009e8b70();
  _fprintf(*_File,"</body>\n");
  _fprintf(*_File,"</html>\n");
  _fclose(*_File);
  return;
}



// --- FUN_009e90d0 @ 009e90d0 (39 bytes) ---

void __thiscall FUN_009e90d0(int *param_1,float param_2)

{
  param_2 = (float)param_1[0x15] - param_2;
  param_1[0x15] = (int)param_2;
  if (param_2 < (float)param_1[0x13] != (NAN(param_2) || NAN((float)param_1[0x13]))) {
    param_1[0x15] = param_1[0x13];
  }
  (**(code **)(*param_1 + 0x18))();
  return;
}



// --- FUN_009e9100 @ 009e9100 (39 bytes) ---

void __thiscall FUN_009e9100(int *param_1,float param_2)

{
  float fVar1;
  
  fVar1 = (float)param_1[0x15];
  param_1[0x15] = (int)(param_2 + fVar1);
  if ((float)param_1[0x14] < param_2 + fVar1) {
    param_1[0x15] = param_1[0x14];
  }
  (**(code **)(*param_1 + 0x18))();
  return;
}



// --- FUN_009e9130 @ 009e9130 (132 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009e9130(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cb3978;
  param_1[1] = 0;
  param_1[2] = DAT_00d38354;
  param_1[3] = DAT_00d38358;
  param_1[4] = DAT_00d3835c;
  param_1[5] = DAT_00d6f920;
  param_1[6] = DAT_00d6f924;
  param_1[7] = DAT_00d6f928;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = _DAT_00cb3974;
  param_1[0x11] = _DAT_00c8cc74;
  param_1[0x12] = _DAT_00ca4ea8;
  param_1[0x13] = _DAT_00c46894;
  param_1[0x14] = _DAT_00c60330;
  param_1[0x15] = _DAT_00c92eb4;
  return;
}



// --- FUN_009e91c0 @ 009e91c0 (60 bytes) ---

void __fastcall FUN_009e91c0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(param_1 + 0x28);
  FUN_00481af0(param_1 + 0x14,param_1 + 8);
  FUN_0045b550(0,1);
  return;
}



// --- FUN_009e9200 @ 009e9200 (112 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_009e9200(int param_1,float param_2,undefined4 param_3,float param_4,float param_5)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float10 fVar4;
  float local_20 [4];
  undefined4 local_10;
  undefined4 local_c;
  
  fVar4 = (float10)fptan((float10)param_4 * (float10)_DAT_00c468a4);
  pfVar2 = (float *)(*(int *)(param_1 + 4) + 0xf0);
  pfVar3 = local_20;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  local_20[2] = (float)(fVar4 * (float10)param_2);
  fVar4 = -(fVar4 * (float10)param_2);
  local_20[3] = (float)fVar4;
  fVar4 = fVar4 * (float10)param_5;
  local_20[0] = (float)fVar4;
  local_20[1] = (float)-fVar4;
  local_10 = 0;
  local_c = param_3;
  FUN_00481890(local_20);
  FUN_0045b550(0,1);
  return;
}



// --- FUN_009e9270 @ 009e9270 (66 bytes) ---

void __thiscall FUN_009e9270(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  param_1[5] = (int)((float)param_1[0xe] + *param_2);
  param_1[6] = (int)((float)param_1[0xf] + fVar1);
  param_1[7] = (int)((float)param_1[0x10] + fVar2);
  (**(code **)(*param_1 + 0x18))();
  return;
}



// --- FUN_009e92c0 @ 009e92c0 (118 bytes) ---

void __thiscall FUN_009e92c0(int *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  iVar4 = param_1[1];
  fVar1 = *(float *)(iVar4 + 0x78);
  fVar2 = *(float *)(iVar4 + 0x84);
  fVar3 = (float)param_1[0x15];
  param_1[0xb] = (int)(((float)param_1[8] + *(float *)(iVar4 + 0x6c) * param_2 * fVar3) -
                      (float)param_1[5]);
  param_1[0xc] = (int)(((float)param_1[9] + fVar1 * param_2 * fVar3) - (float)param_1[6]);
  param_1[0xd] = (int)((fVar3 * param_2 * fVar2 + (float)param_1[10]) - (float)param_1[7]);
  FUN_0040b670();
  (**(code **)(*param_1 + 0x18))();
  return;
}



// --- FUN_009e9340 @ 009e9340 (118 bytes) ---

void __thiscall FUN_009e9340(int *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  iVar4 = param_1[1];
  fVar1 = *(float *)(iVar4 + 0x78);
  fVar2 = *(float *)(iVar4 + 0x84);
  fVar3 = (float)param_1[0x15];
  param_1[0xb] = (int)(((float)param_1[8] - *(float *)(iVar4 + 0x6c) * param_2 * fVar3) -
                      (float)param_1[5]);
  param_1[0xc] = (int)(((float)param_1[9] - fVar1 * param_2 * fVar3) - (float)param_1[6]);
  param_1[0xd] = (int)(((float)param_1[10] - fVar3 * param_2 * fVar2) - (float)param_1[7]);
  FUN_0040b670();
  (**(code **)(*param_1 + 0x18))();
  return;
}



// --- FUN_009e93c0 @ 009e93c0 (227 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009e93c0(int *param_1,float param_2)

{
  int iVar1;
  float fVar2;
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = param_1[1];
  param_2 = param_2 * _DAT_00c4a120;
  local_10 = ((float)param_1[8] - *(float *)(iVar1 + 0x68) * param_2) - (float)param_1[5];
  local_c = ((float)param_1[9] - *(float *)(iVar1 + 0x74) * param_2) - (float)param_1[6];
  local_8 = ((float)param_1[10] - param_2 * *(float *)(iVar1 + 0x80)) - (float)param_1[7];
  fVar2 = SQRT(local_10 * local_10 + local_c * local_c + local_8 * local_8);
  if (_DAT_00c46890 < fVar2 == (NAN(_DAT_00c46890) || NAN(fVar2))) {
    local_10 = 0.0;
    local_c = 0.0;
    local_8 = 0.0;
  }
  else {
    fVar2 = 1.0 / fVar2;
    local_10 = fVar2 * local_10;
    local_c = fVar2 * local_c;
    local_8 = local_8 * fVar2;
  }
  fVar2 = local_c * local_c + local_10 * local_10;
  if (fVar2 < (float)_DAT_00c8d2d0 == (NAN(fVar2) || NAN((float)_DAT_00c8d2d0))) {
    param_1[0xb] = (int)local_10;
    param_1[0xc] = (int)local_c;
    param_1[0xd] = (int)local_8;
    (**(code **)(*param_1 + 0x18))();
  }
  return;
}



// --- FUN_009e94b0 @ 009e94b0 (227 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009e94b0(int *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c598;
  local_10 = ExceptionList;
  piVar1 = (int *)param_1[1];
  local_8 = 0;
  ExceptionList = &local_10;
  if (piVar1 != param_2) {
    ExceptionList = &local_10;
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      ExceptionList = &local_10;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    param_1[1] = (int)param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  iVar4 = _DAT_00cb399c;
  iVar3 = _DAT_00cb3998;
  param_1[5] = param_3;
  iVar2 = _DAT_00cb3994;
  param_1[6] = param_4;
  param_1[7] = param_5;
  param_1[0xb] = iVar4;
  param_1[0xc] = iVar3;
  param_1[0xd] = iVar2;
  FUN_0040b670();
  (**(code **)(*param_1 + 0x18))();
  (**(code **)(*param_1 + 0x14))();
  local_8 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    LOCK();
    iVar2 = param_2[1] + -1;
    param_2[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009e95a0 @ 009e95a0 (539 bytes) ---

void __thiscall FUN_009e95a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_70 [5];
  undefined4 local_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1c5d2;
  local_10 = ExceptionList;
  puVar6 = (undefined4 *)(*(int *)(param_1 + 4) + 0xf0);
  puVar7 = local_70;
  for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  local_5c = param_2;
  ExceptionList = &local_10;
  FUN_00481890(local_70);
  piVar1 = (int *)FUN_00602e40(&local_30);
  local_8 = 0;
  piVar2 = (int *)FUN_00602e40(&local_2c);
  piVar3 = (int *)FUN_00602e40(&local_28);
  local_14 = (int *)FUN_00602e40(&local_24);
  local_18 = (int *)FUN_00602e40(&local_20);
  piVar4 = (int *)FUN_00602e40(&local_1c);
  iVar5 = *piVar3;
  local_3c = *(undefined4 *)(iVar5 + 0x6c);
  local_8._0_1_ = 5;
  local_38 = *(undefined4 *)(iVar5 + 0x78);
  local_34 = *(undefined4 *)(iVar5 + 0x84);
  iVar5 = *local_14;
  local_48 = *(undefined4 *)(iVar5 + 0x68);
  local_44 = *(undefined4 *)(iVar5 + 0x74);
  local_40 = *(undefined4 *)(iVar5 + 0x80);
  iVar5 = *local_18;
  local_54 = *(undefined4 *)(iVar5 + 100);
  local_50 = *(undefined4 *)(iVar5 + 0x70);
  local_4c = *(undefined4 *)(iVar5 + 0x7c);
  iVar5 = DAT_00d6fcd8[0x27];
  if ((((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 4)) &&
     (((char)DAT_00d6fcd8[0x26] == '\x01' || (iVar5 == 4)))) {
    (**(code **)(*DAT_00d6fcd8 + 0x150))
              (*piVar4 + 0x88,&local_54,&local_48,&local_3c,*piVar2 + 0xf0,*piVar1 + 0x114);
  }
  local_8._0_1_ = 4;
  if (local_1c != (int *)0x0) {
    LOCK();
    iVar5 = local_1c[1] + -1;
    local_1c[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*local_1c + 4))();
    }
  }
  local_8._0_1_ = 3;
  if (local_20 != (int *)0x0) {
    LOCK();
    iVar5 = local_20[1] + -1;
    local_20[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*local_20 + 4))();
    }
  }
  local_8._0_1_ = 2;
  if (local_24 != (int *)0x0) {
    LOCK();
    iVar5 = local_24[1] + -1;
    local_24[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*local_24 + 4))();
    }
  }
  local_8._0_1_ = 1;
  if (local_28 != (int *)0x0) {
    LOCK();
    iVar5 = local_28[1] + -1;
    local_28[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*local_28 + 4))();
    }
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if (local_2c != (int *)0x0) {
    LOCK();
    iVar5 = local_2c[1] + -1;
    local_2c[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*local_2c + 4))();
    }
  }
  local_8 = 0xffffffff;
  if (local_30 != (int *)0x0) {
    LOCK();
    iVar5 = local_30[1] + -1;
    local_30[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*local_30 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009e97d0 @ 009e97d0 (22 bytes) ---

void FUN_009e97d0(undefined4 param_1)

{
  FUN_00456b50(param_1,0);
  return;
}



// --- FUN_009e9820 @ 009e9820 (85 bytes) ---

void __fastcall FUN_009e9820(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1c5e8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cb39b0;
  local_8 = 0;
  FUN_00456d50();
  FUN_00457f00();
  local_8 = 0xffffffff;
  FUN_00458b00();
  ExceptionList = local_10;
  return;
}



// --- FUN_009e9880 @ 009e9880 (62 bytes) ---

undefined4 __fastcall FUN_009e9880(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 8))();
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (puVar1 == &DAT_00d6f9ac) {
      return 1;
    }
    if (puVar1 == &DAT_00d6fb84) {
      return 2;
    }
    if (puVar1 == (undefined4 *)&DAT_00d78130) break;
    puVar1 = (undefined4 *)puVar1[1];
  }
  return 3;
}



// --- FUN_009e98e0 @ 009e98e0 (140 bytes) ---

undefined1 __thiscall FUN_009e98e0(int *param_1,char *param_2)

{
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  
  piVar4 = param_1 + 7;
  _strcpy_s((char *)piVar4,0x104,param_2);
  FUN_004dae30(piVar4);
  piVar4 = (int *)FUN_004da1c0(piVar4,0,0x8000);
  if (piVar4 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar4 + 4))();
    if (cVar2 != '\0') {
      pcVar1 = *(code **)(*param_1 + 0x3c);
      param_1[0x62] = (int)piVar4;
      uVar3 = (*pcVar1)();
      param_1[0x62] = 0;
      (**(code **)*piVar4)(1);
      return uVar3;
    }
    (**(code **)*piVar4)(1);
  }
  return 0;
}




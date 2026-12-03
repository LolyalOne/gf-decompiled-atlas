// === GrandFantasia.exe FULL DECOMPILE batch_0531.c (funcs 21201..21240 / 52225) ===

// --- FUN_009d7950 @ 009d7950 (32 bytes) ---

void __thiscall
FUN_009d7950(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// --- FUN_009d7970 @ 009d7970 (34 bytes) ---

void __thiscall FUN_009d7970(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  return;
}



// --- FUN_009d79a0 @ 009d79a0 (1 bytes) ---

void FUN_009d79a0(void)

{
  return;
}



// --- FUN_009d79b0 @ 009d79b0 (32 bytes) ---

void __thiscall FUN_009d79b0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  return;
}



// --- FUN_009d79d0 @ 009d79d0 (49 bytes) ---

void __thiscall FUN_009d79d0(float *param_1,float param_2,float param_3)

{
  *param_1 = *param_1 * (1.0 / param_2);
  param_1[1] = (1.0 / param_3) * param_1[1];
  param_1[2] = param_1[2] * (1.0 / param_2);
  param_1[3] = (1.0 / param_3) * param_1[3];
  return;
}



// --- FUN_009d7a10 @ 009d7a10 (42 bytes) ---

void __thiscall FUN_009d7a10(float *param_1,int *param_2)

{
  *param_1 = *param_1 / (float)*param_2;
  param_1[1] = param_1[1] / (float)param_2[1];
  param_1[2] = param_1[2] / (float)*param_2;
  param_1[3] = param_1[3] / (float)param_2[1];
  return;
}



// --- FUN_009d7a40 @ 009d7a40 (27 bytes) ---

undefined4 * __fastcall FUN_009d7a40(undefined4 *param_1)

{
  FUN_009d9d10(7);
  param_1[2] = param_1[2] | 0x20000000;
  *param_1 = CSlotAttribute::vftable;
  return param_1;
}



// --- FUN_009d7a70 @ 009d7a70 (91 bytes) ---

undefined4 FUN_009d7a70(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"pParentNode != 0","error.log","..\\SlotAttribute.cpp",0x16);
  }
  if ((char)param_2 != '\0') {
    FUN_009d8080(param_1,param_2);
    iVar1 = FUN_009dad20("BaseCtrlProperty");
    if (iVar1 != 0) {
      FUN_009d9da0(iVar1,param_2);
    }
  }
  return 1;
}



// --- FUN_009d7ad0 @ 009d7ad0 (36 bytes) ---

undefined4 * __thiscall FUN_009d7ad0(undefined4 *param_1,byte param_2)

{
  *param_1 = CSlotAttribute::vftable;
  FUN_009d9d60();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d7b00 @ 009d7b00 (90 bytes) ---

undefined4 * __fastcall FUN_009d7b00(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1bc68;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009d9d10(3);
  local_8 = 0;
  *param_1 = CPictureAttribute::vftable;
  param_1[0x25] = 0;
  FUN_009d7930();
  param_1[2] = param_1[2] | 0x10000000;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009d7b60 @ 009d7b60 (84 bytes) ---

void __fastcall FUN_009d7b60(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1bc7a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CPictureAttribute::vftable;
  local_8 = 0;
  FUN_009d79a0();
  local_8 = 0xffffffff;
  FUN_009d9d60();
  ExceptionList = local_10;
  return;
}



// --- FUN_009d7bc0 @ 009d7bc0 (169 bytes) ---

undefined4 __thiscall FUN_009d7bc0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"pParentNode != 0","error.log","..\\PictureAttribute.cpp",0x12);
  }
  if ((char)param_3 != '\0') {
    FUN_009d8080(param_2,param_3);
    iVar1 = FUN_009dad20("BaseCtrlProperty");
    if (iVar1 != 0) {
      FUN_009d9da0(iVar1,param_3);
    }
    iVar1 = FUN_009dad20("PictureNode");
    if (iVar1 != 0) {
      iVar1 = FUN_009d7f00(iVar1,"TextureClampMode");
      param_1[0x25] = iVar1;
      iVar1 = FUN_009dad20("ForegroundUV");
      if (iVar1 != 0) {
        (**(code **)(*param_1 + 4))(iVar1,"ForegroundUV",param_1 + 0x26,1);
      }
    }
  }
  return 1;
}



// --- FUN_009d7c70 @ 009d7c70 (30 bytes) ---

undefined4 __thiscall FUN_009d7c70(undefined4 param_1,byte param_2)

{
  FUN_009d7b60();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d7ca0 @ 009d7ca0 (41 bytes) ---

undefined4 * __fastcall FUN_009d7ca0(undefined4 *param_1)

{
  FUN_009d9d10(5);
  param_1[2] = param_1[2] | 0x2000000;
  param_1[0x25] = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *param_1 = CTextAttribute::vftable;
  return param_1;
}



// --- FUN_009d7ce0 @ 009d7ce0 (260 bytes) ---

undefined4 __thiscall FUN_009d7ce0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"pParentNode != 0","error.log","..\\TextAttribute.cpp",0x18);
  }
  if ((char)param_3 != '\0') {
    FUN_009d8080(param_2,param_3);
    iVar1 = FUN_009dad20("BaseCtrlProperty");
    if (iVar1 != 0) {
      FUN_009d9da0(iVar1,param_3);
    }
    iVar1 = FUN_009dad20("TextNode");
    if ((iVar1 != 0) && (iVar3 = *(int *)(iVar1 + 0x94), iVar3 != iVar1 + 0x44)) {
      while (iVar3 != 0) {
        if (*(uint *)(iVar3 + 0x2c) < 0x10) {
          pbVar4 = (byte *)(iVar3 + 0x18);
        }
        else {
          pbVar4 = *(byte **)(iVar3 + 0x18);
        }
        iVar3 = 10;
        bVar7 = false;
        iVar1 = 0;
        bVar8 = true;
        pbVar5 = pbVar4;
        pbVar6 = (byte *)"TextAlign";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar7 = *pbVar5 < *pbVar6;
          bVar8 = *pbVar5 == *pbVar6;
          pbVar5 = pbVar5 + 1;
          pbVar6 = pbVar6 + 1;
        } while (bVar8);
        if (!bVar8) {
          iVar1 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        }
        if (iVar1 == 0) {
          uVar2 = FUN_009daaf0();
          *(undefined4 *)(param_1 + 0x94) = uVar2;
        }
        else {
          iVar3 = 10;
          bVar7 = false;
          iVar1 = 0;
          bVar8 = true;
          pbVar5 = (byte *)"MultiLine";
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar7 = *pbVar4 < *pbVar5;
            bVar8 = *pbVar4 == *pbVar5;
            pbVar4 = pbVar4 + 1;
            pbVar5 = pbVar5 + 1;
          } while (bVar8);
          if (!bVar8) {
            iVar1 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          }
          if (iVar1 == 0) {
            iVar1 = FUN_009daaf0();
            *(bool *)(param_1 + 0x98) = iVar1 == 1;
          }
        }
        iVar3 = FUN_009da830();
      }
    }
  }
  return 1;
}



// --- FUN_009d7df0 @ 009d7df0 (36 bytes) ---

undefined4 * __thiscall FUN_009d7df0(undefined4 *param_1,byte param_2)

{
  *param_1 = CTextAttribute::vftable;
  FUN_009d9d60();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d7e20 @ 009d7e20 (56 bytes) ---

uint __thiscall FUN_009d7e20(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((((*(int *)(param_2 + 0xc) < *(int *)(param_1 + 0xc)) &&
       (*(int *)(param_2 + 0x10) < *(int *)(param_1 + 0x10))) &&
      (*(int *)(param_1 + 0x14) < *(int *)(param_2 + 0x14))) &&
     (*(int *)(param_1 + 0x18) < *(int *)(param_2 + 0x18))) {
    uVar1 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 0x68) = uVar1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return param_2 & 0xffffff00;
}



// --- FUN_009d7e60 @ 009d7e60 (46 bytes) ---

void __thiscall FUN_009d7e60(int param_1,float *param_2,int *param_3)

{
  *param_2 = (float)*(int *)(param_1 + 0xc) / (float)*param_3;
  param_2[1] = (float)*(int *)(param_1 + 0x10) / (float)param_3[1];
  param_2[2] = (float)*(int *)(param_1 + 0x14) / (float)*param_3;
  param_2[3] = (float)*(int *)(param_1 + 0x18) / (float)param_3[1];
  return;
}



// --- FUN_009d7e90 @ 009d7e90 (112 bytes) ---

int FUN_009d7e90(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  
  if ((*(int *)(param_1 + 0x14) == 1) && (iVar2 = *(int *)(param_1 + 0x94), iVar2 != param_1 + 0x44)
     ) {
    while (iVar2 != 0) {
      pbVar3 = param_2;
      if (*(uint *)(iVar2 + 0x2c) < 0x10) {
        pbVar5 = (byte *)(iVar2 + 0x18);
      }
      else {
        pbVar5 = *(byte **)(iVar2 + 0x18);
      }
      do {
        bVar1 = *pbVar3;
        bVar6 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_009d7ee5:
          iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_009d7eea;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar6 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_009d7ee5;
        pbVar5 = pbVar5 + 2;
        pbVar3 = pbVar3 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_009d7eea:
      if (iVar4 == 0) {
        return iVar2;
      }
      iVar2 = FUN_009da830();
    }
  }
  return 0;
}



// --- FUN_009d7f00 @ 009d7f00 (35 bytes) ---

undefined4 FUN_009d7f00(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_009d7e90(param_1,param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_009daaf0();
    return uVar2;
  }
  return 0;
}



// --- FUN_009d7f30 @ 009d7f30 (43 bytes) ---

int FUN_009d7f30(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_009d7e90(param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  if (0xf < *(uint *)(iVar1 + 0x48)) {
    return *(int *)(iVar1 + 0x34);
  }
  return iVar1 + 0x34;
}



// --- FUN_009d7f60 @ 009d7f60 (143 bytes) ---

undefined4 * __thiscall FUN_009d7f60(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1bca6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CWndAttribute::vftable;
  param_1[1] = 0;
  param_1[2] = 1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 100;
  param_1[6] = 100;
  param_1[0xd] = 0xf;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0x14] = 0xf;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  local_8 = 1;
  param_1[0x15] = param_2;
  FUN_009d7930();
  param_1[2] = param_1[2] & 0xf;
  param_1[0x1a] = 1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009d7ff0 @ 009d7ff0 (127 bytes) ---

void __fastcall FUN_009d7ff0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1bcc6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CWndAttribute::vftable;
  local_8 = 1;
  FUN_009d79a0();
  if (0xf < (uint)param_1[0x14]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xf]);
  }
  param_1[0x14] = 0xf;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  if (0xf < (uint)param_1[0xd]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[8]);
  }
  param_1[0xc] = 0;
  param_1[0xd] = 0xf;
  *(undefined1 *)(param_1 + 8) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_009d8080 @ 009d8080 (761 bytes) ---

undefined4 __thiscall FUN_009d8080(int *param_1,int param_2,char param_3)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"_pkParentNode!=0","error.log","..\\WndAttribute.cpp",0x6b);
  }
  if (param_3 == '\0') {
    return 1;
  }
  if (param_2 != 0) {
    iVar5 = 0x10;
    if (*(uint *)(param_2 + 0x38) < 0x10) {
      pcVar8 = (char *)(param_2 + 0x24);
    }
    else {
      pcVar8 = *(char **)(param_2 + 0x24);
    }
    bVar11 = true;
    pcVar4 = "BaseWndProperty";
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar11 = *pcVar4 == *pcVar8;
      pcVar4 = pcVar4 + 1;
      pcVar8 = pcVar8 + 1;
    } while (bVar11);
    if ((bVar11) && (*(int *)(param_2 + 0x14) == 1)) {
      iVar5 = *(int *)(param_2 + 0x94);
      if (iVar5 != param_2 + 0x44) {
        while (iVar5 != 0) {
          if (*(uint *)(iVar5 + 0x2c) < 0x10) {
            pbVar2 = (byte *)(iVar5 + 0x18);
          }
          else {
            pbVar2 = *(byte **)(iVar5 + 0x18);
          }
          iVar6 = 9;
          bVar11 = false;
          iVar7 = 0;
          bVar12 = true;
          pbVar9 = pbVar2;
          pbVar10 = (byte *)"WindowID";
          do {
            if (iVar6 == 0) break;
            iVar6 = iVar6 + -1;
            bVar11 = *pbVar9 < *pbVar10;
            bVar12 = *pbVar9 == *pbVar10;
            pbVar9 = pbVar9 + 1;
            pbVar10 = pbVar10 + 1;
          } while (bVar12);
          if (!bVar12) {
            iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          }
          if (iVar7 == 0) {
            iVar5 = FUN_009daaf0();
            param_1[1] = iVar5;
          }
          else {
            iVar6 = 0xb;
            bVar11 = false;
            iVar7 = 0;
            bVar12 = true;
            pbVar9 = pbVar2;
            pbVar10 = (byte *)"WindowText";
            do {
              if (iVar6 == 0) break;
              iVar6 = iVar6 + -1;
              bVar11 = *pbVar9 < *pbVar10;
              bVar12 = *pbVar9 == *pbVar10;
              pbVar9 = pbVar9 + 1;
              pbVar10 = pbVar10 + 1;
            } while (bVar12);
            if (!bVar12) {
              iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            }
            if (iVar7 == 0) {
              if (*(uint *)(iVar5 + 0x48) < 0x10) {
                pcVar8 = (char *)(iVar5 + 0x34);
              }
              else {
                pcVar8 = *(char **)(iVar5 + 0x34);
              }
              pcVar4 = pcVar8;
              do {
                cVar1 = *pcVar4;
                pcVar4 = pcVar4 + 1;
              } while (cVar1 != '\0');
              FUN_004096a0(pcVar8,(int)pcVar4 - (int)(pcVar8 + 1));
            }
            else {
              iVar5 = 0xb;
              bVar11 = false;
              iVar6 = 0;
              bVar12 = true;
              pbVar9 = pbVar2;
              pbVar10 = (byte *)"WindowLeft";
              do {
                if (iVar5 == 0) break;
                iVar5 = iVar5 + -1;
                bVar11 = *pbVar9 < *pbVar10;
                bVar12 = *pbVar9 == *pbVar10;
                pbVar9 = pbVar9 + 1;
                pbVar10 = pbVar10 + 1;
              } while (bVar12);
              if (!bVar12) {
                iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
              }
              if (iVar6 == 0) {
                iVar5 = FUN_009daaf0();
                param_1[3] = iVar5;
              }
              else {
                iVar5 = 10;
                bVar11 = false;
                iVar6 = 0;
                bVar12 = true;
                pbVar9 = pbVar2;
                pbVar10 = (byte *)"WindowTop";
                do {
                  if (iVar5 == 0) break;
                  iVar5 = iVar5 + -1;
                  bVar11 = *pbVar9 < *pbVar10;
                  bVar12 = *pbVar9 == *pbVar10;
                  pbVar9 = pbVar9 + 1;
                  pbVar10 = pbVar10 + 1;
                } while (bVar12);
                if (!bVar12) {
                  iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
                }
                if (iVar6 == 0) {
                  iVar5 = FUN_009daaf0();
                  param_1[4] = iVar5;
                }
                else {
                  iVar5 = 0xc;
                  bVar11 = false;
                  iVar6 = 0;
                  bVar12 = true;
                  pbVar9 = pbVar2;
                  pbVar10 = (byte *)"WindowWidth";
                  do {
                    if (iVar5 == 0) break;
                    iVar5 = iVar5 + -1;
                    bVar11 = *pbVar9 < *pbVar10;
                    bVar12 = *pbVar9 == *pbVar10;
                    pbVar9 = pbVar9 + 1;
                    pbVar10 = pbVar10 + 1;
                  } while (bVar12);
                  if (!bVar12) {
                    iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
                  }
                  if (iVar6 == 0) {
                    iVar5 = FUN_009daaf0();
                    param_1[6] = iVar5;
                  }
                  else {
                    iVar5 = 0xd;
                    bVar11 = false;
                    iVar6 = 0;
                    bVar12 = true;
                    pbVar9 = pbVar2;
                    pbVar10 = (byte *)"WindowHeight";
                    do {
                      if (iVar5 == 0) break;
                      iVar5 = iVar5 + -1;
                      bVar11 = *pbVar9 < *pbVar10;
                      bVar12 = *pbVar9 == *pbVar10;
                      pbVar9 = pbVar9 + 1;
                      pbVar10 = pbVar10 + 1;
                    } while (bVar12);
                    if (!bVar12) {
                      iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
                    }
                    if (iVar6 == 0) {
                      iVar5 = FUN_009daaf0();
                      param_1[5] = iVar5;
                    }
                    else {
                      iVar5 = 8;
                      bVar11 = false;
                      iVar6 = 0;
                      bVar12 = true;
                      pbVar9 = pbVar2;
                      pbVar10 = (byte *)"Visible";
                      do {
                        if (iVar5 == 0) break;
                        iVar5 = iVar5 + -1;
                        bVar11 = *pbVar9 < *pbVar10;
                        bVar12 = *pbVar9 == *pbVar10;
                        pbVar9 = pbVar9 + 1;
                        pbVar10 = pbVar10 + 1;
                      } while (bVar12);
                      if (!bVar12) {
                        iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
                      }
                      if (iVar6 != 0) {
                        iVar5 = 8;
                        bVar11 = false;
                        iVar6 = 0;
                        bVar12 = true;
                        pbVar9 = pbVar2;
                        pbVar10 = (byte *)"FixSize";
                        do {
                          if (iVar5 == 0) break;
                          iVar5 = iVar5 + -1;
                          bVar11 = *pbVar9 < *pbVar10;
                          bVar12 = *pbVar9 == *pbVar10;
                          pbVar9 = pbVar9 + 1;
                          pbVar10 = pbVar10 + 1;
                        } while (bVar12);
                        if (!bVar12) {
                          iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
                        }
                        if (iVar6 != 0) {
                          iVar5 = 5;
                          bVar11 = false;
                          iVar6 = 0;
                          bVar12 = true;
                          pbVar9 = pbVar2;
                          pbVar10 = &DAT_00cb12b0;
                          do {
                            if (iVar5 == 0) break;
                            iVar5 = iVar5 + -1;
                            bVar11 = *pbVar9 < *pbVar10;
                            bVar12 = *pbVar9 == *pbVar10;
                            pbVar9 = pbVar9 + 1;
                            pbVar10 = pbVar10 + 1;
                          } while (bVar12);
                          if (!bVar12) {
                            iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
                          }
                          if (iVar6 != 0) {
                            iVar6 = 5;
                            bVar11 = false;
                            iVar5 = 0;
                            bVar12 = true;
                            pbVar9 = &DAT_00cb12a8;
                            do {
                              if (iVar6 == 0) break;
                              iVar6 = iVar6 + -1;
                              bVar11 = *pbVar2 < *pbVar9;
                              bVar12 = *pbVar2 == *pbVar9;
                              pbVar2 = pbVar2 + 1;
                              pbVar9 = pbVar9 + 1;
                            } while (bVar12);
                            if (!bVar12) {
                              iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
                            }
                            if (iVar5 != 0) goto LAB_009d82b7;
                          }
                        }
                      }
                      uVar3 = FUN_009daaf0();
                      param_1[2] = param_1[2] | uVar3;
                    }
                  }
                }
              }
            }
          }
LAB_009d82b7:
          iVar5 = FUN_009da830();
        }
      }
      param_1[5] = param_1[5] + param_1[3];
      param_1[6] = param_1[6] + param_1[4];
    }
  }
  iVar5 = *(int *)(param_2 + 0x18);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0x38) < 0x10) {
      pcVar8 = (char *)(iVar5 + 0x24);
    }
    else {
      pcVar8 = *(char **)(iVar5 + 0x24);
    }
    iVar6 = 0xe;
    bVar11 = true;
    pcVar4 = "BackGroundMap";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar11 = *pcVar4 == *pcVar8;
      pcVar4 = pcVar4 + 1;
      pcVar8 = pcVar8 + 1;
    } while (bVar11);
    if (bVar11) {
      iVar6 = FUN_009d7e90(iVar5,"BGmap");
      if (iVar6 == 0) {
        pcVar8 = (char *)0x0;
      }
      else if (*(uint *)(iVar6 + 0x48) < 0x10) {
        pcVar8 = (char *)(iVar6 + 0x34);
      }
      else {
        pcVar8 = *(char **)(iVar6 + 0x34);
      }
      pcVar4 = pcVar8;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar8,(int)pcVar4 - (int)(pcVar8 + 1));
    }
  }
  if (*(int *)(iVar5 + 0x18) != 0) {
    (**(code **)(*param_1 + 4))(*(int *)(iVar5 + 0x18),"NorUV",param_1 + 0x16,1);
  }
  return 1;
}



// --- FUN_009d8380 @ 009d8380 (790 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void FUN_009d8380(int param_1,char *param_2,float *param_3,char param_4)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *******pppppppuVar8;
  undefined4 *******local_7c [4];
  uint local_6c;
  uint local_68;
  uint local_60;
  undefined4 local_50;
  uint local_4c;
  uint local_44;
  undefined4 local_34;
  uint local_30;
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1bcf0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == 0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"_pkParentNode!=0","error.log","..\\WndAttribute.cpp",0xc5);
  }
  local_68 = 0xf;
  local_6c = 0;
  local_7c[0] = (undefined4 *******)((uint)local_7c[0] & 0xffffff00);
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar3 - (int)(param_2 + 1));
  local_8 = 0;
  FUN_00404210(&DAT_00cb1350,4);
  local_4c = 0xf;
  local_50 = 0;
  local_60 = local_60 & 0xffffff00;
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar3 - (int)(param_2 + 1));
  local_8._0_1_ = 1;
  FUN_00404210(&DAT_00cb134c,3);
  local_30 = 0xf;
  local_34 = 0;
  local_44 = local_44 & 0xffffff00;
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar3 - (int)(param_2 + 1));
  local_8._0_1_ = 2;
  FUN_00404210("Width",5);
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar3 - (int)(param_2 + 1));
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_00404210("Height",6);
  if ((param_4 != '\0') &&
     (iVar7 = *(int *)(param_1 + 0x94), uVar2 = local_6c, iVar7 != param_1 + 0x44)) {
    while (local_6c = uVar2, iVar7 != 0) {
      if (*(uint *)(iVar7 + 0x2c) < 0x10) {
        pcVar3 = (char *)(iVar7 + 0x18);
      }
      else {
        pcVar3 = *(char **)(iVar7 + 0x18);
      }
      pcVar4 = pcVar3;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      uVar5 = (int)pcVar4 - (int)(pcVar3 + 1);
      uVar6 = uVar2;
      if (uVar5 <= uVar2) {
        uVar6 = uVar5;
      }
      pppppppuVar8 = local_7c[0];
      if (local_68 < 0x10) {
        pppppppuVar8 = local_7c;
      }
      iVar7 = FUN_004fe2e0(pppppppuVar8,pcVar3,uVar6);
      if (((iVar7 == 0) && (uVar5 <= uVar2)) && (uVar2 == uVar5)) {
        iVar7 = FUN_009daaf0();
        *param_3 = (float)iVar7;
      }
      else {
        pcVar4 = pcVar3;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        iVar7 = FUN_00535f10(0,local_50,pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
        if (iVar7 == 0) {
          iVar7 = FUN_009daaf0();
          param_3[1] = (float)iVar7;
        }
        else {
          pcVar4 = pcVar3;
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          iVar7 = FUN_00535f10(0,local_34,pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
          if (iVar7 == 0) {
            iVar7 = FUN_009daaf0();
            param_3[2] = (float)iVar7 + *param_3;
          }
          else {
            pcVar4 = pcVar3;
            do {
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            iVar7 = FUN_00535f10(0,local_18,pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
            if (iVar7 == 0) {
              iVar7 = FUN_009daaf0();
              param_3[3] = (float)iVar7 + param_3[1];
            }
          }
        }
      }
      iVar7 = FUN_009da830();
      uVar2 = local_6c;
    }
  }
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  local_30 = 0xf;
  local_34 = 0;
  local_44 = local_44 & 0xffffff00;
  if (local_4c < 0x10) {
    local_50 = 0;
    local_4c = 0xf;
    local_60 = local_60 & 0xffffff00;
    if (local_68 < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_7c[0]);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_60);
}



// --- FUN_009d86b0 @ 009d86b0 (30 bytes) ---

undefined4 __thiscall FUN_009d86b0(undefined4 param_1,byte param_2)

{
  FUN_009d7ff0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d86e0 @ 009d86e0 (18 bytes) ---

undefined4 * __fastcall FUN_009d86e0(undefined4 *param_1)

{
  FUN_009ddff0();
  *param_1 = CMultiLineEditAttribute::vftable;
  return param_1;
}



// --- FUN_009d8710 @ 009d8710 (116 bytes) ---

undefined4 FUN_009d8710(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"_pkParentNode != 0","error.log","..\\MultiLineEditAttribute.cpp",0x13);
  }
  if ((char)param_2 != '\0') {
    FUN_009d8080(param_1,param_2);
    iVar1 = FUN_009dad20("BaseCtrlProperty");
    if (iVar1 != 0) {
      FUN_009d9da0(iVar1,param_2);
    }
    iVar1 = FUN_009dad20("EditNode");
    if (iVar1 != 0) {
      FUN_009de020(iVar1,param_2);
    }
  }
  return 1;
}



// --- FUN_009d8790 @ 009d8790 (36 bytes) ---

undefined4 * __thiscall FUN_009d8790(undefined4 *param_1,byte param_2)

{
  *param_1 = CMultiLineEditAttribute::vftable;
  FUN_009de010();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d87c0 @ 009d87c0 (120 bytes) ---

undefined4 * __fastcall FUN_009d87c0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1bd24;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009d9d10(1);
  local_8 = 0;
  *param_1 = CButtonAttribute::vftable;
  param_1[0x25] = 0;
  FUN_009d7930();
  local_8._0_1_ = 1;
  FUN_009d7930();
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_009d7930();
  param_1[2] = param_1[2] | 0x40000;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009d8840 @ 009d8840 (114 bytes) ---

void __fastcall FUN_009d8840(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1bd52;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CButtonAttribute::vftable;
  local_8 = 2;
  FUN_009d79a0();
  local_8._0_1_ = 1;
  FUN_009d79a0();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_009d79a0();
  local_8 = 0xffffffff;
  FUN_009d9d60();
  ExceptionList = local_10;
  return;
}



// --- FUN_009d88c0 @ 009d88c0 (257 bytes) ---

undefined4 __thiscall FUN_009d88c0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"pParentNode != 0","error.log","..\\ButtonAttribute.cpp",0x15);
  }
  if ((char)param_3 != '\0') {
    FUN_009d8080(param_2,param_3);
    iVar1 = FUN_009dad20("BaseCtrlProperty");
    if (iVar1 != 0) {
      FUN_009d9da0(iVar1,param_3);
    }
    iVar1 = FUN_009dad20("ButtonNode");
    if (iVar1 != 0) {
      iVar1 = FUN_009d7f00(iVar1,"BtnState");
      param_1[0x25] = iVar1;
      iVar1 = FUN_009dad20("FocusUV");
      if (iVar1 != 0) {
        (**(code **)(*param_1 + 4))(iVar1,"FocusUV",param_1 + 0x26,1);
      }
      iVar1 = FUN_009dad20("DownUV");
      if (iVar1 != 0) {
        (**(code **)(*param_1 + 4))(iVar1,"DownUV",param_1 + 0x2a,1);
      }
      iVar1 = FUN_009dad20("DisableUV");
      if (iVar1 != 0) {
        (**(code **)(*param_1 + 4))(iVar1,"DisableUV",param_1 + 0x2e,1);
      }
    }
  }
  return 1;
}



// --- FUN_009d89d0 @ 009d89d0 (30 bytes) ---

undefined4 __thiscall FUN_009d89d0(undefined4 param_1,byte param_2)

{
  FUN_009d8840();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d8a00 @ 009d8a00 (179 bytes) ---

void FUN_009d8a00(int param_1,undefined4 param_2,undefined4 *param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"_pkParentNode != NULL","error.log","..\\ProgressBarAttribute.cpp",0x23);
  }
  if ((param_4 != '\0') && (iVar1 = *(int *)(param_1 + 0x94), iVar1 != param_1 + 0x44)) {
    while (iVar1 != 0) {
      if (*(uint *)(iVar1 + 0x2c) < 0x10) {
        pbVar4 = (byte *)(iVar1 + 0x18);
      }
      else {
        pbVar4 = *(byte **)(iVar1 + 0x18);
      }
      iVar3 = 2;
      bVar7 = false;
      iVar1 = 0;
      bVar8 = true;
      pbVar5 = pbVar4;
      pbVar6 = &DAT_00c76c38;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar7 = *pbVar5 < *pbVar6;
        bVar8 = *pbVar5 == *pbVar6;
        pbVar5 = pbVar5 + 1;
        pbVar6 = pbVar6 + 1;
      } while (bVar8);
      if (!bVar8) {
        iVar1 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      }
      if (iVar1 == 0) {
        uVar2 = FUN_009daaf0();
        *param_3 = uVar2;
      }
      else {
        iVar3 = 2;
        bVar7 = false;
        iVar1 = 0;
        bVar8 = true;
        pbVar5 = &DAT_00c76c14;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar7 = *pbVar4 < *pbVar5;
          bVar8 = *pbVar4 == *pbVar5;
          pbVar4 = pbVar4 + 1;
          pbVar5 = pbVar5 + 1;
        } while (bVar8);
        if (!bVar8) {
          iVar1 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        }
        if (iVar1 == 0) {
          uVar2 = FUN_009daaf0();
          param_3[1] = uVar2;
        }
      }
      iVar1 = FUN_009da830();
    }
  }
  return;
}



// --- FUN_009d8ac0 @ 009d8ac0 (382 bytes) ---

void __fastcall FUN_009d8ac0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  rsize_t _DstSize;
  void *pvVar3;
  uint uVar4;
  void *_Src;
  int iVar5;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1bd76;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CProgressBarAttribute::vftable;
  local_8 = 1;
  uVar6 = 0;
  while( true ) {
    pvVar3 = (void *)param_1[0x29];
    if ((pvVar3 == (void *)0x0) || ((uint)(param_1[0x2a] - (int)pvVar3 >> 2) <= uVar6)) {
      _Src = (void *)param_1[0x2a];
      if (_Src < pvVar3) {
        FUN_004dd294();
      }
      pvVar3 = (void *)param_1[0x29];
      if ((void *)param_1[0x2a] < pvVar3) {
        FUN_004dd294();
      }
      if (pvVar3 != _Src) {
        iVar5 = param_1[0x2a] - (int)_Src >> 2;
        _DstSize = iVar5 * 4;
        if (0 < iVar5) {
          _memmove_s(pvVar3,_DstSize,_Src,_DstSize);
        }
        param_1[0x2a] = (void *)(_DstSize + (int)pvVar3);
      }
      if (param_1[0x29] != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(param_1[0x29]);
      }
      param_1[0x29] = 0;
      param_1[0x2a] = 0;
      param_1[0x2b] = 0;
      local_8 = 0xffffffff;
      FUN_009d9d60();
      ExceptionList = local_10;
      return;
    }
    if ((pvVar3 == (void *)0x0) || ((uint)((int)param_1[0x2a] - (int)pvVar3 >> 2) <= uVar6)) break;
    if ((void *)param_1[0x2a] < pvVar3) {
      FUN_004dd294();
    }
    piVar1 = (int *)((int)pvVar3 + uVar6 * 4);
    if (((int *)param_1[0x2a] < piVar1) || (piVar1 < (int *)param_1[0x29])) {
      FUN_004dd294();
    }
    if ((int *)param_1[0x2a] <= piVar1) {
      FUN_004dd294();
    }
    if (*piVar1 != 0) {
      uVar4 = param_1[0x29];
      if ((uVar4 != 0) && (uVar6 < (uint)((int)(param_1[0x2a] - uVar4) >> 2))) {
        if ((uint)param_1[0x2a] < uVar4) {
          FUN_004dd294();
        }
        puVar2 = (undefined4 *)(uVar4 + uVar6 * 4);
        if (((undefined4 *)param_1[0x2a] < puVar2) || (puVar2 < (undefined4 *)param_1[0x29])) {
          FUN_004dd294();
        }
        if ((undefined4 *)param_1[0x2a] <= puVar2) {
          FUN_004dd294();
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*puVar2);
      }
      break;
    }
    uVar6 = uVar6 + 1;
  }
  FUN_006f2580();
  return;
}



// --- FUN_009d8ca0 @ 009d8ca0 (496 bytes) ---

undefined4 __thiscall FUN_009d8ca0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"_pkParentNode != 0","error.log","..\\ProgressBarAttribute.cpp",0x4a);
  }
  if ((char)param_3 != '\0') {
    FUN_009d8080(param_2,param_3);
    iVar1 = FUN_009dad20("BaseCtrlProperty");
    if (iVar1 != 0) {
      FUN_009d9da0(iVar1,param_3);
    }
    iVar1 = FUN_009dad20("ProgressNode");
    if (iVar1 != 0) {
      iVar4 = *(int *)(iVar1 + 0x94);
      if (iVar4 != iVar1 + 0x44) {
        while (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0x2c) < 0x10) {
            pbVar6 = (byte *)(iVar4 + 0x18);
          }
          else {
            pbVar6 = *(byte **)(iVar4 + 0x18);
          }
          iVar4 = 4;
          bVar9 = false;
          iVar1 = 0;
          bVar10 = true;
          pbVar7 = pbVar6;
          pbVar8 = &DAT_00cb1464;
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            bVar9 = *pbVar7 < *pbVar8;
            bVar10 = *pbVar7 == *pbVar8;
            pbVar7 = pbVar7 + 1;
            pbVar8 = pbVar8 + 1;
          } while (bVar10);
          if (!bVar10) {
            iVar1 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          }
          if (iVar1 == 0) {
            uVar2 = FUN_009daaf0();
            *(undefined4 *)(param_1 + 0x94) = uVar2;
          }
          else {
            iVar4 = 4;
            bVar9 = false;
            iVar1 = 0;
            bVar10 = true;
            pbVar7 = pbVar6;
            pbVar8 = &DAT_00cb1460;
            do {
              if (iVar4 == 0) break;
              iVar4 = iVar4 + -1;
              bVar9 = *pbVar7 < *pbVar8;
              bVar10 = *pbVar7 == *pbVar8;
              pbVar7 = pbVar7 + 1;
              pbVar8 = pbVar8 + 1;
            } while (bVar10);
            if (!bVar10) {
              iVar1 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            }
            if (iVar1 == 0) {
              uVar2 = FUN_009daaf0();
              *(undefined4 *)(param_1 + 0x98) = uVar2;
            }
            else {
              iVar4 = 4;
              bVar9 = false;
              iVar1 = 0;
              bVar10 = true;
              pbVar7 = &DAT_00cb145c;
              do {
                if (iVar4 == 0) break;
                iVar4 = iVar4 + -1;
                bVar9 = *pbVar6 < *pbVar7;
                bVar10 = *pbVar6 == *pbVar7;
                pbVar6 = pbVar6 + 1;
                pbVar7 = pbVar7 + 1;
              } while (bVar10);
              if (!bVar10) {
                iVar1 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
              }
              if (iVar1 == 0) {
                uVar2 = FUN_009daaf0();
                *(undefined4 *)(param_1 + 0x9c) = uVar2;
              }
            }
          }
          iVar4 = FUN_009da830();
        }
      }
      iVar1 = FUN_009dad20("OffSetUV");
      if (iVar1 != 0) {
        iVar4 = *(int *)(iVar1 + 0x94);
        param_2 = 0;
        if (iVar4 != iVar1 + 0x44) {
          while (iVar4 != 0) {
            if (*(uint *)(iVar4 + 0x2c) < 0x10) {
              pbVar6 = (byte *)(iVar4 + 0x18);
            }
            else {
              pbVar6 = *(byte **)(iVar4 + 0x18);
            }
            iVar5 = 6;
            bVar9 = false;
            iVar4 = 0;
            bVar10 = true;
            pbVar7 = (byte *)"UVCnt";
            do {
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              bVar9 = *pbVar7 < *pbVar6;
              bVar10 = *pbVar7 == *pbVar6;
              pbVar7 = pbVar7 + 1;
              pbVar6 = pbVar6 + 1;
            } while (bVar10);
            if (!bVar10) {
              iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            }
            if (iVar4 == 0) {
              param_2 = FUN_009daaf0();
            }
            iVar4 = FUN_009da830();
          }
        }
        iVar1 = *(int *)(iVar1 + 0x18);
        iVar4 = 0;
        if (0 < param_2) {
          do {
            if (iVar1 != 0) {
              puVar3 = (undefined4 *)FUN_009cd680(iVar4);
              FUN_009d8a00(iVar1,iVar4,*puVar3,1);
              iVar1 = FUN_009da4a0(iVar1);
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < param_2);
        }
      }
    }
  }
  return 1;
}



// --- FUN_009d8e90 @ 009d8e90 (238 bytes) ---

undefined4 * __fastcall FUN_009d8e90(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 local_24 [8];
  undefined4 *local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1bd96;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  FUN_009d9d10(4);
  *param_1 = CProgressBarAttribute::vftable;
  param_1[0x25] = 100;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  local_8 = 1;
  param_1[2] = 0x4000000;
  local_14 = 7;
  do {
    puVar3 = (undefined4 *)FUN_00401370(8);
    local_18 = (undefined4 *)0x0;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
      puVar3[1] = 0;
      local_18 = puVar3;
    }
    uVar1 = param_1[0x29];
    if ((uVar1 == 0) ||
       ((uint)((int)(param_1[0x2b] - uVar1) >> 2) <= (uint)((int)(param_1[0x2a] - uVar1) >> 2))) {
      uVar2 = param_1[0x2a];
      if (uVar2 < uVar1) {
        FUN_004dd294();
      }
      FUN_00a0b610(local_24,param_1 + 0x28,uVar2,&local_18);
    }
    else {
      puVar3 = (undefined4 *)param_1[0x2a];
      *puVar3 = local_18;
      param_1[0x2a] = puVar3 + 1;
    }
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009d8f80 @ 009d8f80 (30 bytes) ---

undefined4 __thiscall FUN_009d8f80(undefined4 param_1,byte param_2)

{
  FUN_009d8ac0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d8fb0 @ 009d8fb0 (150 bytes) ---

void __fastcall FUN_009d8fb0(undefined4 *param_1)

{
  *param_1 = CWndRootAttribute::vftable;
  if (0xf < (uint)param_1[0x33]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2e]);
  }
  param_1[0x33] = 0xf;
  param_1[0x32] = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  if (0xf < (uint)param_1[0x2c]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x27]);
  }
  param_1[0x2c] = 0xf;
  param_1[0x2b] = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  if (0xf < (uint)param_1[0x25]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x20]);
  }
  param_1[0x24] = 0;
  param_1[0x25] = 0xf;
  *(undefined1 *)(param_1 + 0x20) = 0;
  FUN_009d97d0();
  return;
}



// --- FUN_009d9050 @ 009d9050 (151 bytes) ---

undefined4 * __fastcall FUN_009d9050(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1bdc1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009d99c0();
  *param_1 = CWndRootAttribute::vftable;
  param_1[0x25] = 0xf;
  param_1[0x24] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  FUN_004096a0("UI0.xml",7);
  param_1[0x2c] = 0xf;
  param_1[0x2b] = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  param_1[0x33] = 0xf;
  param_1[0x32] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  *(undefined1 *)(param_1 + 0x2e) = 0;
  FUN_004096a0("uitexture\\",10);
  ExceptionList = local_10;
  return param_1;
}




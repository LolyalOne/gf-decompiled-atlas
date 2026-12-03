// === GrandFantasia.exe FULL DECOMPILE batch_0358.c (funcs 14281..14320 / 52225) ===

// --- FUN_0076bd50 @ 0076bd50 (130 bytes) ---

void __thiscall FUN_0076bd50(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  float10 extraout_ST0;
  
  piVar2 = (int *)(param_1 + 0xd0);
  iVar3 = 0x18;
  do {
    piVar1 = (int *)*piVar2;
    if ((piVar1 != (int *)0x0) && (piVar1[0x14] == 3)) {
      (**(code **)(*piVar1 + 8))(param_2,0);
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_00765350();
  iVar3 = FUN_004dcc30();
  if (0x1e < iVar3) {
    *(float *)(param_1 + 0xb0) = (float)extraout_ST0;
    FUN_0076ab80();
    return;
  }
  return;
}



// --- FUN_0076bde0 @ 0076bde0 (1735 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0076bde0(int param_1,short param_2,int param_3)

{
  undefined2 uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 local_54 [28];
  undefined1 local_38 [16];
  int local_28;
  int local_24;
  undefined4 *local_20;
  int *local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05cf5;
  local_10 = ExceptionList;
  if (param_2 == -1) {
    ExceptionList = &local_10;
    local_14 = param_1;
    iVar4 = FUN_00604210();
    local_18 = *(undefined4 *)(iVar4 + 0x208);
    _param_2 = 0;
    iVar4 = FUN_009d2a70();
    if (iVar4 != 0) {
      local_1c = (int *)(param_1 + 0xd0);
      do {
        iVar4 = *(int *)(param_1 + 0xb4);
        if ((*(int *)(iVar4 + 4) == 0) ||
           ((uint)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 2) <= _param_2)) {
          FUN_004dd294();
        }
        iVar4 = *(int *)(*(int *)(iVar4 + 4) + _param_2 * 4);
        if (iVar4 != 0) {
          if ((*(int *)(param_3 + 4) == 0) ||
             ((uint)(*(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 2) <= _param_2)) {
            FUN_004dd294();
          }
          iVar5 = *(int *)(param_3 + 4);
          if (*(int *)(iVar5 + _param_2 * 4) == -1) {
            *(undefined4 *)(iVar4 + 4) = 0;
            *(undefined4 *)(iVar4 + 0xc) = 0xffffffff;
            *(undefined4 *)(iVar4 + 8) = 0;
            FUN_004096a0("Slot32.dds",10);
            *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
            FUN_005fa380();
          }
          else {
            if ((iVar5 == 0) || ((uint)(*(int *)(param_3 + 8) - iVar5 >> 2) <= _param_2)) {
              FUN_004dd294();
            }
            uVar7 = *(uint *)(*(int *)(param_3 + 4) + _param_2 * 4);
            *(uint *)(iVar4 + 0x10) = uVar7 & 0xfff;
            *(uint *)(iVar4 + 0xc) = (int)uVar7 >> 0xc & 0xffff;
            *(int *)(iVar4 + 8) = (int)uVar7 >> 0x1c;
          }
          piVar2 = (int *)*local_1c;
          if (piVar2 != (int *)0x0) {
            FUN_006d1940(piVar2);
            iVar5 = *(int *)(iVar4 + 8);
            if (iVar5 == 0) {
              *(undefined4 *)(iVar4 + 4) = 0;
              *(undefined4 *)(iVar4 + 8) = 0;
              *(undefined4 *)(iVar4 + 0xc) = 0xffffffff;
              FUN_004096a0("Slot32.dds",10);
              *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
              FUN_005fa380();
              goto LAB_0076c34b;
            }
            if (iVar5 == 1) {
              iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined4 *)(iVar4 + 0xc));
              if (iVar5 != 0) {
                uVar8 = *(undefined4 *)(iVar4 + 0xc);
                FUN_00604210(uVar8);
                cVar3 = FUN_0067f0c0(uVar8);
                if (cVar3 != '\0') {
                  uVar8 = FUN_006829f0(local_54,iVar5 + 4,&DAT_00c74dd8);
                  local_8 = 0;
                  FUN_004095b0(uVar8,0,0xffffffff);
                  local_8 = 0xffffffff;
                  FUN_006703d0();
                  FUN_004095b0(iVar5 + 0x74,0,0xffffffff);
                  if (*(int *)(iVar4 + 0xc) == 1) {
                    FUN_005000d0("s001.dds");
                    FUN_005000d0(&DAT_00c95378);
                  }
LAB_0076bff1:
                  FUN_009c39f0(0xffffffff,0xffffff,0);
                  goto LAB_0076c34b;
                }
              }
            }
            else {
              if (iVar5 != 2) {
                if (iVar5 == 3) {
                  iVar5 = FUN_00694850(*(undefined2 *)(iVar4 + 0x10),*(undefined2 *)(iVar4 + 0xc));
                  local_20 = (undefined4 *)
                             (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0x5c));
                  if (local_20 == (undefined4 *)0x0) goto LAB_0076bf60;
                  *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar5 + 0x5c);
                  uVar8 = FUN_006829f0(local_54,local_20 + 1,&DAT_00c74dd8);
                  local_8 = 2;
LAB_0076c148:
                  FUN_00500040(uVar8);
                  local_8 = 0xffffffff;
                  FUN_006703d0();
                  FUN_00500040(local_20 + 0x22);
                  FUN_009c3c50(*(undefined4 *)(iVar5 + 0x5c),0,0);
                  piVar2[7] = *(int *)(iVar5 + 0x5c);
                  if (*(ushort *)((int)local_20 + 0x19e) < 2) goto LAB_0076bff1;
                  if ((*(byte *)(iVar5 + 0x91) & 0x60) != 0) goto LAB_0076c0c4;
                  FUN_00767310(piVar2,*local_20);
                }
                else if (iVar5 == 4) {
                  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar4 + 0xc));
                  if (iVar5 == 0) goto LAB_0076bf60;
                  *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar4 + 0xc);
                  uVar8 = FUN_006829f0(local_54,iVar5 + 4,&DAT_00c74dd8);
                  local_8 = 3;
                  FUN_00500040(uVar8);
                  local_8 = 0xffffffff;
                  FUN_006703d0();
                  FUN_00500040(iVar5 + 0x88);
                  FUN_009c3c50(*(undefined4 *)(iVar4 + 0xc),0,0);
                  piVar2[7] = *(int *)(iVar4 + 0xc);
                  FUN_009c39f0(0,0xffffff,0);
                  FUN_009c2280(1,1);
                }
                else if (iVar5 == 5) {
                  uVar8 = FUN_004fea80("normal%02d.dds",*(undefined4 *)(iVar4 + 0xc));
                  FUN_005000d0(uVar8);
                  FUN_009c39f0(0xffffffff,0xffffff,0);
                  FUN_009c2280(0,1);
                  FUN_009c2110(0,0);
                  FUN_009c35b0(_DAT_00c468a0);
                }
                else {
                  if (iVar5 == 6) {
                    iVar5 = FUN_00694560(*(undefined2 *)(iVar4 + 0x10),*(undefined2 *)(iVar4 + 0xc))
                    ;
                    if (iVar5 != 0) {
                      local_20 = (undefined4 *)
                                 (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0x5c));
                      if (local_20 != (undefined4 *)0x0) {
                        *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar5 + 0x5c);
                        uVar8 = FUN_006829f0(local_54,local_20 + 1,&DAT_00c74dd8);
                        local_8 = 4;
                        goto LAB_0076c148;
                      }
                    }
                    goto LAB_0076bf60;
                  }
                  FUN_009c1f20();
                  piVar2[7] = 0;
                  FUN_009c39f0(0xffffffff,0xffffff,0);
                  FUN_006ef350();
                  FUN_00765440(iVar4);
                }
LAB_0076c34b:
                if ((*(int *)(iVar4 + 8) == 1) || (*(int *)(iVar4 + 8) == 5)) {
                  uVar8 = 0xf;
                }
                else {
                  uVar8 = 0xe;
                }
                FUN_009ecf20(uVar8);
                if (*(uint *)(iVar4 + 0x2c) < 0x10) {
                  iVar5 = iVar4 + 0x18;
                }
                else {
                  iVar5 = *(int *)(iVar4 + 0x18);
                }
                local_24 = FUN_00455150(iVar5);
                local_8 = 5;
                local_20 = (undefined4 *)FUN_009bbd10(&local_24,0);
                local_8 = 0xffffffff;
                local_28 = local_24;
                if (local_24 != 0) {
                  uVar1 = *(undefined2 *)(local_24 + -2);
                  piVar6 = (int *)(local_24 + -8);
                  LOCK();
                  iVar5 = *piVar6;
                  *piVar6 = *piVar6 + -1;
                  UNLOCK();
                  if (iVar5 == 2) {
                    FUN_00401000();
                    FUN_00455030(local_28,uVar1);
                    LOCK();
                    DAT_00d5a270 = 0;
                    UNLOCK();
                  }
                }
                if (local_20 != (undefined4 *)0x0) {
                  FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
                  local_8 = 6;
                  FUN_009c4920(local_20);
                  (**(code **)(*piVar2 + 0x34))(local_38);
                  local_8 = 0xffffffff;
                  FUN_009d79a0();
                }
                FUN_009ecf70(DAT_00d4499c);
                iVar5 = *(int *)(local_14 + 0xb4);
                if ((*(int *)(iVar5 + 4) == 0) ||
                   ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= _param_2)) {
                  FUN_004dd294();
                }
                *(int *)(*(int *)(iVar5 + 4) + _param_2 * 4) = iVar4;
                goto LAB_0076c46b;
              }
              iVar5 = FUN_00694510(*(undefined2 *)(iVar4 + 0x10),*(undefined2 *)(iVar4 + 0xc));
              if (iVar5 != 0) {
                local_20 = (undefined4 *)
                           (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0x5c));
                if (local_20 != (undefined4 *)0x0) {
                  *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar5 + 0x5c);
                  uVar8 = FUN_006829f0(local_54,local_20 + 1,&DAT_00c74dd8);
                  local_8 = 1;
                  FUN_00500040(uVar8);
                  local_8 = 0xffffffff;
                  FUN_006703d0();
                  FUN_00500040(local_20 + 0x22);
                  FUN_009c3c50(*(undefined4 *)(iVar5 + 0x5c),0,0);
                  piVar2[7] = *(int *)(iVar5 + 0x5c);
                  if (*(ushort *)((int)local_20 + 0x19e) < 2) goto LAB_0076bff1;
                  if ((*(byte *)(iVar5 + 0x91) & 0x60) == 0) {
                    FUN_00767310(piVar2,*local_20);
                  }
                  else {
LAB_0076c0c4:
                    FUN_009c39f0(*(undefined2 *)(iVar5 + 0x6c),0xffffff,0);
                  }
                  goto LAB_0076c34b;
                }
              }
            }
LAB_0076bf60:
            FUN_006ef350();
            FUN_00765440(iVar4);
          }
        }
LAB_0076c46b:
        local_1c = local_1c + 1;
        _param_2 = _param_2 + 1;
        uVar7 = FUN_009d2a70();
        param_1 = local_14;
      } while (_param_2 < uVar7);
    }
    FUN_0076ab80();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0076c4b0 @ 0076c4b0 (364 bytes) ---

undefined4 __thiscall FUN_0076c4b0(int *param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_2;
  if (iVar3 < 0x89) {
    if (iVar3 == 0x88) {
      FUN_00766830((short)param_2[1]);
    }
    else {
      switch(iVar3) {
      case 0x15:
        FUN_0076bde0(*(undefined2 *)(param_2[1] + 0x10),param_2[1] + 0x14);
        break;
      case 0x16:
        FUN_0076b020(param_2[1]);
        FUN_0076a700();
        FUN_0076a960();
        break;
      case 0x17:
        FUN_00766960(param_2[1]);
        break;
      case 0x1e:
        iVar3 = param_2[2];
        iVar2 = param_2[1];
        FUN_00604210();
        FUN_00694510((short)iVar2,(short)iVar3);
        break;
      case 0x1f:
        FUN_00766770((short)param_2[1],(short)param_2[2]);
      }
    }
  }
  else if (iVar3 < 0x3ea) {
    if (iVar3 == 0x3e9) {
      FUN_00768fd0();
    }
    else if (iVar3 == 0x89) {
      FUN_0076aa30((short)param_2[1]);
    }
    else if (iVar3 == 0x16c) {
      iVar3 = param_2[2];
      iVar2 = param_2[1];
      FUN_00604210();
      FUN_00694560((short)iVar2,(short)iVar3);
    }
  }
  else if (iVar3 == 0x3ea) {
    pcVar1 = *(code **)(*param_1 + 0x5c);
    param_1[0x2f] = 0;
    (*pcVar1)(0);
  }
  else if (iVar3 == 0x3ec) {
    FUN_0076a700();
    FUN_0076a960();
  }
  iVar3 = FUN_0060aa80();
  if (*(short *)(iVar3 + 0x170) == 2) {
    FUN_00767f50();
    return 1;
  }
  FUN_007677b0();
  return 1;
}



// --- FUN_0076c640 @ 0076c640 (30 bytes) ---

undefined4 __thiscall FUN_0076c640(undefined4 param_1,byte param_2)

{
  FUN_00767540();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0076c680 @ 0076c680 (24 bytes) ---

undefined4 * __fastcall FUN_0076c680(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CLoverLoverBreakDlg::vftable;
  DAT_00d76ee0 = param_1;
  return param_1;
}



// --- FUN_0076c6c0 @ 0076c6c0 (34 bytes) ---

void __thiscall FUN_0076c6c0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_006371e0();
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0076c6f0 @ 0076c6f0 (122 bytes) ---

undefined4 * __fastcall FUN_0076c6f0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05d08;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  local_8 = 0;
  *param_1 = CLoverMarryDlg::vftable;
  *(undefined2 *)(param_1 + 0x35) = 1;
  FUN_00605bf0();
  iVar1 = FUN_00621aa0();
  param_1[0x34] = iVar1 + 0x1f;
  DAT_00d76ee4 = param_1;
  if (DAT_00d76ee0 != (int *)0x0) {
    (**(code **)(*DAT_00d76ee0 + 0xa4))();
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0076c790 @ 0076c790 (39 bytes) ---

void __thiscall FUN_0076c790(int *param_1,int param_2)

{
  FUN_00637230(param_2 == 0);
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0076c7c0 @ 0076c7c0 (71 bytes) ---

void __fastcall FUN_0076c7c0(int *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  
  FUN_009bf130();
  FUN_00605bf0();
  iVar1 = FUN_00621aa0();
  if ((param_1[0x34] == iVar1) && (0 < (short)param_1[0x35])) {
    FUN_00637230(0);
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0xa4);
    *(short *)(param_1 + 0x35) = (short)param_1[0x35] + -1;
                    /* WARNING: Could not recover jumptable at 0x0076c803. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}



// --- FUN_0076c810 @ 0076c810 (102 bytes) ---

undefined4 * __fastcall FUN_0076c810(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05d1a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  local_8 = 0;
  *param_1 = CLoverDivorceDlg::vftable;
  FUN_00605bf0();
  iVar1 = FUN_00621aa0();
  param_1[0x34] = iVar1 + 0x1f;
  *(undefined2 *)(param_1 + 0x35) = 1;
  DAT_00d76ee8 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0076c8a0 @ 0076c8a0 (71 bytes) ---

void __fastcall FUN_0076c8a0(int *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  
  FUN_009bf130();
  FUN_00605bf0();
  iVar1 = FUN_00621aa0();
  if ((param_1[0x34] == iVar1) && (0 < (short)param_1[0x35])) {
    FUN_00637290(0);
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0xa4);
    *(short *)(param_1 + 0x35) = (short)param_1[0x35] + -1;
                    /* WARNING: Could not recover jumptable at 0x0076c8e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}



// --- FUN_0076c8f0 @ 0076c8f0 (102 bytes) ---

undefined4 * __fastcall FUN_0076c8f0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05d2c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  local_8 = 0;
  *param_1 = CLoverDivorceRecheckDlg::vftable;
  FUN_00605bf0();
  iVar1 = FUN_00621aa0();
  param_1[0x34] = iVar1 + 0x1f;
  *(undefined2 *)(param_1 + 0x35) = 1;
  DAT_00d76eec = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0076c980 @ 0076c980 (71 bytes) ---

void __fastcall FUN_0076c980(int *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  
  FUN_009bf130();
  FUN_00605bf0();
  iVar1 = FUN_00621aa0();
  if ((param_1[0x34] == iVar1) && (0 < (short)param_1[0x35])) {
    FUN_00637290(0);
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0xa4);
    *(short *)(param_1 + 0x35) = (short)param_1[0x35] + -1;
                    /* WARNING: Could not recover jumptable at 0x0076c9c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}



// --- FUN_0076c9d0 @ 0076c9d0 (39 bytes) ---

void __thiscall FUN_0076c9d0(int *param_1,int param_2)

{
  FUN_00637290(param_2 == 0);
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0076ca00 @ 0076ca00 (55 bytes) ---

void __thiscall FUN_0076ca00(int *param_1,int param_2)

{
  undefined2 uVar1;
  
  if (param_2 != 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (undefined2)param_1[0x34];
  }
  FUN_0063b700(3,uVar1,param_2 == 0);
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0076ca40 @ 0076ca40 (24 bytes) ---

undefined4 * __fastcall FUN_0076ca40(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CLoverChallengeDlg::vftable;
  DAT_00d76ef0 = param_1;
  return param_1;
}



// --- FUN_0076ca80 @ 0076ca80 (79 bytes) ---

undefined4 * __fastcall FUN_0076ca80(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05d3e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CLoverMessageWnd::vftable;
  param_1[0x29] = 0;
  FUN_009c0290(0x74);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0076cae0 @ 0076cae0 (31 bytes) ---

undefined4 __thiscall FUN_0076cae0(undefined4 param_1,int *param_2)

{
  if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
  }
  return 1;
}



// --- FUN_0076cb00 @ 0076cb00 (93 bytes) ---

undefined4 FUN_0076cb00(int param_1,undefined4 *param_2)

{
  if (param_1 - 0x321U < 4) {
    *param_2 = 3;
    return 1;
  }
  if (param_1 != 0x191) {
    if (param_1 - 0x61a9U < 2) {
      *param_2 = 1;
      return 1;
    }
    if (param_1 != 23000) {
      return 0;
    }
  }
  *param_2 = 1;
  return 1;
}



// --- FUN_0076cb60 @ 0076cb60 (5 bytes) ---

undefined1 FUN_0076cb60(void)

{
  return 0;
}



// --- FUN_0076cb70 @ 0076cb70 (36 bytes) ---

undefined4 FUN_0076cb70(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 == 0x14) {
    uVar1 = 0x212;
  }
  else if (param_1 == 0x15) {
    return 0x213;
  }
  return uVar1;
}



// --- FUN_0076cba0 @ 0076cba0 (403 bytes) ---

undefined4 __thiscall FUN_0076cba0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  
  bVar2 = FUN_009c0090(param_2);
  piVar1 = param_1 + 0x29;
  if (param_1[1] == 0) {
    bVar3 = false;
  }
  else {
    uVar13 = 0;
    pTVar12 = &CEdit::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar8 = FUN_009c0700(200);
    iVar9 = ___RTDynamicCast(uVar8,uVar10,pTVar11,pTVar12,uVar13);
    *piVar1 = iVar9;
    if (iVar9 == 0) {
      FUN_009bfc70("..\\LoverWnd.cpp",200);
    }
    bVar3 = *piVar1 != 0;
  }
  if (param_1[1] == 0) {
    param_2._3_1_ = false;
  }
  else {
    uVar13 = 0;
    pTVar12 = &CButton::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar8 = FUN_009c0700(0x12e);
    iVar9 = ___RTDynamicCast(uVar8,uVar10,pTVar11,pTVar12,uVar13);
    if (iVar9 == 0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0x12e);
    }
    param_2._3_1_ = iVar9 != 0;
  }
  bVar4 = FUN_006d36d0(param_1[1],100,0x27fc,"..\\LoverWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x12e,0x127,"..\\LoverWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x12d,0x128,"..\\LoverWnd.cpp");
  if ((bVar2 & bVar3 & bVar4 & param_2._3_1_ & bVar5 & bVar6) == 0) {
    return 0;
  }
  cVar7 = FUN_0070b390(piVar1,200,"..\\LoverWnd.cpp");
  if (cVar7 != '\0') {
    iVar9 = FUN_00604210();
    FUN_009c98d0(iVar9 + 0x4a8);
  }
  *(undefined4 *)(*piVar1 + 0xa0) = 200;
  FUN_009c4d30(0,0,0);
  *(undefined4 *)(*piVar1 + 0xa4) = 6;
  FUN_009c4d60(6);
  FUN_009bb490(*piVar1);
  FUN_009d0c60(1);
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(1);
  return 1;
}



// --- FUN_0076cd40 @ 0076cd40 (65 bytes) ---

short __thiscall FUN_0076cd40(int param_1,short param_2)

{
  short sVar1;
  short sVar2;
  
  sVar1 = *(short *)(param_1 + 200) * 4 + param_2 + -0x321;
  if (*(int *)(param_1 + 0xd0) == 0) {
    sVar2 = 0;
  }
  else {
    sVar2 = (short)(*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0) >> 2);
  }
  if (sVar2 <= sVar1) {
    sVar1 = -1;
  }
  return sVar1;
}



// --- FUN_0076cd90 @ 0076cd90 (117 bytes) ---

undefined4 __thiscall FUN_0076cd90(int param_1,short param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  iVar1 = *(int *)(param_1 + 0xd0);
  sVar2 = *(short *)(param_1 + 200) * 4 + param_2 + -0x321;
  if (iVar1 == 0) {
    sVar3 = 0;
  }
  else {
    sVar3 = (short)(*(int *)(param_1 + 0xd4) - iVar1 >> 2);
  }
  if ((sVar2 < sVar3) && (-1 < sVar2)) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xd4) - iVar1 >> 2) <= (uint)(int)sVar2)) {
      FUN_004dd294();
    }
    return **(undefined4 **)(*(int *)(param_1 + 0xd0) + sVar2 * 4);
  }
  return 0;
}



// --- FUN_0076ce10 @ 0076ce10 (91 bytes) ---

bool FUN_0076ce10(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : null drag source!","UI.log","..\\LoverWnd.cpp",0x52e);
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 4);
    if (iVar2 - 0x321U < 4) {
      uVar1 = FUN_0076cd90(iVar2);
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x30))(uVar1);
      return iVar2 != 0;
    }
  }
  return false;
}



// --- FUN_0076ce70 @ 0076ce70 (117 bytes) ---

void __fastcall FUN_0076ce70(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar3 = 0x321;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CSlot::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\LoverWnd.cpp",iVar3);
      }
      else if (*(char *)(iVar2 + 0x20) != '\0') {
        FUN_009c2110(3,0);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x325);
  return;
}



// --- FUN_0076cef0 @ 0076cef0 (119 bytes) ---

uint __thiscall FUN_0076cef0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = FUN_00604210();
  if (*(int *)(uVar2 + 0x49c) == 0) {
    return uVar2 & 0xffffff00;
  }
  uVar3 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0xd0);
    if ((iVar1 == 0) || (uVar2 = *(int *)(param_1 + 0xd4) - iVar1 >> 2, uVar2 <= uVar3)) {
      return uVar2 & 0xffffff00;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xd4) - iVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    uVar2 = *(uint *)(param_1 + 0xd0);
    if (**(int **)(uVar2 + uVar3 * 4) == param_2) break;
    uVar3 = uVar3 + 1;
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}



// --- FUN_0076cf70 @ 0076cf70 (863 bytes) ---

void __fastcall FUN_0076cf70(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  iVar2 = FUN_00604210();
  uVar1 = *(undefined1 *)(iVar2 + 0x500);
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CPicture::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(20000);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",20000);
    }
    else {
      (**(code **)(*piVar4 + 0x38))(uVar1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(0x51a6);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0x51a6);
    }
    else {
      (**(code **)(*piVar4 + 0x38))(uVar1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(0x51a7);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0x51a7);
    }
    else {
      (**(code **)(*piVar4 + 0x38))(uVar1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(0x520a);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0x520a);
    }
    else {
      (**(code **)(*piVar4 + 0x38))(uVar1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(0x59dc);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0x59dc);
    }
    else {
      (**(code **)(*piVar4 + 0x38))(uVar1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CEdit::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(0x5140);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0x5140);
    }
    else {
      (**(code **)(*piVar4 + 0x38))(uVar1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(0x55f9);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0x55f9);
    }
    else {
      (**(code **)(*piVar4 + 0x38))(uVar1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(0x59d9);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0x59d9);
    }
    else {
      (**(code **)(*piVar4 + 0x38))(uVar1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CText::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(0x59da);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",0x59da);
    }
    else {
      (**(code **)(*piVar4 + 0x38))(uVar1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CSlot::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar3 = FUN_009c0700(23000);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar5,pTVar6,pTVar7,uVar8);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\LoverWnd.cpp",23000);
    }
    else {
      (**(code **)(*piVar4 + 0x38))(uVar1);
    }
  }
  return;
}



// --- FUN_0076d2d0 @ 0076d2d0 (115 bytes) ---

void __thiscall FUN_0076d2d0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    if ((uint)param_1[0x3b] < 0x10) {
      piVar1 = param_1 + 0x36;
      uVar3 = 2;
      iVar2 = param_1[0x34];
    }
    else {
      piVar1 = (int *)param_1[0x36];
      uVar3 = 2;
      iVar2 = param_1[0x34];
    }
  }
  else {
    if ((uint)param_1[0x3b] < 0x10) {
      piVar1 = param_1 + 0x36;
    }
    else {
      piVar1 = (int *)param_1[0x36];
    }
    iVar2 = param_1[0x34];
    uVar3 = 3;
  }
  FUN_0063b530(iVar2,piVar1,uVar3);
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0076d350 @ 0076d350 (228 bytes) ---

undefined4 FUN_0076d350(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 4);
  FUN_005ec360();
  cVar1 = FUN_005ec040(4);
  if ((cVar1 == '\0') && (iVar2 - 0x321U < 4)) {
    param_1 = 0;
    cVar1 = FUN_006e3e40(&param_1,iVar2,"..\\LoverWnd.cpp");
    if ((cVar1 != '\0') && (*(int *)(param_1 + 0x50) != 3)) {
      local_8 = (undefined1 *)FUN_0076cd90(iVar2);
      if (local_8 != (undefined1 *)0x0) {
        iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x30))(local_8);
        if ((iVar2 != 0) && (*(int *)(iVar2 + 0x90) == 5)) {
          local_10 = 2;
          local_c = 0x233d;
          local_8 = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
          return 1;
        }
        local_c = 0x86;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_c);
      }
    }
  }
  return 1;
}



// --- FUN_0076d440 @ 0076d440 (75 bytes) ---

void __fastcall FUN_0076d440(undefined4 *param_1)

{
  *param_1 = CLoverRequestDlg::vftable;
  DAT_00d76edc = 0;
  if (0xf < (uint)param_1[0x3b]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x36]);
  }
  param_1[0x3b] = 0xf;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  FUN_009ce120();
  return;
}



// --- FUN_0076d490 @ 0076d490 (165 bytes) ---

undefined4 __thiscall FUN_0076d490(undefined4 param_1,int param_2)

{
  int iVar1;
  void **ppvVar2;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05d50;
  local_10 = ExceptionList;
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  ppvVar2 = &local_10;
  if (iVar1 != 0x12d) {
    if (iVar1 != 0x12e) {
      return 1;
    }
    ExceptionList = &local_10;
    FUN_009c6840(local_2c,0);
    local_8 = 0;
    FUN_006d3cf0(local_2c);
    FUN_0063b5c0(local_2c);
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    ppvVar2 = (void **)ExceptionList;
  }
  ExceptionList = ppvVar2;
  local_8 = 0xffffffff;
  FUN_009bca80(param_1,0);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0076d540 @ 0076d540 (63 bytes) ---

void __fastcall FUN_0076d540(undefined4 *param_1)

{
  *param_1 = CLoverWnd::vftable;
  if (param_1[0x34] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x34]);
  }
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  FUN_009957d0();
  return;
}



// --- FUN_0076d590 @ 0076d590 (435 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0076d590(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined4 local_10;
  int local_c;
  bool local_5;
  
  local_c = 0x321;
  do {
    iVar6 = local_c;
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CSlot::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar3 = FUN_009c0700(local_c);
      iVar4 = ___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
      if (iVar4 == 0) {
        FUN_009bfc70("..\\LoverWnd.cpp",iVar6);
      }
      else {
        iVar5 = FUN_0076cd90(iVar6);
        if (iVar5 != 0) {
          local_10 = _DAT_00c468a0;
          cVar2 = (**(code **)(*DAT_00d76b9c + 0x44))(0,(int)(short)iVar5,&local_10);
          if (cVar2 == '\0') {
            if (*(int *)(iVar4 + 0x50) != 3) {
              FUN_009c35b0(_DAT_00c468a0);
            }
            iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x30))(iVar5);
            if (iVar5 != 0) {
              iVar6 = FUN_00604210();
              uVar1 = *(uint *)(iVar6 + 0xc);
              iVar6 = FUN_00604210();
              local_5 = uVar1 < *(uint *)(iVar5 + 0xe4);
              if ((*(int *)(iVar6 + 200) == 0) &&
                 ((((iVar6 = *(int *)(iVar5 + 0x90), iVar6 == 2 || (iVar6 == 7)) || (iVar6 == 9)) ||
                  (iVar6 == 4)))) {
                local_5 = true;
              }
              uVar3 = FUN_006bc060(0x21,0,&CFrameWnd::RTTI_Type_Descriptor,
                                   &CSpellViewWnd::RTTI_Type_Descriptor,0);
              iVar7 = ___RTDynamicCast(uVar3);
              iVar6 = local_c;
              if (iVar7 != 0) {
                cVar2 = FUN_006efba0(iVar5,0);
                if ((cVar2 == '\0') || (local_5 != false)) {
                  if (*(int *)(iVar4 + 0x50) != 3) {
                    FUN_009c35b0(_DAT_00c468a0);
                  }
                  uVar3 = 1;
                }
                else {
                  uVar3 = 0;
                }
                FUN_009c2280(uVar3,1);
                iVar6 = local_c;
              }
            }
          }
          else {
            if (*(int *)(iVar4 + 0x50) == 3) {
              FUN_009c2110(0,0);
            }
            FUN_009c35b0(local_10);
          }
        }
      }
    }
    local_c = iVar6 + 1;
  } while (local_c < 0x325);
  return;
}



// --- FUN_0076d750 @ 0076d750 (60 bytes) ---

void __fastcall FUN_0076d750(int param_1)

{
  char cVar1;
  int iVar2;
  float10 extraout_ST0;
  
  cVar1 = FUN_009bf150();
  if ((cVar1 != '\0') && (iVar2 = FUN_004dcc30(), 0x1e < iVar2)) {
    *(float *)(param_1 + 0xdc) = (float)extraout_ST0;
    FUN_0076d590();
    return;
  }
  return;
}



// --- FUN_0076d790 @ 0076d790 (188 bytes) ---

void __thiscall FUN_0076d790(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  float10 extraout_ST0;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  cVar1 = FUN_009bf150();
  if ((cVar1 != '\0') && (iVar3 = FUN_004dcc30(), 0x1e < iVar3)) {
    *(float *)(param_1 + 0xdc) = (float)extraout_ST0;
    FUN_0076d590();
  }
  uVar2 = FUN_009bf140();
  iVar3 = 0x321;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CSlot::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar4 = FUN_009c0700(iVar3);
      piVar5 = (int *)___RTDynamicCast(uVar4,uVar6,pTVar7,pTVar8,uVar9);
      if (piVar5 == (int *)0x0) {
        FUN_009bfc70("..\\LoverWnd.cpp",iVar3);
      }
      else if (piVar5[0x14] == 3) {
        (**(code **)(*piVar5 + 8))(param_2,uVar2);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x325);
  return;
}



// --- FUN_0076d850 @ 0076d850 (130 bytes) ---

undefined4 * __thiscall FUN_0076d850(undefined4 *param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05d62;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CLoverRequestDlg::vftable;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0xf;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_3,(int)pcVar2 - (int)(param_3 + 1));
  DAT_00d76edc = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0076d8e0 @ 0076d8e0 (61 bytes) ---

void __thiscall FUN_0076d8e0(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  
  *(undefined4 *)(param_1 + 0xd0) = param_2;
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_3,(int)pcVar2 - (int)(param_3 + 1));
  FUN_009ce170();
  return;
}



// --- FUN_0076d920 @ 0076d920 (418 bytes) ---

void __thiscall FUN_0076d920(int *param_1,int param_2)

{
  int iVar1;
  undefined4 ***pppuVar2;
  int iVar3;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  undefined4 **local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05d87;
  local_10 = ExceptionList;
  local_14 = param_1;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    if (DAT_00d76eec != (int *)0x0) {
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76eec + 0xa4))();
    }
    iVar1 = FUN_00401370(0xd8);
    local_8 = 0;
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0076c8f0();
    }
    local_8 = 0xffffffff;
    if (iVar1 != 0) {
      local_1c = 0;
      local_18 = 0;
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x30e3);
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      FUN_00409840(iVar1);
      local_8 = 1;
      pppuVar2 = (undefined4 ***)local_34[0];
      if (local_20 < 0x10) {
        pppuVar2 = local_34;
      }
      FUN_00409840(pppuVar2);
      local_8._0_1_ = 2;
      FUN_009d02a0(local_54,&local_1c,3,0,1,0,0,0);
      local_8 = CONCAT31(local_8._1_3_,1);
      if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_50);
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50 = local_50 & 0xffffff00;
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      FUN_009ce5a0(iVar3,iVar1,0);
      FUN_009ce170();
      local_8 = 0xffffffff;
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34[0]);
      }
      local_20 = 0xf;
      local_24 = 0;
      local_34[0] = (undefined4 **)((uint)local_34[0] & 0xffffff00);
      param_1 = local_14;
    }
  }
  else {
    ExceptionList = &local_10;
    FUN_00637290(0);
  }
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_0076dad0 @ 0076dad0 (424 bytes) ---

void FUN_0076dad0(undefined4 param_1,char *param_2)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 ***pppuVar6;
  int iVar7;
  int iVar8;
  undefined1 local_50 [4];
  undefined4 local_4c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 **local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05dac;
  local_10 = ExceptionList;
  if (DAT_00d76edc != 0) {
    ExceptionList = &local_10;
    *(undefined4 *)(DAT_00d76edc + 0xd0) = param_1;
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(param_2,(int)pcVar3 - (int)(param_2 + 1));
    FUN_009ce170();
    ExceptionList = local_10;
    return;
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 **)((uint)local_30[0] & 0xffffff00);
  local_8 = 0;
  ExceptionList = &local_10;
  uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2802);
  FUN_004095b0(uVar4,0,0xffffffff);
  FUN_004ff500(local_34,&DAT_00c601c0,param_2);
  iVar5 = FUN_00401370(0xf0);
  local_8._0_1_ = 1;
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_0076d850(param_1,param_2);
  }
  local_8._0_1_ = 0;
  uVar2 = (undefined1)local_8;
  local_8._0_1_ = 0;
  if (iVar5 != 0) {
    local_18 = 0;
    local_14 = 0;
    pppuVar6 = (undefined4 ***)local_30[0];
    if (local_1c < 0x10) {
      pppuVar6 = local_30;
    }
    FUN_00409840(pppuVar6);
    local_8._0_1_ = 2;
    FUN_009d02a0(local_50,&local_18,3,0,1,0,0,0);
    local_8._0_1_ = 0;
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c);
    }
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
    if (*(uint *)(iVar7 + 0x18) < 0x10) {
      iVar7 = iVar7 + 4;
    }
    else {
      iVar7 = *(int *)(iVar7 + 4);
    }
    iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar8 + 0x18) < 0x10) {
      iVar8 = iVar8 + 4;
    }
    else {
      iVar8 = *(int *)(iVar8 + 4);
    }
    FUN_009ce5a0(iVar8,iVar7,0);
    FUN_009ce170();
    *(undefined1 *)(iVar5 + 0xbe) = 1;
    uVar2 = (undefined1)local_8;
  }
  local_8._0_1_ = uVar2;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30[0]);
  }
  ExceptionList = local_10;
  return;
}




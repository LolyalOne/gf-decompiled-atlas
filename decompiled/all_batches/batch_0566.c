// === GrandFantasia.exe FULL DECOMPILE batch_0566.c (funcs 22601..22640 / 52225) ===

// --- FUN_00a25c5a @ 00a25c5a (109 bytes) ---

int __thiscall FUN_00a25c5a(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  ushort local_8 [2];
  
  FUN_00a2532d(local_8);
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar1;
  }
  uVar2 = (uint)local_8[0];
  if ((uint)(iVar1 - *(int *)(param_1 + 0xc)) < uVar2) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4));
  iVar1 = FUN_00754880();
  iVar1 = *(int *)(param_1 + 0xc) + iVar1;
  FUN_00a27252(iVar1,uVar2 + iVar1,param_2);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar2;
  return param_1;
}



// --- FUN_00a25cc7 @ 00a25cc7 (98 bytes) ---

void __thiscall FUN_00a25cc7(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar2;
  }
  uVar1 = param_3 * 2;
  if ((uint)(iVar2 - *(int *)(param_1 + 0xc)) < uVar1) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4));
  iVar2 = FUN_00754880();
  iVar2 = *(int *)(param_1 + 0xc) + iVar2;
  FUN_00a2728f(iVar2,uVar1 + iVar2,param_3);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar1;
  return;
}



// --- FUN_00a25d29 @ 00a25d29 (98 bytes) ---

void __thiscall FUN_00a25d29(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar2;
  }
  uVar1 = param_3 * 2;
  if ((uint)(iVar2 - *(int *)(param_1 + 0xc)) < uVar1) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4));
  iVar2 = FUN_00754880();
  iVar2 = *(int *)(param_1 + 0xc) + iVar2;
  FUN_00a2728f(iVar2,uVar1 + iVar2,param_3);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar1;
  return;
}



// --- FUN_00a25d8b @ 00a25d8b (99 bytes) ---

void __thiscall FUN_00a25d8b(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar1;
  }
  uVar2 = param_3 * 4;
  if ((uint)(iVar1 - *(int *)(param_1 + 0xc)) < uVar2) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4));
  iVar1 = FUN_00754880();
  iVar1 = *(int *)(param_1 + 0xc) + iVar1;
  FUN_00a27347(iVar1,uVar2 + iVar1,param_3);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar2;
  return;
}



// --- FUN_00a25dee @ 00a25dee (99 bytes) ---

void __thiscall FUN_00a25dee(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar1;
  }
  uVar2 = param_3 * 4;
  if ((uint)(iVar1 - *(int *)(param_1 + 0xc)) < uVar2) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4));
  iVar1 = FUN_00754880();
  iVar1 = *(int *)(param_1 + 0xc) + iVar1;
  FUN_00a272eb(iVar1,uVar2 + iVar1,param_3);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar2;
  return;
}



// --- FUN_00a25e51 @ 00a25e51 (99 bytes) ---

void __thiscall FUN_00a25e51(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar1;
  }
  uVar2 = param_3 * 4;
  if ((uint)(iVar1 - *(int *)(param_1 + 0xc)) < uVar2) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4));
  iVar1 = FUN_00754880();
  iVar1 = *(int *)(param_1 + 0xc) + iVar1;
  FUN_00a27347(iVar1,uVar2 + iVar1,param_3);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar2;
  return;
}



// --- FUN_00a25eb4 @ 00a25eb4 (99 bytes) ---

void __thiscall FUN_00a25eb4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar1;
  }
  uVar2 = param_3 * 4;
  if ((uint)(iVar1 - *(int *)(param_1 + 0xc)) < uVar2) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4));
  iVar1 = FUN_00754880();
  iVar1 = *(int *)(param_1 + 0xc) + iVar1;
  FUN_00a27347(iVar1,uVar2 + iVar1,param_3);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar2;
  return;
}



// --- FUN_00a25f17 @ 00a25f17 (99 bytes) ---

void __thiscall FUN_00a25f17(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar1;
  }
  uVar2 = param_3 * 4;
  if ((uint)(iVar1 - *(int *)(param_1 + 0xc)) < uVar2) {
    FUN_00a245ac();
  }
  FUN_005f9530(*(undefined4 *)(*(int *)(param_1 + 4) + 4),*(int *)(param_1 + 4));
  iVar1 = FUN_00754880();
  iVar1 = *(int *)(param_1 + 0xc) + iVar1;
  FUN_00a273a3(iVar1,uVar2 + iVar1,param_3);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar2;
  return;
}



// --- FUN_00a25f7a @ 00a25f7a (18 bytes) ---

undefined4 * __fastcall FUN_00a25f7a(undefined4 *param_1)

{
  FUN_00a25c05();
  *param_1 = lapis::COutBinStream::vftable;
  return param_1;
}



// --- FUN_00a25f8c @ 00a25f8c (22 bytes) ---

undefined4 __fastcall FUN_00a25f8c(undefined4 param_1)

{
  FUN_006c3060(&stack0x00000004);
  return param_1;
}



// --- FUN_00a25fa2 @ 00a25fa2 (31 bytes) ---

undefined4 __thiscall FUN_00a25fa2(undefined4 param_1,undefined1 param_2)

{
  undefined1 uStack00000007;
  
  uStack00000007 = param_2;
  FUN_006c3060(&stack0x00000007);
  return param_1;
}



// --- FUN_00a25fc1 @ 00a25fc1 (33 bytes) ---

int __fastcall FUN_00a25fc1(int *param_1)

{
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*param_1 + 8) <= (uint)param_1[1]) {
    FUN_004dd294();
  }
  return param_1[1];
}



// --- FUN_00a25fe2 @ 00a25fe2 (39 bytes) ---

int FUN_00a25fe2(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  
  _DstSize = param_2 - (int)param_1;
  if (0 < (int)_DstSize) {
    _memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return _DstSize + (int)param_3;
}



// --- FUN_00a26009 @ 00a26009 (29 bytes) ---

undefined1 * FUN_00a26009(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_3 = *param_1;
    param_3 = param_3 + 1;
  }
  return param_3;
}



// --- FUN_00a26026 @ 00a26026 (54 bytes) ---

int FUN_00a26026(int param_1,int param_2,int param_3)

{
  FUN_00a26009(param_1,param_2,param_3,param_2,0,0);
  return (param_2 - param_1) + param_3;
}



// --- FUN_00a2605c @ 00a2605c (31 bytes) ---

void FUN_00a2605c(undefined4 param_1)

{
  FUN_004ff800(param_1);
  return;
}



// --- begin @ 00a2607b (32 bytes) ---

/* Library Function - Single Match
    public: class std::_String_iterator<char,struct std::char_traits<char>,class
   std::allocator<char> > __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::allocator<char> >::begin(void)
   
   Library: Visual Studio 2005 Release */

undefined4 __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::begin
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  undefined4 in_stack_00000004;
  
  if (*(uint *)(this + 0x18) < 0x10) {
    pbVar1 = this + 4;
  }
  else {
    pbVar1 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (this + 4);
  }
  FUN_004ff920(pbVar1,this);
  return in_stack_00000004;
}



// --- end @ 00a2609b (37 bytes) ---

/* Library Function - Single Match
    public: class std::_String_iterator<char,struct std::char_traits<char>,class
   std::allocator<char> > __thiscall std::basic_string<char,struct std::char_traits<char>,class
   std::allocator<char> >::end(void)
   
   Library: Visual Studio 2005 Release */

undefined4 __thiscall
std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::end
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  undefined4 in_stack_00000004;
  
  if (*(uint *)(this + 0x18) < 0x10) {
    pbVar1 = this + 4;
  }
  else {
    pbVar1 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (this + 4);
  }
  FUN_004ff920(pbVar1 + *(int *)(this + 0x14),this);
  return in_stack_00000004;
}



// --- FUN_00a260c0 @ 00a260c0 (49 bytes) ---

void FUN_00a260c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = param_2;
  iVar1 = FUN_004ff800(&local_c);
  *param_5 = *param_5 + iVar1;
  return;
}



// --- FUN_00a260f1 @ 00a260f1 (40 bytes) ---

void FUN_00a260f1(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00a25fe2(param_1,param_2,param_3,param_2,param_2,0);
  return;
}



// --- FUN_00a26119 @ 00a26119 (40 bytes) ---

void FUN_00a26119(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005f95a0(param_1,param_2,param_3,param_4,param_2,0);
  return;
}



// --- FUN_00a26141 @ 00a26141 (35 bytes) ---

undefined1 * FUN_00a26141(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return param_3;
}



// --- FUN_00a26164 @ 00a26164 (49 bytes) ---

void FUN_00a26164(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = param_2;
  iVar1 = FUN_00a2605c(&local_c);
  *param_5 = *param_5 + iVar1;
  return;
}



// --- FUN_00a26195 @ 00a26195 (40 bytes) ---

void FUN_00a26195(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00a26026(param_2,param_4,param_5,param_4,param_4,0);
  return;
}



// --- FUN_00a261bd @ 00a261bd (40 bytes) ---

void FUN_00a261bd(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_00a26141(param_2,param_4,param_5,param_6,param_4,0);
  return;
}



// --- FUN_00a261e5 @ 00a261e5 (31 bytes) ---

void __thiscall
FUN_00a261e5(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  FUN_00a261bd(param_2,param_3,param_4,param_5,param_6,param_1);
  return;
}



// --- FUN_00a26204 @ 00a26204 (55 bytes) ---

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void FUN_00a26204(undefined1 *param_1,undefined1 *param_2)

{
  FUN_00893d20((int)param_2 - (int)param_1);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    FUN_0065b4a0(1,*param_1);
  }
  return;
}



// --- Catch_All@00a2623b @ 00a2623b (28 bytes) ---

/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void Catch_All_00a2623b(void)

{
  FUN_00403ea0(1,0);
  __CxxThrowException_8(0,0);
  return;
}



// --- FUN_00a26257 @ 00a26257 (43 bytes) ---

int __thiscall FUN_00a26257(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  FUN_00403e10(0);
  FUN_00a26204(param_2,param_3,param_3);
  return param_1;
}



// --- FUN_00a26282 @ 00a26282 (116 bytes) ---

void FUN_00a26282(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_28 [12];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_1c = param_4;
  puVar1 = (undefined4 *)FUN_004ffa40(local_28);
  local_10 = *puVar1;
  local_c = puVar1[1];
  local_18 = param_1;
  local_14 = param_2;
  uVar2 = FUN_004ff8f0(param_3,local_1c,param_1,param_2);
  uVar3 = FUN_004ff8f0(local_18,local_14,local_10,local_c);
  FUN_004ffb00(uVar3,uVar2,param_5,0,0xffffffff);
  return;
}



// --- FUN_00a262f6 @ 00a262f6 (430 bytes) ---

void __thiscall FUN_00a262f6(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int extraout_ECX;
  int iVar5;
  uint uVar6;
  uint local_8;
  
  uVar6 = param_5 - param_4;
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(param_1 + 0xc) - iVar2;
  }
  if (uVar6 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar2;
    }
    if (-iVar1 - 1U < uVar6) {
      FUN_006a2a70();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar2;
    }
    if (local_8 < iVar1 + uVar6) {
      if (-(local_8 >> 1) - 1 < local_8) {
        local_8 = 0;
      }
      else {
        local_8 = local_8 + (local_8 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) - iVar2;
      }
      if (local_8 < iVar1 + uVar6) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2;
        }
        local_8 = iVar2 + uVar6;
      }
      iVar1 = FUN_00403d60(local_8,0);
      uVar3 = FUN_005f95a0(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1);
      uVar3 = FUN_005f95a0(param_4,param_5,uVar3,param_1);
      FUN_005f95a0(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar2;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      *(uint *)(param_1 + 0xc) = local_8 + iVar1;
      *(uint *)(param_1 + 8) = iVar1 + uVar6 + iVar5;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      FUN_005f9530(*(undefined4 *)(param_1 + 8),param_1);
      uVar4 = FUN_006c2eb0(&param_2);
      if (uVar4 < uVar6) {
        FUN_005f95a0(param_3,*(undefined4 *)(param_1 + 8),param_3 + uVar6,param_1);
        FUN_005f9530(*(undefined4 *)(param_1 + 8),param_1);
        iVar2 = FUN_006c2eb0(&param_2);
        iVar2 = iVar2 + param_4;
        FUN_005f95a0(iVar2,param_5,*(undefined4 *)(param_1 + 8),param_1);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar6;
        FUN_005f9570(param_4,iVar2,param_3);
      }
      else {
        iVar2 = *(int *)(param_1 + 8);
        uVar3 = FUN_005f95a0(iVar2 - uVar6,iVar2,iVar2,param_1);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_005f9780(param_3,iVar2 - uVar6,iVar2);
        FUN_005f9570(param_4,param_5,param_3);
      }
    }
  }
  return;
}



// --- FUN_00a264a5 @ 00a264a5 (526 bytes) ---

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void __thiscall
FUN_00a264a5(int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
            undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int extraout_ECX;
  uint local_20 [2];
  uint local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0xa264b1;
  local_20[0] = 0;
  FUN_00a26164(param_4,param_5,param_6,param_7,local_20);
  uVar1 = local_20[0];
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = *(int *)(param_1 + 0xc) - iVar3;
  }
  if (local_20[0] != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 8) - iVar3;
    }
    if (-iVar2 - 1U < local_20[0]) {
      FUN_006a2a70();
      iVar3 = extraout_ECX;
    }
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 8) - iVar3;
    }
    if (local_18 < iVar2 + uVar1) {
      if (-(local_18 >> 1) - 1 < local_18) {
        local_18 = 0;
      }
      else {
        local_18 = local_18 + (local_18 >> 1);
      }
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 8) - iVar3;
      }
      if (local_18 < iVar2 + uVar1) {
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(param_1 + 8) - iVar3;
        }
        local_18 = iVar3 + uVar1;
      }
      uVar4 = FUN_00403d60(local_18,0);
      local_8 = 0;
      local_20[0] = uVar4;
      uVar5 = FUN_005f95a0(*(undefined4 *)(param_1 + 4),param_3,uVar4,param_1);
      uVar5 = FUN_00a261e5(param_4,param_5,param_6,param_7,uVar5);
      FUN_005f95a0(param_3,*(undefined4 *)(param_1 + 8),uVar5,param_1);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 8) - iVar3;
      }
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar3);
      }
      *(uint *)(param_1 + 0xc) = local_18 + uVar4;
      *(uint *)(param_1 + 8) = uVar4 + uVar1 + iVar2;
      *(uint *)(param_1 + 4) = uVar4;
    }
    else {
      FUN_005f9530(*(undefined4 *)(param_1 + 8),param_1);
      uVar4 = FUN_006c2eb0(&param_2);
      if (uVar4 < uVar1) {
        FUN_005f95a0(param_3,*(undefined4 *)(param_1 + 8),param_3 + uVar1,param_1);
        uVar5 = param_4;
        local_20[0] = param_5;
        FUN_005f9530(*(undefined4 *)(param_1 + 8),param_1);
        uVar6 = FUN_006c2eb0(&param_2);
        FUN_004ff9e0(uVar6);
        local_8 = 2;
        FUN_00a261e5(uVar5,local_20[0],param_6,param_7,*(undefined4 *)(param_1 + 8));
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar1;
        FUN_00a26195(param_4,param_5,uVar5,local_20[0],param_3);
      }
      else {
        iVar3 = *(int *)(param_1 + 8);
        local_18 = iVar3 - uVar1;
        uVar5 = FUN_005f95a0(local_18,iVar3,iVar3,param_1);
        *(undefined4 *)(param_1 + 8) = uVar5;
        FUN_005f9780(param_3,local_18,iVar3);
        FUN_00a26195(param_4,param_5,param_6,param_7,param_3);
      }
    }
  }
  return;
}



// --- Catch_All@00a265da @ 00a265da (8 bytes) ---

void Catch_All_00a265da(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x1c));
}



// --- FUN_00a266c6 @ 00a266c6 (526 bytes) ---

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void __thiscall
FUN_00a266c6(int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
            undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int extraout_ECX;
  uint local_20 [2];
  uint local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0xa266d2;
  local_20[0] = 0;
  FUN_00a260c0(param_4,param_5,param_6,param_7,local_20);
  uVar1 = local_20[0];
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = *(int *)(param_1 + 0xc) - iVar3;
  }
  if (local_20[0] != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 8) - iVar3;
    }
    if (-iVar2 - 1U < local_20[0]) {
      FUN_006a2a70();
      iVar3 = extraout_ECX;
    }
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 8) - iVar3;
    }
    if (local_18 < iVar2 + uVar1) {
      if (-(local_18 >> 1) - 1 < local_18) {
        local_18 = 0;
      }
      else {
        local_18 = local_18 + (local_18 >> 1);
      }
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 8) - iVar3;
      }
      if (local_18 < iVar2 + uVar1) {
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(param_1 + 8) - iVar3;
        }
        local_18 = iVar3 + uVar1;
      }
      uVar4 = FUN_00403d60(local_18,0);
      local_8 = 0;
      local_20[0] = uVar4;
      uVar5 = FUN_005f95a0(*(undefined4 *)(param_1 + 4),param_3,uVar4,param_1);
      uVar5 = FUN_00a261e5(param_4,param_5,param_6,param_7,uVar5);
      FUN_005f95a0(param_3,*(undefined4 *)(param_1 + 8),uVar5,param_1);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 8) - iVar3;
      }
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar3);
      }
      *(uint *)(param_1 + 0xc) = local_18 + uVar4;
      *(uint *)(param_1 + 8) = uVar4 + uVar1 + iVar2;
      *(uint *)(param_1 + 4) = uVar4;
    }
    else {
      FUN_005f9530(*(undefined4 *)(param_1 + 8),param_1);
      uVar4 = FUN_006c2eb0(&param_2);
      if (uVar4 < uVar1) {
        FUN_005f95a0(param_3,*(undefined4 *)(param_1 + 8),param_3 + uVar1,param_1);
        uVar5 = param_4;
        local_20[0] = param_5;
        FUN_005f9530(*(undefined4 *)(param_1 + 8),param_1);
        uVar6 = FUN_006c2eb0(&param_2);
        FUN_004ff9e0(uVar6);
        local_8 = 2;
        FUN_00a261e5(uVar5,local_20[0],param_6,param_7,*(undefined4 *)(param_1 + 8));
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar1;
        FUN_00a26195(param_4,param_5,uVar5,local_20[0],param_3);
      }
      else {
        iVar3 = *(int *)(param_1 + 8);
        local_18 = iVar3 - uVar1;
        uVar5 = FUN_005f95a0(local_18,iVar3,iVar3,param_1);
        *(undefined4 *)(param_1 + 8) = uVar5;
        FUN_005f9780(param_3,local_18,iVar3);
        FUN_00a26195(param_4,param_5,param_6,param_7,param_3);
      }
    }
  }
  return;
}



// --- Catch_All@00a267fb @ 00a267fb (8 bytes) ---

void Catch_All_00a267fb(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x1c));
}



// --- FUN_00a268e7 @ 00a268e7 (430 bytes) ---

void __thiscall FUN_00a268e7(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int extraout_ECX;
  int iVar5;
  uint uVar6;
  uint local_8;
  
  uVar6 = param_5 - param_4;
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(param_1 + 0xc) - iVar2;
  }
  if (uVar6 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar2;
    }
    if (-iVar1 - 1U < uVar6) {
      FUN_006a2a70();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar2;
    }
    if (local_8 < iVar1 + uVar6) {
      if (-(local_8 >> 1) - 1 < local_8) {
        local_8 = 0;
      }
      else {
        local_8 = local_8 + (local_8 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) - iVar2;
      }
      if (local_8 < iVar1 + uVar6) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2;
        }
        local_8 = iVar2 + uVar6;
      }
      iVar1 = FUN_00403d60(local_8,0);
      uVar3 = FUN_005f95a0(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1);
      uVar3 = FUN_00a26119(param_4,param_5,uVar3,param_1);
      FUN_005f95a0(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar2;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      *(uint *)(param_1 + 0xc) = local_8 + iVar1;
      *(uint *)(param_1 + 8) = iVar1 + uVar6 + iVar5;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      FUN_005f9530(*(undefined4 *)(param_1 + 8),param_1);
      uVar4 = FUN_006c2eb0(&param_2);
      if (uVar4 < uVar6) {
        FUN_005f95a0(param_3,*(undefined4 *)(param_1 + 8),param_3 + uVar6,param_1);
        FUN_005f9530(*(undefined4 *)(param_1 + 8),param_1);
        iVar2 = FUN_006c2eb0(&param_2);
        iVar2 = iVar2 + param_4;
        FUN_00a26119(iVar2,param_5,*(undefined4 *)(param_1 + 8),param_1);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar6;
        FUN_00a260f1(param_4,iVar2,param_3);
      }
      else {
        iVar2 = *(int *)(param_1 + 8);
        uVar3 = FUN_005f95a0(iVar2 - uVar6,iVar2,iVar2,param_1);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_005f9780(param_3,iVar2 - uVar6,iVar2);
        FUN_00a260f1(param_4,param_5,param_3);
      }
    }
  }
  return;
}



// --- FUN_00a26a96 @ 00a26a96 (78 bytes) ---

/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */

void FUN_00a26a96(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined1 local_30 [40];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  local_8 = 0xa26aa2;
  FUN_00a26257(param_5,param_6);
  local_8 = 0;
  FUN_00a26282(param_1,param_2,param_3,param_4,local_30);
  FUN_00403ea0(1,0);
  FUN_004ef46f();
  return;
}



// --- FUN_00a26ae4 @ 00a26ae4 (446 bytes) ---

void __thiscall FUN_00a26ae4(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int extraout_ECX;
  int iVar5;
  int extraout_EDX;
  uint uVar6;
  uint local_8;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar6 = param_5 - param_4 >> 1;
  if (iVar2 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(param_1 + 0xc) - iVar2 >> 1;
  }
  if (uVar6 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 1;
    }
    iVar5 = 0x7fffffff;
    if (0x7fffffffU - iVar1 < uVar6) {
      FUN_006a2a70();
      iVar2 = extraout_ECX;
      iVar5 = extraout_EDX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 1;
    }
    if (local_8 < iVar1 + uVar6) {
      if (iVar5 - (local_8 >> 1) < local_8) {
        local_8 = 0;
      }
      else {
        local_8 = local_8 + (local_8 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) - iVar2 >> 1;
      }
      if (local_8 < iVar1 + uVar6) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 1;
        }
        local_8 = iVar2 + uVar6;
      }
      iVar1 = FUN_006a1f70(local_8,0);
      uVar3 = FUN_005f95d0(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1);
      uVar3 = FUN_005f95d0(param_4,param_5,uVar3,param_1);
      FUN_005f95d0(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar2 >> 1;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      *(uint *)(param_1 + 0xc) = iVar1 + local_8 * 2;
      *(uint *)(param_1 + 8) = iVar1 + (uVar6 + iVar5) * 2;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      FUN_005f9530(*(undefined4 *)(param_1 + 8),param_1);
      uVar4 = FUN_005f9500(&param_2);
      if (uVar4 < uVar6) {
        FUN_005f95d0(param_3,*(undefined4 *)(param_1 + 8),uVar6 * 2 + param_3,param_1);
        FUN_005f9530(*(undefined4 *)(param_1 + 8),param_1);
        iVar2 = FUN_005f9500(&param_2);
        iVar2 = param_4 + iVar2 * 2;
        FUN_005f95d0(iVar2,param_5,*(undefined4 *)(param_1 + 8),param_1);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar6 * 2;
        FUN_005f97f0(param_4,iVar2,param_3);
      }
      else {
        iVar2 = *(int *)(param_1 + 8);
        iVar1 = iVar2 + uVar6 * -2;
        uVar3 = FUN_005f95d0(iVar1,iVar2,iVar2,param_1);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_005f9860(param_3,iVar1,iVar2);
        FUN_005f97f0(param_4,param_5,param_3);
      }
    }
  }
  return;
}



// --- FUN_00a26ca3 @ 00a26ca3 (365 bytes) ---

void __thiscall FUN_00a26ca3(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_ECX;
  uint uVar6;
  uint local_8;
  
  iVar3 = param_4;
  uVar6 = param_5 - param_4 >> 2;
  local_8 = FUN_00670050();
  if (uVar6 != 0) {
    iVar1 = FUN_009d2a70();
    iVar5 = 0x3fffffff;
    if (0x3fffffffU - iVar1 < uVar6) {
      iVar1 = FUN_006a2a70();
      iVar5 = extraout_ECX;
    }
    uVar2 = iVar1 + uVar6;
    if (local_8 < uVar2) {
      if (iVar5 - (local_8 >> 1) < local_8) {
        local_8 = 0;
      }
      else {
        local_8 = local_8 + (local_8 >> 1);
      }
      if (local_8 < uVar2) {
        local_8 = uVar2;
      }
      iVar3 = FUN_00674370(local_8,0);
      uVar4 = FUN_006701c0(*(undefined4 *)(param_1 + 4),param_3,iVar3,param_1);
      uVar4 = FUN_006701c0(param_4,param_5,uVar4,param_1);
      FUN_006701c0(param_3,*(undefined4 *)(param_1 + 8),uVar4,param_1);
      iVar5 = FUN_009d2a70();
      if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(int *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = iVar3 + local_8 * 4;
      *(uint *)(param_1 + 8) = iVar3 + (uVar6 + iVar5) * 4;
      *(int *)(param_1 + 4) = iVar3;
    }
    else {
      FUN_005f9530(*(undefined4 *)(param_1 + 8),param_1);
      uVar2 = FUN_00629440(&param_2);
      if (uVar2 < uVar6) {
        FUN_006701c0(param_3,*(undefined4 *)(param_1 + 8),uVar6 * 4 + param_3,param_1);
        FUN_005f9530(*(undefined4 *)(param_1 + 8),param_1);
        iVar5 = FUN_00629440(&param_2);
        iVar3 = iVar3 + iVar5 * 4;
        FUN_006701c0(iVar3,param_5,*(undefined4 *)(param_1 + 8),param_1);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar6 * 4;
        FUN_005f9820(param_4,iVar3,param_3);
      }
      else {
        iVar3 = *(int *)(param_1 + 8);
        iVar5 = iVar3 + uVar6 * -4;
        uVar4 = FUN_006701c0(iVar5,iVar3,iVar3,param_1);
        *(undefined4 *)(param_1 + 8) = uVar4;
        FUN_006acfe0(param_3,iVar5,iVar3);
        FUN_005f9820(param_4,param_5,param_3);
      }
    }
  }
  return;
}



// --- FUN_00a26e11 @ 00a26e11 (365 bytes) ---

void __thiscall FUN_00a26e11(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_ECX;
  uint uVar6;
  uint local_8;
  
  iVar3 = param_4;
  uVar6 = param_5 - param_4 >> 2;
  local_8 = FUN_00670050();
  if (uVar6 != 0) {
    iVar1 = FUN_009d2a70();
    iVar5 = 0x3fffffff;
    if (0x3fffffffU - iVar1 < uVar6) {
      iVar1 = FUN_006a2a70();
      iVar5 = extraout_ECX;
    }
    uVar2 = iVar1 + uVar6;
    if (local_8 < uVar2) {
      if (iVar5 - (local_8 >> 1) < local_8) {
        local_8 = 0;
      }
      else {
        local_8 = local_8 + (local_8 >> 1);
      }
      if (local_8 < uVar2) {
        local_8 = uVar2;
      }
      iVar3 = FUN_00674370(local_8,0);
      uVar4 = FUN_006701c0(*(undefined4 *)(param_1 + 4),param_3,iVar3,param_1);
      uVar4 = FUN_006701c0(param_4,param_5,uVar4,param_1);
      FUN_006701c0(param_3,*(undefined4 *)(param_1 + 8),uVar4,param_1);
      iVar5 = FUN_009d2a70();
      if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(int *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = iVar3 + local_8 * 4;
      *(uint *)(param_1 + 8) = iVar3 + (uVar6 + iVar5) * 4;
      *(int *)(param_1 + 4) = iVar3;
    }
    else {
      FUN_005f9530(*(undefined4 *)(param_1 + 8),param_1);
      uVar2 = FUN_00506340(&param_2);
      if (uVar2 < uVar6) {
        FUN_006701c0(param_3,*(undefined4 *)(param_1 + 8),uVar6 * 4 + param_3,param_1);
        FUN_005f9530(*(undefined4 *)(param_1 + 8),param_1);
        iVar5 = FUN_00506340(&param_2);
        iVar3 = iVar3 + iVar5 * 4;
        FUN_006701c0(iVar3,param_5,*(undefined4 *)(param_1 + 8),param_1);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar6 * 4;
        FUN_005f9820(param_4,iVar3,param_3);
      }
      else {
        iVar3 = *(int *)(param_1 + 8);
        iVar5 = iVar3 + uVar6 * -4;
        uVar4 = FUN_006701c0(iVar5,iVar3,iVar3,param_1);
        *(undefined4 *)(param_1 + 8) = uVar4;
        FUN_006acfe0(param_3,iVar5,iVar3);
        FUN_005f9820(param_4,param_5,param_3);
      }
    }
  }
  return;
}




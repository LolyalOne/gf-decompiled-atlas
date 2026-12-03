// 006610e0 Z030_ser size=217

void FUN_006610e0(undefined4 param_1)

{
  void *_Src;
  rsize_t _DstSize;
  int in_ECX;
  void *_Dst;
  
  FUN_00a256d7(*(undefined2 *)(in_ECX + -0x1c));
  FUN_00a256d7(*(undefined2 *)(in_ECX + -0x1a));
  FUN_00a256d7(*(undefined2 *)(in_ECX + -0x18));
  FUN_00a256d7(*(undefined2 *)(in_ECX + -0x16));
  FUN_00661070(param_1,&DAT_00d7bda8);
  FUN_00a2569c(*(undefined2 *)(in_ECX + -0x14));
  FUN_00a2569c(*(undefined2 *)(in_ECX + -0x12));
  _Src = DAT_00d7bdb0;
  _Dst = DAT_00d7bdac;
  if (DAT_00d7bdb0 < DAT_00d7bdac) {
    FUN_004dd294();
    _Dst = DAT_00d7bdac;
    if (DAT_00d7bdb0 < DAT_00d7bdac) {
      FUN_004dd294();
    }
  }
  if (_Dst != _Src) {
    _DstSize = (int)DAT_00d7bdb0 - (int)_Src;
    if (0 < (int)_DstSize) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    DAT_00d7bdb0 = (void *)(_DstSize + (int)_Dst);
  }
  DAT_00d7bd9c = *(undefined2 *)(in_ECX + -0x1c);
  DAT_00d7bda4 = DAT_00d7bda4 + 1;
  DAT_00d7bda0 = *(undefined2 *)(in_ECX + -0x1a);
  return;
}



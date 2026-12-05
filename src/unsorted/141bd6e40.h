#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bd6e40_32 s_140001550_32
#define s_141bd6e40_33 s_140003a10_33
#define s_141bd6e40_34 s_14011b010_33
#define s_141bd6e40_35 s_140003a10_33
#define s_141bd6e40_36 s_140003a10_33
#define s_141bd6e40_37 s_140003a10_33

struct s_141bd6f80_0 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[19];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd6f80_0) == 40, "");

struct s_141bd6f80_0;

void sub_141bd6e40(void *a1);
struct s_141bd6f80_0 *sub_141bd6f80(struct s_141bd6f80_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

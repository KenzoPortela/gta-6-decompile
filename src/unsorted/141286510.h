#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141286510_32 s_140001550_32
#define s_141286510_33 s_140003a10_33
#define s_141286510_34 s_14011b010_33
#define s_141286510_35 s_140003a10_33
#define s_141286510_36 s_140003a10_33
#define s_141286510_37 s_140003a10_33

struct s_141286650_0 {
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[60];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141286650_0) == 76, "");

struct s_141286650_0;

void sub_141286510(void *a1);
void sub_141286640(struct s_141286650_0 *a1, void *a2);
struct s_141286650_0 *sub_141286650(struct s_141286650_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

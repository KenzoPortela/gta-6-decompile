#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14253ac80_32 s_140001550_32
#define s_14253ac80_33 s_140003a10_33
#define s_14253ac80_35 s_140065f80_32
#define s_14253ac80_36 s_140003a10_33
#define s_14253ac80_37 s_140003a10_33

struct s_14253ac80_34 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint8_t _pad_0x1408[25];
    uint8_t f0x1421_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253ac80_34) == 5154, "");

void sub_14253ac80(void *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif

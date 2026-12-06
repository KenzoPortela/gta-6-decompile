#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aba480_40 s_1400016d0_33
#define s_141aba480_0 s_140047ce0_0
#define s_141aba480_32 s_140001550_32
#define s_141aba480_34 s_140001440_32
#define s_141aba480_35 s_140003a10_33
#define s_141aba480_37 s_140065f80_16
#define s_141aba480_38 s_140003a10_33
#define s_141aba480_39 s_140003a10_33
#define s_141aba480_41 s_14021ecb0_34

struct s_141aba480_36 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint8_t _pad_0x1408[25];
    uint8_t f0x1421_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aba480_36) == 5154, "");
#define s_141aba480_33 class_146544f20

struct s_140047ce0_0;

void sub_141aba480(struct s_141aba480_0 *a1, uint128_t a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif

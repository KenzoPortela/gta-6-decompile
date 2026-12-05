#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d9f190_32 s_1400016d0_33
#define s_142d9f190_33 s_14004a9e0_33
#define s_142d9f190_34 s_1402af490_44
#define s_142d9f190_36 s_14026efb0_32
#define s_142d9f190_37 s_140060340_1

struct s_142d9f190_35 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[184];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9f190_35) == 280, "");

uint64_t sub_142d9f190(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

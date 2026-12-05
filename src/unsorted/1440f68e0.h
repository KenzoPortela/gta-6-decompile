#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440f68e0_32 s_140001550_32
#define s_1440f68e0_33 s_140003a10_33

struct s_1440f68e0_1 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[8];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f68e0_1) == 104, "");

struct s_1440f68e0_1;

int8_t sub_1440f68e0(void *a1, struct s_1440f68e0_1 *a2);

#ifdef __cplusplus
}
#endif

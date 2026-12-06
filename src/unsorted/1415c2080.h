#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415c2080_16 s_140026960_0
#define s_1415c2080_32 s_140001550_32
#define s_1415c2080_34 s_140003a10_33

struct s_1415c2080_33 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[23];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c2080_33) == 40, "");

void sub_1415c2080(uint32_t a1, uint32_t a2);
float sub_1415c20e0(void *a1, int32_t a2, uint32_t a3);
float sub_1415c2120(void *a1, uint128_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145059a00_32 s_140001550_32
#define s_145059a00_33 s_140003a10_33
#define s_145059a00_34 s_145059a00_16

struct s_145059a00_16 {
    uint8_t _pad_0x0[4336];
    uint32_t f0x10f0_32;
    uint8_t f0x10f4_8;
    uint8_t _pad_0x10f5[3];
    uint32_t f0x10f8_32;
    uint32_t f0x10fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145059a00_16) == 4352, "");

void sub_145059a00(uint64_t a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

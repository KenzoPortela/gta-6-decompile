#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c6c090_32 s_1400016d0_33
#define s_144c6c090_34 s_1400016d0_33

struct s_144c6c090_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c6c090_0) == 32, "");
struct s_144c6c090_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[1288];
    uint32_t f0x544_32;
    uint8_t _pad_0x548[176];
    uint32_t f0x5f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c6c090_33) == 1532, "");

struct s_144c6c090_0;

void sub_144c6c090(struct s_144c6c090_0 *a1);

#ifdef __cplusplus
}
#endif

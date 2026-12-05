#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440d4a10_32 s_14018d460_32

struct s_1440d4a10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d4a10_0) == 18, "");
struct s_1440d4a10_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[183];
    uint8_t f0xc7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d4a10_33) == 200, "");

struct s_1440d4a10_0;

void sub_1440d4a10(struct s_1440d4a10_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

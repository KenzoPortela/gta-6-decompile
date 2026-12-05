#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458ac6f0_34 s_14050c850_32

struct s_1458ac6f0_32 {
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458ac6f0_32) == 1640, "");
struct s_1458ac6f0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458ac6f0_33) == 40, "");

int8_t sub_1458ac6f0(uint32_t a1);

#ifdef __cplusplus
}
#endif

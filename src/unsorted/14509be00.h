#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14509be00_32 s_1400095a0_32
#define s_14509be00_35 s_14012c050_35

struct s_14509be00_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14509be00_33) == 256, "");
struct s_14509be00_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14509be00_34) == 40, "");

int32_t sub_14509be00(uint64_t a1);

#ifdef __cplusplus
}
#endif

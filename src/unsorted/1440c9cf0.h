#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440c9cf0_32 s_140051d40_34
#define s_1440c9cf0_33 s_1400019e0_34
#define s_1440c9cf0_34 s_1400019e0_34
#define s_1440c9cf0_35 s_1400019e0_34

struct s_1440c9cf0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4648];
    uint32_t f0x1260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440c9cf0_0) == 4708, "");

struct s_1440c9cf0_0;

int32_t sub_1440c9cf0(struct s_1440c9cf0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif

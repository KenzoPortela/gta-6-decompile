#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b068a0_32 s_1400095e0_32
#define s_142b068a0_33 s_14041bc50_35
#define s_142b068a0_35 s_1400095e0_32

struct s_142b068a0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b068a0_34) == 64, "");

uint64_t sub_142b068a0(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145469090_32 s_1400262f0_0
#define s_145469090_33 s_1408fec60_37
#define s_145469090_34 s_1400095e0_32
#define s_145469090_35 s_1400095e0_32

struct s_145469090_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[116];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145469090_0) == 152, "");

struct s_145469090_0;

int8_t sub_145469090(struct s_145469090_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

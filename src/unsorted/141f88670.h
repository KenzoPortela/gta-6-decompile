#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f88670_32 s_1400016d0_33
#define s_141f88670_0 s_140407090_0
#define s_141f88670_1 s_140e1fe20_0
#define s_141f88670_33 s_140007b80_0

struct s_141f88670_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[92];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f88670_34) == 164, "");

struct s_140407090_0;
struct s_140e1fe20_0;

int32_t sub_141f88670(struct s_141f88670_0 *a1, struct s_141f88670_1 *a2);

#ifdef __cplusplus
}
#endif

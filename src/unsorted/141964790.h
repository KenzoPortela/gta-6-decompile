#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141964790_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[60];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[168];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[204];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141964790_0) == 480, "");

struct s_141964790_0;

extern const v256_t g_1461823e0;
extern const v256_t g_146182400;
extern const v256_t g_146182420;
extern const v256_t g_146182440;
extern const v256_t g_146182460;
extern const v256_t g_146182480;
extern const uint8_t g_1466a2cd0[];

void sub_141964790(struct s_141964790_0 *a1);

#ifdef __cplusplus
}
#endif

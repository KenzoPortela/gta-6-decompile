#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f36140_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    union { uint64_t f0x28_64; double f0x28_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f36140_1) == 48, "");
struct s_145f36140_32 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[464];
    uint32_t f0x240_32;
    uint32_t f0x244_32;
    uint8_t _pad_0x248[8];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f36140_32) == 600, "");
#define s_145f36140_0 class_146707380

#define s_145f36140_0 class_146707380
struct class_146707380;
struct s_145f36140_1;

uint128_t sub_145f36140(struct s_145f36140_0 *a1, struct s_145f36140_1 *a2, float a3, void *a4);

#ifdef __cplusplus
}
#endif

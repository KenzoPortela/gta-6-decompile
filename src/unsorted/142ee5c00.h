#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ee5c00_0 s_1400262f0_0

struct s_142ee5c00_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[7];
    uint8_t f0x47_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee5c00_1) == 72, "");

struct s_1400262f0_0;
struct s_142ee5c00_1;

int32_t sub_142ee5c00(struct s_142ee5c00_0 *a1, struct s_142ee5c00_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif

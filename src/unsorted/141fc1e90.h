#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc1e90_32 s_1400016d0_33

struct s_141fc1e90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc1e90_0) == 64, "");

struct s_141fc1e90_0;

int32_t sub_141fc1e90(struct s_141fc1e90_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

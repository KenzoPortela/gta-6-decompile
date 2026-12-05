#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f175e0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f175e0_0) == 10, "");
struct s_145f175e0_32 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f175e0_32) == 94, "");

struct s_145f175e0_0;

int32_t sub_145f175e0(struct s_145f175e0_0 *a1);

#ifdef __cplusplus
}
#endif

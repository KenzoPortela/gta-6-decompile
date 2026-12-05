#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f05740_1 s_140c8f740_41

struct s_145f05740_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f05740_0) == 24, "");
struct s_145f05740_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f05740_32) == 36, "");

struct s_145f05740_0;
struct s_140c8f740_41;

uint64_t sub_145f05740(struct s_145f05740_0 *a1, struct s_145f05740_1 *a2);

#ifdef __cplusplus
}
#endif

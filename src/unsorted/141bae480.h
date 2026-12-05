#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bae480_34 s_1400ca9a0_35
#define s_1401ef860_0 s_1401ea720_1

struct s_141bae480_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bae480_32) == 16, "");
struct s_141bae480_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bae480_33) == 36, "");

struct s_1401ea720_1;

int32_t sub_141bae480(struct s_1401ef860_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

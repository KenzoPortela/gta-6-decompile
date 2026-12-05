#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d2dce0_33 s_14007ee40_1
#define s_141d2dce0_35 s_14007ee40_1

struct s_141d2dce0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d2dce0_32) == 32, "");
struct s_141d2dce0_34 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d2dce0_34) == 32, "");

uint64_t sub_141d2dce0(void);

#ifdef __cplusplus
}
#endif

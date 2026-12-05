#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14447b2d0_32 s_140c272f0_34
#define s_14447b2d0_33 s_140040120_33

struct s_14447b2d0_34 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[536];
    uint32_t f0x238_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447b2d0_34) == 572, "");
struct s_14447b2d0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[240];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447b2d0_35) == 260, "");

int8_t sub_14447b2d0(uint32_t a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif

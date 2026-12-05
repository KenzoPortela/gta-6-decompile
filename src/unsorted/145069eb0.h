#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145069eb0_34 s_1409d8470_35

struct s_145069eb0_32 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145069eb0_32) == 4296, "");
struct s_145069eb0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145069eb0_33) == 24, "");

uint64_t sub_145069eb0(uint32_t a1);

#ifdef __cplusplus
}
#endif

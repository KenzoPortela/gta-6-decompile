#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be6d00_34 s_1400c87d0_33

struct s_144be6d00_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be6d00_32) == 88, "");
struct s_144be6d00_33 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be6d00_33) == 352, "");

int8_t sub_144be6d00(void *a1);

#ifdef __cplusplus
}
#endif

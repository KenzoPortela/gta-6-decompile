#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420587e0_34 s_1409d8470_35
#define s_1420587e0_35 s_1401457e0_35

struct s_1420587e0_32 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420587e0_32) == 4296, "");
struct s_1420587e0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420587e0_33) == 24, "");

int8_t sub_1420587e0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif

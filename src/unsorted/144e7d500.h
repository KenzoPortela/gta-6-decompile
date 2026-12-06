#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e7d500_32 s_140096f50_41
#define s_144e7d500_35 s_140014c60_34

struct s_144e7d500_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7d500_33) == 16, "");
struct s_144e7d500_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7d500_34) == 48, "");

uint64_t sub_144e7d500(int32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

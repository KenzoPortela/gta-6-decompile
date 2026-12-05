#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a9f860_0 s_140007b80_0
#define s_144a9f860_33 s_14000b830_32

struct s_144a9f860_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a9f860_32) == 160, "");

struct s_140007b80_0;

extern const uint8_t g_1466cea10[];
extern const uint8_t g_1466cea20[];

void sub_144a9f860(struct s_144a9f860_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif

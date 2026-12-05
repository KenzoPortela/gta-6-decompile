#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144516d00_32 s_140001440_32

struct s_144516d00_33 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144516d00_33) == 4280, "");
struct s_144516d00_34 {
    uint8_t _pad_0x0[3968];
    uint64_t f0xf80_64;
    uint8_t _pad_0xf88[176];
    uint64_t f0x1038_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144516d00_34) == 4160, "");

int8_t sub_144516d00(uint8_t a1, void *a2);

#ifdef __cplusplus
}
#endif

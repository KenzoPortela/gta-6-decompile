#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fcc220_0 s_14184dc80_0
#define s_141fcc220_33 s_14000b810_32
#define s_144da54f0_1 s_140034e90_1

struct s_141fcc220_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fcc220_32) == 176, "");

struct s_14184dc80_0;
struct s_140034e90_1;

void sub_141fcc220(struct s_141fcc220_0 *a1, struct s_144da54f0_1 *a2);

#ifdef __cplusplus
}
#endif

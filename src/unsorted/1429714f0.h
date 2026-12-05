#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429714f0_32 s_140001550_32
#define s_1429714f0_33 s_140003a10_33
#define s_1429714f0_34 s_140003fc0_33
#define s_1429714f0_35 s_1400019e0_34
#define s_1429714f0_36 s_140002320_36
#define s_1429714f0_37 s_140001440_34
#define s_1400f9050_1 s_1400016d0_33

struct s_1429714f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4280];
    uint64_t f0x10c8_64;
    uint8_t _pad_0x10d0[12];
    uint32_t f0x10dc_32;
    uint32_t f0x10e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429714f0_0) == 4324, "");

struct s_1400016d0_33;
struct s_1429714f0_0;

void *sub_1429714f0(struct s_1429714f0_0 *a1, struct s_1400f9050_1 *a2);

#ifdef __cplusplus
}
#endif

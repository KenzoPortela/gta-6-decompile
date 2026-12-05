#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a61910_0 s_140005030_32
#define s_144a61910_32 s_140001440_34
#define s_144a61910_33 s_140001440_32
#define s_144a61910_34 s_140002320_36
#define s_144a61a20_0 s_1400b1370_33
#define s_144a61a20_32 s_1400019e0_34
#define s_144a61a20_33 s_1400019e0_34

struct s_144a61910_35 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[180];
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a61910_35) == 496, "");

struct s_140005030_32;
struct s_1400b1370_33;

void sub_144a61910(struct s_144a61910_0 *a1);
void *sub_144a61a10(uint32_t a1, uint64_t a2);
void sub_144a61a20(struct s_144a61a20_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

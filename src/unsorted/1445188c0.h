#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445188c0_35 s_1400016d0_33
#define s_1445188c0_32 s_140001440_32
#define s_1402a6520_1 s_14007c4d0_32

struct s_1445188c0_33 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445188c0_33) == 4280, "");
struct s_1445188c0_34 {
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[2696];
    uint64_t f0xf70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445188c0_34) == 3960, "");

struct s_14007c4d0_32;

int8_t sub_1445188c0(uint8_t a1, struct s_1402a6520_1 *a2);

#ifdef __cplusplus
}
#endif

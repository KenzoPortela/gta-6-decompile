#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440b55d0_32 s_140001440_32
#define s_1440b55d0_34 s_14003d350_38
#define s_1440b55d0_35 s_140e2dda0_44
#define s_1440b55d0_36 s_140001440_34
#define s_1440b55d0_37 s_1400019e0_34

struct s_1440b55d0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440b55d0_0) == 24, "");
struct s_1440b55d0_33 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440b55d0_33) == 48, "");

struct s_1440b55d0_0;

uint64_t sub_1440b55d0(struct s_1440b55d0_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440f2310_32 s_140001440_32
#define s_1440f2310_33 s_1403b4b40_33
#define s_1440f2310_34 s_140578680_32
#define s_1440f2310_35 s_140a927f0_32

struct s_1440f2310_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[31];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[31];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f2310_0) == 97, "");

struct s_1440f2310_0;

void sub_1440f2310(struct s_1440f2310_0 *a1, void *a2, void *a3);
int8_t sub_1440f24a0(void *a1);

#ifdef __cplusplus
}
#endif

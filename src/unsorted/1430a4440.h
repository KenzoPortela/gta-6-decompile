#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430a4440_32 s_1400525e0_35
#define s_1430a4440_1 s_1411e1080_1
#define s_1430a4440_33 s_140001440_32
#define s_1430a4440_34 s_1403b4e50_32

struct s_1430a4440_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[632];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[405];
    uint8_t f0x42d_8;
    uint8_t _pad_0x42e[6];
    uint8_t f0x434_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430a4440_0) == 1077, "");

struct s_1430a4440_0;
struct s_1411e1080_1;

void sub_1430a4440(struct s_1430a4440_0 *a1, struct s_1430a4440_1 *a2);

#ifdef __cplusplus
}
#endif

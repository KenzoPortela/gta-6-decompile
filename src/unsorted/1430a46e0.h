#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430a46e0_1 s_1403b4e50_1
#define s_1430a46e0_32 s_1403b4e50_32

struct s_1430a46e0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[632];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[405];
    uint8_t f0x42d_8;
    uint8_t _pad_0x42e[6];
    uint8_t f0x434_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430a46e0_0) == 1077, "");

struct s_1430a46e0_0;
struct s_1403b4e50_1;

void sub_1430a46e0(struct s_1430a46e0_0 *a1, struct s_1430a46e0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

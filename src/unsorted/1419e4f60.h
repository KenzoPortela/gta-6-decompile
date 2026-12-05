#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419e4f60_1 s_1419e4ba0_1
#define s_1419e4f60_32 s_1400027a0_34
#define s_1419e4f60_33 s_140001440_34
#define s_1419e4f60_34 s_14005d3e0_39
#define s_1419e50c0_32 s_1403d9640_32

struct s_1419e5110_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2008];
    uint64_t f0x7f0_64;
    uint8_t _pad_0x7f8[435];
    uint8_t f0x9ab_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419e5110_0) == 2476, "");

struct s_1419e4ba0_1;
struct s_1419e5110_0;

void sub_1419e4f60(uint64_t a1, struct s_1419e4f60_1 *a2, uint8_t a3, uint8_t a4);
void sub_1419e50c0(uint32_t a1, uint32_t a2, uint64_t a3);
void sub_1419e5110(struct s_1419e5110_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif

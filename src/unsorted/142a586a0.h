#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a58780_0 s_1400262f0_0
#define s_142a587a0_0 s_141cfc1e0_33
#define s_142a587a0_1 s_140007b80_0

struct s_142a586a0_32 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[116];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[28];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a586a0_32) == 304, "");

struct s_1400262f0_0;
struct s_141cfc1e0_33;
struct s_140007b80_0;

void *sub_142a586a0(void *a1, uint64_t a2);
void sub_142a58780(struct s_142a58780_0 *a1, void *a2);
void sub_142a587a0(struct s_142a587a0_0 *a1, struct s_142a587a0_1 *a2);
int8_t sub_142a587f0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif

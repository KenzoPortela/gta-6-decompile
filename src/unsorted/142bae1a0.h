#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bae1a0_0 s_140241810_32

struct s_142bae290_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bae290_32) == 24, "");
struct s_142bae290_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bae290_33) == 24, "");

struct s_140241810_32;

void sub_142bae1a0(struct s_142bae1a0_0 *a1, uint32_t a2);
void sub_142bae1e0(void *a1, uint32_t a2);
void *sub_142bae1f0(uint32_t a1);
int8_t sub_142bae290(uint32_t a1);

#ifdef __cplusplus
}
#endif

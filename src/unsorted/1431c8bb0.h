#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431c8bb0_32 s_1400262f0_0
#define s_1431c8bb0_33 s_140073030_34
#define s_1431c8eb0_33 s_140026270_2

struct s_1431c8eb0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c8eb0_2) == 18, "");
struct s_1431c8eb0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c8eb0_32) == 28, "");

struct s_1431c8eb0_2;

uint64_t sub_1431c8bb0(uint32_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6);
int8_t sub_1431c8eb0(void *a1, void *a2, struct s_1431c8eb0_2 *a3);

#ifdef __cplusplus
}
#endif

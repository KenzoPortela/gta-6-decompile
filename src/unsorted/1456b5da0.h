#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456b5da0_0 s_1403843d0_0
#define s_1456b5da0_32 s_1400189b0_35
#define s_1456b5da0_33 s_1400189b0_35
#define s_1456b5da0_35 s_1400189b0_35
#define s_1456b5da0_36 s_1400189b0_35
#define s_1456b5da0_37 s_1400189b0_35
#define s_1456b5da0_39 s_1400189b0_35
#define s_1456b5da0_40 s_1400189b0_35
#define s_141c02920_0 s_1403843d0_0

struct s_1456b5da0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b5da0_34) == 32, "");
struct s_1456b5da0_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b5da0_38) == 32, "");

struct class_1465e7f00;
struct s_14016e410_3;
struct s_1403843d0_0;
struct s_1403843d0_0;

void sub_1456b5da0(struct s_1456b5da0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint8_t a5, uint32_t a6);
uint64_t sub_1456b6600(uint64_t a1, uint32_t a2);
struct class_1465e7f00 *sub_1456b6630(struct class_1465e7f00 *a1, uint32_t a2);
void sub_1456b6660(struct s_141c02920_0 *a1, void *a2, struct s_14016e410_3 *a3);

#ifdef __cplusplus
}
#endif

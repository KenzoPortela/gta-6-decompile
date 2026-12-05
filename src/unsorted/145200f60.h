#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145201580_3 s_1420721a0_1
#define s_145200f60_0 s_142070830_0
#define s_145200f60_1 s_140005a50_0
#define s_145200f60_2 s_140005a50_0
#define s_145201580_0 s_140004ce0_1
#define s_145201580_1 s_14005f8f0_1
#define s_145201580_34 s_1420721a0_32

struct s_145201580_32 {
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145201580_32) == 48, "");
struct s_145201580_33 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145201580_33) == 56, "");

struct s_142070830_0;
struct s_140005a50_0;
struct s_140005a50_0;
struct s_140004ce0_1;
struct s_14005f8f0_1;
struct s_1420721a0_1;

int8_t sub_145200f60(struct s_145200f60_0 *a1, struct s_145200f60_1 *a2, struct s_145200f60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8);
void sub_145201580(struct s_145201580_0 *a1, struct s_145201580_1 *a2, uint64_t a3, struct s_145201580_3 *a4);

#ifdef __cplusplus
}
#endif

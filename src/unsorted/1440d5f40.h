#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440d6010_33 s_1402c2770_0
#define s_1440d5f40_32 s_140001440_34
#define s_1440d6010_1 s_140006c10_32

struct s_1440d5f40_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[59];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t f0x42_8;
    uint8_t f0x43_8;
    uint8_t f0x44_8;
    uint8_t f0x45_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d5f40_0) == 70, "");
struct s_1440d6010_32 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[225];
    uint8_t f0x181_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d6010_32) == 386, "");
#define s_1440d6010_0 class_1462e6510

struct s_1440d5f40_0;
#define s_1440d6010_0 class_1462e6510
struct class_1462e6510;
struct s_140006c10_32;

void sub_1440d5f40(struct s_1440d5f40_0 *a1);
void sub_1440d6010(struct s_1440d6010_0 *a1, struct s_1440d6010_1 *a2, uint8_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif

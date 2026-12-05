#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c71c10_2 s_1400016d0_33
#define s_141c72110_0 s_1400016d0_33
#define s_141c71c10_0 s_14003bf10_33
#define s_141c71c10_32 s_1400019e0_34

struct s_141c71c10_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[46];
    uint8_t f0x36_8;
    uint8_t _pad_0x37[95];
    uint8_t f0x96_8;
    uint8_t _pad_0x97[25];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c71c10_1) == 180, "");
#define s_141c72110_32 class_1463e5de0

struct class_1462e6510;
struct s_14003bf10_33;
struct s_141c71c10_1;
struct s_1400016d0_33;

extern const uint8_t g_146159b30[];

void sub_141c71c10(struct s_141c71c10_0 *a1, struct s_141c71c10_1 *a2, struct class_1462e6510 *a3);
int32_t sub_141c72100(uint32_t a1);
int32_t sub_141c72110(struct s_141c72110_0 *a1);

#ifdef __cplusplus
}
#endif

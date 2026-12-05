#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144815f50_33 s_140878bb0_32
#define s_1448163c0_33 s_140878bb0_32
#define s_144815ec0_2 s_140014c50_0
#define s_144815f50_35 s_144815f50_34
#define s_1448163c0_34 s_144815f50_34
#define s_1448163c0_35 s_144815f50_34
#define s_144816830_33 s_140057c80_38
#define s_144816830_34 s_140d0ee20_33
#define s_144816830_35 s_140014650_34
#define s_144816830_36 s_140025f40_2
#define s_144816830_37 s_140014650_34
#define s_144816830_38 s_140025f40_2
#define s_144816e70_33 s_140057c80_38
#define s_144816e70_34 s_140d0ee20_33
#define s_144816e70_35 s_140014650_34
#define s_144816e70_36 s_140025f40_2
#define s_144816e70_37 s_140014650_34
#define s_144816e70_38 s_140025f40_2

struct s_144815f50_34 {
    uint8_t _pad_0x0[8232];
    uint64_t f0x2028_64;
    uint32_t f0x2030_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144815f50_34) == 8244, "");
struct s_144816830_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144816830_32) == 72, "");
struct s_144816e70_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144816e70_32) == 72, "");
#define s_144815f50_32 class_14667eb80
#define s_1448163c0_32 class_14667eb80
#define s_144815f50_0 class_14667eea0
#define s_1448163c0_0 class_14667eea0

struct s_140014c50_0;
#define s_144815f50_0 class_14667eea0
struct class_14667eea0;
#define s_1448163c0_0 class_14667eea0
struct class_14667eea0;

void sub_144815ec0(struct s_144815f50_0 *a1, uint128_t a2, struct s_144815ec0_2 *a3, uint8_t a4);
void sub_144815f50(struct s_144815f50_0 *a1, uint128_t a2, uint64_t a3);
void sub_1448163c0(struct s_1448163c0_0 *a1, uint128_t a2, uint64_t a3);
void sub_144816830(void *a1, uint64_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8);
void sub_144816e70(void *a1, uint64_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif

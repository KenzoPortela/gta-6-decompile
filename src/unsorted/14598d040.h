#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14598d2a0_34 s_1400016d0_33
#define s_14598d600_1 s_1400016d0_33
#define s_14598d600_33 s_1400016d0_33
#define s_14598d7d0_1 s_1400016d0_33
#define s_14598d080_32 s_14196f770_32
#define s_14598d2a0_35 s_14196f770_32
#define s_14598d920_32 s_14196f770_32
#define s_14598d080_33 s_14196fa40_32
#define s_14598d2a0_32 s_14196fa40_32
#define s_14598d080_35 s_141a49f80_43
#define s_14598d080_36 s_141a49f80_43
#define s_14598d540_0 s_141c94530_0
#define s_14598d850_0 s_141c94530_0
#define s_14598db00_0 s_141c94530_0
#define s_14598db00_32 s_141c94530_32
#define s_14598d2a0_33 s_14003d350_38
#define s_14598d780_2 s_14003d350_38
#define s_14598d780_32 s_140082570_33
#define s_141c94960_2 s_140316980_32

struct s_14598d080_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[215];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14598d080_34) == 304, "");
struct s_14598d600_3 {
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[40];
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14598d600_3) == 496, "");
struct s_14598d600_32 {
    uint8_t _pad_0x0[2656];
    uint64_t f0xa60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14598d600_32) == 2664, "");
#define s_14598d080_0 class_1465bf0d0
#define s_14598d2a0_0 class_1465bf0d0
#define s_14598d600_0 class_1465bf0d0
#define s_14598d780_0 class_1465bf0d0
#define s_14598d920_0 class_1465bf0d0

struct class_1465bf0d0;
struct s_141c94530_0;
struct s_140316980_32;
struct s_141c94530_0;
struct s_1400016d0_33;
struct s_14598d600_3;
struct s_14003d350_38;
struct s_1400016d0_33;
struct s_141c94530_0;
struct s_141c94530_0;

void sub_14598d080(struct class_1465bf0d0 *a1);
int32_t sub_14598d2a0(struct class_1465bf0d0 *a1);
void sub_14598d540(struct s_14598d540_0 *a1);
void sub_14598d600(struct class_1465bf0d0 *a1, struct s_14598d600_1 *a2, struct s_141c94960_2 *a3, struct s_14598d600_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7);
uint128_t sub_14598d770(void *a1, void *a2);
void *sub_14598d780(struct class_1465bf0d0 *a1, uint32_t a2, struct s_14598d780_2 *a3, struct s_14598d780_2 *a4);
void sub_14598d7d0(struct s_141c94530_0 *a1, struct s_14598d7d0_1 *a2, struct s_141c94960_2 *a3, uint32_t a4);
void sub_14598d850(struct s_14598d850_0 *a1, void *a2, void *a3);
float sub_14598d920(struct class_1465bf0d0 *a1, void *a2);
void sub_14598db00(struct s_14598db00_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

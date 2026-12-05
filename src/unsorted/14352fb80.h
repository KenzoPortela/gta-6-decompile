#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14352fc10_1 s_1400016d0_33
#define s_14352fcf0_1 s_1400016d0_33
#define s_14352fcf0_38 s_1400016d0_33
#define s_14352fb80_32 s_140001550_32
#define s_14352fb80_33 s_140003a10_33
#define s_14352fc10_2 s_140001830_35
#define s_14352fcf0_0 s_14000a5e0_0
#define s_14352fcf0_2 s_140005030_32
#define s_14352fcf0_34 s_140057c80_38
#define s_14352fcf0_37 s_1401d04d0_50
#define s_14352fcf0_39 s_140f00f50_32
#define s_14352fcf0_41 s_14018d010_32
#define s_14352fcf0_42 s_140001440_34
#define s_14352fcf0_43 s_141b971a0_32
#define s_14352ff90_32 s_140001550_32
#define s_14352ff90_33 s_140003a10_33

struct s_14352fcf0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14352fcf0_32) == 282, "");
struct s_14352fcf0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14352fcf0_33) == 24, "");
struct s_14352fcf0_35 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[801];
    uint8_t f0x34d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14352fcf0_35) == 846, "");
struct s_14352fcf0_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14352fcf0_40) == 24, "");
#define s_14352fcf0_36 class_1463e5de0
#define s_14352fc10_0 class_146419660

#define s_14352fc10_0 class_146419660
struct class_146419660;
struct s_1400016d0_33;
struct s_140001830_35;
struct s_14000a5e0_0;
struct s_1400016d0_33;
struct s_140005030_32;

void sub_14352fb80(struct s_14352fc10_0 *a1, struct s_14352fc10_1 *a2, struct s_14352fc10_2 *a3, uint8_t a4, uint32_t a5, uint64_t a6);
void sub_14352fc10(struct s_14352fc10_0 *a1, struct s_14352fc10_1 *a2, struct s_14352fc10_2 *a3, uint8_t a4, uint8_t a5, uint32_t a6, uint64_t a7);
int32_t sub_14352fcf0(struct s_14352fcf0_0 *a1, struct s_14352fcf0_1 *a2, struct s_14352fcf0_2 *a3);
void sub_14352ff90(struct s_14352fc10_0 *a1, struct s_14352fc10_1 *a2, struct s_14352fc10_2 *a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif

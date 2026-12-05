#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141525850_2 s_1400016d0_33
#define s_141525930_2 s_1400016d0_33
#define s_141525930_3 s_1400016d0_33
#define s_141525850_1 s_14013ffb0_0
#define s_141525930_1 s_1400b0140_32
#define s_140dcee80_0 s_1400016d0_33
#define s_140dcee80_3 s_1403c5e10_32
#define s_141318400_0 s_140085e10_32
#define s_141318400_2 s_1400016d0_33

struct s_1415257a0_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415257a0_32) == 186, "");
struct s_141525850_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525850_32) == 162, "");
struct s_141525930_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint16_t f0xd0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525930_32) == 210, "");
#define s_1415256b0_0 class_14632faf0
#define s_1415257a0_0 class_14632faf0

struct class_14632faf0;
struct s_1400016d0_33;
struct s_1403c5e10_32;
struct s_140085e10_32;
struct s_1400016d0_33;
struct s_14013ffb0_0;
struct s_1400016d0_33;
struct s_1400b0140_32;
struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_1415256b0(struct class_14632faf0 *a1, void *a2);
void sub_141525790(void *a1, struct s_141318400_0 *a2, struct s_141318400_2 *a3);
void sub_1415257a0(struct class_14632faf0 *a1, void *a2, struct s_140dcee80_3 *a3, void *a4);
void sub_141525850(void *a1, struct s_141525850_1 *a2, struct s_141525850_2 *a3, struct s_140dcee80_0 *a4, uint8_t a5);
void sub_141525930(void *a1, struct s_141525930_1 *a2, struct s_141525930_2 *a3, struct s_141525930_3 *a4);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445ba6f0_0 s_1402bcf00_0
#define s_1445ba770_0 s_1402bcf00_0
#define s_1445baa10_0 s_1402bcf00_0
#define s_1445ba5f0_32 s_1402bd670_32
#define s_1445ba5f0_34 s_1402bd670_32
#define s_1445ba5f0_0 s_1402be3d0_32
#define s_1445b9d80_1 s_1445b2010_2
#define s_1445bab30_1 s_1445b2010_2
#define s_1445b9d80_32 s_1445b8c30_32
#define s_1445b9d80_33 s_1401db080_33
#define s_1445bac10_2 s_1445ba030_2
#define s_1445ba030_32 s_1400065c0_32
#define s_1445ba030_34 s_1400560b0_39
#define s_1445ba350_32 s_14000c2f0_34
#define s_1445ba380_1 s_1445b5d80_1
#define s_1445ba5f0_33 s_14002dec0_2
#define s_1445ba770_32 s_1445b8c30_32
#define s_1445ba7e0_1 s_1401ca7b0_38
#define s_1445ba920_0 s_1445ba7e0_1
#define s_1445ba7e0_32 s_1401db080_33
#define s_1445ba7e0_33 s_140068c00_35
#define s_1445bac10_32 s_14002dec0_2
#define s_1445b2010_2 s_140089a50_32
#define s_14538ddc0_2 s_1445b2010_2

struct s_1445ba030_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445ba030_2) == 37, "");
struct s_1445ba380_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445ba380_32) == 24, "");
struct s_1445ba380_33 {
    uint8_t _pad_0x0[9176];
    uint32_t f0x23d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445ba380_33) == 9180, "");
struct s_1445ba530_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[98];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[82];
    uint16_t f0xbe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445ba530_32) == 192, "");
struct s_1445ba5f0_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445ba5f0_2) == 40, "");
struct s_1445bac10_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445bac10_33) == 64, "");
#define s_1445ba7e0_0 class_146635100
#define s_1445ba030_33 class_14663d2d0
#define s_1445ba460_32 class_14663d2d0
#define s_1445ba6f0_32 class_14663d2d0

struct class_146635100;
struct class_146637080;
struct s_140089a50_32;
struct s_1445ba030_2;
struct s_1445b5d80_1;
struct s_1402be3d0_32;
struct s_1445ba5f0_2;
struct s_1402bcf00_0;
struct s_1402bcf00_0;
#define s_1445ba7e0_0 class_146635100
struct class_146635100;
struct s_1401ca7b0_38;
struct s_1401ca7b0_38;
struct s_1402bcf00_0;
struct s_140089a50_32;
struct s_1445ba030_2;
struct s_140089a50_32;

void sub_1445ba5f0(struct s_1445ba5f0_0 *a1, void *a2, struct s_1445ba5f0_2 *a3);
void sub_1445ba6f0(struct s_1445ba6f0_0 *a1, uint64_t a2, uint64_t a3);
void sub_1445ba770(struct s_1445ba770_0 *a1, void *a2);
void sub_1445ba7e0(struct s_1445ba7e0_0 *a1, struct s_1445ba7e0_1 *a2, struct s_14538ddc0_2 *a3);
void sub_1445ba920(struct s_1445ba920_0 *a1, uint64_t a2);
void sub_1445baa10(struct s_1445baa10_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif

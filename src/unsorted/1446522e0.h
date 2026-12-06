#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144652310_1 s_1400016d0_33
#define s_144652900_1 s_1400016d0_33
#define s_144653060_1 s_1400016d0_33
#define s_144653270_32 s_1400016d0_33
#define s_144652310_2 s_1400028d0_0
#define s_144652900_2 s_1400028d0_0
#define s_144653270_33 s_140439b40_32
#define s_144652310_33 s_140935df0_32
#define s_144652310_36 s_140052c00_37
#define s_144652310_37 s_140002320_36
#define s_144652310_39 s_141a70400_42
#define s_144652900_33 s_140935df0_32
#define s_144652900_34 s_140001440_34
#define s_144653060_34 s_1405bcab0_39
#define s_144653060_36 s_140057c80_38
#define s_1446530f0_33 s_14060db70_39
#define s_1446530f0_35 s_140057c80_38
#define s_140074070_0 s_1400016d0_33
#define s_140acc3f0_1 s_1404610f0_1
#define s_1417107e0_1 s_1400016d0_33
#define s_144ee9d60_1 s_1400016d0_33

struct s_144652310_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[136];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144652310_32) == 176, "");
struct s_144652310_34 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[1242];
    uint16_t f0x2f20_16;
    uint8_t f0x2f22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144652310_34) == 12067, "");
struct s_144652310_35 {
    uint8_t _pad_0x0[9848];
    uint64_t f0x2678_64;
    uint64_t f0x2680_64;
    uint64_t f0x2688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144652310_35) == 9872, "");
struct s_144652310_38 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[424];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144652310_38) == 484, "");
struct s_144652900_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[132];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144652900_32) == 168, "");
struct s_144653060_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144653060_32) == 48, "");
struct s_144653060_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144653060_33) == 48, "");
struct s_144653060_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144653060_35) == 24, "");
struct s_1446530f0_1 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[1262];
    uint16_t f0x2f34_16;
    uint8_t f0x2f36_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446530f0_1) == 12087, "");
struct s_1446530f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446530f0_32) == 282, "");
struct s_1446530f0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446530f0_34) == 24, "");
#define s_1446522e0_0 class_146660100
#define s_144652310_0 class_146660100
#define s_144652900_0 class_146660100
#define s_1446531e0_0 class_146660100
#define s_144653270_0 class_146660100

struct class_146660100;
struct s_1400016d0_33;
struct s_1404610f0_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400028d0_0;
struct s_1400016d0_33;
struct s_1400028d0_0;
struct s_1400016d0_33;
struct s_1446530f0_1;
struct s_1400016d0_33;

void sub_1446522e0(struct class_146660100 *a1);
int8_t sub_144652310(struct class_146660100 *a1, struct s_144652310_1 *a2, struct s_144652310_2 *a3, uint8_t a4);
void sub_144652900(struct class_146660100 *a1, struct s_144652900_1 *a2, struct s_144652900_2 *a3);
int8_t sub_144653060(uint8_t a1, struct s_144653060_1 *a2);
int32_t sub_1446530f0(struct s_140074070_0 *a1, struct s_1446530f0_1 *a2);
int8_t sub_1446531e0(struct class_146660100 *a1, struct s_1417107e0_1 *a2, uint8_t a3);
void sub_144653220(struct s_140acc3f0_1 *a1, struct s_144ee9d60_1 *a2);
int8_t sub_144653270(struct class_146660100 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

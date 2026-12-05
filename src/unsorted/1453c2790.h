#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453c3720_1 s_1400016d0_33
#define s_1453c37e0_32 s_140784b00_0
#define s_1453c2790_33 s_1400027a0_34
#define s_1453c2790_34 s_140001440_34
#define s_1453c2790_35 s_140001440_34
#define s_1453c2790_36 s_140003730_35
#define s_1453c2790_37 s_143064920_0
#define s_1453c2790_38 s_140001440_34
#define s_1453c2790_39 s_140001440_32
#define s_1453c3690_32 s_14000b5b0_33
#define s_1453c3720_0 s_140427a00_2
#define s_1453c3820_0 s_1453c3720_0

struct s_1453c2790_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c2790_32) == 40, "");
struct s_1453c2790_40 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c2790_40) == 4592, "");
struct s_1453c2790_41 {
    uint8_t _pad_0x0[1176];
    union { uint32_t f0x498_32; float f0x498_f32; };
    union { uint32_t f0x49c_32; float f0x49c_f32; };
    uint8_t _pad_0x4a0[4];
    uint8_t f0x4a4_8;
    uint8_t _pad_0x4a5[8];
    uint8_t f0x4ad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c2790_41) == 1198, "");
#define s_1453c3720_32 class_1463e5de0
#define s_1453c3620_0 class_1465ad3a0
#define s_1453c3690_0 class_1465ad8c0

struct class_1465ad3a0;
#define s_1453c3620_0 class_1465ad3a0
struct class_1465ad3a0;
#define s_1453c3690_0 class_1465ad8c0
struct class_1465ad8c0;
struct s_140427a00_2;
struct s_1400016d0_33;
struct s_140427a00_2;

int8_t sub_1453c3620(struct s_1453c3620_0 *a1, uint32_t a2, void *a3, void *a4);
int32_t sub_1453c3690(struct s_1453c3690_0 *a1, int32_t a2);
void sub_1453c3720(struct s_1453c3720_0 *a1, struct s_1453c3720_1 *a2);
int8_t sub_1453c37c0(uint32_t a1);
void *sub_1453c37e0(uint32_t a1);
float sub_1453c3820(struct s_1453c3820_0 *a1, float a2, uint128_t a3);

#ifdef __cplusplus
}
#endif

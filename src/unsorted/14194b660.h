#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14194bb90_1 s_1415b9610_0
#define s_14194bb90_32 s_1415b9610_32
#define s_14194b660_34 s_14000b830_32
#define s_14194bbc0_32 s_14023f840_35
#define s_14194bbc0_33 s_140002320_36
#define s_14194bc60_32 s_1400019e0_34
#define s_14194bc60_33 s_14000b5b0_33
#define s_14194bc60_34 s_14000b830_32

struct s_14194b660_1 {
    uint8_t _pad_0x0[1173];
    uint8_t f0x495_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194b660_1) == 1174, "");
struct s_14194b660_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194b660_32) == 96, "");
struct s_14194b660_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[16];
    uint8_t f0x44_8;
    uint8_t f0x45_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194b660_33) == 70, "");
struct s_14194bc60_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194bc60_0) == 49, "");
#define s_14194b660_35 class_1462e68f0
#define s_14194b660_36 class_1463e5de0

struct class_146704bb0;
struct s_14194b660_1;
struct s_1415b9610_0;
struct s_14194bc60_0;

void sub_14194bb90(void *a1, struct s_14194bb90_1 *a2, uint32_t a3);
uint64_t sub_14194bbc0(void *a1);
int32_t sub_14194bc60(struct s_14194bc60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

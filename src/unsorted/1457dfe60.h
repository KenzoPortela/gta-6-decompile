#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457dfe60_1 s_1400016d0_33
#define s_1457e0230_1 s_1400016d0_33
#define s_1457dfe60_0 s_1424ef550_32
#define s_1457e09b0_0 s_142f38180_32
#define s_1457dfe60_32 s_143f2eb50_32
#define s_1457dfe60_33 s_14006ba10_33
#define s_1457dfe60_35 s_140007210_32
#define s_1457dfe60_36 s_1400019e0_34
#define s_1457e0230_16 s_140132610_33
#define s_1457e0230_32 s_140001550_32
#define s_1457e0230_33 s_1430119e0_37
#define s_1457e0230_34 s_14018d010_32
#define s_1457e0230_35 s_140003a10_33
#define s_1457e0230_36 s_140003fc0_33
#define s_1457e0230_37 s_140127da0_36
#define s_1457e0230_38 s_140003a10_33
#define s_1457e0230_39 s_140003a10_33
#define s_1457e0230_40 s_140d47e90_0
#define s_1457e0230_42 s_14018d010_32

struct s_1457e0230_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e0230_0) == 25, "");
struct s_1457e0230_41 {
    uint8_t _pad_0x0[2];
    uint8_t f0x2_8;
    uint8_t _pad_0x3[221];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e0230_41) == 228, "");
struct s_1457e09b0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e09b0_1) == 16, "");
#define s_1457dfe60_34 class_146208640

struct s_1424ef550_32;
struct s_1400016d0_33;
struct s_1457e0230_0;
struct s_1400016d0_33;
struct s_142f38180_32;
struct s_1457e09b0_1;

void sub_1457dfe60(struct s_1457dfe60_0 *a1, struct s_1457dfe60_1 *a2, uint32_t a3);
void sub_1457e0230(struct s_1457e0230_0 *a1, struct s_1457e0230_1 *a2);
void *sub_1457e0990(uint32_t a1);
struct s_1457e09b0_0 *sub_1457e09b0(struct s_1457e09b0_0 *a1, struct s_1457e09b0_1 *a2);

#ifdef __cplusplus
}
#endif

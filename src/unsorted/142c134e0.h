#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c13820_2 s_1400016d0_33
#define s_142c134e0_32 s_1401338a0_32
#define s_142c13820_0 s_142c134e0_33
#define s_142c134e0_34 s_1400019e0_34
#define s_142c134e0_35 s_14014ede0_38
#define s_142c134e0_36 s_14014ede0_38
#define s_142c13780_32 s_140001440_34
#define s_142c13820_32 s_1400095a0_32
#define s_142c13820_35 s_14012c050_35
#define s_142c13820_36 s_1400095a0_32
#define s_142c13820_39 s_14012c050_35
#define s_142c13820_40 s_1401521b0_33

struct s_142c134e0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[28];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[173];
    uint16_t f0xea_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c134e0_33) == 236, "");
struct s_142c13820_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c13820_33) == 256, "");
struct s_142c13820_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c13820_34) == 40, "");
struct s_142c13820_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[240];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c13820_37) == 264, "");
struct s_142c13820_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c13820_38) == 40, "");
#define s_142c13780_33 class_146528800

struct s_142c134e0_33;
struct s_1400016d0_33;

void sub_142c134e0(void);
void sub_142c13780(void *a1);
void sub_142c13820(struct s_142c13820_0 *a1, uint64_t a2, struct s_142c13820_2 *a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141548900_32 s_1400016d0_33
#define s_141548c20_32 s_1400016d0_33
#define s_141548f30_32 s_1400016d0_33
#define s_141549230_32 s_1400016d0_33
#define s_141548f30_33 s_140095710_0
#define s_141548f30_34 s_1400cb5a0_34
#define s_141548900_33 s_140221bf0_33
#define s_141548900_35 s_140004850_16
#define s_141548900_36 s_1400778c0_32
#define s_141548c20_16 s_14014da20_64
#define s_141548c20_33 s_14014da20_64
#define s_141548c90_1 s_14003d350_38
#define s_141548c90_33 s_140001440_34
#define s_141548c90_34 s_1400019e0_34
#define s_141548f30_35 s_14006d3e0_33
#define s_141548f30_36 s_14003aff0_32
#define s_141549230_33 s_14002eb40_36
#define s_141549230_34 s_1404d4da0_42

struct s_141548900_34 {
    uint8_t _pad_0x0[844];
    uint16_t f0x34c_16;
    uint8_t _pad_0x34e[2178];
    uint16_t f0xbd0_16;
    uint16_t f0xbd2_16;
    uint8_t _pad_0xbd4[1];
    uint8_t f0xbd5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141548900_34) == 3030, "");
struct s_141548c90_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141548c90_32) == 72, "");
#define s_141548c20_0 class_1466295a0
#define s_141548f30_0 class_1466295a0
#define s_141549230_0 class_1466295a0

struct class_1466295a0;
struct s_14003d350_38;

extern uint8_t g_149e260b8[];
extern uint32_t g_149e2fe70;

int8_t sub_141548c10(uint8_t a1);
void sub_141548c20(struct class_1466295a0 *a1);
void sub_141548c90(void *a1, struct s_141548c90_1 *a2, uint128_t a3);
void sub_141548f30(struct class_1466295a0 *a1);
void sub_141549230(struct class_1466295a0 *a1);

#ifdef __cplusplus
}
#endif

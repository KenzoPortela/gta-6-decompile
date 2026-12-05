#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14575b470_32 s_140007210_32
#define s_14575b470_33 s_140049ac0_32
#define s_14575b470_34 s_14004a9e0_33
#define s_14575b680_33 s_140049ac0_32
#define s_14575b680_34 s_14004a9e0_33
#define s_14575b680_35 s_14018f890_1

struct s_14575b470_35 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14575b470_35) == 76, "");
struct s_14575b680_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1408];
    union { uint32_t f0x590_32; float f0x590_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14575b680_32) == 1428, "");
#define s_14575b470_0 class_1462e6510
#define s_14575b680_0 class_1462e6510

#define s_14575b470_0 class_1462e6510
struct class_1462e6510;
#define s_14575b680_0 class_1462e6510
struct class_1462e6510;

void sub_14575b470(struct s_14575b470_0 *a1, uint8_t a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
void sub_14575b680(struct s_14575b680_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif

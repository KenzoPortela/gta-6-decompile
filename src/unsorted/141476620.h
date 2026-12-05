#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141476620_0 s_1400016d0_33
#define s_141476b70_0 s_140030170_0
#define s_141476ba0_32 s_140118cb0_49
#define s_140066b50_0 s_14004d4a0_0

struct s_141476620_1 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[3];
    uint8_t f0x1f_8;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141476620_1) == 37, "");

struct s_14004d4a0_0;
struct s_1400016d0_33;
struct s_141476620_1;
struct s_140030170_0;

void sub_141476620(struct s_141476620_0 *a1, struct s_141476620_1 *a2);
uint64_t sub_141476b70(struct s_141476b70_0 *a1);
int32_t sub_141476ba0(uint32_t a1);
int32_t sub_141476bf0(struct s_140066b50_0 *a1);
int32_t sub_141476c30(uint32_t a1);
int32_t sub_141476c70(struct s_140066b50_0 *a1);

#ifdef __cplusplus
}
#endif

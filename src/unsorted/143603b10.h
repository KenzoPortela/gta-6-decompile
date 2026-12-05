#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143603b10_33 s_1401c24f0_0
#define s_143603b10_34 s_140051d40_34
#define s_143603b10_35 s_1400065c0_32

struct s_143603b10_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143603b10_32) == 49, "");

struct class_1464786e0;
struct s_14004dc20_0;

extern const uint8_t g_14647a790[];

int8_t class_1464786e0__vf5(uint64_t a1, uint32_t a2);
void *class_1464786e0__vf6(uint64_t a1, void *a2);
void sub_143603bf0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

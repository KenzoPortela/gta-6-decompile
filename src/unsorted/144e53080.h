#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e53080_0 s_1400ca9a0_35
#define s_144e530e0_0 s_14006eb50_1

struct s_144e53170_0 {
    uint8_t _pad_0x0[1044];
    uint32_t f0x414_32;
    uint8_t _pad_0x418[1100];
    uint32_t f0x864_32;
    uint8_t _pad_0x868[128];
    uint64_t f0x8e8_64;
    uint32_t f0x8f0_32;
    uint32_t f0x8f4_32;
    uint64_t f0x8f8_64;
    uint8_t f0x900_8;
    uint8_t f0x901_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e53170_0) == 2306, "");
struct s_144e53170_1 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[14];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[27];
    uint8_t f0x2f_8;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e53170_1) == 49, "");

struct s_1400ca9a0_35;
struct s_14006eb50_1;
struct s_144e53170_0;
struct s_144e53170_1;

void *sub_144e53080(struct s_144e53080_0 *a1);
uint64_t sub_144e530b0(uint32_t a1);
void sub_144e530e0(struct s_144e530e0_0 *a1, uint32_t a2);
void *sub_144e53110(uint32_t a1);
int32_t sub_144e53170(struct s_144e53170_0 *a1, struct s_144e53170_1 *a2);
void sub_144e532a0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif

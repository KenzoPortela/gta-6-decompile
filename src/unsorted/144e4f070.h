#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e4f070_32 s_140003ab0_36
#define s_144e4f110_32 s_14001b020_1

struct s_144e4f070_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[82];
    uint8_t f0x62_8;
    uint8_t f0x63_8;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[36];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4f070_0) == 144, "");
#define s_144e4f110_0 class_1462e6510

struct s_144e4f070_0;
#define s_144e4f110_0 class_1462e6510
struct class_1462e6510;

extern v128_t g_14a4a76b0;
extern v128_t g_14a4a76c0;
extern v128_t g_14a4a76d0;
extern v128_t g_14a4a76e0;
extern v128_t g_14a4a76f0;
extern v128_t g_14a4a7700;
extern v128_t g_14a4a7710;

void sub_144e4f070(struct s_144e4f070_0 *a1);
int8_t sub_144e4f110(struct s_144e4f110_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

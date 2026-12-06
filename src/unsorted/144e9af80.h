#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e9b250_0 s_1400016d0_33
#define s_144e9af80_34 s_140052c00_32
#define s_144e9af80_32 s_140051d40_34
#define s_144e9af80_33 s_1400019e0_34
#define s_144e9b250_32 s_140001830_35
#define s_144e9b250_33 s_140001830_35
#define s_144e9b370_32 s_14000bb80_33
#define s_144e9b370_34 s_14001a900_38

struct s_144e9b370_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9b370_0) == 56, "");
struct s_144e9b370_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9b370_33) == 16, "");
#define s_144e9af80_0 class_14633ba20

struct class_14633ba20;
struct s_1400016d0_33;
struct s_144e9b370_0;

void sub_144e9af80(struct class_14633ba20 *a1, uint32_t a2);
uint64_t sub_144e9b230(void *a1, struct s_144e9b250_0 *a2);
int32_t sub_144e9b250(struct s_144e9b250_0 *a1);
int8_t sub_144e9b300(void *a1);
int32_t sub_144e9b370(struct s_144e9b370_0 *a1);

#ifdef __cplusplus
}
#endif

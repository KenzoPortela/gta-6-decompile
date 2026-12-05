#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144991200_0 s_140f063f0_1
#define s_144991200_1 s_140014c20_0
#define s_144991200_33 s_1405f3eb0_32
#define s_144991200_34 s_140003fc0_36
#define s_144991200_36 s_1401eaa10_33
#define s_144991200_37 s_1400df830_33
#define s_140f063f0_1 s_140001440_32

struct s_144991200_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144991200_32) == 34, "");
struct s_144991200_35 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144991200_35) == 7864, "");
struct s_144991200_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144991200_38) == 16, "");

struct s_140001440_32;
struct s_140014c20_0;

uint64_t sub_144991200(struct s_144991200_0 *a1, struct s_144991200_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif

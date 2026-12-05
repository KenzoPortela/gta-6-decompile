#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fc99e0_0 s_140007210_32
#define s_144fc99e0_33 s_14004cb50_0
#define s_144fc9a80_0 s_142864e40_32

struct s_144fc99e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc99e0_32) == 24, "");
struct s_144fc99e0_34 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[18];
    uint8_t f0x96_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc99e0_34) == 151, "");
#define s_144fc99e0_1 class_1463e2310

#define s_14011b2f0_0 class_1463e2310
struct class_1463e2310;
struct s_140007210_32;
#define s_144fc99e0_1 class_1463e2310
struct class_1463e2310;
struct s_142864e40_32;

void sub_144fc99e0(struct s_144fc99e0_0 *a1, struct s_144fc99e0_1 *a2, uint8_t a3, uint8_t a4);
void sub_144fc9a80(struct s_144fc9a80_0 *a1, struct s_14011b2f0_0 *a2);

#ifdef __cplusplus
}
#endif

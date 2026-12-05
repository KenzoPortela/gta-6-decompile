#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456b2110_33 s_1400016d0_33
#define s_1456b2370_1 s_1400016d0_33
#define s_1456b2110_0 s_1451cabb0_34
#define s_1456b2110_32 s_140001440_34
#define s_1456b2110_34 s_140001440_34
#define s_1456b2110_35 s_140082570_33
#define s_1456b2110_36 s_142058790_33
#define s_1456b2420_2 s_140001830_35
#define s_1456b2420_32 s_1400b2cf0_35
#define s_140872830_3 s_1400016d0_33
#define s_1451cabb0_34 s_144f58270_0

struct s_1456b2420_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b2420_0) == 24, "");

struct class_14626f1a0;
struct s_1400016d0_33;
struct s_144f58270_0;
struct s_1400016d0_33;
struct s_1456b2420_0;
struct s_140001830_35;

extern const uint8_t g_14626f1a0[];

void sub_1456b2110(struct s_1456b2110_0 *a1);
void sub_1456b2420(struct s_1456b2420_0 *a1, void *a2, struct s_1456b2420_2 *a3);

#ifdef __cplusplus
}
#endif

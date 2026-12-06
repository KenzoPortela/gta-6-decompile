#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f58e40_32 s_1400c1000_0
#define s_144f59080_0 s_1400c1000_0
#define s_144f58e00_32 s_14004cb50_0
#define s_144f58e40_0 s_14000bb80_33
#define s_144f58ec0_32 s_14004cb50_0
#define s_144f58f30_0 s_144f58ec0_32
#define s_144f58ec0_33 s_140050480_35
#define s_144f58fb0_32 s_1400c3e00_32
#define s_144f58fb0_33 s_14021d600_32
#define s_144f59080_33 s_14225c060_32
#define s_144f59170_32 s_14004cb50_0
#define s_144f59170_33 s_1400e0280_47
#define s_144f591c0_32 s_14004cb50_0
#define s_144f591c0_33 s_1400e0280_47

struct s_144f58fb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f58fb0_0) == 28, "");
struct s_144f59080_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f59080_32) == 16, "");
#define s_144f58d40_0 class_1465bb960
#define s_144f58d60_0 class_1465bd630

struct class_1465bb960;
struct class_1465bd630;
struct class_1465c25b0;
struct class_1465c2af0;
struct class_1466e1a50;
#define s_144f58d60_0 class_1465bd630
struct class_1465bd630;
struct s_14000bb80_33;
struct s_14004cb50_0;
struct s_144f58fb0_0;
struct s_1400c1000_0;

void sub_144f58d60(struct s_144f58d60_0 *a1);
void *class_1466e1a50__vf6(struct class_1466e1a50 *self);
void sub_144f58e40(struct s_144f58e40_0 *a1);
void class_1466e1a50__vf5(struct class_1466e1a50 *self);
void sub_144f58f30(struct s_144f58f30_0 *a1);
void sub_144f58f60(struct s_144f58fb0_0 *a1);
void class_1465bd630__vf5(struct class_1465bd630 *self);
void sub_144f58fb0(struct s_144f58fb0_0 *a1);
float sub_144f59040(float a1, float a2, float a3);
uint64_t sub_144f59080(struct s_144f59080_0 *a1);
void *class_1465c25b0__vf6(struct class_1465c25b0 *self);
void *class_1465c2af0__vf6(struct class_1465c2af0 *self);

#ifdef __cplusplus
}
#endif

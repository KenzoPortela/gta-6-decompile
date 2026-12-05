#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142df6e10_32 s_1400016d0_33
#define s_142df6db0_32 s_142df6d50_32
#define s_142df6e10_33 s_142df6d50_32
#define s_142df6ef0_34 s_142df6d50_32
#define s_142df7050_32 s_142df6d50_32
#define s_142df70b0_32 s_142df6d50_32
#define s_142df6ef0_32 s_14016fd00_34
#define s_142df6ef0_33 s_14004cb50_0
#define s_142df6ef0_35 s_14000b5b0_32
#define s_141248390_1 s_1400016d0_33

struct s_142df6d50_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[8];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df6d50_32) == 160, "");
#define s_142df6d50_0 class_14637d760
#define s_142df6db0_0 class_14637d760
#define s_142df6e10_0 class_14637d760
#define s_142df6ef0_0 class_14637d760
#define s_142df7050_0 class_14637d760
#define s_142df70b0_0 class_14637d760
#define s_142df7110_0 class_14637d760

struct class_14637d760;
struct s_1400016d0_33;

extern const uint8_t g_146753b1c[];

void sub_142df6d50(struct class_14637d760 *self);
void sub_142df6db0(struct class_14637d760 *self);
void sub_142df6e10(struct class_14637d760 *self);

#ifdef __cplusplus
}
#endif

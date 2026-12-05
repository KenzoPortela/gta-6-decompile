#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141896650_0 s_1400016d0_33
#define s_141896810_1 s_140013e80_0
#define s_141896810_34 s_14002ca80_1
#define s_141896650_32 s_1400019e0_34
#define s_141896650_33 s_140127da0_36
#define s_1450495c0_0 s_1400016d0_33

struct s_141896810_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141896810_32) == 32, "");
#define s_141896810_33 class_146208640
#define s_141896650_3 class_146535930

struct class_146535930;
struct s_1400016d0_33;
struct s_140013e80_0;
struct s_1400016d0_33;

void sub_141896650(struct s_141896650_0 *a1, void *a2, uint16_t a3, struct class_146535930 *a4);
void sub_141896810(struct s_1450495c0_0 *a1, struct s_141896810_1 *a2, void *a3, uint16_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif

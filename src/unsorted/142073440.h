#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142073440_33 s_14006aff0_33
#define s_142073440_35 s_140006c10_32

struct s_142073440_32 {
    uint8_t _pad_0x0[772];
    uint32_t f0x304_32;
    uint64_t f0x308_64;
    uint8_t _pad_0x310[392];
    uint64_t f0x498_64;
    uint16_t f0x4a0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142073440_32) == 1186, "");
struct s_142073440_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[88];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142073440_34) == 113, "");
#define s_142073440_0 class_1462e6510

#define s_142073440_0 class_1462e6510
struct class_1462e6510;

void sub_142073440(struct s_142073440_0 *a1);

#ifdef __cplusplus
}
#endif

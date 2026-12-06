#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1434f57e0_1 s_1400016d0_33
#define s_1434f57e0_32 s_140040610_33

struct s_1434f57e0_33 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434f57e0_33) == 120, "");
#define s_1434f57e0_0 class_1463ca1c0

struct class_146416460;
struct s_1400016d0_33;

int32_t sub_1434f57e0(struct class_146416460 *a1, struct s_1434f57e0_1 *a2);

#ifdef __cplusplus
}
#endif

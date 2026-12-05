#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449d2e80_1 s_1400016d0_33

struct s_1449d2e80_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[1728];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449d2e80_33) == 1800, "");
#define s_1449d2e80_32 class_146628a10
#define s_1449d2e80_0 class_1466a8e70

struct class_1466a8e70;
struct s_1400016d0_33;

void sub_1449d2e80(struct class_1466a8e70 *a1, struct s_1449d2e80_1 *a2);

#ifdef __cplusplus
}
#endif

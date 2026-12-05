#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b56280_0 s_14036ec40_0
#define s_141b56280_33 s_140057970_32
#define s_141b56280_34 s_140003fc0_36

struct s_141b56280_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b56280_32) == 74, "");
#define s_141b56280_1 class_1466978a0

struct s_14036ec40_0;
#define s_141b56280_1 class_1466978a0
struct class_1466978a0;

void sub_141b56280(struct s_141b56280_0 *a1, struct s_141b56280_1 *a2);

#ifdef __cplusplus
}
#endif

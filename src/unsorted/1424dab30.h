#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424dab30_33 s_140151410_33

struct s_1424dab30_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424dab30_0) == 72, "");
#define s_1424dab30_32 class_146628a10

struct class_1461f68d0;
struct s_1424dab30_0;

struct class_1461f68d0 *sub_1424dab30(struct s_1424dab30_0 *a1);

#ifdef __cplusplus
}
#endif

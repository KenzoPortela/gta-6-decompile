#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145365c90_34 s_140006c10_32
#define s_145365c90_35 s_1401506a0_32
#define s_145365c90_36 s_140096f50_141

struct s_145365c90_32 {
    uint8_t _pad_0x0[772];
    uint32_t f0x304_32;
    uint64_t f0x308_64;
    uint8_t _pad_0x310[472];
    uint8_t f0x4e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145365c90_32) == 1257, "");
struct s_145365c90_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145365c90_33) == 113, "");
#define s_145365c90_0 class_14646f650

#define s_145365c90_0 class_14646f650
struct class_14646f650;

int32_t sub_145365c90(struct s_145365c90_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif

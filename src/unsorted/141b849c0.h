#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b849c0_1 s_1400016d0_33
#define s_141b849c0_32 s_14006ea60_32

struct s_141b849c0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[232];
    uint8_t f0x130_8;
    uint8_t _pad_0x131[3];
    union { uint32_t f0x134_32; float f0x134_f32; };
    uint8_t _pad_0x138[248];
    union { uint32_t f0x230_32; float f0x230_f32; };
    uint8_t f0x234_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b849c0_0) == 565, "");
struct s_141b849c0_33 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[360];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b849c0_33) == 489, "");

struct s_141b849c0_0;
struct s_1400016d0_33;

int8_t sub_141b849c0(struct s_141b849c0_0 *a1, struct s_141b849c0_1 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e3f6c0_33 s_14002ca80_1
#define s_142e3f6c0_35 s_14002eb40_35
#define s_142e3f6c0_34 s_140038650_32
#define s_142e3f6c0_0 s_140bb1910_0
#define s_142e3f6c0_36 s_1400095a0_32
#define s_142e3f6c0_39 s_14012c050_35

struct s_142e3f6c0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e3f6c0_37) == 256, "");
struct s_142e3f6c0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e3f6c0_38) == 40, "");
#define s_142e3f6c0_32 class_146208640

struct s_140bb1910_0;

int32_t sub_142e3f6c0(struct s_142e3f6c0_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif

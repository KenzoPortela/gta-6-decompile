#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141defed0_3 s_140164db0_1
#define s_141defed0_33 s_14047c8a0_33
#define s_141defed0_36 s_1400095e0_35

struct s_141defed0_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141defed0_34) == 72, "");
struct s_141defed0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141defed0_35) == 48, "");
struct s_141defed0_38 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141defed0_38) == 72, "");
struct s_141defed0_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141defed0_39) == 64, "");
#define s_141defed0_37 class_1461ecda0
#define s_141defed0_32 class_1461ecdb0

struct s_140164db0_1;

extern uint64_t g_1475eae98;

void *sub_141defed0(uint32_t a1, uint32_t a2, void *a3, struct s_141defed0_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif

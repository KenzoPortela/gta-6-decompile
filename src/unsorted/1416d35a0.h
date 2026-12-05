#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416d35a0_37 s_140337170_32
#define s_1416d35a0_32 s_14035ca10_32
#define s_1416d35a0_0 s_1406f0c70_33
#define s_1416d35a0_33 s_140008a30_3
#define s_1416d35a0_34 s_140008a30_3
#define s_1416d35a0_35 s_140025f40_2

struct s_1416d35a0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d35a0_2) == 32, "");
struct s_1416d35a0_36 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d35a0_36) == 76, "");

struct s_1406f0c70_33;
struct s_1416d35a0_2;

uint64_t sub_1416d35a0(struct s_1416d35a0_0 *a1, void *a2, struct s_1416d35a0_2 *a3);

#ifdef __cplusplus
}
#endif

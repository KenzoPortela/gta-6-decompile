#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14185e550_2 s_140003c30_33

struct s_14185e550_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185e550_0) == 24, "");
struct s_14185e550_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185e550_33) == 72, "");
#define s_14185e550_32 class_1465e67d0

struct s_14185e550_0;
struct s_140003c30_33;

void sub_14185e550(struct s_14185e550_0 *a1, void *a2, struct s_14185e550_2 *a3);

#ifdef __cplusplus
}
#endif

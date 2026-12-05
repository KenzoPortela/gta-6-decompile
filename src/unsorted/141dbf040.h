#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141dbf040_0 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[168];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[176];
    union { uint32_t f0x1f0_32; float f0x1f0_f32; };
    uint32_t f0x1f4_32;
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
    uint8_t _pad_0x200[8];
    uint32_t f0x208_32;
    uint32_t f0x20c_32;
    uint32_t f0x210_32;
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbf040_0) == 536, "");
struct s_141dbf040_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[5416];
    uint32_t f0x1548_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbf040_32) == 5452, "");
struct s_141dbf040_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbf040_33) == 32, "");
#define s_141dbf040_1 class_146706290

struct class_146706290;
struct s_141dbf040_0;

void sub_141dbf040(struct s_141dbf040_0 *a1, struct class_146706290 *a2, float a3);

#ifdef __cplusplus
}
#endif

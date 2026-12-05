#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14518b140_1 {
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint16_t f0x60_16;
    uint8_t f0x62_8;
    uint8_t _pad_0x63[13];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14518b140_1) == 132, "");
#define s_14518b140_0 class_146638e30

#define s_14518b140_0 class_146638e30
struct class_146638e30;
struct s_14518b140_1;

uint64_t sub_14518b140(struct s_14518b140_0 *a1, struct s_14518b140_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif

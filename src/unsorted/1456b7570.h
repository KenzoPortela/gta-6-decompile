#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456b7570_33 s_14001de10_33

struct s_1456b7570_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[52];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[40];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[40];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b7570_0) == 160, "");
struct s_1456b7570_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b7570_1) == 28, "");
struct s_1456b7570_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b7570_32) == 15160, "");

struct s_1456b7570_0;
struct s_1456b7570_1;

uint64_t sub_1456b7570(struct s_1456b7570_0 *a1, struct s_1456b7570_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif

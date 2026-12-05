#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b9b100_1 s_1404d4da0_38
#define s_143b9b100_32 s_143b9b100_16

struct s_143b9b100_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b9b100_2) == 16, "");
struct s_143b9b100_16 {
    uint8_t _pad_0x0[11];
    uint8_t f0xb_8;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t _pad_0xe[22];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[48];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b9b100_16) == 92, "");

struct class_1465349b0;
struct s_1404d4da0_38;
struct s_143b9b100_16;
struct s_143b9b100_2;


#ifdef __cplusplus
}
#endif

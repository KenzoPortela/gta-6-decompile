#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14159d820_34 s_140086830_45
#define s_14159d820_35 s_140086830_45

struct s_14159d820_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d820_0) == 16, "");
struct s_14159d820_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[31];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d820_32) == 72, "");
struct s_14159d820_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[36];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[35];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[25];
    uint8_t f0x8b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159d820_33) == 140, "");

struct s_14159d820_0;

uint64_t sub_14159d7a0(void *a1);
uint64_t sub_14159d820(struct s_14159d820_0 *a1);

#ifdef __cplusplus
}
#endif

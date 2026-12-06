#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144c67a00_16 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[28];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[12];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c67a00_16) == 136, "");
struct s_144c67a00_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c67a00_32) == 64, "");

struct class_146705830;
struct s_144c67a00_16;


#ifdef __cplusplus
}
#endif

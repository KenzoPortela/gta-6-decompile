#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145727cc0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint16_t f0x20_16;
            uint8_t _pad_0x22[222];
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint64_t f0x108_64;
            uint32_t f0x110_32;
            uint8_t _pad_0x114[8];
            uint32_t f0x11c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[33];
            uint8_t f0x21_8;
            uint8_t _pad1_0x22[222];
            uint64_t f0x100_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145727cc0_1) == 288, "");

struct class_146509520;
struct s_145727cc0_1;


#ifdef __cplusplus
}
#endif

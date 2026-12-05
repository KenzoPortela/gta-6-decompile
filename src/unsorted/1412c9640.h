#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1412c9640_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[88];
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[28];
            uint64_t f0x7c_64;
            uint32_t f0x84_32;
            uint8_t _pad_0x88[4];
            uint64_t f0x8c_64;
            uint64_t f0x94_64;
            uint16_t f0x9c_16;
            uint8_t f0x9e_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint32_t f0x98_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c9640_32) == 159, "");

struct class_1463cd210;


#ifdef __cplusplus
}
#endif

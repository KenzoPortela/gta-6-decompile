#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14384a4a0_0 s_140971c60_0
#define s_143849810_1 s_140972380_0
#define s_14384a4a0_1 s_143849810_32
#define s_14384a4a0_2 s_143849810_32

struct s_143849810_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[36];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[136];
            uint32_t f0xb0_32;
            uint64_t f0xb4_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[176];
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143849810_32) == 188, "");
struct s_143849810_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143849810_33) == 16, "");

struct s_140972380_0;
struct s_140971c60_0;
struct s_143849810_32;
struct s_143849810_32;

struct s_143849810_1 *sub_143849810(uint64_t a1, struct s_143849810_1 *a2, void *a3);
uint64_t sub_14384a4a0(struct s_14384a4a0_0 *a1, struct s_14384a4a0_1 *a2, struct s_14384a4a0_2 *a3);

#ifdef __cplusplus
}
#endif

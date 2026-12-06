#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14363d730_3 s_140213530_1
#define s_14363d730_32 s_140001440_32
#define s_14363d730_33 s_140014250_35
#define s_14363d730_35 s_14363d3e0_35

struct s_14363d730_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14363d730_1) == 24, "");
struct s_14363d730_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[260];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[8];
    union { uint32_t f0x118_32; float f0x118_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14363d730_34) == 284, "");

struct s_14363d730_1;
struct s_140213530_1;

uint64_t class_146484250__vf3(uint64_t a1, struct s_14363d730_1 *a2, uint64_t a3, struct s_14363d730_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif

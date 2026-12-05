#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c971d0_32 s_141b6d930_32
#define s_144c971d0_2 s_1400cacd0_33
#define s_144c971d0_33 s_140316980_32
#define s_144c62b70_1 s_1406efa50_0

struct s_144c974b0_32 {
    uint8_t _pad_0x0[572];
    uint32_t f0x23c_32;
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c974b0_32) == 584, "");
struct s_144c97510_32 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[364];
    uint32_t f0x254_32;
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c97510_32) == 608, "");
struct s_144c97570_32 {
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[384];
    uint32_t f0x26c_32;
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c97570_32) == 632, "");

struct class_14670c180;
struct s_1406efa50_0;
struct s_1400cacd0_33;

void sub_144c975d0(struct class_14670c180 *a1);

#ifdef __cplusplus
}
#endif

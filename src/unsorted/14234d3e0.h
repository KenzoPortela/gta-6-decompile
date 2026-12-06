#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14234d3e0_33 s_140150ab0_32
#define s_14234d3e0_34 s_140150ab0_32
#define s_14234d3e0_35 s_140014c60_34

struct s_14234d3e0_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[232];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[8];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14234d3e0_0) == 408, "");
struct s_14234d3e0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14234d3e0_32) == 32, "");
struct s_14234d3e0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14234d3e0_36) == 24, "");

struct class_1461a9ca0;
struct s_14234d3e0_0;

struct class_1461a9ca0 *sub_14234d3e0(struct s_14234d3e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144ff03c0_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff03c0_16) == 48, "");
struct s_144ff03c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff03c0_32) == 48, "");
#define s_144ff03c0_0 class_14641ce20

struct class_1463dd760;
struct class_14641ce20;
struct s_144ff03c0_16;

struct s_144ff03c0_16 *sub_144ff03c0(struct class_14641ce20 *a1, uint32_t a2, uint64_t a3, struct class_1463dd760 *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144446250_2 s_140103c40_33

struct s_144446250_0 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[204];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[20];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144446250_0) == 312, "");

struct s_144446250_0;
struct s_140103c40_33;

uint64_t sub_144446250(struct s_144446250_0 *a1, void *a2, struct s_144446250_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9);

#ifdef __cplusplus
}
#endif

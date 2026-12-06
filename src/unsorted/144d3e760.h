#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d3e760_35 s_1402bd670_32
#define s_144d3e760_32 s_140bd7660_34
#define s_144d3e760_34 s_1400f9670_36
#define s_144d3e760_36 s_140003730_35
#define s_1412c7770_0 s_140ea9c60_2

struct s_144d3e760_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d3e760_1) == 24, "");
struct s_144d3e760_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d3e760_2) == 24, "");
struct s_144d3e760_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d3e760_33) == 48, "");

struct s_140ea9c60_2;
struct s_144d3e760_1;
struct s_144d3e760_2;

uint64_t sub_144d3e760(uint64_t a1, struct s_144d3e760_1 *a2, struct s_144d3e760_2 *a3, struct s_1412c7770_0 *a4);

#ifdef __cplusplus
}
#endif

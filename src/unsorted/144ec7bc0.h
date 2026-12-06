#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ec7bc0_1 s_1400065c0_32
#define s_144ec7bd0_16 s_140229490_36
#define s_144ec7bd0_33 s_141143bf0_32

struct s_144ec7bd0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ec7bd0_1) == 16, "");
struct s_144ec7bd0_32 {
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[12];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ec7bd0_32) == 152, "");
#define s_144ec7bd0_0 class_1466d2390

struct class_1466d2390;
struct s_1400065c0_32;
struct s_144ec7bd0_1;
struct s_140229490_36;

struct s_144ec7bd0_16 *sub_144ec7bd0(struct class_1466d2390 *a1, struct s_144ec7bd0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif

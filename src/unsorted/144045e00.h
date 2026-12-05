#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144045e60_0 s_144045e00_0

struct s_144045e00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144045e00_0) == 48, "");

struct s_144045e00_0;
struct s_144045e00_0;

int8_t sub_144045e00(struct s_144045e00_0 *a1);
void sub_144045e60(struct s_144045e60_0 *a1);

#ifdef __cplusplus
}
#endif

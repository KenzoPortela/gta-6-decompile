#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144197ca0_33 s_140081150_36

struct s_144197ca0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[36];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144197ca0_0) == 80, "");
struct s_144197ca0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144197ca0_32) == 32, "");

struct s_144197ca0_0;

int8_t sub_144197ca0(struct s_144197ca0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

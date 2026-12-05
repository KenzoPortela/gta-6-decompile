#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430d8e20_33 s_1400525e0_35
#define s_1430d8e20_34 s_140072420_39
#define s_144e28fc0_0 s_14003bdc0_0
#define s_145ed32c0_0 s_140003fc0_0

struct s_1430d8e20_32 {
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430d8e20_32) == 48, "");

struct s_14003bdc0_0;
struct s_140003fc0_0;

void sub_1430d8e20(struct s_145ed32c0_0 *a1, struct s_144e28fc0_0 *a2);

#ifdef __cplusplus
}
#endif

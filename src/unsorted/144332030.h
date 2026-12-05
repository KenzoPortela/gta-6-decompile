#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144332030_0 s_1400016d0_33
#define s_144332030_33 s_14006a130_0
#define s_144332030_35 s_1400b3140_34

struct s_144332030_32 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[69];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[367];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[424];
    uint8_t f0x374_8;
    uint8_t _pad_0x375[6467];
    union { uint32_t f0x1cb8_32; float f0x1cb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144332030_32) == 7356, "");
struct s_144332030_34 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144332030_34) == 4272, "");

struct s_1400016d0_33;

int32_t sub_144332030(struct s_144332030_0 *a1, uint8_t a2, void *a3);

#ifdef __cplusplus
}
#endif

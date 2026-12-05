#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a2e070_32 s_1400016d0_33
#define s_144a2e070_34 s_1400016d0_33
#define s_144a2e070_33 s_1401004e0_33

struct s_144a2e070_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[100];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[108];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a2e070_0) == 428, "");

struct s_144a2e070_0;

int32_t sub_144a2e070(struct s_144a2e070_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141912080_32 s_140001440_32
#define s_141912080_34 s_140002320_36

struct s_141912080_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141912080_0) == 24, "");
struct s_141912080_33 {
    uint8_t _pad_0x0[4544];
    uint32_t f0x11c0_32;
    uint32_t f0x11c4_32;
    union { uint32_t f0x11c8_32; float f0x11c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141912080_33) == 4556, "");

struct s_14004dc20_0;
struct s_141912080_0;

int32_t sub_141912080(struct s_141912080_0 *a1, struct s_14004dc20_0 *a2);

#ifdef __cplusplus
}
#endif

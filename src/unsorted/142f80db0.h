#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f80db0_0 s_140395ba0_33
#define s_142f80db0_32 s_140001440_34

struct s_142f80db0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f80db0_33) == 16, "");
struct s_142f80db0_34 {
    uint8_t _pad_0x0[164];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f80db0_34) == 172, "");

struct s_140395ba0_33;

void sub_142f80db0(struct s_142f80db0_0 *a1);

#ifdef __cplusplus
}
#endif

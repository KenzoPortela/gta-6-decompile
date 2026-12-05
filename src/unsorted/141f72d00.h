#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f72d00_32 s_140001440_32
#define s_141f72d00_34 s_1400095a0_32
#define s_141f72d00_36 s_14003d350_38
#define s_141f72d00_37 s_140051d40_34

struct s_141f72d00_33 {
    uint8_t _pad_0x0[1608];
    union { uint32_t f0x648_32; float f0x648_f32; };
    uint8_t _pad_0x64c[60];
    uint32_t f0x688_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f72d00_33) == 1676, "");
struct s_141f72d00_35 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f72d00_35) == 341, "");

extern uint32_t g_14759e788;

uint64_t sub_141f72d00(void *a1, int32_t a2);

#ifdef __cplusplus
}
#endif

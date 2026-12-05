#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455d4290_0 s_140594db0_1

struct s_1455d4290_32 {
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455d4290_32) == 72, "");

struct s_140594db0_1;

uint64_t sub_1455d4290(struct s_1455d4290_0 *a1);

#ifdef __cplusplus
}
#endif

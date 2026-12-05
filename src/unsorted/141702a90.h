#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141702a90_32 s_140001550_32
#define s_141702a90_33 s_140003a10_33
#define s_141702a90_35 s_14003aff0_32

struct s_141702a90_34 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[84];
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141702a90_34) == 136, "");

void *sub_141702a90(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455bfcc0_0 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[116];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint8_t _pad_0xd0[77];
    uint8_t f0x11d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bfcc0_0) == 286, "");

struct s_1455bfcc0_0;

void sub_1455bfcc0(struct s_1455bfcc0_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif

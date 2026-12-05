#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d50b30_32 s_140001550_32
#define s_143d50b30_33 s_140003a10_33
#define s_143d50b30_34 s_140003fc0_33
#define s_143d50b30_35 s_140003a10_33
#define s_143d50b30_36 s_140003a10_33

struct s_143d50b30_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d50b30_0) == 56, "");

struct s_143d50b30_0;

void sub_143d50b30(struct s_143d50b30_0 *a1);

#ifdef __cplusplus
}
#endif

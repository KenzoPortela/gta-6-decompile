#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14344dd20_32 s_14011ca30_32

struct s_14344dd20_0 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14344dd20_0) == 48, "");

struct s_14344dd20_0;

int8_t sub_14344dd20(struct s_14344dd20_0 *a1);

#ifdef __cplusplus
}
#endif

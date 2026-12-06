#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ef6f80_16 s_140014650_35

struct s_143ef6f80_0 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef6f80_0) == 32, "");
struct s_143ef6fb0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef6fb0_32) == 12, "");
struct s_143ef6fb0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef6fb0_33) == 24, "");

struct s_143ef6f80_0;
struct s_140014650_35;

struct s_143ef6f80_16 *sub_143ef6f80(struct s_143ef6f80_0 *a1, float a2);
struct s_143ef6f80_16 *sub_143ef6fb0(void *a1);

#ifdef __cplusplus
}
#endif

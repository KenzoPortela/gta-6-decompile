#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ce3700_32 s_140003fc0_0

struct s_143ce3700_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce3700_0) == 52, "");
struct s_143ce3700_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce3700_1) == 20, "");

struct s_143ce3700_0;
struct s_143ce3700_1;

int8_t sub_143ce3700(struct s_143ce3700_0 *a1, struct s_143ce3700_1 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14525aa60_0 s_1400016d0_33
#define s_14525aa60_34 s_1400044d0_32

struct s_14525aa60_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14525aa60_32) == 20, "");
struct s_14525aa60_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14525aa60_33) == 24, "");

struct s_1400016d0_33;

uint128_t sub_14525aa60(struct s_14525aa60_0 *a1);

#ifdef __cplusplus
}
#endif

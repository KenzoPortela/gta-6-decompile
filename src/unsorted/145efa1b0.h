#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145efa1b0_1 s_140218480_32

struct s_145efa1b0_0 {
    uint8_t _pad_0x0[188];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint8_t _pad_0xc0[4];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint8_t _pad_0xc8[12];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145efa1b0_0) == 216, "");

struct s_145efa1b0_0;
struct s_140218480_32;

uint128_t sub_145efa1b0(struct s_145efa1b0_0 *a1, struct s_145efa1b0_1 *a2);

#ifdef __cplusplus
}
#endif

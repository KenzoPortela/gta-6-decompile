#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314e570_33 s_14013b300_32

struct s_14314e570_1 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314e570_1) == 36, "");
struct s_14314e570_32 {
    uint8_t _pad_0x0[1120];
    union { uint32_t f0x460_32; float f0x460_f32; };
    uint8_t _pad_0x464[1240];
    uint32_t f0x93c_32;
    uint64_t f0x940_64;
    uint8_t _pad_0x948[96];
    uint32_t f0x9a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314e570_32) == 2476, "");

struct s_14314e570_1;

int32_t class_14671d7d0__vf2(uint64_t a1, struct s_14314e570_1 *a2);

#ifdef __cplusplus
}
#endif

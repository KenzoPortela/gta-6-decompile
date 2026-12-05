#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142100e60_0 s_1402bc1e0_32
#define s_142100e60_36 s_1402bd670_32
#define s_142100e60_35 s_140596330_39
#define s_142100e60_33 s_140057970_32
#define s_142100e60_34 s_140003ab0_36

struct s_142100e60_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142100e60_32) == 24, "");

struct s_1402bc1e0_32;

void sub_142100e60(struct s_142100e60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419ac020_0 s_1419abe50_0
#define s_1419ac020_32 s_140c272f0_34

struct s_1419ac020_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ac020_33) == 39, "");

struct s_1419abe50_0;

int8_t sub_1419ac020(struct s_1419ac020_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

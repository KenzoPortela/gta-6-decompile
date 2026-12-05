#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142efa320_32 s_1400ca9a0_35

struct s_142efa320_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142efa320_0) == 16, "");
struct s_142efa320_1 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[156];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142efa320_1) == 256, "");

struct s_142efa320_0;
struct s_142efa320_1;

int8_t sub_142efa320(struct s_142efa320_0 *a1, struct s_142efa320_1 *a2);

#ifdef __cplusplus
}
#endif

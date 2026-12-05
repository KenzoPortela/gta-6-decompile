#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a5dca0_1 s_140427a00_1
#define s_142a5dca0_32 s_1400095e0_32

struct s_142a5dca0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5dca0_0) == 40, "");
struct s_142a5dca0_33 {
    uint8_t _pad_0x0[12804];
    uint32_t f0x3204_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5dca0_33) == 12808, "");

struct s_142a5dca0_0;
struct s_140427a00_1;

int8_t sub_142a5dca0(struct s_142a5dca0_0 *a1, struct s_142a5dca0_1 *a2);

#ifdef __cplusplus
}
#endif

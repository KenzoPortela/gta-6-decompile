#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422de110_0 s_1400fb5b0_0

struct s_1422de110_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422de110_32) == 16, "");
struct s_1422de110_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422de110_33) == 16, "");
struct s_1422de110_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422de110_34) == 16, "");

struct s_1400fb5b0_0;

void *sub_1422de110(struct s_1422de110_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

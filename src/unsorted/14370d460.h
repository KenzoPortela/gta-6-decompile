#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14370d460_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14370d460_1) == 88, "");
struct s_14370d460_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[180];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14370d460_32) == 201, "");

struct s_14370d460_1;

int8_t class_1464fe1b0__vf4(uint64_t a1, struct s_14370d460_1 *a2);

#ifdef __cplusplus
}
#endif

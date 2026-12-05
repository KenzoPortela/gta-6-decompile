#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dc27a0_32 s_14005bce0_43

struct s_141dc27a0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dc27a0_0) == 24, "");
struct s_141dc27a0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dc27a0_1) == 16, "");

struct s_141dc27a0_0;
struct s_141dc27a0_1;

int32_t sub_141dc27a0(struct s_141dc27a0_0 *a1, struct s_141dc27a0_1 *a2);

#ifdef __cplusplus
}
#endif

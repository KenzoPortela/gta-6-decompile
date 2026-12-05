#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426f6c80_1 s_14003aff0_32
#define s_1426f6c80_32 s_140001440_34
#define s_1426f6c80_33 s_140001440_34

struct s_1426f6c80_0 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426f6c80_0) == 208, "");

struct s_1426f6c80_0;
struct s_14003aff0_32;

int32_t sub_1426f6c80(struct s_1426f6c80_0 *a1, struct s_1426f6c80_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

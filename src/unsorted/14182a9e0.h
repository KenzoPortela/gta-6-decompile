#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14182a9e0_33 s_140001440_32

struct s_14182a9e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[36];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[140];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182a9e0_0) == 208, "");
struct s_14182a9e0_32 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182a9e0_32) == 256, "");

struct s_14182a9e0_0;

int32_t sub_14182a9e0(struct s_14182a9e0_0 *a1);

#ifdef __cplusplus
}
#endif

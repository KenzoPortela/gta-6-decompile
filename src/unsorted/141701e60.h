#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141701e60_33 s_140385840_32

struct s_141701e60_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[248];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701e60_0) == 300, "");
struct s_141701e60_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701e60_32) == 24, "");

struct s_141701e60_0;

int32_t sub_141701e60(struct s_141701e60_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif

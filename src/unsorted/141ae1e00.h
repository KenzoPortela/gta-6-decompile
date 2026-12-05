#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ae1e00_1 s_140337170_32

struct s_141ae1e00_0 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae1e00_0) == 304, "");
struct s_141ae1e00_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae1e00_32) == 44, "");

struct s_141ae1e00_0;
struct s_140337170_32;

void sub_141ae1e00(struct s_141ae1e00_0 *a1, struct s_141ae1e00_1 *a2);

#ifdef __cplusplus
}
#endif

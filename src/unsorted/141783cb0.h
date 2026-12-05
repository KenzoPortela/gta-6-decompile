#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141783cb0_0 s_140057970_32
#define s_141ac2060_0 s_14094b5c0_0
#define s_14094b5c0_0 s_140003fc0_0

struct s_141783cb0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141783cb0_32) == 24, "");

struct s_140057970_32;
struct s_140003fc0_0;

void sub_141783cb0(struct s_141783cb0_0 *a1, struct s_141ac2060_0 *a2);

#ifdef __cplusplus
}
#endif

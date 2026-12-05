#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145817760_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[21];
    uint64_t f0xad_64;
    uint8_t _pad_0xb5[27];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint16_t f0xe0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145817760_0) == 226, "");
struct s_145817760_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[21];
    uint64_t f0x1d_64;
    uint8_t _pad_0x25[27];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145817760_1) == 82, "");

struct s_145817760_0;
struct s_145817760_1;

void sub_145817760(struct s_145817760_0 *a1, struct s_145817760_1 *a2);

#ifdef __cplusplus
}
#endif

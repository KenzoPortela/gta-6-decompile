#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420a1880_0 s_140007b80_0
#define s_1420a1880_32 s_140001440_32
#define s_141079700_0 s_14007c4d0_32

struct s_1420a1880_33 {
    uint8_t _pad_0x0[4144];
    uint32_t f0x1030_32;
    uint8_t _pad_0x1034[4];
    uint64_t f0x1038_64;
    uint64_t f0x1040_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420a1880_33) == 4168, "");

struct s_14007c4d0_32;
struct s_140007b80_0;

void sub_1420a1880(struct s_1420a1880_0 *a1, void *a2, struct s_141079700_0 *a3);

#ifdef __cplusplus
}
#endif

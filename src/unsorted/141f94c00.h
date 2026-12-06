#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f94c00_32 s_1401338a0_32
#define s_141f94c00_34 s_1402735c0_35
#define s_141f94c00_35 s_140001140_32
#define s_141f94c00_36 s_14006e6b0_32
#define s_141f94c00_37 s_1402735c0_35

struct s_141f94c00_33 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[60];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[44];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f94c00_33) == 256, "");

void sub_141f94c00(void);

#ifdef __cplusplus
}
#endif

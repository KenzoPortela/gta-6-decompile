#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141832e10_32 s_140001550_32
#define s_141832e10_33 s_140003a10_33
#define s_141832e10_34 s_140003fc0_33

struct s_141832e10_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141832e10_0) == 32, "");

struct s_141832e10_0;

struct s_141832e10_0 *sub_141832e10(struct s_141832e10_0 *a1);

#ifdef __cplusplus
}
#endif

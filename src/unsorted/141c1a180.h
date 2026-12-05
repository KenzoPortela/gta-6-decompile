#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c1a180_32 s_140001550_32
#define s_141c1a180_33 s_140003a10_33
#define s_141c1a180_34 s_140003fc0_33

struct s_141c1a180_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c1a180_0) == 60, "");

struct s_141c1a180_0;

struct s_141c1a180_0 *sub_141c1a180(struct s_141c1a180_0 *a1);

#ifdef __cplusplus
}
#endif

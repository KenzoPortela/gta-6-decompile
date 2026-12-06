#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c9ba40_1 s_140496580_0

struct s_145c9ba40_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t f0x35_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c9ba40_0) == 54, "");

struct s_145c9ba40_0;
struct s_140496580_0;

uint64_t sub_145c9ba40(struct s_145c9ba40_0 *a1, struct s_145c9ba40_1 *a2);

#ifdef __cplusplus
}
#endif

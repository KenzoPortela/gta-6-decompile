#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425e0300_2 s_141f75d10_32
#define s_1425e0300_32 s_14070ba40_32
#define s_1425e0300_33 s_140014c20_0

struct s_1425e0300_0 {
    uint8_t _pad_0x0[1348];
    uint32_t f0x544_32;
    uint64_t f0x548_64;
    uint8_t _pad_0x550[264];
    uint32_t f0x658_32;
    uint8_t _pad_0x65c[4];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425e0300_0) == 1640, "");

struct s_1425e0300_0;
struct s_141f75d10_32;

void sub_1425e0300(struct s_1425e0300_0 *a1, uint64_t a2, struct s_1425e0300_2 *a3);

#ifdef __cplusplus
}
#endif

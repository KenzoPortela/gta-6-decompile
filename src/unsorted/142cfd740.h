#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cfd740_32 s_140bdbac0_0

struct s_142cfd740_0 {
    uint8_t _pad_0x0[4024];
    uint64_t f0xfb8_64;
    uint8_t _pad_0xfc0[608];
    uint32_t f0x1220_32;
    uint8_t _pad_0x1224[8];
    uint32_t f0x122c_32;
    uint8_t _pad_0x1230[96];
    uint32_t f0x1290_32;
    uint8_t _pad_0x1294[36];
    uint64_t f0x12b8_64;
    uint8_t _pad_0x12c0[120];
    uint32_t f0x1338_32;
    uint32_t f0x133c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cfd740_0) == 4928, "");

struct s_142cfd740_0;

int32_t sub_142cfd740(struct s_142cfd740_0 *a1);

#ifdef __cplusplus
}
#endif

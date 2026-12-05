#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425e06b0_32 s_140003fc0_36
#define s_1425e06b0_33 s_140014c20_0

struct s_1425e06b0_0 {
    uint8_t _pad_0x0[1344];
    uint32_t f0x540_32;
    uint32_t f0x544_32;
    uint64_t f0x548_64;
    uint8_t _pad_0x550[264];
    uint32_t f0x658_32;
    uint8_t _pad_0x65c[4];
    uint64_t f0x660_64;
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425e06b0_0) == 1648, "");
struct s_1425e06b0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425e06b0_1) == 16, "");

struct s_1425e06b0_0;
struct s_1425e06b0_1;

void sub_1425e06b0(struct s_1425e06b0_0 *a1, struct s_1425e06b0_1 *a2);

#ifdef __cplusplus
}
#endif

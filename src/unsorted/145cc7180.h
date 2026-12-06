#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cc7180_0 s_14001cf20_0

struct s_145cc7180_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[39];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cc7180_16) == 76, "");

struct s_14001cf20_0;
struct s_145cc7180_16;

extern const uint8_t g_1462b6900[];

struct s_145cc7180_16 *sub_145cc7180(struct s_145cc7180_0 *a1);

#ifdef __cplusplus
}
#endif

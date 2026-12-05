#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141858be0_1 s_1400016d0_33
#define s_141858b60_32 s_14004cb50_0
#define s_141858be0_32 s_1400019e0_34

struct s_141858be0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141858be0_0) == 68, "");

struct s_141858be0_0;
struct s_1400016d0_33;

int32_t sub_141858b50(struct s_141858be0_1 *a1, uint32_t a2);
int8_t sub_141858b60(struct s_141858be0_1 *a1, uint32_t a2);
void *sub_141858be0(struct s_141858be0_0 *a1, struct s_141858be0_1 *a2);

#ifdef __cplusplus
}
#endif

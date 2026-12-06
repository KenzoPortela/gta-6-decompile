#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141248df0_32 s_140001550_32
#define s_141248df0_33 s_140003a10_33
#define s_141248df0_34 s_140003fc0_33

struct s_141248df0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141248df0_0) == 36, "");

struct s_141248df0_0;

struct s_141248df0_0 *sub_141248dc0(void);
struct s_141248df0_0 *sub_141248df0(struct s_141248df0_0 *a1);

#ifdef __cplusplus
}
#endif

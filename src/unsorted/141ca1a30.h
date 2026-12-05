#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ca1a30_0 s_1416e25e0_0
#define s_141ca1a30_32 s_140001440_34
#define s_141ca1a30_34 s_140001440_34
#define s_141ca1a30_35 s_140577cd0_0

struct s_141ca1a30_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca1a30_33) == 40, "");

struct s_1416e25e0_0;

int32_t sub_141ca1a30(struct s_141ca1a30_0 *a1);

#ifdef __cplusplus
}
#endif

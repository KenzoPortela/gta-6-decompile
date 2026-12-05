#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dcfdd0_32 s_14004cb50_0

struct s_141dcfdd0_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dcfdd0_0) == 128, "");

struct s_141dcfdd0_0;

int32_t sub_141dcfdd0(struct s_141dcfdd0_0 *a1);

#ifdef __cplusplus
}
#endif

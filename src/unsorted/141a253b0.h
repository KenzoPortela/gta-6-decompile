#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a253b0_32 s_14120a5a0_1

struct s_141a253b0_0 {
    uint8_t _pad_0x0[258];
    uint8_t f0x102_8;
    uint8_t _pad_0x103[157];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[56];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a253b0_0) == 488, "");

struct s_141a253b0_0;

int32_t sub_141a253b0(struct s_141a253b0_0 *a1);

#ifdef __cplusplus
}
#endif

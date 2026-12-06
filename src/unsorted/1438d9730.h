#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438d9730_32 s_1402956d0_34

struct s_1438d9730_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t _pad_0x155[19];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438d9730_0) == 368, "");

struct s_1438d9730_0;

uint64_t sub_1438d9730(struct s_1438d9730_0 *a1);

#ifdef __cplusplus
}
#endif

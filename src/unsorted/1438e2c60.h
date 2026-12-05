#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438e2c60_32 s_14029b340_32

struct s_1438e2c60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e2c60_0) == 26, "");

struct s_1438e2c60_0;

int8_t sub_1438e2c60(struct s_1438e2c60_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif

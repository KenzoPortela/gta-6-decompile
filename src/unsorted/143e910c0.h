#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e910c0_32 s_142276830_34

struct s_143e910c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e910c0_0) == 20, "");

struct s_143e910c0_0;

uint64_t sub_143e910c0(struct s_143e910c0_0 *a1);

#ifdef __cplusplus
}
#endif

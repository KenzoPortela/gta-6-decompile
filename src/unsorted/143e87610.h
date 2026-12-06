#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e87610_32 s_143cce910_32

struct s_143e87610_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e87610_0) == 20, "");

struct s_143e87610_0;

uint64_t sub_143e87610(struct s_143e87610_0 *a1);

#ifdef __cplusplus
}
#endif

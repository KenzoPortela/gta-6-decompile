#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14398ee10_0 {
    uint8_t _pad_0x0[2528];
    uint64_t f0x9e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14398ee10_0) == 2536, "");

struct class_1465460e0;
struct s_14398ee10_0;

struct class_1465460e0 *sub_14398ee10(struct s_14398ee10_0 *a1);

#ifdef __cplusplus
}
#endif

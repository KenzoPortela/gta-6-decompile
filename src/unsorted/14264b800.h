#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14264b800_0 s_1400016d0_33
#define s_14264b800_33 s_1400535c0_35

struct s_14264b800_32 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14264b800_32) == 4224, "");

struct s_1400016d0_33;

int32_t sub_14264b800(struct s_14264b800_0 *a1);

#ifdef __cplusplus
}
#endif

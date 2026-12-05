#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456d0220_0 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d0220_0) == 264, "");

struct s_1456d0220_0;

uint64_t class_1461a72b0__vf46(uint64_t a1, struct s_1456d0220_0 *a2);
uint64_t sub_1456d0220(struct s_1456d0220_0 *a1);

#ifdef __cplusplus
}
#endif

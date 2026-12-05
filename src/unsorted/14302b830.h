#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14302b830_1 s_1400016d0_33

struct s_14302b830_32 {
    uint8_t _pad_0x0[2796];
    uint32_t f0xaec_32;
    uint32_t f0xaf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14302b830_32) == 2804, "");

struct s_1400016d0_33;

int8_t sub_14302b830(void *a1, struct s_14302b830_1 *a2);

#ifdef __cplusplus
}
#endif

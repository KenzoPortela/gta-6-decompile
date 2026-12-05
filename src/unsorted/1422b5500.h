#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422b5500_33 s_14002eb40_36

struct s_1422b5500_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b5500_32) == 16, "");

uint64_t sub_1422b5500(void);

#ifdef __cplusplus
}
#endif

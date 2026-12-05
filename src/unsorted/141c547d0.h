#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c547d0_0 s_1415063e0_0
#define s_141c547d0_32 s_14036b6e0_35
#define s_141c547d0_34 s_1400fb5b0_33

struct s_141c547d0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c547d0_33) == 16, "");

struct s_1415063e0_0;

int32_t sub_141c547d0(struct s_141c547d0_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif

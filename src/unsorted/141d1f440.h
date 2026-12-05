#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d1f440_32 s_140c192b0_35

struct s_141d1f440_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d1f440_0) == 64, "");

struct s_141d1f440_0;

int32_t sub_141d1f440(struct s_141d1f440_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

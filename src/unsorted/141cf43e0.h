#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cf43e0_0 s_1415063e0_0

struct s_141cf43e0_32 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf43e0_32) == 16, "");

struct s_1415063e0_0;

int8_t sub_141cf43e0(struct s_141cf43e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

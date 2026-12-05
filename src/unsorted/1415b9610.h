#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415b9610_32 s_14000b830_32

struct s_1415b9610_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b9610_0) == 49, "");

struct s_1415b9610_0;

int32_t sub_1415b9610(struct s_1415b9610_0 *a1);

#ifdef __cplusplus
}
#endif

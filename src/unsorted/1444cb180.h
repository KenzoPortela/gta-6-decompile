#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444cb180_32 s_140becc00_33

struct s_1444cb180_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444cb180_0) == 20, "");

struct s_1444cb180_0;

void sub_1444cb180(struct s_1444cb180_0 *a1);

#ifdef __cplusplus
}
#endif

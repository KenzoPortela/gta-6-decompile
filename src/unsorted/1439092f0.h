#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439092f0_32 s_1419a22c0_0
#define s_1439092f0_33 s_1413a2cf0_35

struct s_1439092f0_0 {
    uint8_t _pad_0x0[774256];
    uint64_t f0xbd070_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439092f0_0) == 774264, "");

struct s_1439092f0_0;

uint64_t sub_1439092f0(struct s_1439092f0_0 *a1);

#ifdef __cplusplus
}
#endif

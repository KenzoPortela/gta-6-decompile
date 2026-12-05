#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420228c0_1 s_1403b7900_1
#define s_1420228c0_34 s_1403b7900_32
#define s_1420228c0_33 s_1400027a0_34

struct s_1420228c0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420228c0_32) == 40, "");

struct s_1403b7900_1;

int32_t sub_1420228c0(uint64_t a1, struct s_1420228c0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a35ed0_33 s_14048ed90_0

struct s_141a35ed0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[944];
    uint64_t f0x3c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a35ed0_32) == 968, "");

int32_t sub_141a35e30(uint64_t a1, uint32_t a2);
int32_t sub_141a35ed0(uint32_t a1, uint32_t a2, uint64_t a3, int32_t a4);
int8_t sub_141a35f70(int32_t a1, void *a2, uint16_t a3);

#ifdef __cplusplus
}
#endif

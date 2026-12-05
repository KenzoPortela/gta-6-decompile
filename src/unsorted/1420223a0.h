#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420223a0_32 s_140050480_36

struct s_1420223a0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[288];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[613];
    uint8_t f0x395_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420223a0_1) == 918, "");

struct s_1420223a0_1;

int32_t sub_1420223a0(uint64_t a1, struct s_1420223a0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif

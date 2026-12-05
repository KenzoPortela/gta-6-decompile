#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14264a970_1 s_14264a970_0

struct s_14264a970_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14264a970_0) == 80, "");

struct s_14264a970_0;
struct s_14264a970_0;

void sub_14264a970(struct s_14264a970_0 *a1, struct s_14264a970_1 *a2);

#ifdef __cplusplus
}
#endif

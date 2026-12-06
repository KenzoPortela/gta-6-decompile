#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448a5100_32 s_14002dec0_34
#define s_1447acb70_0 s_140002c80_32

struct s_1448a5100_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448a5100_0) == 160, "");

struct s_140002c80_32;
struct s_1448a5100_0;

uint64_t sub_1448a5100(struct s_1448a5100_0 *a1, struct s_1447acb70_0 *a2);

#ifdef __cplusplus
}
#endif

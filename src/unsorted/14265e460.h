#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14265e460_2 s_14001b020_1

struct s_14265e460_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[24];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14265e460_32) == 40, "");

struct s_14001b020_1;

void sub_14265e460(uint32_t a1, void *a2, struct s_14265e460_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif

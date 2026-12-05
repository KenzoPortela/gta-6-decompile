#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1451c4400_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451c4400_0) == 32, "");

struct s_1451c4400_0;

void sub_1451c4400(struct s_1451c4400_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif

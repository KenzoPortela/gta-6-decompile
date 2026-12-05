#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14450eb40_33 s_140997150_36

struct s_14450eb40_32 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14450eb40_32) == 114, "");

int8_t sub_14450eb40(uint32_t a1, int32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif

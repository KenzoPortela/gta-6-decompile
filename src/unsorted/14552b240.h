#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14552b240_32 s_14003eee0_32

struct s_14552b240_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14552b240_0) == 16, "");

struct s_14552b240_0;

uint64_t sub_14552b240(struct s_14552b240_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

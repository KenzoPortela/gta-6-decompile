#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14451fbe0_33 s_14000b830_32

struct s_14451fbe0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14451fbe0_32) == 40, "");

int8_t sub_14451fbe0(uint64_t a1);

#ifdef __cplusplus
}
#endif

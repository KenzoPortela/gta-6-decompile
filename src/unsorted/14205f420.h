#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205f420_32 s_140217690_32
#define s_14205f420_34 s_1416b8ac0_33

struct s_14205f420_33 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205f420_33) == 4264, "");

int32_t sub_14205f420(uint32_t a1);

#ifdef __cplusplus
}
#endif

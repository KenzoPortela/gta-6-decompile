#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455c1170_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[10];
    uint64_t f0xb_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c1170_32) == 19, "");

int8_t sub_1455c1170(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif

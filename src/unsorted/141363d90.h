#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141363d90_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363d90_32) == 1096, "");
struct s_141363d90_33 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141363d90_33) == 208, "");

int32_t sub_141363d90(void *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif

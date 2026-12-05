#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1441e44e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441e44e0_0) == 32, "");
struct s_1441e44e0_1 {
    uint8_t _pad_0x0[284];
    uint16_t f0x11c_16;
    uint8_t _pad_0x11e[1];
    uint8_t f0x11f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441e44e0_1) == 288, "");

struct s_1441e44e0_0;
struct s_1441e44e0_1;

int32_t sub_1441e44e0(struct s_1441e44e0_0 *a1, struct s_1441e44e0_1 *a2);

#ifdef __cplusplus
}
#endif

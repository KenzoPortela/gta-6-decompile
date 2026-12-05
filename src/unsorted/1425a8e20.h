#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1425a8e20_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[5];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425a8e20_0) == 16, "");
struct s_1425a8e20_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[5];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425a8e20_1) == 16, "");

struct s_1425a8e20_0;
struct s_1425a8e20_1;

int8_t sub_1425a8e20(struct s_1425a8e20_0 *a1, struct s_1425a8e20_1 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d567c0_0 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d567c0_0) == 336, "");
struct s_141d567c0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d567c0_1) == 40, "");

struct s_141d567c0_0;
struct s_141d567c0_1;

uint64_t sub_141d567c0(struct s_141d567c0_0 *a1, struct s_141d567c0_1 *a2);

#ifdef __cplusplus
}
#endif

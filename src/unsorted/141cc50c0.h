#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cc50c0_32 s_140003fc0_36

struct s_141cc50c0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc50c0_0) == 12, "");

struct s_140468000_0;
struct s_141cc50c0_0;

int32_t sub_141cc50c0(struct s_141cc50c0_0 *a1, struct s_140468000_0 *a2);

#ifdef __cplusplus
}
#endif

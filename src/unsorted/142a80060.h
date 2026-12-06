#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a80060_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a80060_0) == 24, "");
struct s_142a80090_0 {
    uint8_t _pad_0x0[1728];
    uint64_t f0x6c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a80090_0) == 1736, "");

struct s_142a80060_0;
struct s_142a80090_0;

int8_t sub_142a80060(struct s_142a80060_0 *a1, void *a2);
int8_t sub_142a80090(struct s_142a80090_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif

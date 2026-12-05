#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142cf91f0_0 {
    uint8_t _pad_0x0[1440];
    uint8_t f0x5a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf91f0_0) == 1441, "");
struct s_142cf91f0_32 {
    uint8_t _pad_0x0[58];
    uint8_t f0x3a_8;
    uint8_t _pad_0x3b[4061];
    uint64_t f0x1018_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf91f0_32) == 4128, "");

struct s_142cf91f0_0;

int8_t sub_142cf91f0(struct s_142cf91f0_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420b5860_1 s_14111ba00_38

struct s_1420b5860_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b5860_0) == 58, "");

struct s_1420b5860_0;
struct s_14111ba00_38;

int8_t sub_1420b5860(struct s_1420b5860_0 *a1, struct s_1420b5860_1 *a2);

#ifdef __cplusplus
}
#endif

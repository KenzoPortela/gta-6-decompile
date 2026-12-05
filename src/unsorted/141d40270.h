#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d40270_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d40270_32) == 120, "");

#define s_1401761e0_0 class_14654d200
struct class_14654d200;

int32_t sub_141d40270(struct s_1401761e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

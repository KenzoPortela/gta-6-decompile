#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14469c170_32 s_140001440_32

struct s_14469c170_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2312];
    uint32_t f0x920_32;
    uint32_t f0x924_32;
    uint8_t _pad_0x928[88];
    uint32_t f0x980_32;
    uint8_t _pad_0x984[20];
    uint32_t f0x998_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469c170_0) == 2460, "");

struct s_14469c170_0;

uint64_t sub_14469c170(struct s_14469c170_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14225e170_32 s_14001a900_38
#define s_14225e170_33 s_140014c20_0

struct s_14225e170_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[616];
    uint64_t f0x288_64;
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225e170_0) == 664, "");

struct s_14225e170_0;

void sub_14225e170(struct s_14225e170_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14554d5e0_32 s_141cd44c0_32
#define s_14554d5e0_33 s_141cd44c0_33

struct s_14554d5e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[983000];
    uint64_t f0xeffe0_64;
    uint8_t _pad_0xeffe8[32];
    uint64_t f0xf0008_64;
    uint64_t f0xf0010_64;
    uint32_t f0xf0018_32;
    uint32_t f0xf001c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14554d5e0_0) == 983072, "");

struct s_14554d5e0_0;

struct s_14554d5e0_0 *sub_14554d5e0(struct s_14554d5e0_0 *a1);

#ifdef __cplusplus
}
#endif

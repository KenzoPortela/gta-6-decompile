#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f177f0_33 s_145208280_37

struct s_145f177f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f177f0_0) == 24, "");
struct s_145f177f0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f177f0_32) == 17, "");

struct s_145f177f0_0;

uint64_t sub_145f177f0(struct s_145f177f0_0 *a1);

#ifdef __cplusplus
}
#endif

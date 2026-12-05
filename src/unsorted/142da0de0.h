#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142da0de0_33 s_142da0de0_32

struct s_142da0de0_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da0de0_0) == 128, "");
struct s_142da0de0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[165];
    uint8_t f0xad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da0de0_32) == 174, "");

struct s_142da0de0_0;

int32_t sub_142da0de0(struct s_142da0de0_0 *a1);

#ifdef __cplusplus
}
#endif

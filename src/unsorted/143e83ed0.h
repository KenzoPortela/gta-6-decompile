#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e83ed0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e83ed0_0) == 20, "");
struct s_143e83ed0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e83ed0_32) == 80, "");

struct s_143e83ed0_0;

int8_t sub_143e83ed0(struct s_143e83ed0_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d683d0_33 s_1400016d0_33

struct s_143d683d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[260];
    uint32_t f0x114_32;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[1];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d683d0_0) == 290, "");
struct s_143d683d0_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d683d0_32) == 80, "");

struct s_143d683d0_0;

int32_t sub_143d683d0(struct s_143d683d0_0 *a1);

#ifdef __cplusplus
}
#endif

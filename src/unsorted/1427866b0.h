#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1427866b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[39];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427866b0_0) == 101, "");
struct s_1427866b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427866b0_32) == 25, "");

struct s_1427866b0_0;

void sub_1427866b0(struct s_1427866b0_0 *a1);

#ifdef __cplusplus
}
#endif

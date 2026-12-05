#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141dcd980_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dcd980_0) == 40, "");
struct s_141dcd980_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[2];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dcd980_32) == 53, "");

struct s_141dcd980_0;

void sub_141dcd980(struct s_141dcd980_0 *a1);

#ifdef __cplusplus
}
#endif

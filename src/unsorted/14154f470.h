#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14154f480_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint64_t f0x1c_64;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f480_0) == 37, "");

struct s_14154f480_0;

void sub_14154f470(uint64_t a1, struct s_14154f480_0 *a2);
struct s_14154f480_0 *sub_14154f480(struct s_14154f480_0 *a1);

#ifdef __cplusplus
}
#endif

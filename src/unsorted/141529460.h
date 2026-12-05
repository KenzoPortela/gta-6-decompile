#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141529470_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t _pad_0x16[2];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141529470_0) == 52, "");

struct s_141529470_0;

void sub_141529460(uint64_t a1, struct s_141529470_0 *a2);
struct s_141529470_0 *sub_141529470(struct s_141529470_0 *a1);

#ifdef __cplusplus
}
#endif

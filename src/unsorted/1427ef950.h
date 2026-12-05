#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427ef950_2 s_141d822a0_0

struct s_1427ef950_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427ef950_0) == 44, "");

struct s_1427ef950_0;
struct s_141d822a0_0;

void sub_1427ef950(struct s_1427ef950_0 *a1, uint64_t a2, struct s_1427ef950_2 *a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455bddf0_0 {
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[40];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bddf0_0) == 212, "");
struct s_1455bddf0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bddf0_32) == 26, "");

struct s_1455bddf0_0;

int8_t sub_1455bddf0(struct s_1455bddf0_0 *a1);

#ifdef __cplusplus
}
#endif

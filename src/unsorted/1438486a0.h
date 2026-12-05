#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438486a0_33 s_140001440_32

struct s_1438486a0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438486a0_32) == 72, "");
struct s_1438486a0_34 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[105];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438486a0_34) == 290, "");
struct s_1438486a0_35 {
    uint8_t _pad_0x0[2722];
    uint8_t f0xaa2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438486a0_35) == 2723, "");

int32_t sub_1438486a0(uint32_t a1);

#ifdef __cplusplus
}
#endif

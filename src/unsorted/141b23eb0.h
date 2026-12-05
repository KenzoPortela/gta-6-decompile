#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b23f20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[512];
    uint64_t f0x208_64;
    uint8_t _pad_0x210[512];
    uint64_t f0x410_64;
    uint8_t _pad_0x418[1092];
    uint16_t f0x85c_16;
    uint8_t _pad_0x85e[2];
    uint64_t f0x860_64;
    uint8_t _pad_0x868[144];
    uint64_t f0x8f8_64;
    uint16_t f0x900_16;
    uint8_t f0x902_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b23f20_0) == 2307, "");

struct s_141b23f20_0;

void sub_141b23eb0(void);
struct s_141b23f20_0 *sub_141b23f20(struct s_141b23f20_0 *a1);
void sub_141b23fa0(void);

#ifdef __cplusplus
}
#endif

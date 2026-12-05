#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457b7b20_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457b7b20_32) == 48, "");
struct s_1457b7b20_33 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[50];
    uint8_t f0x86_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457b7b20_33) == 135, "");

int32_t sub_1457b7b20(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

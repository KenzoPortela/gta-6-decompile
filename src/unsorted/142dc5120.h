#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142dc5120_0 {
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint16_t f0xb1_16;
    uint8_t _pad_0xb3[29];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc5120_0) == 216, "");
struct s_142dc5120_1 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[31];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc5120_1) == 88, "");

struct s_142dc5120_0;
struct s_142dc5120_1;

void sub_142dc5120(struct s_142dc5120_0 *a1, struct s_142dc5120_1 *a2);

#ifdef __cplusplus
}
#endif

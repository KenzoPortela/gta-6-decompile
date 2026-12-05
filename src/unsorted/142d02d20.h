#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d02d20_1 s_14003aff0_32
#define s_142d02d20_2 s_14003aff0_32

struct s_142d02d20_0 {
    uint8_t _pad_0x0[11];
    uint8_t f0xb_8;
    uint8_t _pad_0xc[100];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d02d20_0) == 120, "");
struct s_142d02d20_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d02d20_32) == 80, "");

struct s_142d02d20_0;
struct s_14003aff0_32;
struct s_14003aff0_32;

int8_t sub_142d02d20(struct s_142d02d20_0 *a1, struct s_142d02d20_1 *a2, struct s_142d02d20_2 *a3);

#ifdef __cplusplus
}
#endif

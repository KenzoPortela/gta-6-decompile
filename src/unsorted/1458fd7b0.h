#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458fd7b0_1 s_14041fc70_0

struct s_1458fd7b0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458fd7b0_0) == 36, "");

struct s_1458fd7b0_0;
struct s_14041fc70_0;

struct s_1458fd7b0_0 *sub_1458fd7b0(struct s_1458fd7b0_0 *a1, struct s_1458fd7b0_1 *a2);

#ifdef __cplusplus
}
#endif

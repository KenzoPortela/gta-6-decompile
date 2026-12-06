#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14378c7c0_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14378c7c0_0) == 23, "");

struct s_14378c7c0_0;

struct s_14378c7c0_0 *sub_14378c780(void);
void sub_14378c7b0(uint64_t a1, struct s_14378c7c0_0 *a2);
struct s_14378c7c0_0 *sub_14378c7c0(struct s_14378c7c0_0 *a1);

#ifdef __cplusplus
}
#endif

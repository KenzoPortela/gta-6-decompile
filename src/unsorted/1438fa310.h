#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438fa310_32 s_1402dc000_32

struct s_1438fa310_0 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[20];
    uint32_t f0x1c4_32;
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438fa310_0) == 464, "");

struct s_1438fa310_0;

uint64_t sub_1438fa310(struct s_1438fa310_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

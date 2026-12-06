#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1427facb0_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[332];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[7];
    uint64_t f0x158_64;
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427facb0_16) == 356, "");

struct s_1427facb0_16;

struct s_1427facb0_16 *sub_1427facb0(void);

#ifdef __cplusplus
}
#endif

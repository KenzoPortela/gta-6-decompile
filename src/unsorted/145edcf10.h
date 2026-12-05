#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145edcf10_1 s_1400548c0_2

struct s_145edcf10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[147];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145edcf10_0) == 193, "");

struct s_145edcf10_0;
struct s_1400548c0_2;

struct s_145edcf10_0 *sub_145edcf10(struct s_145edcf10_0 *a1, struct s_145edcf10_1 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141618f60_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618f60_0) == 92, "");

struct s_141618f60_0;

struct s_141618f60_0 *sub_141618f30(void);
struct s_141618f60_0 *sub_141618f60(struct s_141618f60_0 *a1);

#ifdef __cplusplus
}
#endif

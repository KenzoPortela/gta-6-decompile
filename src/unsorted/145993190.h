#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1459931c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459931c0_0) == 84, "");

struct s_1459931c0_0;

struct s_1459931c0_0 *sub_145993190(void);
struct s_1459931c0_0 *sub_1459931c0(struct s_1459931c0_0 *a1);

#ifdef __cplusplus
}
#endif

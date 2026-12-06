#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1415f5200_0 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[2];
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f5200_0) == 44, "");

struct s_1415f5200_0;

struct s_1415f5200_0 *sub_1415f51d0(void);
struct s_1415f5200_0 *sub_1415f5200(struct s_1415f5200_0 *a1);

#ifdef __cplusplus
}
#endif

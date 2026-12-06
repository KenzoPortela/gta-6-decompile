#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458f6270_0 {
    uint8_t _pad_0x0[2144];
    uint32_t f0x860_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f6270_0) == 2148, "");

struct s_1458f6270_0;

struct s_1458f6270_0 *sub_1458f6240(void);
struct s_1458f6270_0 *sub_1458f6270(struct s_1458f6270_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145118150_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[663];
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145118150_0) == 684, "");

struct s_145118150_0;

int32_t sub_1451180f0(uint32_t a1);
int32_t sub_145118150(struct s_145118150_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e50e30_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e50e30_0) == 33, "");

struct s_143e50e30_0;

struct s_143e50e30_0 *sub_143e50df0(void);
void sub_143e50e20(uint64_t a1, struct s_143e50e30_0 *a2);
struct s_143e50e30_0 *sub_143e50e30(struct s_143e50e30_0 *a1);

#ifdef __cplusplus
}
#endif

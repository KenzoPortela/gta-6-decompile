#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143618d40_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143618d40_0) == 32, "");

struct s_143618d40_0;

struct s_143618d40_0 *sub_143618d00(void);
void sub_143618d30(uint64_t a1, struct s_143618d40_0 *a2);
struct s_143618d40_0 *sub_143618d40(struct s_143618d40_0 *a1);

#ifdef __cplusplus
}
#endif

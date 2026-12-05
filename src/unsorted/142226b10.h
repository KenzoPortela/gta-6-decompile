#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142226b20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142226b20_0) == 48, "");

struct s_142226b20_0;

void sub_142226b10(struct s_142226b20_0 *a1);
void sub_142226b20(struct s_142226b20_0 *a1);

#ifdef __cplusplus
}
#endif

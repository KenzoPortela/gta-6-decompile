#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d55b30_32 s_140521ec0_0

struct s_145d55b30_0 {
    uint8_t _pad_0x0[1872];
    uint64_t f0x750_64;
    uint8_t _pad_0x758[4];
    uint32_t f0x75c_32;
    uint64_t f0x760_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d55b30_0) == 1896, "");

struct s_145d55b30_0;

void sub_145d55b30(struct s_145d55b30_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

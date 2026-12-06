#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142dce340_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[88];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[5];
    uint8_t f0x79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dce340_0) == 122, "");

struct s_142dce340_0;

uint64_t sub_142dce340(struct s_142dce340_0 *a1);

#ifdef __cplusplus
}
#endif

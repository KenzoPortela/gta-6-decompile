#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142bd26f0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[72];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[7];
    uint8_t f0xab_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bd26f0_0) == 172, "");

struct s_142bd26f0_0;

uint64_t sub_142bd26b0(void);
uint64_t sub_142bd26f0(struct s_142bd26f0_0 *a1);

#ifdef __cplusplus
}
#endif

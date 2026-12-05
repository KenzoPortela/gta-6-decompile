#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb2310_32 s_140001550_32

struct s_141fb2310_33 {
    uint8_t _pad_0x0[2104];
    uint64_t f0x838_64;
    uint8_t _pad_0x840[24];
    uint8_t f0x858_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb2310_33) == 2137, "");

void *sub_141fb2310(void);

#ifdef __cplusplus
}
#endif

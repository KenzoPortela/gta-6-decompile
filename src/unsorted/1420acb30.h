#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420acb30_32 s_140001550_32

struct s_1420acb30_33 {
    uint8_t _pad_0x0[4208];
    uint64_t f0x1070_64;
    uint8_t _pad_0x1078[24];
    uint8_t f0x1090_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420acb30_33) == 4241, "");

void *sub_1420acb30(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145effab0_32 s_140001550_32

struct s_145effab0_16 {
    uint8_t _pad_0x0[4040];
    uint32_t f0xfc8_32;
    uint32_t f0xfcc_32;
    uint64_t f0xfd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145effab0_16) == 4056, "");

struct s_145effab0_16;

struct s_145effab0_16 *sub_145effab0(void);

#ifdef __cplusplus
}
#endif

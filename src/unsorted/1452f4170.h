#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452f4170_32 s_140001550_32
#define s_1452f4170_33 s_1452f4170_16

struct s_1452f4170_16 {
    uint8_t _pad_0x0[4392];
    uint64_t f0x1128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f4170_16) == 4400, "");

void sub_1452f4170(void);

#ifdef __cplusplus
}
#endif

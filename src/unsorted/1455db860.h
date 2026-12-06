#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455db860_32 s_140001550_32
#define s_1455db860_33 s_1455db860_16

struct s_1455db860_16 {
    uint8_t _pad_0x0[4400];
    uint64_t f0x1130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455db860_16) == 4408, "");

void sub_1455db860(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443c4750_32 s_140001550_32
#define s_1443c4750_33 s_140003a10_33
#define s_1443c4750_34 s_1443c4750_16

struct s_1443c4750_16 {
    uint8_t _pad_0x0[4336];
    uint32_t f0x10f0_32;
    uint8_t f0x10f4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c4750_16) == 4341, "");

void sub_1443c4750(void);

#ifdef __cplusplus
}
#endif

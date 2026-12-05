#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c64d20_32 s_140001550_32
#define s_145c64d20_33 s_140003a10_33

struct s_145c64d20_34 {
    uint8_t _pad_0x0[4536];
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c64d20_34) == 4544, "");

int32_t sub_145c64d20(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

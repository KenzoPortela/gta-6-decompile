#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d6c280_32 s_140072420_39
#define s_141d6c280_33 s_140061300_0

struct s_141d6c280_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[260];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d6c280_34) == 272, "");

void sub_141d6c280(void);

#ifdef __cplusplus
}
#endif

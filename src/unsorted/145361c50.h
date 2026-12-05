#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145361c50_33 s_140003ab0_36
#define s_145361c50_34 s_140003ab0_36
#define s_145361c50_35 s_140003ab0_36
#define s_145361c50_36 s_140003ab0_36

struct s_145361c50_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145361c50_32) == 40, "");

uint64_t sub_145361c50(void);

#ifdef __cplusplus
}
#endif

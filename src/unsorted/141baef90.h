#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141baef90_33 s_140019720_34

struct s_141baef90_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141baef90_0) == 64, "");
#define s_141baef90_32 class_146628a10
#define s_141baef90_34 class_146628a10

struct s_141baef90_0;

void sub_141baef90(struct s_141baef90_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

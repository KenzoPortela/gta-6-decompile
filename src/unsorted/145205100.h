#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145205100_32 s_14002cd70_0
#define s_145205100_34 s_140003ab0_36

struct s_145205100_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1180];
    uint32_t f0x4ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145205100_33) == 1200, "");
#define s_145205100_0 class_14653e240

struct class_14653e240;

int32_t sub_145205100(struct class_14653e240 *a1);

#ifdef __cplusplus
}
#endif

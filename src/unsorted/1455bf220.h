#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455bf220_33 s_140040120_33
#define s_1455bf220_34 s_141527b30_1

struct s_1455bf220_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[41];
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bf220_32) == 50, "");

int8_t sub_1455bf220(void *a1, void *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif

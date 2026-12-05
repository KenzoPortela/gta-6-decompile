#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d4c920_32 s_1400262f0_0
#define s_143d4c920_34 s_140003340_34

struct s_143d4c920_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4c920_33) == 64, "");

int8_t sub_143d4c920(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

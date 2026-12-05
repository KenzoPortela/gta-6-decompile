#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419f7960_32 s_140001550_32
#define s_1419f7960_34 s_140001550_33

struct s_1419f7960_33 {
    uint8_t _pad_0x0[4184];
    uint64_t f0x1058_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f7960_33) == 4192, "");

uint64_t sub_1419f7960(void *a1);

#ifdef __cplusplus
}
#endif

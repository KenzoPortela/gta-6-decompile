#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445d9340_32 s_14001a900_38

struct s_1445d9340_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d9340_0) == 16, "");

struct s_1445d9340_0;

uint64_t sub_1445d9340(struct s_1445d9340_0 *a1);

#ifdef __cplusplus
}
#endif

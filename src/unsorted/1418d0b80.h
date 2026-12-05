#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418d0b80_32 s_140040480_0
#define s_1418d0b80_33 s_1405efa40_36

struct s_1418d0b80_1 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d0b80_1) == 128, "");

struct s_1418d0b80_1;

int8_t sub_1418d0b80(uint32_t a1, struct s_1418d0b80_1 *a2);
uint64_t sub_1418d0c70(void *a1);

#ifdef __cplusplus
}
#endif

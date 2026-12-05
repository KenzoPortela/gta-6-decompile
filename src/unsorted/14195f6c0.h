#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14195f6c0_0 s_1409c9040_0

struct s_14195f6c0_32 {
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64;
    uint8_t _pad_0x388[660];
    uint32_t f0x61c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195f6c0_32) == 1568, "");

struct s_1409c9040_0;

uint64_t sub_14195f6c0(struct s_14195f6c0_0 *a1, uint64_t a2);
uint64_t sub_14195f7f0(void *a1);

#ifdef __cplusplus
}
#endif

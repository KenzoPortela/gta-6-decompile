#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141debc10_32 s_141cece40_0
#define s_141debc10_1 s_140bb2c30_34
#define s_141debc10_33 s_140123730_33

struct s_141debc10_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141debc10_0) == 20, "");

struct s_141debc10_0;
struct s_140bb2c30_34;

void sub_141debc10(struct s_141debc10_0 *a1, struct s_141debc10_1 *a2);

#ifdef __cplusplus
}
#endif

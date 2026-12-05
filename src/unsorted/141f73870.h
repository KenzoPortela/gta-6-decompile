#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f73870_0 s_140001440_32
#define s_141f73870_33 s_14002d130_34
#define s_141f73870_34 s_14018d860_44

struct s_141f73870_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f73870_32) == 160, "");

struct s_140001440_32;

__regs_t sub_141f73870(struct s_141f73870_0 *a1);

#ifdef __cplusplus
}
#endif

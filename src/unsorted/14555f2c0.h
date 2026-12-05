#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14555f2c0_32 s_140001440_32
#define s_14555f2c0_34 s_140051d40_34
#define s_14555f2c0_35 s_14555f2c0_33

struct s_14555f2c0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[169];
    uint8_t f0xf9_8;
    uint8_t _pad_0xfa[90];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555f2c0_0) == 341, "");
struct s_14555f2c0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555f2c0_33) == 24, "");

struct s_14555f2c0_0;

int32_t sub_14555f2c0(struct s_14555f2c0_0 *a1);

#ifdef __cplusplus
}
#endif

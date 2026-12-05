#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14308a310_0 s_1401f16c0_32
#define s_14308a310_35 s_1401f16c0_34
#define s_14308a310_33 s_140997150_36
#define s_14308a310_34 s_140040120_33

struct s_14308a310_32 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14308a310_32) == 282, "");

struct s_1401f16c0_32;

void sub_14308a310(struct s_14308a310_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

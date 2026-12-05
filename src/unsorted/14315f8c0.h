#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14315f8c0_0 s_140014c20_0
#define s_14315f8c0_32 s_140249050_32
#define s_14315f8c0_35 s_140005030_32

struct s_14315f8c0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14315f8c0_33) == 16, "");
struct s_14315f8c0_34 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14315f8c0_34) == 112, "");

struct s_140014c20_0;

int32_t sub_14315f8c0(struct s_14315f8c0_0 *a1, uint32_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif

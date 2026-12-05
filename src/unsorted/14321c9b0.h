#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14321c9b0_32 s_14043f050_32
#define s_14321c9e0_32 s_1400fabc0_1
#define s_14321ca10_32 s_14043f050_32
#define s_14321ca10_33 s_140001440_32
#define s_14321ca10_35 s_14000a5e0_32
#define s_14321ca10_36 s_1401a19d0_32

struct s_14321ca10_34 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321ca10_34) == 2208, "");

uint64_t sub_14321c9b0(void);
uint64_t sub_14321c9e0(void);
int32_t sub_14321ca10(void);

#ifdef __cplusplus
}
#endif

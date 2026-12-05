#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141900c70_33 s_1400016d0_33
#define s_141900d90_1 s_141900c70_1
#define s_141900c70_32 s_1400095a0_32
#define s_141900c70_34 s_14003d350_38
#define s_141900d90_32 s_1411886e0_37
#define s_141900d90_33 s_140001440_32

struct s_141900c70_1 {
    uint8_t _pad_0x0[14];
    uint8_t f0xe_8;
    uint8_t _pad_0xf[17];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141900c70_1) == 36, "");

struct s_141900c70_1;
struct s_141900c70_1;

int8_t sub_141900c70(void *a1, struct s_141900c70_1 *a2);
int8_t sub_141900d90(void *a1, struct s_141900d90_1 *a2);

#ifdef __cplusplus
}
#endif

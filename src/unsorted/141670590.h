#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141670590_0 s_140a5e540_33
#define s_141670590_32 s_141425030_0
#define s_141670590_34 s_140040120_33

struct s_141670590_33 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141670590_33) == 240, "");

struct s_140a5e540_33;

uint64_t sub_141670590(struct s_141670590_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif

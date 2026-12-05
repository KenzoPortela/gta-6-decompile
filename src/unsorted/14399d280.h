#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14399d280_32 s_140001440_34
#define s_14399d280_33 s_140001440_32
#define s_14399d280_34 s_140001440_34
#define s_14399d280_35 s_140007210_32

struct s_14399d280_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14399d280_0) == 12, "");

struct s_14399d280_0;

void sub_14399d280(struct s_14399d280_0 *a1);

#ifdef __cplusplus
}
#endif

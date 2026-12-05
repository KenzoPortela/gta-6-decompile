#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a11250_33 s_14035ca10_32
#define s_143a11250_35 s_14035ca10_32
#define s_143a11250_32 s_1406f0c70_33
#define s_143a11250_34 s_1406f0c70_33

struct s_143a11250_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a11250_0) == 152, "");

struct s_143a11250_0;

void sub_143a11250(struct s_143a11250_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

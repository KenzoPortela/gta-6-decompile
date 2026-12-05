#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14149dcc0_0 s_14005d3e0_41
#define s_14149dcc0_32 s_140003340_34
#define s_14149dcc0_33 s_1401774e0_33

struct s_14149dcc0_1 {
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149dcc0_1) == 768, "");

struct s_14005d3e0_41;
struct s_14149dcc0_1;

int8_t sub_14149dcc0(struct s_14149dcc0_0 *a1, struct s_14149dcc0_1 *a2);

#ifdef __cplusplus
}
#endif

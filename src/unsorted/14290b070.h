#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14290b0a0_0 s_14005bce0_43
#define s_14290b0a0_32 s_14005bce0_43

struct s_14290b0a0_1 {
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[1];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14290b0a0_1) == 63, "");

struct s_14005bce0_43;
struct s_14290b0a0_1;
struct s_145cd6080_0;

uint64_t sub_14290b070(void);
uint64_t sub_14290b080(void);
void sub_14290b0a0(struct s_14290b0a0_0 *a1, struct s_14290b0a0_1 *a2);
void sub_14290b140(struct s_145cd6080_0 *a1);

#ifdef __cplusplus
}
#endif

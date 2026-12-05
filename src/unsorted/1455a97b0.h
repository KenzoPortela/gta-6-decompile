#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455a97b0_0 s_140067d10_33
#define s_1455a97b0_1 s_140086830_43
#define s_1455a97b0_33 s_140003ab0_36
#define s_1455a97b0_34 s_140001440_32

struct s_1455a97b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a97b0_32) == 25, "");

struct s_140067d10_33;
struct s_140086830_43;

void sub_1455a97b0(struct s_1455a97b0_0 *a1, struct s_1455a97b0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif

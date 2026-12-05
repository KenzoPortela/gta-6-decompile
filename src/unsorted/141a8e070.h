#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a8e070_32 s_1400016d0_33
#define s_141a8e070_0 s_1401774e0_36
#define s_141a8e070_34 s_140001440_34
#define s_141a8e070_35 s_140001830_35

struct s_141a8e070_33 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[1188];
    uint32_t f0x4e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a8e070_33) == 1256, "");

struct class_146663950;

uint64_t sub_141a8e070(struct class_146663950 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif

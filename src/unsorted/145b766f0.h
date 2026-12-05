#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b766f0_32 s_145b73db0_32
#define s_145b76750_33 s_14001b020_1
#define s_145b76750_34 s_140006c10_32
#define s_1412b2e90_0 s_1401f45a0_32

struct s_145b76750_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b76750_32) == 24, "");

struct class_1465100c0;
struct s_1401f45a0_32;

extern const uint8_t g_1465672a0[];
extern const uint8_t g_1465672c0[];
extern const uint8_t g_1465672e0[];

void *sub_145b766f0(struct s_1412b2e90_0 *a1);
uint64_t sub_145b76750(struct s_1412b2e90_0 *a1);

#ifdef __cplusplus
}
#endif

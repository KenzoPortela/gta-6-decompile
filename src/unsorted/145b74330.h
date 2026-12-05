#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b74330_32 s_145b73db0_32
#define s_145b74390_33 s_14001b020_1
#define s_145b74390_34 s_140006c10_32
#define s_1412b2e90_0 s_1401f45a0_32

struct s_145b74390_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b74390_32) == 24, "");

struct class_1465100c0;
struct s_1401f45a0_32;

extern const uint8_t g_1465671a0[];
extern const uint8_t g_1465671c0[];
extern const uint8_t g_1465671e0[];

void *sub_145b74330(struct s_1412b2e90_0 *a1);
uint64_t sub_145b74390(struct s_1412b2e90_0 *a1);

#ifdef __cplusplus
}
#endif

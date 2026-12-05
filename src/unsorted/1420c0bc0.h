#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420c0bc0_33 s_140293fa0_33
#define s_1420c0bc0_34 s_140003fc0_36
#define s_1404f17e0_0 s_14002dec0_36

struct s_1420c0bc0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c0bc0_32) == 56, "");

struct s_14002dec0_36;

int8_t sub_1420c0bc0(struct s_1404f17e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

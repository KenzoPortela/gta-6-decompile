#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14283a930_0 s_1400016d0_33
#define s_14283a930_32 s_140003c30_33

struct s_14283a930_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[584];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[8];
    uint32_t f0x260_32;
    uint8_t _pad_0x264[12];
    uint64_t f0x270_64;
    uint8_t _pad_0x278[60];
    uint8_t f0x2b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14283a930_33) == 693, "");

struct s_1400016d0_33;

extern uint8_t g_14a9517f5;

int32_t sub_14283a930(struct s_14283a930_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

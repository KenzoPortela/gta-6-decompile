#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420ad210_33 s_1408ce440_33
#define s_1420ad210_34 s_1408ce440_33

struct s_1420ad210_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2280];
    uint32_t f0x908_32;
    uint8_t _pad_0x90c[14404];
    uint32_t f0x4150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ad210_0) == 16724, "");
#define s_1420ad210_32 class_146699e40

struct s_1420ad210_0;

uint64_t sub_1420ad210(struct s_1420ad210_0 *a1, int32_t a2, void *a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433ccf80_0 s_140643970_34
#define s_1433ccfb0_32 s_140001550_32
#define s_1433ccfb0_34 s_140001440_34
#define s_1433ccfb0_36 s_140003a10_33
#define s_1433ccfb0_37 s_140003fc0_33

struct s_1433ccfb0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433ccfb0_33) == 76, "");
#define s_1433ccfb0_35 class_146393b60
#define s_1433ccfb0_0 class_1463fbe50

struct s_140643970_34;
#define s_1433ccfb0_0 class_1463fbe50
struct class_1463fbe50;

void sub_1433ccf80(struct s_1433ccf80_0 *a1);
int32_t sub_1433ccfb0(struct s_1433ccfb0_0 *a1);

#ifdef __cplusplus
}
#endif

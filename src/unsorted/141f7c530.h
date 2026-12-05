#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f7c530_1 s_1401f16c0_32
#define s_141f7c530_2 s_140d93a80_1
#define s_141f7c530_34 s_1400ce2c0_32
#define s_141f7c530_35 s_140001440_32
#define s_141f7c530_36 s_140d44ff0_0
#define s_141f7c530_37 s_140014c20_0
#define s_141f7c530_38 s_140060340_1
#define s_141f7c530_39 s_140001440_34
#define s_1418fd8f0_0 s_1400016d0_33

struct s_141f7c530_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7c530_32) == 16, "");
struct s_141f7c530_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[50];
    uint8_t f0x3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7c530_33) == 59, "");

struct s_1400016d0_33;
struct s_1401f16c0_32;
struct s_140d93a80_1;

int32_t sub_141f7c530(struct s_1418fd8f0_0 *a1, struct s_141f7c530_1 *a2, struct s_141f7c530_2 *a3);

#ifdef __cplusplus
}
#endif

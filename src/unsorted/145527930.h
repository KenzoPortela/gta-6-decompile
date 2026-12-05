#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145527930_32 s_1400016d0_33
#define s_145527930_33 s_1400016d0_33
#define s_145527930_0 s_1408bd0c0_0
#define s_145527930_34 s_1400095a0_32
#define s_145527930_36 s_145527930_35
#define s_145527930_38 s_1400f62e0_33
#define s_145527930_39 s_140944800_123
#define s_145527930_40 s_140944800_123
#define s_145527930_41 s_14002dec0_2

struct s_145527930_35 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[9];
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[311];
    uint8_t f0x155_8;
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145527930_35) == 343, "");
struct s_145527930_37 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[628];
    uint32_t f0x314_32;
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145527930_37) == 800, "");

struct s_1408bd0c0_0;

extern uint32_t g_14a98dc20;

int8_t sub_145527930(struct s_145527930_0 *a1);

#ifdef __cplusplus
}
#endif

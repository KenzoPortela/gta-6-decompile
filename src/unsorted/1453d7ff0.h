#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453d7ff0_0 s_1400016d0_33
#define s_1453d7ff0_32 s_140003c30_33
#define s_1453d7ff0_33 s_140003c30_33
#define s_1453d7ff0_35 s_14000b5b0_33
#define s_1453d7ff0_36 s_14000b5b0_33

struct s_1453d7ff0_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[59];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d7ff0_34) == 84, "");

struct s_1400016d0_33;

int32_t sub_1453d7ff0(struct s_1453d7ff0_0 *a1);

#ifdef __cplusplus
}
#endif

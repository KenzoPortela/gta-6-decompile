#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145283050_32 s_140003c30_33
#define s_145283050_33 s_1437b0490_0
#define s_145283050_35 s_140004850_16
#define s_145283050_36 s_14004cb50_0
#define s_145283050_37 s_1401ce460_34

struct s_145283050_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145283050_34) == 160, "");

int8_t sub_145283050(uint32_t a1, void *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif

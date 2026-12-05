#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436a6e80_0 s_1405050d0_0
#define s_1436a6e80_32 s_140f29720_0
#define s_1436a6e80_34 s_140198c50_33
#define s_1436a6e80_35 s_140003730_35

struct s_1436a6e80_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[284];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a6e80_33) == 296, "");

struct s_1405050d0_0;

uint64_t sub_1436a6e80(struct s_1436a6e80_0 *a1);

#ifdef __cplusplus
}
#endif

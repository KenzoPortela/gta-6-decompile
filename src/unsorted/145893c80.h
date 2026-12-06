#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145893c80_33 s_1400519f0_0
#define s_145893c80_0 s_1406bbfe0_0
#define s_145893c80_36 s_140a0c400_33
#define s_145893c80_37 s_140a0c400_34
#define s_145893c80_32 s_140001440_34
#define s_145893c80_34 s_1408a01b0_16

struct s_145893c80_35 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint16_t f0xc0_16;
    uint8_t _pad_0xc2[446];
    uint8_t f0x280_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145893c80_35) == 641, "");
#define s_145893c80_1 class_146661e20

struct s_1406bbfe0_0;
#define s_145893c80_1 class_146661e20
struct class_146661e20;

int8_t sub_145893c80(struct s_145893c80_0 *a1, struct s_145893c80_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif

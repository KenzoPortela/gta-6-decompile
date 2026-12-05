#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439b0440_34 s_141b39450_0
#define s_1439b0440_36 s_140082570_33
#define s_1439b0440_37 s_140140f80_34
#define s_1439b0440_38 s_143990a40_33

struct s_1439b0440_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[19];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[3];
    uint8_t f0x2b_8;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[1];
    uint8_t f0x2e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439b0440_0) == 47, "");
struct s_1439b0440_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439b0440_32) == 1096, "");
struct s_1439b0440_33 {
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439b0440_33) == 904, "");
#define s_1439b0440_35 class_14651e490

struct s_1439b0440_0;

int32_t sub_1439b0440(struct s_1439b0440_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e84c60_33 s_14010ab40_32
#define s_145e84c60_34 s_14010ab40_32
#define s_145e84c60_0 s_14036ec40_0
#define s_145e84c60_35 s_141372240_32
#define s_145e84c60_32 s_140003730_35
#define s_145e84c60_36 s_140003730_35

struct s_145e84c60_1 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[25];
    uint8_t f0x35_8;
    uint8_t _pad_0x36[1];
    uint8_t f0x37_8;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e84c60_1) == 64, "");

struct class_14669bcd0;
struct s_145e84c60_1;

void sub_145e84c60(struct class_14669bcd0 *a1, struct s_145e84c60_1 *a2);

#ifdef __cplusplus
}
#endif

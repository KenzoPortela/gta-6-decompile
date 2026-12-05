#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436c6020_32 s_14178eb00_0
#define s_1436c6020_33 s_1400179c0_32
#define s_1436c6020_34 s_1406c3c20_33

struct s_1436c6020_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[81];
    uint8_t f0x71_8;
    uint8_t f0x72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c6020_1) == 115, "");

struct s_1436c6020_1;

int32_t class_14649a570__vf74(uint64_t a1, struct s_1436c6020_1 *a2);

#ifdef __cplusplus
}
#endif

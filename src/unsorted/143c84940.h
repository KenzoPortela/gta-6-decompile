#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c84940_34 s_140003ab0_36

struct s_143c84940_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c84940_0) == 18, "");
struct s_143c84940_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c84940_32) == 160, "");
#define s_143c84940_33 class_14653e240

struct s_143c84940_0;

uint64_t sub_143c84940(struct s_143c84940_0 *a1);

#ifdef __cplusplus
}
#endif

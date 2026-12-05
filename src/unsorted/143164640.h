#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143164640_33 s_1400b64e0_34

struct s_143164640_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[1099];
            uint8_t f0x497_8;
            uint8_t _pad_0x498[1665];
            uint8_t f0xb19_8;
            uint8_t _pad_0xb1a[14];
            uint8_t f0xb28_8;
            uint8_t _pad_0xb29[763];
            uint8_t f0xe24_8;
            uint8_t _pad_0xe25[35];
            uint32_t f0xe48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[73];
            uint8_t f0x49_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143164640_32) == 3660, "");
#define s_143164640_0 class_1463cdd30

struct class_1463cdd30;

int32_t sub_143164640(struct class_1463cdd30 *a1);

#ifdef __cplusplus
}
#endif

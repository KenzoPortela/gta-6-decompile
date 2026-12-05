#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444edb50_0 s_140001440_32

struct s_1444edb50_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[10049];
            uint8_t f0x2741_8;
            uint8_t _pad_0x2742[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10049];
            uint16_t f0x2741_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444edb50_32) == 10051, "");

struct s_140001440_32;

void sub_1444edb50(struct s_1444edb50_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif

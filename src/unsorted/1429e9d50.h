#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429e9c90_0 s_140001440_32

struct s_1429e9d50_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[168];
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[168];
            uint16_t f0xa8_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429e9d50_32) == 170, "");

struct s_140001440_32;

int8_t sub_1429e9d50(uint32_t a1, struct s_1429e9c90_0 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif

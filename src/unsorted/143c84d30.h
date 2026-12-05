#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c84d30_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[280];
            uint8_t f0x130_8;
            uint8_t _pad_0x131[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[304];
            uint64_t f0x130_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c84d30_3) == 312, "");

struct s_143c84d30_3;

int32_t sub_143c84d30(uint8_t a1, uint8_t a2, uint32_t a3, struct s_143c84d30_3 *a4);

#ifdef __cplusplus
}
#endif

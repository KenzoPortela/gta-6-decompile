#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14428a100_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[60];
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint16_t f0x3c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428a100_0) == 62, "");

struct s_14428a100_0;

void sub_14428a100(struct s_14428a100_0 *a1);

#ifdef __cplusplus
}
#endif

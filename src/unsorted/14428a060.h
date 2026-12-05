#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14428a060_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[52];
            uint8_t f0x34_8;
            uint8_t _pad_0x35[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint16_t f0x34_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428a060_0) == 54, "");

struct s_14428a060_0;

void sub_14428a060(struct s_14428a060_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14405d320_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14405d320_0) == 17, "");

struct s_14405d320_0;

uint64_t sub_14405d320(struct s_14405d320_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14556f950_32 s_14556f950_16

struct s_14556f950_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[772];
            uint32_t f0x304_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[774];
            uint8_t f0x306_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14556f950_16) == 776, "");

void sub_14556f950(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif

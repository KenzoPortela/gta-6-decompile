#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b117c0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b117c0_0) == 21, "");

struct s_141b117c0_0;

int32_t sub_141b117c0(struct s_141b117c0_0 *a1);

#ifdef __cplusplus
}
#endif

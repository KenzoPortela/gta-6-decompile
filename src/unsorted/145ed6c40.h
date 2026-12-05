#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ed6c40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1080];
            uint64_t f0x438_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1084];
            uint32_t f0x43c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed6c40_0) == 1088, "");

struct s_145ed6c40_0;

void sub_145ed6c40(struct s_145ed6c40_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145eaa1b0_0 s_140ea8200_0

struct s_145eaa1b0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eaa1b0_1) == 48, "");

struct s_140ea8200_0;
struct s_145eaa1b0_1;

void sub_145eaa1b0(struct s_145eaa1b0_0 *a1, struct s_145eaa1b0_1 *a2);

#ifdef __cplusplus
}
#endif

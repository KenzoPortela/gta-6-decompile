#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145854bf0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[16];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[21];
            uint64_t f0x15_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145854bf0_0) == 64, "");

struct s_145854bf0_0;

void sub_145854be0(uint64_t a1, struct s_145854bf0_0 *a2);
struct s_145854bf0_0 *sub_145854bf0(struct s_145854bf0_0 *a1);

#ifdef __cplusplus
}
#endif

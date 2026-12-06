#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1432d15b0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint8_t _pad_0xc[12];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[25];
            uint64_t f0x19_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432d15b0_0) == 33, "");

struct s_1432d15b0_0;

struct s_1432d15b0_0 *sub_1432d1570(void);
void sub_1432d15a0(uint64_t a1, struct s_1432d15b0_0 *a2);
struct s_1432d15b0_0 *sub_1432d15b0(struct s_1432d15b0_0 *a1);

#ifdef __cplusplus
}
#endif

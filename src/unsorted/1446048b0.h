#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1446048f0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[3];
            uint8_t f0x13_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[15];
            uint32_t f0xf_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446048f0_0) == 20, "");

struct s_1446048f0_0;

struct s_1446048f0_0 *sub_1446048b0(void);
void sub_1446048e0(uint64_t a1, struct s_1446048f0_0 *a2);
struct s_1446048f0_0 *sub_1446048f0(struct s_1446048f0_0 *a1);

#ifdef __cplusplus
}
#endif

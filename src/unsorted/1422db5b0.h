#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bea330_0 s_14034f550_32

struct s_1422db5b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[3];
            uint8_t f0xf_8;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422db5b0_0) == 20, "");

struct s_1422db5b0_0;
struct s_14034f550_32;

uint64_t sub_1422db5b0(struct s_1422db5b0_0 *a1, uint32_t a2, struct s_143bea330_0 *a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d26d70_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[11204];
            uint32_t f0x2bc4_32;
            uint8_t f0x2bc8_8;
            uint8_t _pad_0x2bc9[495];
            uint32_t f0x2db8_32;
            uint32_t f0x2dbc_32;
            uint32_t f0x2dc0_32;
            uint8_t _pad_0x2dc4[4];
            uint8_t f0x2dc8_8;
            uint8_t _pad_0x2dc9[1];
            uint8_t f0x2dca_8;
            uint8_t f0x2dcb_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[11712];
            uint64_t f0x2dc0_64;
            uint16_t f0x2dc8_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d26d70_0) == 11724, "");

struct s_141d26d70_0;

void sub_141d26d70(struct s_141d26d70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

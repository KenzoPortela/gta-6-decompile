#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417af590_32 s_14008ace0_0
#define s_1417af590_33 s_14008ace0_0

struct s_1417af590_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[352];
            uint64_t f0x160_64;
            uint8_t _pad_0x168[3520];
            uint64_t f0xf28_64;
            uint8_t _pad_0xf30[1760];
            uint64_t f0x1610_64;
            uint8_t _pad_0x1618[16];
            uint32_t f0x1628_32;
            uint16_t f0x162c_16;
            uint16_t f0x162e_16;
            uint32_t f0x1630_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[356];
            uint32_t f0x164_32;
            uint8_t _pad1_0x168[3524];
            uint32_t f0xf2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417af590_0) == 5684, "");

struct s_1417af590_0;

void sub_1417af590(struct s_1417af590_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14576abf0_0 s_141555ec0_0
#define s_14576abf0_32 s_141555ec0_33
#define s_14576abf0_33 s_140007210_32

struct s_14576abf0_1 {
    uint8_t _pad_0x0[76];
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[5];
    uint8_t f0x53_8;
    uint8_t _pad_0x54[28];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14576abf0_1) == 116, "");

struct s_141555ec0_0;
struct s_14576abf0_1;

int8_t sub_14576abf0(struct s_14576abf0_0 *a1, struct s_14576abf0_1 *a2);

#ifdef __cplusplus
}
#endif

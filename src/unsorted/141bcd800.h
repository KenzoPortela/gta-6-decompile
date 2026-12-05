#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bcd800_0 s_140369480_0
#define s_141bcd890_32 s_14000b5b0_33
#define s_141bcd890_33 s_14000e2a0_37

struct s_141bcd890_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[168];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[56];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bcd890_0) == 256, "");
#define s_141bcd800_32 class_146400770

struct s_140369480_0;
struct s_141bcd890_0;

void sub_141bcd800(struct s_141bcd800_0 *a1, uint64_t a2);
int8_t sub_141bcd890(struct s_141bcd890_0 *a1);

#ifdef __cplusplus
}
#endif

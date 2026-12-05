#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145453380_32 s_1401f2f70_36
#define s_145453380_33 s_1400f3720_47
#define s_145453380_36 s_140005d90_32
#define s_145453380_37 s_1400065c0_32

struct s_145453380_34 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145453380_34) == 108, "");
struct s_145453380_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145453380_35) == 40, "");
#define s_145453380_0 class_146545240

struct class_146545240;

void sub_145453380(struct class_146545240 *a1);

#ifdef __cplusplus
}
#endif

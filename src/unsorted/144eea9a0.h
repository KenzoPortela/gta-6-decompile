#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eea9a0_32 s_1400016d0_33
#define s_144eeaa70_1 s_1400016d0_33
#define s_144eea9a0_0 s_140005030_32
#define s_144eeaa70_32 s_14003b350_33
#define s_144eeaa70_33 s_14003b350_32

struct s_144eeaa70_0 {
    uint8_t _pad_0x0[291];
    uint8_t f0x123_8;
    uint8_t _pad_0x124[2];
    uint8_t f0x126_8;
    uint8_t _pad_0x127[546];
    uint32_t f0x349_32;
    uint8_t f0x34d_8;
    uint8_t f0x34e_8;
    uint8_t f0x34f_8;
    uint8_t _pad_0x350[68];
    uint32_t f0x394_32;
    uint32_t f0x398_32;
    uint32_t f0x39c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eeaa70_0) == 928, "");
#define s_144eea9a0_33 class_14646d6d0

struct s_140005030_32;
struct s_144eeaa70_0;
struct s_1400016d0_33;

void sub_144eea9a0(struct s_144eea9a0_0 *a1);
uint64_t sub_144eeaa70(struct s_144eeaa70_0 *a1, struct s_144eeaa70_1 *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif

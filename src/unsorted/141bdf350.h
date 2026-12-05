#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bdf520_0 s_140142420_0
#define s_141bdf520_32 s_1402ad380_34

struct s_141bdf350_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bdf350_32) == 88, "");
#define s_141bdf350_0 class_146186550

#define s_141bdf350_0 class_146186550
struct class_146186550;
struct s_140142420_0;

void sub_141bdf350(struct s_141bdf350_0 *a1);
void sub_141bdf520(struct s_141bdf520_0 *a1);

#ifdef __cplusplus
}
#endif

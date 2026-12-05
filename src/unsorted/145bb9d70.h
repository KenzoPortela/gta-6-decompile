#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bb9d70_32 s_1400016d0_33
#define s_145bb9d70_35 s_1400016d0_33
#define s_145bb9d70_33 s_1400019e0_34
#define s_145bb9d70_34 s_1400bf940_32
#define s_145bb9d70_37 s_140006c10_32
#define s_145bb9d70_38 s_140082c10_34
#define s_145bb9d70_39 s_140002320_36
#define s_145bba070_0 s_144531460_0
#define s_141dbf2f0_1 s_1400016d0_33

struct s_145bb9d70_36 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[136];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[9];
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb9d70_36) == 534, "");
#define s_145bb9d70_0 class_146399310
#define s_145bba060_0 class_146399310

struct class_146627820;
struct s_1400016d0_33;
#define s_145bb9d70_0 class_146399310
struct class_146399310;
#define s_145bba060_0 class_146399310
struct class_146399310;

uint64_t sub_145bb9d70(struct s_145bb9d70_0 *a1, struct s_141dbf2f0_1 *a2);
void sub_145bba060(struct s_145bba060_0 *a1, uint32_t a2);
void sub_145bba070(struct class_146627820 *a1);

#ifdef __cplusplus
}
#endif

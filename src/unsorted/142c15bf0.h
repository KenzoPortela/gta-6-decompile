#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c15bf0_34 s_1401cd480_32
#define s_142c15bf0_32 s_140001440_34

struct s_142c15bf0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c15bf0_0) == 17, "");
#define s_142c15bf0_33 class_146528800

struct s_142c15bf0_0;

void sub_142c15bf0(struct s_142c15bf0_0 *a1);

#ifdef __cplusplus
}
#endif

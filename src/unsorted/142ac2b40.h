#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ac2b40_0 s_142ac2b10_1
#define s_142ac2b10_1 s_140003fc0_0

struct s_142ac2d50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ac2d50_0) == 36, "");

struct class_14659e650;
struct s_1411c7bf0_0;
struct s_140003fc0_0;
struct s_142ac2d50_0;

extern uint64_t g_1469af990;

void sub_142ac2b40(struct s_142ac2b40_0 *a1);
void sub_142ac2d50(struct s_142ac2d50_0 *a1);
struct class_14659e650 *sub_142ac2e00(void);
struct s_1411c7bf0_0 *sub_142ac2e10(void);
void sub_142ac2e40(uint64_t a1, struct s_142ac2d50_0 *a2);

#ifdef __cplusplus
}
#endif

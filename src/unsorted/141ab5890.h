#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ab5c90_32 s_140014c20_0

struct s_141ab5890_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab5890_32) == 48, "");
#define s_141ab5c70_0 class_1461dda40

struct class_1461dda40;
#define s_141ab5c70_0 class_1461dda40
struct class_1461dda40;

void *sub_141ab5c70(struct s_141ab5c70_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);
int32_t sub_141ab5c90(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

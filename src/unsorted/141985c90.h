#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141985c90_33 s_140b0b460_36
#define s_141985c90_34 s_14080e220_1

struct s_141985c90_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985c90_32) == 32, "");
#define s_141985c90_0 class_1462b03e0

struct class_1462b03e0;

int16_t sub_141985c90(struct class_1462b03e0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif

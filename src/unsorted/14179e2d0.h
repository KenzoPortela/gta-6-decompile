#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14179e370_1 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[40];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179e370_1) == 108, "");
#define s_14179e370_0 class_1467212b0

struct class_1467212b0;
struct s_14179e370_1;
#define s_144f64640_0 class_146696f80
struct class_146696f80;

int32_t sub_14179e370(struct class_1467212b0 *a1, struct s_14179e370_1 *a2);

#ifdef __cplusplus
}
#endif

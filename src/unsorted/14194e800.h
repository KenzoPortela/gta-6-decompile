#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14194e810_33 s_140212fd0_33
#define s_14194e810_32 s_140214df0_32
#define s_14194e810_34 s_1400535c0_34

struct s_14194e810_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194e810_35) == 24, "");
struct s_14194e810_36 {
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[7];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194e810_36) == 250, "");
#define s_14194e810_0 class_1465c7af0

#define s_14194e810_0 class_1465c7af0
struct class_1465c7af0;

int8_t sub_14194e800(struct s_14194e810_0 *a1);
void sub_14194e810(struct s_14194e810_0 *a1);

#ifdef __cplusplus
}
#endif

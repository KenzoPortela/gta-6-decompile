#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141553520_34 s_14007d080_36

struct s_141553520_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[236];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[4];
    uint64_t f0xfc_64;
    uint8_t _pad_0x104[4];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[3];
    uint32_t f0x10f_32;
    uint8_t f0x113_8;
    uint16_t f0x114_16;
    uint8_t f0x116_8;
    uint8_t _pad_0x117[137];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141553520_33) == 432, "");
#define s_141553520_32 class_14618dfd0

extern uint8_t g_148758af0[];
extern uint8_t g_1487592f0[];

void *sub_141553520(void);

#ifdef __cplusplus
}
#endif

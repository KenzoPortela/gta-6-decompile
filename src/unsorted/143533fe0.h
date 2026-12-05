#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143533ff0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[2];
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143533ff0_0) == 92, "");

struct class_14659e650;
struct s_143533ff0_0;

extern uint64_t g_146b4d630;

void sub_143533fe0(void);
void sub_143533ff0(struct s_143533ff0_0 *a1);
struct class_14659e650 *sub_143534080(void);
void sub_143534090(uint64_t a1, struct s_143533ff0_0 *a2);

#ifdef __cplusplus
}
#endif

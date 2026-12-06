#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143611610_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143611610_0) == 28, "");
struct s_1436116e0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436116e0_0) == 34, "");

struct class_14659e650;
struct s_143611610_0;
struct s_1436116e0_0;

extern uint64_t g_146b5b868;

void sub_143611610(struct s_143611610_0 *a1);
struct class_14659e650 *sub_143611680(void);
struct s_1436116e0_0 *sub_143611690(void);
void sub_1436116c0(uint64_t a1, struct s_1436116e0_0 *a2);
void sub_1436116d0(uint64_t a1, struct s_143611610_0 *a2);
struct s_1436116e0_0 *sub_1436116e0(struct s_1436116e0_0 *a1);

#ifdef __cplusplus
}
#endif

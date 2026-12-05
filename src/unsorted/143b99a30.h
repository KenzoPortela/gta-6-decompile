#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b99a40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b99a40_0) == 44, "");
struct s_143b99b20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b99b20_0) == 36, "");

struct class_14659e650;
struct s_143b99a40_0;
struct s_143b99b20_0;

extern uint64_t g_146c1ed18;
extern uint64_t g_146c1eda0;

void sub_143b99a30(uint64_t a1, struct s_143b99a40_0 *a2);
void sub_143b99a40(struct s_143b99a40_0 *a1);
void sub_143b99b20(struct s_143b99b20_0 *a1);
struct class_14659e650 *sub_143b99c00(void);
struct class_14659e650 *sub_143b99c10(void);
void sub_143b99c20(uint64_t a1, struct s_143b99b20_0 *a2);

#ifdef __cplusplus
}
#endif

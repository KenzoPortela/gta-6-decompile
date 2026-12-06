#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ac3890_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ac3890_0) == 52, "");
struct s_142ac3900_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ac3900_0) == 44, "");

struct class_14659e650;
struct s_1415a70e0_0;
struct s_142ac3890_0;
struct s_142ac3900_0;

extern uint64_t g_1469ae3e8;

struct s_142ac3890_0 *class_146327b90__vf0_off1(struct s_142ac3890_0 *a1, uint32_t a2);
void sub_142ac3900(struct s_142ac3900_0 *a1);
struct class_14659e650 *sub_142ac3980(void);
struct s_1415a70e0_0 *sub_142ac3990(void);
void sub_142ac39c0(uint64_t a1, struct s_142ac3900_0 *a2);

#ifdef __cplusplus
}
#endif

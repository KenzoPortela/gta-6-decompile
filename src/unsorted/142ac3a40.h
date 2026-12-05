#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ac3ba0_0 s_140003fc0_0
#define s_142ac3db0_0 s_140003fc0_0
#define s_142ac3ec0_0 s_140003fc0_0

struct s_142ac3a40_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[2];
    uint16_t f0x4a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ac3a40_0) == 76, "");
struct s_142ac41b0_0 {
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
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ac41b0_0) == 60, "");

struct class_14659e650;
struct s_142ac3a40_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_142ac41b0_0;

extern uint64_t g_1469add60;

void sub_142ac3a40(struct s_142ac3a40_0 *a1);
void sub_142ac3ba0(struct s_142ac3ba0_0 *a1);
struct s_142ac3db0_0 *sub_142ac3db0(struct s_142ac3db0_0 *a1);
void sub_142ac3ec0(struct s_142ac3ec0_0 *a1);
void sub_142ac41b0(struct s_142ac41b0_0 *a1);
struct class_14659e650 *sub_142ac4250(void);
void sub_142ac4260(uint64_t a1, struct s_142ac41b0_0 *a2);

#ifdef __cplusplus
}
#endif

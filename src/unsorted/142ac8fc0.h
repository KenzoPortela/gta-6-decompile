#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ac9000_32 s_141956d60_34

struct s_142ac9000_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[2];
    uint16_t f0x4a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ac9000_1) == 76, "");
struct s_142ac9140_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ac9140_0) == 16, "");
struct s_142ac9140_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ac9140_32) == 64, "");
struct s_142ac9270_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ac9270_0) == 76, "");

struct class_14659e650;
struct s_142ac9000_1;
struct s_142ac9140_0;
struct s_142ac9270_0;

extern uint64_t g_1469a1538;

struct s_142ac9270_0 *sub_142ac8fc0(void);
void sub_142ac8ff0(uint64_t a1, struct s_142ac9270_0 *a2);
void sub_142ac9000(uint64_t a1, struct s_142ac9000_1 *a2);
void sub_142ac9140(struct s_142ac9140_0 *a1);
struct s_142ac9270_0 *sub_142ac9270(struct s_142ac9270_0 *a1);
struct class_14659e650 *sub_142ac92a0(void);
void sub_142ac92b0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

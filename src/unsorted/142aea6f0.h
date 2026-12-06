#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142aea730_1 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aea730_1) == 40, "");
struct s_142aea770_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[22];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aea770_0) == 120, "");

struct s_142aea730_1;
struct s_142aea770_0;

struct s_142aea770_0 *sub_142aea6f0(void);
void sub_142aea720(uint64_t a1, struct s_142aea770_0 *a2);
void sub_142aea730(uint64_t a1, struct s_142aea730_1 *a2);
struct s_142aea770_0 *sub_142aea770(struct s_142aea770_0 *a1);

#ifdef __cplusplus
}
#endif

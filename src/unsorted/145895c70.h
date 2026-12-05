#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145895d00_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[28];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[17];
    uint64_t f0x4d_64;
    uint8_t _pad_0x55[27];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145895d00_0) == 136, "");
struct s_145895d00_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[17];
    uint64_t f0x4d_64;
    uint8_t _pad_0x55[27];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145895d00_1) == 144, "");
#define s_145895c70_0 class_146333ee0

struct class_146333ee0;
struct s_145895d00_0;
struct s_145895d00_1;

void sub_145895c70(struct class_146333ee0 *a1, struct s_145895d00_1 *a2);
void sub_145895d00(struct s_145895d00_0 *a1, struct s_145895d00_1 *a2);

#ifdef __cplusplus
}
#endif

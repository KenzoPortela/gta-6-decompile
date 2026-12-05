#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141787af0_32 s_14006e3c0_1
#define s_141787c50_32 s_140014c20_0
#define s_141787d50_0 s_14007c4d0_32
#define s_141787d50_1 s_14007c4d0_32

struct s_141787af0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[100];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
    uint16_t f0x82_16;
    uint8_t _pad_0x84[4];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141787af0_0) == 152, "");
struct s_141787af0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[100];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141787af0_1) == 130, "");
struct s_141787c70_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[5];
    uint8_t f0x2f_8;
    uint8_t _pad_0x30[8];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[5];
    uint8_t f0x3f_8;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141787c70_0) == 76, "");
struct s_141787c70_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141787c70_1) == 76, "");

struct s_141787af0_0;
struct s_141787af0_1;
struct s_141787c70_0;
struct s_141787c70_1;
struct s_14007c4d0_32;
struct s_14007c4d0_32;

void sub_141787af0(struct s_141787af0_0 *a1, struct s_141787af0_1 *a2);
void *sub_141787c50(void *a1, uint16_t a2, uint32_t a3);
void sub_141787c70(struct s_141787c70_0 *a1, struct s_141787c70_1 *a2);
void sub_141787d50(struct s_141787d50_0 *a1, struct s_141787d50_1 *a2);

#ifdef __cplusplus
}
#endif

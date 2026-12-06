#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465585c8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465585c8_vtbl { FD_SLOTS_class_1465585c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465585c8_vtbl) == 16, "");
#define FD_FIELDS_class_1465585c8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[3]; \
    uint64_t f0x14_64; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3]; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint64_t f0x2c_64; \
    uint8_t _pad_0x34[64]; \
    uint64_t f0x74_64; \
    uint8_t _pad_0x7c[16]; \
    uint8_t f0x8c_8; \
    uint8_t _pad_0x8d[3]; \
    uint64_t f0x90_64; \
    uint8_t _pad_0x98[16]; \
    uint64_t f0xa8_64; \
    uint8_t f0xb0_8; \
    uint8_t f0xb1_8; \
    uint8_t _pad_0xb2[2]; \
    uint64_t f0xb4_64; \
    uint32_t f0xbc_32; \
    uint8_t f0xc0_8; \
    uint8_t _pad_0xc1[3]; \
    uint32_t f0xc4_32; \
    uint16_t f0xc8_16; \
    uint8_t _pad_0xca[2]; \
    uint32_t f0xcc_32; \
    uint8_t f0xd0_8; \
    uint8_t _pad_0xd1[19]; \
    uint8_t f0xe4_8; \
    uint8_t _pad_0xe5[3]; \
    uint32_t f0xe8_32; \
    uint8_t f0xec_8; \
    uint8_t _pad_0xed[3]; \
    uint64_t f0xf0_64; \
    uint8_t _pad_0xf8[16]; \
    uint8_t f0x108_8; \
    uint8_t _pad_0x109[3]; \
    uint64_t f0x10c_64; \
    uint32_t f0x114_32; \
    uint8_t f0x118_8; \
    uint8_t _pad_0x119[19]; \
    uint64_t f0x12c_64; \
    uint32_t f0x134_32; \
    uint16_t f0x138_16; \
    uint8_t _pad_0x13a[2]; \
    uint64_t f0x13c_64; \
    uint8_t _pad_0x144[4];
struct class_1465585c8 { union { struct class_1465585c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465585c8 
#ifdef __cplusplus
struct class_1465585c8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465585c8) == 328, "");

struct class_1465585c8;

extern uint8_t g_146c5a1f8[];
extern uint8_t g_146c5a1fc[];
extern uint8_t g_146c5a200[];
extern uint8_t g_146c5a204[];
extern uint8_t g_146c5a20c[];
extern uint8_t g_146c5a210[];
extern uint8_t g_1498d56ac[];
extern uint8_t g_1498d56b0[];
extern uint8_t g_1498d56b1[];

uint64_t sub_143e33580(uint64_t a1, uint32_t a2);
struct class_1465585c8 *sub_143e335e0(void);
void sub_143e33610(uint64_t a1, struct class_1465585c8 *a2);
int8_t sub_143e33620(uint64_t a1, uint32_t a2);
uint64_t sub_143e33650(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

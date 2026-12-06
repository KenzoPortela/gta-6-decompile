#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425c9c70_0 s_1425c9b60_0

struct s_1425c9b60_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[72];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[72];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[72];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[72];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[28];
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
    uint16_t f0x1c8_16;
    uint8_t _pad_0x1ca[2];
    uint64_t f0x1cc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425c9b60_0) == 468, "");
struct s_1425c9c00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425c9c00_0) == 65, "");

struct s_1425c9b60_0;
struct s_1425c9c00_0;
struct s_1425c9b60_0;

struct s_1425c9b60_0 *sub_1425c9ae0(void);
void sub_1425c9b10(uint64_t a1, struct s_1425c9b60_0 *a2);
void sub_1425c9b20(uint64_t a1, void *a2);
struct s_1425c9b60_0 *sub_1425c9b60(struct s_1425c9b60_0 *a1);
uint128_t sub_1425c9c00(struct s_1425c9c00_0 *a1);
void sub_1425c9c70(struct s_1425c9c70_0 *a1);

#ifdef __cplusplus
}
#endif

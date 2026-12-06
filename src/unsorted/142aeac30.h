#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142aeadc0_0 s_14122a900_0

struct s_142aeac70_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aeac70_1) == 40, "");
struct s_142aeacc0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[172];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
    uint16_t f0xba_16;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
    uint16_t f0xc8_16;
    uint16_t f0xca_16;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
    uint16_t f0xda_16;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
    uint16_t f0xe8_16;
    uint16_t f0xea_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aeacc0_0) == 236, "");

struct s_142aeac70_1;
struct s_142aeacc0_0;
struct s_14122a900_0;

struct s_142aeadc0_0 *sub_142aeac30(void);
void sub_142aeac60(uint64_t a1, struct s_142aeadc0_0 *a2);
void sub_142aeac70(uint64_t a1, struct s_142aeac70_1 *a2);
void sub_142aeacc0(struct s_142aeacc0_0 *a1, uint32_t a2);
struct s_142aeadc0_0 *sub_142aeadc0(struct s_142aeadc0_0 *a1);

#ifdef __cplusplus
}
#endif

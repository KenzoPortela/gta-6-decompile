#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435d19d0_33 s_1400ba990_41
#define s_1435d1e70_1 s_140003ab0_36
#define s_1435d1e70_32 s_140040120_33
#define s_1435d1e70_33 s_140040120_33

struct s_1435d19d0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[22];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[6];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
    uint8_t _pad_0xba[70];
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[6];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[8];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[8];
    uint16_t f0x130_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435d19d0_0) == 306, "");
struct s_1435d1e70_0 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint16_t f0xe8_16;
    uint8_t _pad_0xea[6];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435d1e70_0) == 250, "");
#define s_1435d19d0_32 class_146628a10

struct s_1435d19d0_0;
struct s_1435d1e70_0;
struct s_140003ab0_36;

uint64_t sub_1435d19d0(struct s_1435d19d0_0 *a1, uint32_t a2, uint8_t a3);
void sub_1435d1e70(struct s_1435d1e70_0 *a1, struct s_1435d1e70_1 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448a1e50_0 s_1400bb540_0
#define s_1448a1e50_34 s_14017b1a0_0
#define s_1448a2620_1 s_14017b1a0_0
#define s_1448a1e50_35 s_140831c50_44
#define s_1448a1e50_33 s_1402c6290_65
#define s_1448a1e50_36 s_1400095a0_32
#define s_1448a1e50_39 s_140066dc0_40
#define s_1448a2620_32 s_140005030_32

struct s_1448a1e50_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448a1e50_37) == 16, "");
struct s_1448a1e50_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448a1e50_38) == 40, "");
struct s_1448a2620_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[148];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448a2620_0) == 284, "");
struct s_1448a2620_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[48];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[160];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448a2620_33) == 452, "");
#define s_1448a1e50_32 class_14667ad00
#define s_1448a2620_3 class_14667ad00

struct s_1400bb540_0;
struct s_1448a2620_0;
struct s_14017b1a0_0;
#define s_1448a2620_3 class_14667ad00
struct class_14667ad00;

void sub_1448a1e50(struct s_1448a1e50_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint8_t a6);
void sub_1448a2620(struct s_1448a2620_0 *a1, struct s_1448a2620_1 *a2, uint32_t a3, struct s_1448a2620_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif

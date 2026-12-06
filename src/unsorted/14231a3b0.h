#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14231a490_35 s_141402fa0_32
#define s_14231a3b0_0 s_1403bc1c0_2
#define s_14231a3b0_34 s_1417fe540_34
#define s_14231a490_33 s_14231a490_0
#define s_14231b000_0 s_14231a490_0
#define s_14231a490_32 s_1400682f0_33
#define s_14231a490_34 s_1400682f0_33
#define s_14231a490_36 s_1400682f0_33
#define s_14231a490_37 s_140193c00_37
#define s_14231a490_38 s_1400682f0_33
#define s_14231b840_0 s_140003fc0_0
#define s_14231b840_32 s_1400155c0_1
#define s_14231b840_33 s_1400155c0_1
#define s_14231bb70_1 s_14231bb70_0
#define s_14231cd30_0 s_14231bb70_0
#define s_14231cd30_1 s_14231bb70_0
#define s_14231cd30_2 s_14231bb70_0
#define s_14231cab0_3 s_1401a0620_0
#define s_14231d0c0_2 s_140007b80_0
#define s_14231d0c0_32 s_1407f30f0_0
#define s_14231d0c0_33 s_140057970_32
#define s_14231d650_1 s_14001a900_38
#define s_14231d650_2 s_14003aff0_32
#define s_14231d6d0_32 s_140005030_32
#define s_14231d820_32 s_140014c20_0
#define s_14231d820_33 s_140003fc0_36
#define s_14231d820_34 s_140003fc0_36
#define s_14231e040_0 s_140866910_0
#define s_14231e040_1 s_1400682f0_33
#define s_14231e040_32 s_140003fc0_36
#define s_14231e040_33 s_140014c20_0

struct s_14231a3b0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14231a3b0_1) == 40, "");
struct s_14231a3b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14231a3b0_32) == 16, "");
struct s_14231a3b0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14231a3b0_33) == 32, "");
struct s_14231a490_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
            uint8_t _pad_0x2c[4];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[7];
            uint64_t f0x38_64;
            uint16_t f0x40_16;
            uint16_t f0x42_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[44];
            uint32_t f0x40_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14231a490_0) == 68, "");
struct s_14231a490_1 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[22];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14231a490_1) == 42, "");
struct s_14231a490_39 {
    uint8_t _pad_0x0[66];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14231a490_39) == 68, "");
struct s_14231a490_40 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14231a490_40) == 66, "");
struct s_14231a490_41 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14231a490_41) == 68, "");
struct s_14231bb70_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14231bb70_0) == 48, "");
struct s_14231d0c0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14231d0c0_0) == 104, "");
struct s_14231d6d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[14];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14231d6d0_0) == 50, "");
struct s_14231d7e0_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14231d7e0_0) == 156, "");
struct s_14231d7e0_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14231d7e0_32) == 152, "");
struct s_14231d820_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[15];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[15];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[15];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[48];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14231d820_0) == 176, "");

struct s_1403bc1c0_2;
struct s_14231a3b0_1;
struct s_14231a490_0;
struct s_14231a490_1;
struct s_14231a490_0;
struct s_140003fc0_0;
struct s_14231bb70_0;
struct s_14231bb70_0;
struct s_1401a0620_0;
struct s_14231bb70_0;
struct s_14231bb70_0;
struct s_14231bb70_0;
struct s_14231d0c0_0;
struct s_140007b80_0;
struct s_14001a900_38;
struct s_14003aff0_32;
struct s_14231d6d0_0;
struct s_14231d7e0_0;
struct s_14231d820_0;
struct s_140866910_0;
struct s_1400682f0_33;

void sub_14231a3b0(struct s_14231a3b0_0 *a1, struct s_14231a3b0_1 *a2);
void sub_14231a490(struct s_14231a490_0 *a1, struct s_14231a490_1 *a2, uint64_t a3);
void sub_14231b000(struct s_14231b000_0 *a1, uint64_t a2);
void sub_14231b040(void *a1, void *a2, uint64_t a3);
void sub_14231b840(struct s_14231b840_0 *a1, uint64_t a2, uint64_t a3);
void sub_14231bb70(struct s_14231bb70_0 *a1, struct s_14231bb70_1 *a2, int64_t a3);
void sub_14231ca80(void *a1);
void sub_14231cab0(void *a1, int64_t a2, uint64_t a3, struct s_14231cab0_3 *a4);
void sub_14231cd30(struct s_14231cd30_0 *a1, struct s_14231cd30_1 *a2, struct s_14231cd30_2 *a3);
int32_t sub_14231d0c0(struct s_14231d0c0_0 *a1, uint64_t a2, struct s_14231d0c0_2 *a3);
void sub_14231d650(struct s_14231d6d0_0 *a1, struct s_14231d650_1 *a2, struct s_14231d650_2 *a3, uint32_t a4);
void *sub_14231d6d0(struct s_14231d6d0_0 *a1, uint64_t a2);
void sub_14231d7e0(struct s_14231d7e0_0 *a1);
void sub_14231d820(struct s_14231d820_0 *a1);
void sub_14231dc70(struct s_14231e040_0 *a1, void *a2, uint64_t a3);
void sub_14231e010(void *a1, uint64_t a2);
void sub_14231e040(struct s_14231e040_0 *a1, struct s_14231e040_1 *a2);
int32_t sub_14231e550(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

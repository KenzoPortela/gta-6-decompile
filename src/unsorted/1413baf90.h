#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413baf90_32 s_1400016d0_33
#define s_1413baf90_34 s_1400016d0_33
#define s_1413bb4f0_1 s_1400016d0_33
#define s_1413bb570_0 s_1400016d0_33
#define s_1413bb570_1 s_1400016d0_33
#define s_1413bb6c0_0 s_1400016d0_33
#define s_1413bb7c0_32 s_1400016d0_33
#define s_1413bb9d0_1 s_1400016d0_33
#define s_1413bbbb0_1 s_1400016d0_33
#define s_1413bbe60_1 s_1400016d0_33
#define s_1413bbe60_35 s_1400016d0_33
#define s_1413bbe60_34 s_140280e60_34
#define s_1413baf90_33 s_1403e5eb0_0
#define s_1413bbe60_2 s_1403e5eb0_0
#define s_1413bbe60_32 s_14044cb70_34
#define s_1413bbe60_0 s_140efbdc0_0
#define s_1413baf90_36 s_1403b5880_0
#define s_1413bb9d0_2 s_1413baf90_40
#define s_1413baf90_41 s_1400cbc00_34
#define s_1413baf90_42 s_140470120_34
#define s_1413bb4f0_33 s_140ba60e0_35
#define s_1413bb570_33 s_14003d350_38
#define s_1413bb6c0_34 s_140e76e00_1
#define s_1413bb6c0_35 s_140e76e00_1
#define s_1413bbbb0_0 s_140019720_0
#define s_1413bbbb0_33 s_140019720_34
#define s_1413bbe60_36 s_140003c30_33
#define s_1413bbe60_37 s_140003c30_33

struct s_1413baf90_35 {
    uint8_t _pad_0x0[3712];
    uint32_t f0xe80_32;
    uint8_t _pad_0xe84[972];
    uint64_t f0x1250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413baf90_35) == 4696, "");
struct s_1413baf90_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3472];
    uint64_t f0xda0_64;
    uint8_t _pad_0xda8[10];
    uint8_t f0xdb2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413baf90_37) == 3507, "");
struct s_1413baf90_38 {
    uint8_t _pad_0x0[10368];
    union { uint32_t f0x2880_32; float f0x2880_f32; };
    uint8_t _pad_0x2884[12];
    union { uint32_t f0x2890_32; float f0x2890_f32; };
    uint8_t _pad_0x2894[76];
    uint64_t f0x28e0_64;
    uint8_t _pad_0x28e8[660];
    union { uint32_t f0x2b7c_32; float f0x2b7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413baf90_38) == 11136, "");
struct s_1413baf90_39 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4560];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413baf90_39) == 4592, "");
struct s_1413baf90_40 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[732];
            uint32_t f0x2dc_32;
            uint8_t _pad_0x2e0[440];
            union { uint32_t f0x498_32; float f0x498_f32; };
            uint8_t _pad_0x49c[60];
            uint32_t f0x4d8_32;
            uint8_t _pad_0x4dc[7716];
            uint64_t f0x2300_64;
            uint64_t f0x2308_64;
            uint64_t f0x2310_64;
            uint8_t _pad_0x2318[984];
            uint32_t f0x26f0_32;
            uint8_t _pad_0x26f4[108];
            uint8_t f0x2760_8;
            uint8_t _pad_0x2761[10];
            uint8_t f0x276b_8;
            uint8_t _pad_0x276c[692];
            uint32_t f0x2a20_32;
            uint8_t _pad_0x2a24[4];
            uint8_t f0x2a28_8;
            uint8_t _pad_0x2a29[27];
            uint32_t f0x2a44_32;
            uint8_t _pad_0x2a48[4];
            uint32_t f0x2a4c_32;
            uint8_t f0x2a50_8;
            uint8_t _pad_0x2a51[31];
            uint8_t f0x2a70_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8981];
            uint64_t f0x2315_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413baf90_40) == 10865, "");
struct s_1413bb4f0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb4f0_32) == 32, "");
struct s_1413bb570_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb570_32) == 32, "");
struct s_1413bb6c0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4564];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[200];
    uint32_t f0x12b8_32;
    uint8_t _pad_0x12bc[20];
    uint32_t f0x12d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb6c0_32) == 4820, "");
struct s_1413bb6c0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4564];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb6c0_33) == 4592, "");
struct s_1413bb780_0 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb780_0) == 148, "");
struct s_1413bb7c0_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb7c0_33) == 4592, "");
struct s_1413bb7c0_34 {
    uint8_t _pad_0x0[10784];
    uint32_t f0x2a20_32;
    uint8_t _pad_0x2a24[4];
    uint8_t f0x2a28_8;
    uint8_t _pad_0x2a29[27];
    uint32_t f0x2a44_32;
    uint8_t _pad_0x2a48[4];
    uint32_t f0x2a4c_32;
    uint8_t f0x2a50_8;
    uint8_t _pad_0x2a51[31];
    uint8_t f0x2a70_8;
    uint8_t _pad_0x2a71[7];
    uint64_t f0x2a78_64;
    uint8_t f0x2a80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb7c0_34) == 10881, "");
struct s_1413bb8a0_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[361];
    uint8_t f0x211_8;
    uint8_t f0x212_8;
    uint8_t f0x213_8;
    uint8_t _pad_0x214[2];
    uint8_t f0x216_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb8a0_0) == 535, "");
struct s_1413bb8a0_1 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[360];
    uint8_t f0x210_8;
    uint8_t f0x211_8;
    uint8_t f0x212_8;
    uint8_t f0x213_8;
    uint8_t _pad_0x214[2];
    uint8_t f0x216_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb8a0_1) == 535, "");
struct s_1413bbe60_33 {
    uint8_t _pad_0x0[1228];
    uint32_t f0x4cc_32;
    uint8_t _pad_0x4d0[8];
    uint32_t f0x4d8_32;
    uint8_t _pad_0x4dc[1164];
    uint8_t f0x968_8;
    uint8_t _pad_0x969[64];
    uint8_t f0x9a9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbe60_33) == 2474, "");
#define s_1413bbbb0_32 class_146628a10
#define s_1413bbbb0_34 class_146628a10
#define s_1413bb4f0_0 class_1466d89c0
#define s_1413bb600_0 class_1466d89c0
#define s_1413bb7c0_0 class_1466d89c0

struct class_1466d89c0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1413bb780_0;
struct s_1413bb8a0_0;
struct s_1413bb8a0_1;
struct s_1400016d0_33;
struct s_1413baf90_40;
struct s_140019720_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1403e5eb0_0;

void sub_1413bb4f0(struct class_1466d89c0 *a1, struct s_1413bb4f0_1 *a2);
void sub_1413bb570(struct s_1413bb570_0 *a1, struct s_1413bb570_1 *a2);
void sub_1413bb600(struct class_1466d89c0 *a1, void *a2);
__regs_t sub_1413bb6c0(struct s_1413bb6c0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);
void sub_1413bb780(struct s_1413bb780_0 *a1, uint32_t a2, uint32_t a3);
void *sub_1413bb7c0(struct class_1466d89c0 *a1, void *a2);
int8_t sub_1413bb8a0(struct s_1413bb8a0_0 *a1, struct s_1413bb8a0_1 *a2);
void sub_1413bb9d0(void *a1, struct s_1413bb9d0_1 *a2, struct s_1413bb9d0_2 *a3, void *a4);
void sub_1413bbbb0(struct s_1413bbbb0_0 *a1, struct s_1413bbbb0_1 *a2);
void sub_1413bbe60(struct class_1466d89c0 *a1, struct s_1413bbe60_1 *a2, struct s_1413bbe60_2 *a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14179f550_32 s_1400016d0_33
#define s_14179f700_32 s_1400016d0_33
#define s_14179f820_1 s_1400016d0_33
#define s_14179f990_0 s_1400016d0_33
#define s_14179fbf0_32 s_1400016d0_33
#define s_1417a0740_32 s_1400016d0_33
#define s_1417a0740_33 s_1400016d0_33
#define s_1417a0850_32 s_1400016d0_33
#define s_1417a0950_0 s_1400016d0_33
#define s_1417a0950_2 s_1400016d0_33
#define s_1417a0950_33 s_1400016d0_33
#define s_1417a0af0_32 s_1400016d0_33
#define s_1417a0d10_33 s_1400016d0_33
#define s_14179f7e0_1 s_1400b2bd0_32
#define s_1417a0850_33 s_140561370_0
#define s_1417a00f0_1 s_140f08130_1
#define s_14179f3f0_32 s_140001440_32
#define s_14179f550_36 s_140536190_37
#define s_14179f550_37 s_140001440_32
#define s_14179f990_1 s_14179f550_37
#define s_14179f550_38 s_1402ef830_32
#define s_14179f690_35 s_1400065c0_32
#define s_14179f700_33 s_1401eaf20_33
#define s_14179f700_34 s_140253c20_33
#define s_14179f7e0_33 s_14003aff0_32
#define s_14179f820_33 s_14048b700_56
#define s_14179f990_33 s_140003730_35
#define s_14179f990_34 s_140001440_34
#define s_14179f990_35 s_140001440_34
#define s_14179f990_37 s_14006d0b0_0
#define s_14179fbf0_34 s_1401a2420_33
#define s_14179fbf0_35 s_140001440_34
#define s_14179fbf0_36 s_140080cb0_32
#define s_14179fbf0_37 s_140004550_0
#define s_14179fbf0_38 s_1400019e0_34
#define s_14179fbf0_39 s_140001440_34
#define s_1417a00f0_2 s_140001550_33
#define s_1417a01f0_1 s_140001550_33
#define s_1417a0260_37 s_140001440_34
#define s_1417a0260_39 s_140001440_32
#define s_1417a0260_41 s_140536190_37
#define s_1417a0260_44 s_1400b3140_34
#define s_1417a0260_45 s_140066da0_33
#define s_1417a0850_34 s_14002dec0_2
#define s_1417a0850_37 s_140007340_32
#define s_1417a0850_38 s_1403c7dc0_35
#define s_1417a0950_32 s_140001550_32
#define s_1417a0950_34 s_140007210_32
#define s_1417a0950_35 s_140068c00_35
#define s_1417a0950_36 s_140003a10_33
#define s_1417a0950_37 s_140003fc0_33
#define s_1417a0af0_33 s_140001440_32
#define s_1417a0af0_34 s_140007210_32
#define s_1417a0af0_35 s_1402da0c0_55
#define s_1417a0af0_36 s_140007340_32
#define s_1417a0af0_37 s_140003a10_33
#define s_1417a0af0_38 s_141314ed0_35
#define s_1417a0d10_32 s_140001550_32
#define s_1417a0d10_34 s_141314ed0_35
#define s_1417a0d10_35 s_1400065c0_32
#define s_1417a0d10_36 s_140002320_36
#define s_1417a0d10_37 s_140003a10_33
#define s_140f08130_1 s_1400763f0_34

#define FD_SLOTS_class_146485220 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146485220_vtbl { FD_SLOTS_class_146485220 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485220_vtbl) == 24, "");
#define FD_FIELDS_class_146485220 \
    uint8_t _pad_0x8[24]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_146485220 { union { struct class_146485220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485220 
#ifdef __cplusplus
struct class_146485220 * ctor(); struct class_146485220 * deleting_dtor(uint32_t a2); void dtor(); void vf2(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485220) == 40, "");
struct s_14179f550_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179f550_33) == 152, "");
struct s_14179f550_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179f550_34) == 40, "");
struct s_14179f550_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179f550_35) == 48, "");
struct s_14179f690_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[20];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179f690_32) == 173, "");
struct s_14179f690_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179f690_33) == 40, "");
struct s_14179f690_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179f690_34) == 48, "");
struct s_14179f7e0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179f7e0_32) == 48, "");
struct s_14179f820_32 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179f820_32) == 4304, "");
struct s_14179f990_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179f990_32) == 144, "");
struct s_14179f990_36 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179f990_36) == 4232, "");
struct s_14179fbf0_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179fbf0_33) == 7864, "");
struct s_1417a0260_33 {
    uint8_t _pad_0x0[6112];
    union { uint32_t f0x17e0_32; float f0x17e0_f32; };
    union { uint32_t f0x17e4_32; float f0x17e4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a0260_33) == 6120, "");
struct s_1417a0260_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5296];
    uint32_t f0x14c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a0260_34) == 5316, "");
struct s_1417a0260_35 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a0260_35) == 144, "");
struct s_1417a0260_36 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a0260_36) == 40, "");
struct s_1417a0260_38 {
    uint8_t _pad_0x0[4184];
    uint8_t f0x1058_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a0260_38) == 4185, "");
struct s_1417a0260_40 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a0260_40) == 48, "");
struct s_1417a0260_42 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[6];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a0260_42) == 63, "");
struct s_1417a0260_43 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a0260_43) == 4272, "");
struct s_1417a0850_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a0850_35) == 48, "");
struct s_1417a0850_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a0850_36) == 24, "");
#define s_1417a0260_32 class_1462e6510
#define s_1417a0850_1 class_1462e6510
#define s_1417a00f0_0 class_146485220
#define s_1417a0850_39 class_146544f20
#define s_1417a0d10_38 class_146628a10
#define s_14179f550_0 class_14666a240
#define s_14179f700_0 class_14666a240
#define s_14179f820_0 class_14666a240
#define s_14179fbf0_0 class_14666a240
#define s_1417a0260_0 class_14666a240
#define s_1417a0740_0 class_14666a240
#define s_1417a0af0_0 class_14666a240
#define s_1417a0d10_0 class_14666a240

struct class_14666a240;
#define s_1401ea7d0_0 class_146396d00
struct class_146396d00;
struct s_1400b2bd0_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140001440_32;
#define s_1417a00f0_0 class_146485220
struct class_146485220;
struct s_1400763f0_34;
struct s_140001550_33;
struct s_140001550_33;
#define s_1417a0850_1 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_14179f550(struct class_14666a240 *a1, uint64_t a2, uint64_t a3);
int8_t sub_14179f690(uint32_t a1);
int8_t sub_14179f700(struct class_14666a240 *a1);
int32_t sub_14179f7e0(struct s_1401ea7d0_0 *a1, struct s_14179f7e0_1 *a2);
int32_t sub_14179f820(struct class_14666a240 *a1, struct s_14179f820_1 *a2, void *a3);
void sub_14179f990(struct s_14179f990_0 *a1, struct s_14179f990_1 *a2);
void sub_14179fbf0(struct class_14666a240 *a1);
int8_t sub_1417a0020(void *a1, uint32_t a2);
int8_t sub_1417a0040(void *a1);
void sub_1417a00f0(struct s_1417a00f0_0 *a1, struct s_1417a00f0_1 *a2, struct s_1417a00f0_2 *a3);
void *sub_1417a01f0(void *a1, struct s_1417a01f0_1 *a2);
int32_t sub_1417a0260(struct class_14666a240 *a1);
int8_t sub_1417a0740(struct class_14666a240 *a1, uint8_t a2);
int8_t sub_1417a0850(uint32_t a1, struct s_1417a0850_1 *a2);
int32_t sub_1417a0950(struct s_1417a0950_0 *a1, uint32_t a2, struct s_1417a0950_2 *a3, uint32_t a4, uint8_t a5);
void sub_1417a0af0(struct class_14666a240 *a1);
void sub_1417a0d10(struct class_14666a240 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415ab2f0_1 s_1400016d0_33
#define s_1415aae80_0 s_1402ccc00_0
#define s_1415aca30_0 s_1402ccc00_0
#define s_1415aa7c0_34 s_1403b7d80_0
#define s_1415aacd0_0 s_1403b7d80_0
#define s_1415ab2f0_0 s_1403b7d80_0
#define s_1415abca0_0 s_1403b7d80_0
#define s_1415abec0_0 s_1403b7d80_0
#define s_1415ac7a0_0 s_1403b7d80_0
#define s_1415acb20_0 s_1403b7d80_0
#define s_1415ace50_2 s_1403bb2c0_3
#define s_1415aa7c0_32 s_140049ac0_32
#define s_1415aa980_32 s_140049ac0_32
#define s_1415aa980_35 s_14004a9e0_33
#define s_1415aa980_36 s_14004a9e0_33
#define s_1415aacd0_32 s_140003fc0_36
#define s_1415aaed0_32 s_140049ac0_32
#define s_1415aaed0_35 s_14004a9e0_33
#define s_1415aaed0_36 s_14006e770_32
#define s_1415aaed0_37 s_14004a9e0_33
#define s_1415aaed0_38 s_14004a9e0_33
#define s_1415ab2f0_32 s_140049ac0_32
#define s_1415ab2f0_33 s_14004a9e0_33
#define s_1415ab2f0_34 s_140067900_33
#define s_1415ab2f0_35 s_140049ac0_32
#define s_1415ab2f0_36 s_14004a9e0_33
#define s_1415ab2f0_38 s_1400535c0_34
#define s_1415ab2f0_39 s_140244da0_34
#define s_1415abc50_32 s_140040480_32
#define s_1415abca0_1 s_140073030_34
#define s_1415abd70_0 s_140003fc0_0
#define s_1415abd70_32 s_140003fc0_36
#define s_1415abec0_32 s_1400c69e0_33
#define s_1415abec0_33 s_1400f3720_47
#define s_1415abec0_34 s_14004a9e0_33
#define s_1415abec0_35 s_140005d90_32
#define s_1415abec0_36 s_140003fc0_36
#define s_1415ac3e0_0 s_14001b8c0_0
#define s_1415ac410_32 s_1400c69e0_33
#define s_1415ac630_1 s_1415ac430_0
#define s_1415ac670_0 s_1415ac430_0
#define s_1415ac670_32 s_1415ac430_32
#define s_1415ac430_33 s_14002dec0_2
#define s_1415ac630_16 s_1415ac430_33
#define s_1415ac670_33 s_1415ac430_33
#define s_1415ac630_32 s_14002dec0_2
#define s_1415acb20_2 s_140096f50_41
#define s_1415acb20_32 s_140004550_0
#define s_1402ca2a0_1 s_1400016d0_33
#define s_14523ea30_0 s_1403b7d80_0

#define FD_SLOTS_class_146544790 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146544790_vtbl { FD_SLOTS_class_146544790 } __attribute__((packed));
_Static_assert(sizeof(struct class_146544790_vtbl) == 32, "");
#define FD_FIELDS_class_146544790 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint8_t _pad_0x58[4]; \
            uint32_t f0x5c_32; \
            uint8_t _pad_0x60[20]; \
            uint32_t f0x74_32; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[585]; \
            uint8_t f0x2c5_8; \
            uint8_t _pad_0x2c6[74]; \
            uint64_t f0x310_64;  \
            uint64_t f0x318_64; \
            uint8_t _pad_0x320[16]; \
            uint64_t f0x330_64; \
            uint8_t _pad_0x338[12]; \
            uint32_t f0x344_32; \
            uint32_t f0x348_32; \
            uint32_t f0x34c_32; \
            uint64_t f0x350_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[76]; \
            uint64_t f0x54_64; \
            uint8_t _pad1_0x5c[702]; \
            uint8_t f0x31a_8; \
            uint8_t _pad1_0x31b[1]; \
            uint32_t f0x31c_32; \
        }; \
    };
struct class_146544790 { union { struct class_146544790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146544790 
#ifdef __cplusplus
struct class_146544790 * ctor(); struct class_146544790 * vf0(uint32_t a2); uint64_t vf1(); void sub_1415aa770(); void sub_1415aa7c0(); void sub_1415aa980(); void sub_1415aaed0(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146544790) == 856, "");
struct s_1415aa7c0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint8_t _pad_0x3c[44];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aa7c0_33) == 108, "");
struct s_1415aa7c0_35 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aa7c0_35) == 84, "");
struct s_1415aa980_33 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[84];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[4];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[4];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aa980_33) == 244, "");
struct s_1415aa980_34 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[4];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[4];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aa980_34) == 244, "");
struct s_1415aaed0_33 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[84];
    uint32_t f0xc0_32;
    uint64_t f0xc4_64;
    uint8_t _pad_0xcc[4];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[16];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aaed0_33) == 252, "");
struct s_1415aaed0_34 {
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[20];
    uint32_t f0xc0_32;
    uint64_t f0xc4_64;
    uint8_t _pad_0xcc[4];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[16];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aaed0_34) == 252, "");
struct s_1415ab2f0_2 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[6];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[6];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[55];
    uint64_t f0xa8_64;
    uint16_t f0xb0_16;
    uint8_t _pad_0xb2[6];
    uint64_t f0xb8_64;
    uint16_t f0xc0_16;
    uint8_t _pad_0xc2[6];
    uint64_t f0xc8_64;
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[38];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ab2f0_2) == 252, "");
struct s_1415ab2f0_37 {
    uint8_t _pad_0x0[268];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[29];
    uint8_t f0x12d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ab2f0_37) == 302, "");
struct s_1415abec0_1 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[84];
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[54];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[12];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
    uint16_t f0xe8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415abec0_1) == 234, "");
struct s_1415ac430_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ac430_0) == 32, "");
struct s_1415ac430_32 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[92];
    union { uint32_t f0x68_32; float f0x68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ac430_32) == 108, "");
#define s_1415aa770_0 class_146544790
#define s_1415aa7c0_0 class_146544790
#define s_1415aa980_0 class_146544790
#define s_1415aaed0_0 class_146544790

struct class_146544790;
struct class_14671a010;
struct s_1400016d0_33;
struct s_1403b7d80_0;
struct s_1402ccc00_0;
struct s_1403b7d80_0;
struct s_1400016d0_33;
struct s_1415ab2f0_2;
struct s_1403b7d80_0;
struct s_140073030_34;
struct s_140003fc0_0;
struct s_1403b7d80_0;
struct s_1415abec0_1;
struct s_14001b8c0_0;
struct s_1415ac430_0;
struct s_1415ac430_0;
struct s_1415ac430_0;
struct s_1403b7d80_0;
struct s_1402ccc00_0;
struct s_1403b7d80_0;
struct s_140096f50_41;
struct s_1403bb2c0_3;
struct s_1403b7d80_0;

extern uint64_t g_146c4b6e0;

void sub_1415aacd0(struct s_1415aacd0_0 *a1);
void sub_1415aae80(struct s_1415aae80_0 *a1);
void sub_1415ab2f0(struct s_1415ab2f0_0 *a1, struct s_1415ab2f0_1 *a2, struct s_1415ab2f0_2 *a3, uint64_t a4);
void sub_1415abc50(int32_t a1, void *a2, void *a3, uint16_t a4);
void sub_1415abca0(struct s_1415abca0_0 *a1, struct s_1415abca0_1 *a2, void *a3, uint64_t a4);
void sub_1415abd70(struct s_1415abd70_0 *a1, int32_t a2);
void sub_1415abec0(struct s_1415abec0_0 *a1, struct s_1415abec0_1 *a2);
float sub_1415ac3e0(struct s_1415ac3e0_0 *a1);
float sub_1415ac430(struct s_1415ac430_0 *a1);
void sub_1415ac630(void *a1, struct s_1415ac630_1 *a2);
void sub_1415ac670(struct s_1415ac670_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_1415ac7a0(struct s_1415ac7a0_0 *a1, struct s_1402ca2a0_1 *a2);
void sub_1415aca30(struct s_1415aca30_0 *a1, void *a2);
void sub_1415acb20(struct s_1415acb20_0 *a1, struct s_1402ca2a0_1 *a2, struct s_1415acb20_2 *a3);
void sub_1415ace50(struct s_14523ea30_0 *a1, void *a2, struct s_1415ace50_2 *a3, struct s_1402ca2a0_1 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif

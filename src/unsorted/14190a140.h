#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14190a140_33 s_1400016d0_33
#define s_14190b370_34 s_1400016d0_33
#define s_14190b4c0_1 s_1400016d0_33
#define s_14190bc80_0 s_1400016d0_33
#define s_14190c070_37 s_1400525e0_35
#define s_14190b640_3 s_140c7e5c0_0
#define s_14190bc80_2 s_140c7e5c0_0
#define s_14190bee0_1 s_140c7e5c0_0
#define s_14190a140_32 s_140001550_32
#define s_14190a140_34 s_140026270_2
#define s_14190a140_37 s_1402d7080_32
#define s_14190a140_38 s_140001440_34
#define s_14190a140_39 s_140217690_32
#define s_14190a140_40 s_14002eb40_36
#define s_14190a140_41 s_140003340_34
#define s_14190a140_42 s_14014e5e0_33
#define s_14190b8b0_0 s_14190a140_48
#define s_14190a140_49 s_1400947e0_0
#define s_14190a140_50 s_1400d5340_43
#define s_14190a140_51 s_1403e7e90_32
#define s_14190a140_52 s_140de5500_33
#define s_14190a140_53 s_1415923d0_35
#define s_14190a140_54 s_1402137d0_37
#define s_14190a140_55 s_1402772f0_35
#define s_14190a140_56 s_140003a10_33
#define s_14190a140_57 s_140003340_34
#define s_14190a140_59 s_1400189b0_35
#define s_14190a140_61 s_1400189b0_35
#define s_14190b2c0_32 s_140007210_32
#define s_14190b370_1 s_140008a30_3
#define s_14190b370_33 s_1413991f0_32
#define s_14190b640_32 s_140f1e6a0_32
#define s_14190c070_32 s_140001550_32
#define s_14190c070_33 s_140001550_33
#define s_14190c070_34 s_140001550_33
#define s_14190c070_36 s_140014650_34
#define s_14190c440_33 s_140057c80_38
#define s_14190c440_34 s_1400095e0_35
#define s_14190c440_35 s_140014650_34
#define s_14190c440_36 s_1400095e0_35
#define s_14190c440_37 s_140014650_34
#define s_14190c440_39 s_14190b8b0_33
#define s_14190c440_41 s_14190b8b0_33

#define FD_SLOTS_class_1465ca580 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465ca580_vtbl { FD_SLOTS_class_1465ca580 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca580_vtbl) == 48, "");
#define FD_SLOTS_class_1465d56d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465d56d0_vtbl { FD_SLOTS_class_1465d56d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d56d0_vtbl) == 40, "");
#define FD_FIELDS_class_1465ca580 \
    union { uint64_t f0x8_64; struct class_1465d56d0 *f0x8_p; }; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[72];
struct class_1465ca580 { union { struct class_1465ca580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ca580 
#ifdef __cplusplus
int32_t vf5(struct s_14190a140_1 *a2, struct s_14190a140_2 *a3); struct class_1465ca580 * ctor(struct class_1465d56d0 *a2); struct class_1465ca580 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca580) == 112, "");
#define FD_FIELDS_class_1465d56d0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[40]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
            uint64_t f0x38_64;  \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint32_t f0x40_32; \
        }; \
    };
struct class_1465d56d0 { union { struct class_1465d56d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d56d0 
#ifdef __cplusplus
struct class_1465ca580 * vf3(); struct class_1465d56d0 * deleting_dtor(uint64_t a2); void * sub_14190b4c0(struct s_1400016d0_33 *a2); void sub_14190b370(struct s_140008a30_3 *a2, float a3, uint32_t a4, uint64_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d56d0) == 72, "");
struct s_14190a140_1 {
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190a140_1) == 432, "");
struct s_14190a140_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190a140_2) == 72, "");
struct s_14190a140_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190a140_35) == 40, "");
struct s_14190a140_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190a140_36) == 48, "");
struct s_14190a140_43 {
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190a140_43) == 512, "");
struct s_14190a140_44 {
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190a140_44) == 560, "");
struct s_14190a140_46 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190a140_46) == 32, "");
struct s_14190a140_47 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190a140_47) == 40, "");
struct s_14190a140_48 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[88];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[8];
            uint32_t f0x6c_32;
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[12];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[420];
            uint32_t f0x268_32;
            uint8_t _pad_0x26c[100];
            union { uint32_t f0x2d0_32; float f0x2d0_f32; };
            union { uint32_t f0x2d4_32; float f0x2d4_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[720];
            uint64_t f0x2d0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190a140_48) == 728, "");
struct s_14190a140_58 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190a140_58) == 32, "");
struct s_14190a140_60 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190a140_60) == 32, "");
struct s_14190a140_62 {
    uint8_t _pad_0x0[1877];
    uint8_t f0x755_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190a140_62) == 1878, "");
struct s_14190b370_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190b370_32) == 36, "");
struct s_14190b8b0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190b8b0_32) == 136, "");
struct s_14190b8b0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190b8b0_33) == 72, "");
struct s_14190bee0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190bee0_0) == 64, "");
struct s_14190c070_35 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c070_35) == 80, "");
struct s_14190c440_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c440_32) == 72, "");
struct s_14190c440_38 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c440_38) == 136, "");
struct s_14190c440_40 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190c440_40) == 136, "");
#define s_14190a140_45 class_1462e6510
#define s_14190b2c0_0 class_1462e6510
#define s_14190b4c0_0 class_1465d56d0
#define s_14190bc80_32 class_14667eb80
#define s_14190c440_2 class_14667eb80
#define s_14190bc80_1 class_14667eea0
#define s_14190c070_0 class_14667eea0

struct class_1462e6510;
struct class_1465ca580;
struct class_1465d56d0;
struct s_14190a140_1;
struct s_14190a140_2;
#define s_14190b2c0_0 class_1462e6510
struct class_1462e6510;
struct s_140008a30_3;
struct s_1400016d0_33;
struct s_140c7e5c0_0;
struct s_14190a140_48;
struct s_1400016d0_33;
#define s_14190bc80_1 class_14667eea0
struct class_14667eea0;
struct s_140c7e5c0_0;
struct s_14190bee0_0;
struct s_140c7e5c0_0;
#define s_14190c070_0 class_14667eea0
struct class_14667eea0;
#define s_14190c440_2 class_14667eb80
struct class_14667eb80;

extern uint8_t g_147f0a8bc;
extern uint32_t g_147f0a8c0;
extern uint8_t g_147f0a8c4;
extern uint32_t g_147f0a8c8;
extern uint32_t g_14a9518d8;

void sub_14190b280(void *a1, struct class_1462e6510 *a2, struct s_14190c440_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6);
void sub_14190b2c0(struct s_14190b2c0_0 *a1, void *a2, struct s_14190b640_3 *a3, void *a4, uint32_t a5, uint8_t a6);
int8_t sub_14190b540(void *a1, float a2);
void sub_14190b640(void *a1, uint128_t a2, void *a3, struct s_14190b640_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7);
void sub_14190b8b0(struct s_14190b8b0_0 *a1, struct s_14190bee0_1 *a2);
void sub_14190bc80(struct s_14190bc80_0 *a1, struct s_14190bc80_1 *a2, struct s_14190bc80_2 *a3);
struct s_14190bee0_0 *sub_14190bee0(struct s_14190bee0_0 *a1, struct s_14190bee0_1 *a2);
int32_t sub_14190c070(struct s_14190c070_0 *a1, void *a2);
void sub_14190c440(void *a1, struct class_1462e6510 *a2, struct s_14190c440_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif

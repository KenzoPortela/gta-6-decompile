#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426a15f0_33 s_140114d70_32
#define s_1426a1170_0 s_14196feb0_0
#define s_1426a0f80_32 s_140001550_32
#define s_1426a0f80_33 s_140003a10_33
#define s_1426a1170_32 s_140001550_32
#define s_1426a1170_33 s_140003a10_33
#define s_1426a15f0_2 s_1400189b0_35
#define s_1426a15f0_3 s_14006eb50_1
#define s_1426a15f0_32 s_140014c20_0
#define s_1426a17d0_0 s_140040120_33
#define s_1426a1810_0 s_14001b020_1
#define s_1426a1810_32 s_140001550_32
#define s_1426a1810_33 s_140003a10_33
#define s_1426a1810_34 s_140003fc0_33
#define s_1426a18e0_0 s_1424a4780_16

#define FD_SLOTS_class_1462095e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1462095e0_vtbl { FD_SLOTS_class_1462095e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462095e0_vtbl) == 40, "");
#define FD_FIELDS_class_1462095e0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_1462095e0 { union { struct class_1462095e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462095e0 
#ifdef __cplusplus
__regs_t vf1(uint64_t a2, struct s_1400189b0_35 *a3, struct s_14006eb50_1 *a4, uint64_t a5, uint64_t a6); struct class_1462095e0 * ctor(); struct class_1462095e0 * deleting_dtor(uint32_t a2); void vf3(struct s_14006eb50_1 *a2, struct s_14006eb50_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462095e0) == 48, "");
struct s_1426a1360_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[2];
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[20];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[2];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[12];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[2];
    uint16_t f0x82_16;
    uint8_t _pad_0x84[12];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[2];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[2];
    uint16_t f0xaa_16;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[2];
    uint16_t f0xba_16;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426a1360_0) == 200, "");
struct s_1426a1570_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426a1570_0) == 36, "");
struct s_1426a1700_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[7];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[7];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426a1700_0) == 200, "");

struct class_1462095e0;
struct class_14659e650;
struct s_14196feb0_0;
struct s_1426a1360_0;
struct s_1426a1570_0;
struct s_1400189b0_35;
struct s_14006eb50_1;
struct s_1426a1700_0;
struct s_140040120_33;
struct s_14001b020_1;
struct s_1424a4780_16;

extern const uint8_t g_1462095e0[];
extern uint64_t g_146901ef0;
extern uint64_t g_146908258;
extern uint64_t g_1469082f8;

struct s_1426a1700_0 *sub_1426a0f30(void);
void sub_1426a0f60(uint64_t a1, struct s_1426a1700_0 *a2);
void sub_1426a0f70(uint64_t a1, struct s_1426a1360_0 *a2);
void sub_1426a0f80(void *a1, void *a2);
void sub_1426a1170(struct s_1426a1170_0 *a1, void *a2);
void sub_1426a1360(struct s_1426a1360_0 *a1);
void sub_1426a1570(struct s_1426a1570_0 *a1);
struct class_14659e650 *class_1462095e0__vf4(void);
struct s_1426a1700_0 *sub_1426a1700(struct s_1426a1700_0 *a1);
struct class_14659e650 *sub_1426a1780(void);
struct s_1426a1810_0 *sub_1426a1790(void);
void sub_1426a17c0(uint64_t a1, struct s_1426a1810_0 *a2);
int32_t sub_1426a17d0(struct s_1426a17d0_0 *a1);
struct s_1426a1810_0 *sub_1426a1810(struct s_1426a1810_0 *a1);
struct class_14659e650 *sub_1426a1880(void);
struct s_1426a18e0_0 *sub_1426a1890(void);
void sub_1426a18c0(uint64_t a1, struct s_1426a18e0_0 *a2);
void sub_1426a18d0(uint64_t a1, struct s_1426a1570_0 *a2);
struct s_1426a18e0_0 *sub_1426a18e0(struct s_1426a18e0_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14427e590_3 s_1400016d0_33
#define s_14427e620_2 s_1400016d0_33
#define s_14427e850_3 s_1400016d0_33
#define s_14427ebc0_3 s_1400016d0_33
#define s_14427de80_0 s_140007f80_0
#define s_14427de80_33 s_140309be0_32
#define s_14427f120_32 s_144234cf0_32
#define s_14427f050_32 s_14427de80_32
#define s_14427f1f0_33 s_14427de80_32
#define s_14427e590_32 s_14427e020_32
#define s_14427e850_32 s_14427e020_32
#define s_14427ebc0_36 s_14427e020_32
#define s_14427f1f0_32 s_14427e020_32
#define s_14427e620_32 s_140007210_32
#define s_14427e620_33 s_1403930b0_47
#define s_14427ebc0_33 s_140007210_32
#define s_14427ebc0_35 s_1403930b0_47
#define s_14427f050_1 s_14001b8c0_0
#define s_14427f050_33 s_1403573d0_32
#define s_14427f050_34 s_1403573d0_32
#define s_14427f050_35 s_1403573d0_32
#define s_14427f300_32 s_140003fc0_36
#define s_14427f300_33 s_140003fc0_36
#define s_14427f300_34 s_140003fc0_36

struct s_14427de80_32 {
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[416];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14427de80_32) == 488, "");
struct s_14427e020_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[4];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[28];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[52];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[56];
            uint8_t f0xb8_8;
            uint8_t _pad_0xb9[1];
            uint8_t f0xba_8;
            uint8_t f0xbb_8;
            uint8_t f0xbc_8;
            uint8_t _pad_0xbd[287];
            uint32_t f0x1dc_32;
            uint64_t f0x1e0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14427e020_32) == 488, "");
struct s_14427ebc0_34 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[12];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14427ebc0_34) == 172, "");
#define s_14427e850_2 class_1462e6510
#define s_14427f020_0 class_1463e5de0
#define s_14427f120_0 class_1463e5de0
#define s_14427df60_0 class_1465be880
#define s_14427e020_0 class_1465be880
#define s_14427e590_0 class_1465be880
#define s_14427e850_0 class_1465be880
#define s_14427ebc0_0 class_1465be880
#define s_14427f050_0 class_1465be880
#define s_14427f1f0_0 class_1465be880
#define s_14427dc80_32 class_146628a10
#define s_14427f570_32 class_146628a10
#define s_14427e570_0 class_146646f40
#define s_14427f180_0 class_146646f40
#define s_14427f1a0_0 class_146646f40
#define s_14427ebc0_32 class_146699e40

struct class_1465bb790;
struct class_1465be880;
struct class_146646f40;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_14427e850_2 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_14427f020_0 class_1463e5de0
struct class_1463e5de0;
struct s_14001b8c0_0;
#define s_14427f120_0 class_1463e5de0
struct class_1463e5de0;

void sub_14427de80(struct class_1465be880 *a1);
void sub_14427df60(struct class_1465be880 *a1);
uint64_t sub_14427e020(struct class_1465be880 *a1, uint8_t a2);
uint64_t sub_14427e570(struct class_146646f40 *a1);
void sub_14427e590(struct class_1465be880 *a1, void *a2, struct s_14427e850_2 *a3, struct s_14427e590_3 *a4, uint64_t a5);
void sub_14427e620(void *a1, void *a2, struct s_14427e620_2 *a3);
void sub_14427e850(struct class_1465be880 *a1, void *a2, struct s_14427e850_2 *a3, struct s_14427e850_3 *a4, uint64_t a5);
void sub_14427ebc0(struct class_1465be880 *a1, void *a2, void *a3, struct s_14427ebc0_3 *a4, uint64_t a5);
uint64_t sub_14427f020(struct s_14427f020_0 *a1, uint8_t a2, void *a3);
void sub_14427f050(struct class_1465be880 *a1, struct s_14427f050_1 *a2);
uint64_t sub_14427f120(struct s_14427f120_0 *a1, uint8_t a2, void *a3, int32_t a4);
uint64_t sub_14427f150(void *a1, uint16_t a2, void *a3, int32_t a4);
float sub_14427f180(struct class_146646f40 *a1);
float sub_14427f1a0(struct class_146646f40 *a1, void *a2, float a3);
void sub_14427f1f0(struct class_1465be880 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446bd220_0 s_1400016d0_33
#define s_1446bcaa0_38 s_14043a470_0
#define s_1446bc660_33 s_14096a6c0_0
#define s_1446bc660_0 s_1411d1260_0
#define s_1446bc7b0_0 s_1411d1260_0
#define s_1446bcaa0_0 s_1411d1260_0
#define s_1446bd2d0_0 s_1411d1260_0
#define s_1446bd330_0 s_1411d1260_0
#define s_1446bd730_0 s_1411d1260_0
#define s_1446bc5a0_32 s_140001440_34
#define s_1446bc660_32 s_140001440_34
#define s_1446bc660_34 s_1400668b0_32
#define s_1446bc660_35 s_1400668b0_32
#define s_1446bc7b0_1 s_140057af0_32
#define s_1446bc7b0_32 s_140001440_34
#define s_1446bc7b0_33 s_1402da0c0_54
#define s_1446bc7b0_35 s_1400668b0_32
#define s_1446bc7b0_36 s_143848d90_32
#define s_1446bca60_1 s_140057af0_32
#define s_1446bcaa0_32 s_140001440_34
#define s_1446bcaa0_34 s_14360a530_37
#define s_1446bcaa0_37 s_141aeaad0_37
#define s_1446bd330_32 s_140001440_34
#define s_1446bd730_32 s_140001440_34
#define s_1446bd730_33 s_1402da0c0_54
#define s_1446bd730_35 s_1400668b0_32
#define s_1450e1ce0_1 s_1400016d0_33

struct s_1446bc7b0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[24];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446bc7b0_34) == 72, "");
struct s_1446bcaa0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446bcaa0_33) == 16, "");
struct s_1446bcaa0_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446bcaa0_35) == 138, "");
struct s_1446bcaa0_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446bcaa0_36) == 16, "");
struct s_1446bd280_1 {
    uint8_t _pad_0x0[393];
    uint8_t f0x189_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446bd280_1) == 394, "");
struct s_1446bd730_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[36];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446bd730_34) == 72, "");

struct class_1466652d0;
struct s_140057af0_32;
struct s_140057af0_32;
struct s_1400016d0_33;
struct s_1446bd280_1;
struct s_1400016d0_33;

int32_t sub_1446bc5a0(struct s_1450e1ce0_1 *a1, uint32_t a2);
int8_t sub_1446bc660(struct class_1466652d0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_1446bc7b0(struct class_1466652d0 *a1, struct s_1446bc7b0_1 *a2);
int8_t sub_1446bca20(uint32_t a1, void *a2, void *a3);
int32_t sub_1446bca60(void *a1, struct s_1446bca60_1 *a2);
int32_t sub_1446bcaa0(struct class_1466652d0 *a1, uint32_t a2, uint32_t a3);
void sub_1446bd220(struct s_1446bd220_0 *a1, uint32_t a2);
void sub_1446bd280(uint32_t a1, struct s_1446bd280_1 *a2);
int8_t sub_1446bd2d0(struct class_1466652d0 *a1);
void sub_1446bd330(struct class_1466652d0 *a1);
int32_t sub_1446bd730(struct class_1466652d0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

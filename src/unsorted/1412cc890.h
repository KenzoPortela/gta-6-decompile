#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412cc890_32 s_1400016d0_33
#define s_1412ccb70_1 s_1400016d0_33
#define s_1412ccff0_1 s_1400016d0_33
#define s_1412cd260_1 s_1400016d0_33
#define s_1412cd260_2 s_1400016d0_33
#define s_1412cd260_32 s_1400016d0_33
#define s_1412cd260_36 s_1400016d0_33
#define s_1412cd590_2 s_1400016d0_33
#define s_1412cd660_1 s_1400016d0_33
#define s_1412cd660_2 s_1400016d0_33
#define s_1412cd660_32 s_1400016d0_33
#define s_1412cd660_33 s_1400016d0_33
#define s_1412ccb70_34 s_14000af30_32
#define s_1412cd260_39 s_14000af30_32
#define s_1412cc9b0_33 s_14006a390_1
#define s_1412cc890_33 s_140d0ce50_16
#define s_1412cc890_34 s_140271470_34
#define s_1412ccb70_32 s_1400c87d0_33
#define s_1412cd260_3 s_1412ccb70_33
#define s_1412cd590_3 s_1412ccb70_33
#define s_1412cd660_3 s_1412ccb70_33
#define s_1412ccdd0_32 s_14000b0e0_35
#define s_1412ccdd0_33 s_1400065c0_32
#define s_1412ccff0_32 s_140001440_34
#define s_1412cd260_33 s_1402f1a40_35
#define s_1412cd260_34 s_140168500_36
#define s_1412cd260_35 s_14000b0e0_35
#define s_1412cd260_38 s_14006a390_32
#define s_1412cd260_40 s_140001440_32
#define s_1412cd260_42 s_1402f1a40_47
#define s_1412cd660_34 s_140395ba0_33
#define s_1412cd660_35 s_140001440_34
#define s_1412cd660_36 s_14000b0e0_35
#define s_1412cdc80_33 s_140002320_36
#define s_1412cdd00_33 s_140002320_36
#define s_14574e3e0_0 s_1400016d0_33

struct s_1412cc9b0_2 {
    uint8_t _pad_0x0[5696];
    uint32_t f0x1640_32;
    uint32_t f0x1644_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cc9b0_2) == 5704, "");
struct s_1412cc9b0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1768];
            uint16_t f0x6e8_16;
            uint8_t _pad_0x6ea[2];
            uint32_t f0x6ec_32;
            uint32_t f0x6f0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1768];
            uint32_t f0x6e8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cc9b0_32) == 1780, "");
struct s_1412ccb70_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ccb70_33) == 24, "");
struct s_1412ccff0_33 {
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
    uint8_t f0x1a8_8;
    uint8_t _pad_0x1a9[3];
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[1172];
    uint8_t f0x644_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ccff0_33) == 1605, "");
struct s_1412ccff0_34 {
    uint8_t _pad_0x0[412];
    uint64_t f0x19c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ccff0_34) == 420, "");
struct s_1412cd260_37 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[1584];
    uint8_t f0x645_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cd260_37) == 1606, "");
struct s_1412cd260_41 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cd260_41) == 4264, "");
struct s_1412cdc80_32 {
    uint8_t _pad_0x0[432];
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[1168];
    uint8_t f0x644_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cdc80_32) == 1605, "");
struct s_1412cdd00_32 {
    uint8_t _pad_0x0[404];
    uint32_t f0x194_32;
    uint8_t _pad_0x198[1198];
    uint8_t f0x646_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cdd00_32) == 1607, "");
#define s_1412cd660_37 class_1463e5de0
#define s_1412cc9b0_0 class_1466cd5c0
#define s_1412ccb70_0 class_1466cd5c0
#define s_1412ccd70_0 class_1466cd5c0
#define s_1412ccdd0_0 class_1466cd5c0
#define s_1412ccff0_0 class_1466cd5c0
#define s_1412cd260_0 class_1466cd5c0
#define s_1412cd590_0 class_1466cd5c0
#define s_1412cd660_0 class_1466cd5c0

struct class_14647b800;
struct class_1466cd5c0;
struct s_1412cc9b0_2;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1412ccb70_33;
struct s_1400016d0_33;
struct s_1412ccb70_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1412ccb70_33;
struct s_1400016d0_33;

uint64_t sub_1412cc9a0(void *a1);
int32_t sub_1412cc9b0(struct class_1466cd5c0 *a1, uint32_t a2, struct s_1412cc9b0_2 *a3);
void sub_1412ccb70(struct class_1466cd5c0 *a1, struct s_1412ccb70_1 *a2, struct s_1412cd260_2 *a3);
void *sub_1412ccd70(struct class_1466cd5c0 *a1);
void sub_1412ccdd0(struct class_1466cd5c0 *a1, uint32_t a2);
void sub_1412ccff0(struct class_1466cd5c0 *a1, struct s_1412ccff0_1 *a2);
void sub_1412cd260(struct class_1466cd5c0 *a1, struct s_1412cd260_1 *a2, struct s_1412cd260_2 *a3, struct s_1412cd260_3 *a4, uint32_t a5);
void sub_1412cd590(struct class_1466cd5c0 *a1, struct s_14574e3e0_0 *a2, struct s_1412cd590_2 *a3, struct s_1412cd590_3 *a4, uint32_t a5);
void sub_1412cd660(struct class_1466cd5c0 *a1, struct s_1412cd660_1 *a2, struct s_1412cd660_2 *a3, struct s_1412cd660_3 *a4);
int8_t sub_1412cdc80(uint64_t a1, uint32_t a2);
int8_t sub_1412cdd00(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

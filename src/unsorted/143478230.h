#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143478730_33 s_1400016d0_33
#define s_143478660_34 s_140280e60_34
#define s_143478730_34 s_140280e60_34
#define s_143478730_35 s_14047f840_33
#define s_1434785c0_32 s_140f21460_2
#define s_143478470_1 s_140001440_32
#define s_143478660_1 s_143478470_1
#define s_143478470_32 s_14016a190_32
#define s_143478660_32 s_140001550_32
#define s_143478660_33 s_140500370_32
#define s_143478660_35 s_140003a10_33
#define s_143478660_36 s_1403e6dd0_34

struct s_143478470_33 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[8];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143478470_33) == 112, "");
struct s_143478730_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[748];
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[4];
    uint8_t f0x2fc_8;
    uint8_t f0x2fd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143478730_32) == 766, "");
#define s_143478470_0 class_1463ca1c0
#define s_143478570_0 class_1463ca1c0
#define s_143478660_0 class_1463ca1c0
#define s_143478730_0 class_1463ca1c0
#define s_1434782c0_32 class_146628a10

struct class_14640e9f0;
#define s_1408b2e90_1 class_1461bf888
struct class_1461bf888;
struct s_140001440_32;
struct s_140001440_32;

extern const uint8_t g_14640e9f0[];

int8_t sub_143478470(struct class_14640e9f0 *a1, struct s_143478470_1 *a2);
int32_t sub_143478570(struct class_14640e9f0 *a1);
int32_t sub_1434785c0(struct class_14640e9f0 *a1);
int32_t sub_143478660(struct class_14640e9f0 *a1, struct s_143478660_1 *a2);
int8_t sub_143478730(struct class_14640e9f0 *a1);

#ifdef __cplusplus
}
#endif

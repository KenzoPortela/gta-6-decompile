#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fad0e0_34 s_1400016d0_33
#define s_142fad0e0_35 s_1400016d0_33
#define s_142fadb10_1 s_1400016d0_33
#define s_142fadc30_2 s_1400016d0_33
#define s_142fae290_32 s_1400016d0_33
#define s_142fae290_37 s_1400016d0_33
#define s_142fae900_1 s_1400016d0_33
#define s_142fadf90_0 s_1404f4ef0_43
#define s_142fae290_0 s_1404f4ef0_43
#define s_142fad0e0_33 s_1415a2750_1
#define s_142fad0e0_32 s_14064d710_41
#define s_142fad0e0_36 s_140066da0_32
#define s_142fad0e0_37 s_140116260_33
#define s_142fad0e0_38 s_140003730_35
#define s_142fad0e0_39 s_140001440_34
#define s_142fad0e0_40 s_140003730_35
#define s_142fad0e0_41 s_14001cf20_0
#define s_142fad0e0_44 s_14003aff0_32
#define s_142fad0e0_45 s_140007b80_0
#define s_142fad0e0_46 s_14001cf20_0
#define s_142fadaa0_32 s_14099e990_35
#define s_142fadaa0_34 s_140057c80_38
#define s_142fadb10_32 s_140563c00_34
#define s_142fadc30_3 s_1409983f0_32
#define s_142fadc30_32 s_140536990_0
#define s_142fadc30_33 s_1400019e0_34
#define s_142fadc30_34 s_140127da0_36
#define s_142fadc30_35 s_1400019e0_34
#define s_142fadc30_36 s_1400525e0_33
#define s_142fade20_0 s_140fb4380_38
#define s_142fade20_32 s_140001440_34
#define s_142fade20_33 s_1400525e0_33
#define s_142fadee0_32 s_140001440_32
#define s_142fadee0_33 s_1400525e0_33
#define s_142fae020_32 s_140001440_34
#define s_142fae020_34 s_1400fb5b0_33
#define s_142fae290_33 s_14003d350_38
#define s_142fae290_34 s_1400019e0_34
#define s_142fae290_35 s_1400019e0_34
#define s_142fae290_36 s_1400019e0_34
#define s_142fae4b0_0 s_140005030_32
#define s_142fae4b0_32 s_140001440_34
#define s_142fae4b0_33 s_140001440_34
#define s_142fae5a0_32 s_1400019e0_34
#define s_142fae5e0_32 s_140002320_36
#define s_142fae5e0_33 s_140002320_36
#define s_142fae830_33 s_140001440_34
#define s_142fae900_32 s_140001550_32
#define s_142fae900_33 s_140003a10_33
#define s_142fae900_34 s_140003a10_33
#define s_142fae900_35 s_140158c60_2
#define s_142fae900_36 s_140003a10_33
#define s_142fae900_37 s_140003a10_33
#define s_140fc3930_1 s_1401013c0_1
#define s_1419cdaf0_1 s_1401013c0_1

struct s_142fad0e0_42 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[72];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fad0e0_42) == 128, "");
struct s_142fad0e0_43 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fad0e0_43) == 48, "");
struct s_142fadaa0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fadaa0_0) == 282, "");
struct s_142fadaa0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fadaa0_33) == 24, "");
struct s_142fadee0_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fadee0_0) == 32, "");
struct s_142fae020_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fae020_33) == 16, "");
struct s_142fae5e0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fae5e0_34) == 16, "");
struct s_142fae830_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fae830_0) == 16, "");
struct s_142fae830_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[9256];
            uint64_t f0x2428_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[9260];
            uint32_t f0x242c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fae830_32) == 9264, "");
#define s_142fae5a0_0 class_1463b0070
#define s_142fad0e0_0 class_1463b5c60
#define s_142fada80_0 class_1463b5c60
#define s_142fadb10_0 class_1463b5c60
#define s_142fadf30_0 class_1463b5c60
#define s_142fae010_0 class_1463b5c60
#define s_142fae020_0 class_1463b5c60
#define s_142fae5e0_0 class_1463b5c60

struct class_1463b4f30;
struct class_1465a8b10;
struct s_1401013c0_1;
struct s_1401013c0_1;
#define s_142fad0e0_0 class_1463b5c60
struct class_1463b5c60;
#define s_142fada80_0 class_1463b5c60
struct class_1463b5c60;
struct s_142fadaa0_0;
#define s_142fadb10_0 class_1463b5c60
struct class_1463b5c60;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1409983f0_32;
struct s_140fb4380_38;
struct s_142fadee0_0;
struct s_1404f4ef0_43;
#define s_142fae010_0 class_1463b5c60
struct class_1463b5c60;
#define s_142fae020_0 class_1463b5c60
struct class_1463b5c60;
struct s_1404f4ef0_43;
struct s_140005030_32;
#define s_142fae5a0_0 class_1463b0070
struct class_1463b0070;
#define s_142fae5e0_0 class_1463b5c60
struct class_1463b5c60;
struct s_142fae830_0;
struct s_1400016d0_33;

extern uint8_t g_149e43f14;
extern uint8_t g_149e43f15;
extern uint8_t g_149e43f16;
extern uint32_t g_149e43f18;

void sub_142fad0e0(struct s_142fad0e0_0 *a1, uint32_t a2, uint8_t a3);
void sub_142fada80(struct s_142fada80_0 *a1, void *a2, void *a3);
int8_t sub_142fadaa0(struct s_142fadaa0_0 *a1);
int8_t sub_142fadb10(struct s_142fadb10_0 *a1, struct s_142fadb10_1 *a2);
void sub_142fadc30(struct class_1465a8b10 *a1, void *a2, struct s_142fadc30_2 *a3, struct s_142fadc30_3 *a4, uint64_t a5);
void sub_142fade20(struct s_142fade20_0 *a1);
void sub_142fadee0(struct s_142fadee0_0 *a1);
void sub_142fadf90(struct s_142fadf90_0 *a1, struct s_140fc3930_1 *a2, void *a3, uint8_t a4, uint8_t a5);
void sub_142fae010(struct s_142fae010_0 *a1, struct s_1419cdaf0_1 *a2, uint64_t a3);
void sub_142fae020(struct s_142fae020_0 *a1, void *a2, uint8_t a3);
void sub_142fae290(struct s_142fae290_0 *a1);
void sub_142fae4b0(struct s_142fae4b0_0 *a1);
void sub_142fae5a0(struct s_142fae5a0_0 *a1, void *a2);
void sub_142fae5e0(struct s_142fae5e0_0 *a1);
void sub_142fae830(struct s_142fae830_0 *a1);

#ifdef __cplusplus
}
#endif

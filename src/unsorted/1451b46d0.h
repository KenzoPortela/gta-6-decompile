#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451b7220_41 s_1400016d0_33
#define s_1451b46d0_38 s_14006a390_1
#define s_1451b4f30_2 s_14006a390_1
#define s_1451b5e10_2 s_14006a390_1
#define s_1451b5e10_3 s_14006a390_1
#define s_1451b46d0_0 s_1400fe9c0_0
#define s_1451b6fb0_0 s_1400fe9c0_0
#define s_1451b70e0_0 s_1400fe9c0_0
#define s_1451b7220_0 s_1400fe9c0_0
#define s_1451b5e10_32 s_1402ef3f0_1
#define s_1451b6d50_1 s_1402ef3f0_1
#define s_1451b5e10_33 s_1402ef3f0_2
#define s_1451b6d50_2 s_1402ef3f0_2
#define s_1451b7220_36 s_1402fb8e0_32
#define s_1451b46d0_32 s_141273170_0
#define s_1451b4f00_0 s_1451b46d0_33
#define s_1451b46d0_34 s_14000b0e0_35
#define s_1451b46d0_36 s_14000b0e0_35
#define s_1451b46d0_37 s_14000b0e0_35
#define s_1451b46d0_39 s_14000b0e0_35
#define s_1451b46d0_40 s_14000b0e0_35
#define s_1451b46d0_41 s_14000b0e0_35
#define s_1451b46d0_42 s_1402af490_32
#define s_1451b4f30_1 s_140006c10_32
#define s_1451b4f30_32 s_1402edd50_32
#define s_1451b4f30_33 s_1402edd50_32
#define s_1451b4f30_34 s_140014c20_0
#define s_1451b5e10_34 s_14000b0e0_35
#define s_1451b5e10_35 s_1400065c0_32
#define s_1451b5e10_36 s_1400065c0_32
#define s_1451b5e10_37 s_1400065c0_32
#define s_1451b5e10_38 s_1400065c0_32
#define s_1451b5e10_39 s_1400065c0_32
#define s_1451b5e10_40 s_1400065c0_32
#define s_1451b5e10_41 s_1400065c0_32
#define s_1451b67d0_32 s_14000b0e0_35
#define s_1451b6850_32 s_14000b0e0_35
#define s_1451b68d0_32 s_14000b0e0_35
#define s_1451b68d0_33 s_1400065c0_32
#define s_1451b68d0_34 s_1402af490_32
#define s_1451b69f0_32 s_14000b0e0_35
#define s_1451b69f0_33 s_1400065c0_32
#define s_1451b69f0_34 s_1402af490_32
#define s_1451b6b10_32 s_140007340_32
#define s_1451b6d50_32 s_14000b0e0_35
#define s_1451b6d50_33 s_14000b0e0_35
#define s_1451b6d50_34 s_14000b0e0_35
#define s_1451b7220_32 s_140001550_32
#define s_1451b7220_33 s_140001550_33
#define s_1451b7220_34 s_142960190_32
#define s_1451b7220_35 s_14000b0e0_35
#define s_1451b7220_37 s_14000b0e0_35
#define s_1451b7220_38 s_1400262f0_0
#define s_1451b7220_40 s_1400262f0_0
#define s_1451b7220_42 s_140014c20_0
#define s_144eb5520_1 s_14006a390_1
#define s_144eb5520_2 s_14006a390_1
#define s_144eb6c10_0 s_14000e2a0_36

struct s_1451b46d0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint8_t f0x38_8;
            uint8_t f0x39_8;
            uint8_t f0x3a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[4];
            uint32_t f0x2c_32;
            uint8_t _pad1_0x30[8];
            uint16_t f0x38_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451b46d0_33) == 59, "");
struct s_1451b46d0_35 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[2];
    uint8_t f0x3a_8;
    uint8_t _pad_0x3b[37];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451b46d0_35) == 100, "");
struct s_1451b7220_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451b7220_39) == 40, "");

struct s_14006a390_1;
struct s_14006a390_1;
struct s_14000e2a0_36;
struct s_1400fe9c0_0;
struct s_1451b46d0_33;
struct s_140006c10_32;
struct s_14006a390_1;
struct s_14006a390_1;
struct s_14006a390_1;
struct s_1402ef3f0_1;
struct s_1402ef3f0_2;
struct s_1400fe9c0_0;
struct s_1400fe9c0_0;
struct s_1400fe9c0_0;

extern uint32_t g_14a04ec00;
extern uint32_t g_14a04ec04;

uint128_t sub_1451b46d0(struct s_1451b46d0_0 *a1, struct s_144eb6c10_0 *a2, int32_t a3, void *a4, uint32_t a5);
uint128_t sub_1451b4f00(struct s_1451b4f00_0 *a1);
void sub_1451b4f30(void *a1, struct s_1451b4f30_1 *a2, struct s_1451b4f30_2 *a3, struct s_1451b4f30_2 *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint32_t a8);
void *sub_1451b5e10(void *a1, void *a2, struct s_1451b5e10_2 *a3, struct s_1451b5e10_3 *a4, uint64_t a5);
uint64_t sub_1451b67d0(void *a1, uint32_t a2, uint32_t a3);
uint64_t sub_1451b6850(void *a1, uint32_t a2, uint32_t a3);
void *sub_1451b68d0(void *a1, uint32_t a2, uint32_t a3);
void *sub_1451b69f0(void *a1, uint32_t a2, uint32_t a3);
void sub_1451b6b10(void *a1, void *a2, struct s_144eb5520_1 *a3, struct s_144eb5520_2 *a4);
void sub_1451b6cf0(void *a1, int32_t a2);
int8_t sub_1451b6d50(void *a1, struct s_1451b6d50_1 *a2, struct s_1451b6d50_2 *a3, void *a4, uint64_t a5);
void sub_1451b6fb0(struct s_1451b6fb0_0 *a1);
void sub_1451b70e0(struct s_1451b70e0_0 *a1);
void sub_1451b7220(struct s_1451b7220_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

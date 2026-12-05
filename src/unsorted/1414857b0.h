#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414857b0_32 s_1400016d0_33
#define s_141486350_32 s_1400016d0_33
#define s_141486350_35 s_1400016d0_33
#define s_141486de0_2 s_1400016d0_33
#define s_141486de0_37 s_1400016d0_33
#define s_1414874c0_1 s_1400016d0_33
#define s_141487540_32 s_1400016d0_33
#define s_1414876d0_1 s_1400016d0_33
#define s_141486de0_40 s_140117d30_32
#define s_141486de0_36 s_140321750_0
#define s_141486350_1 s_140cb3e50_1
#define s_1414857b0_0 s_141140fe0_0
#define s_141485d90_0 s_141140fe0_0
#define s_141486350_0 s_141140fe0_0
#define s_1414867b0_0 s_141140fe0_0
#define s_141486de0_0 s_141140fe0_0
#define s_1414857b0_33 s_140001440_34
#define s_1414857b0_34 s_140002320_36
#define s_1414857b0_35 s_140001440_34
#define s_1414857b0_36 s_140002320_36
#define s_141485c80_32 s_140001550_32
#define s_141485c80_33 s_140003a10_33
#define s_141485c80_34 s_140003fc0_33
#define s_141486200_1 s_14066a9f0_32
#define s_141486280_1 s_140090e10_34
#define s_141486350_33 s_140004550_0
#define s_141486350_34 s_140001440_34
#define s_141486350_36 s_140002320_36
#define s_141486350_37 s_140001440_34
#define s_141486720_32 s_140303700_1
#define s_1414867b0_32 s_1400019e0_34
#define s_1414867b0_33 s_14004cb50_0
#define s_1414867b0_35 s_140001440_34
#define s_1414867b0_36 s_1400027a0_34
#define s_1414867b0_37 s_140082c10_34
#define s_141486de0_1 s_140639b30_2
#define s_141486de0_32 s_140001550_32
#define s_141486de0_33 s_140003a10_33
#define s_141486de0_34 s_140003fc0_33
#define s_141486de0_35 s_140082570_33
#define s_141486de0_38 s_14005b6d0_0
#define s_141486de0_39 s_140083200_33
#define s_141486de0_41 s_140e7d540_0
#define s_141486de0_42 s_140060340_1
#define s_141486de0_44 s_140293fa0_33
#define s_141486de0_46 s_14008eee0_41
#define s_141486de0_48 s_14008eee0_41
#define s_1414874c0_32 s_140b68330_38
#define s_141487540_0 s_14000a5e0_0
#define s_1414876d0_0 s_141487540_0
#define s_141487540_3 s_140032520_53
#define s_1414877e0_0 s_141487640_1
#define s_141487640_32 s_14016a500_39
#define s_1414876d0_32 s_14001a900_33
#define s_1414876d0_33 s_140032520_53
#define s_1414879a0_1 s_14007c4d0_32
#define s_140082c90_2 s_1400016d0_33
#define s_1414c3220_1 s_1400016d0_33
#define s_1452e3390_0 s_1400016d0_33
#define s_1457623a0_0 s_1400016d0_33
#define s_1457623a0_2 s_141487540_3

struct s_1414867b0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414867b0_34) == 160, "");
struct s_141486de0_43 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486de0_43) == 24, "");
struct s_141486de0_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486de0_45) == 24, "");
struct s_141486de0_47 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486de0_47) == 24, "");
struct s_141487640_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[52];
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[8];
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint8_t _pad_0x54[4];
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint8_t _pad_0x5c[36];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            uint8_t _pad_0x98[8];
            uint64_t f0xa0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487640_1) == 168, "");

struct s_1400016d0_33;
struct s_141140fe0_0;
struct s_141140fe0_0;
struct s_14066a9f0_32;
struct s_140090e10_34;
struct s_141140fe0_0;
struct s_140cb3e50_1;
struct s_141140fe0_0;
struct s_141140fe0_0;
struct s_140639b30_2;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14000a5e0_0;
struct s_140032520_53;
struct s_141487640_1;
struct s_14000a5e0_0;
struct s_1400016d0_33;
struct s_141487640_1;
struct s_14007c4d0_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140032520_53;

extern uint8_t g_1499aabd8[];
extern uint64_t g_1499aabe0;
extern uint8_t g_1499aabf8[];
extern uint64_t g_1499aac00;
extern uint32_t g_1499aac08;
extern uint64_t g_1499aac10;
extern uint32_t g_14a9ad7f8;
extern uint32_t g_14a9ad81c;
extern uint32_t g_14a9ad820;

uint64_t sub_1414857b0(struct s_1414857b0_0 *a1);
void *sub_141485c30(struct s_141486350_0 *a1, struct s_1414c3220_1 *a2, void *a3, uint128_t a4);
int32_t sub_141485c80(struct s_141485d90_0 *a1, void *a2, struct s_1414876d0_1 *a3, struct s_141487540_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8);
int32_t sub_141485d90(struct s_141485d90_0 *a1, struct s_1457623a0_0 *a2, struct s_1457623a0_2 *a3, void *a4, uint32_t a5, uint8_t a6);
float sub_141485f00(void);
uint64_t sub_141485f20(struct s_1414c3220_1 *a1, void *a2, void *a3, float a4);
uint64_t sub_141486200(uint32_t a1, struct s_141486200_1 *a2);
uint64_t sub_141486230(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
int32_t sub_141486280(void *a1, struct s_141486280_1 *a2);
void sub_141486350(struct s_141486350_0 *a1, struct s_141486350_1 *a2, struct s_1452e3390_0 *a3);
uint64_t sub_141486720(void *a1, float a2);
void sub_1414867b0(struct s_1414867b0_0 *a1, void *a2);
int32_t sub_141486ce0(uint64_t a1, void *a2);
int32_t sub_141486d40(struct s_141487540_0 *a1, struct s_1414876d0_1 *a2, struct s_141487540_3 *a3, void *a4, uint32_t a5, uint64_t a6);
int8_t sub_141486de0(struct s_141486de0_0 *a1, struct s_141486de0_1 *a2, struct s_141486de0_2 *a3);
int8_t sub_1414874c0(struct s_140082c90_2 *a1, struct s_1414874c0_1 *a2);
int8_t sub_141487540(struct s_141487540_0 *a1, uint128_t a2, void *a3, struct s_141487540_3 *a4, uint64_t a5);
int8_t sub_141487630(uint32_t a1, uint32_t a2);
uint128_t sub_141487640(uint32_t a1, struct s_141487640_1 *a2, void *a3);
int8_t sub_1414876d0(struct s_1414876d0_0 *a1, struct s_1414876d0_1 *a2, float a3, void *a4, uint64_t a5, uint64_t a6);
uint128_t sub_1414877e0(struct s_1414877e0_0 *a1, void *a2);
void sub_141487840(uint64_t a1, void *a2);
float sub_141487880(uint32_t a1, void *a2, uint32_t a3);
uint64_t sub_1414879a0(uint32_t a1, struct s_1414879a0_1 *a2);
float sub_1414879c0(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413e76c0_1 s_1400016d0_33
#define s_1413e76c0_32 s_1400016d0_33
#define s_1413e76c0_35 s_1400016d0_33
#define s_1413e8220_1 s_1400016d0_33
#define s_1413e8220_33 s_1400016d0_33
#define s_1413e7f40_0 s_140baa2c0_0
#define s_1413e8120_0 s_140baa2c0_0
#define s_1413e7f40_32 s_140baa370_0
#define s_1413e81a0_0 s_140baa370_0
#define s_1413e76c0_33 s_1408dbc70_35
#define s_1413e76c0_34 s_140001440_34
#define s_1413e76c0_37 s_140d27ef0_37
#define s_1413e76c0_39 s_140127da0_36
#define s_1413e76c0_40 s_1402eee60_35
#define s_1413e7ee0_33 s_14003d350_38
#define s_1413e7ee0_34 s_1401f7500_74
#define s_1413e7f40_33 s_140422260_34
#define s_1413e7f40_34 s_1404184a0_51
#define s_1413e81a0_32 s_140066da0_33
#define s_1413e8220_32 s_140001550_32
#define s_1413e8220_34 s_1400065c0_32
#define s_1413e8220_35 s_140001550_33
#define s_1413e8220_36 s_1400019e0_34
#define s_1413e8220_37 s_1400019e0_34
#define s_140baa370_0 s_140001440_32
#define s_144edb730_0 s_1403497a0_43

struct s_1413e76c0_36 {
    uint8_t _pad_0x0[3236];
    uint32_t f0xca4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e76c0_36) == 3240, "");
struct s_1413e76c0_38 {
    uint8_t _pad_0x0[4072];
    uint64_t f0xfe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e76c0_38) == 4080, "");
struct s_1413e7ee0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e7ee0_32) == 32, "");
struct s_1413e8150_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5464];
    uint64_t f0x1568_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e8150_0) == 5488, "");
#define s_1413e8220_0 class_146209ce0

struct class_146209ce0;
struct s_1400016d0_33;
struct s_140baa2c0_0;
struct s_140baa2c0_0;
struct s_1413e8150_0;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_1403497a0_43;

extern const uint8_t g_146538810[];
extern uint8_t g_1477b1680;
extern uint32_t g_1477b1684;
extern uint8_t g_147bb970c;
extern uint8_t g_14909950c[];
extern uint32_t g_1492500ec;
extern uint64_t g_149250110;
extern uint16_t g_149250118;

int8_t sub_1413e7ec0(struct s_144edb730_0 *a1);
int32_t sub_1413e7ee0(uint32_t a1);
void sub_1413e7f40(struct s_1413e7f40_0 *a1, float a2, uint32_t a3);
uint128_t sub_1413e80e0(struct s_1413e8120_0 *a1, uint128_t a2);
uint128_t sub_1413e8120(struct s_1413e8120_0 *a1, uint128_t a2, uint32_t a3);
int32_t sub_1413e8150(struct s_1413e8150_0 *a1);
int32_t sub_1413e81a0(struct s_1413e81a0_0 *a1, int32_t a2);
void sub_1413e8220(struct class_146209ce0 *a1, struct s_1413e8220_1 *a2);

#ifdef __cplusplus
}
#endif

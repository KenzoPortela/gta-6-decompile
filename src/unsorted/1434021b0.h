#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143402470_32 s_1400016d0_33
#define s_143402ab0_37 s_1400016d0_33
#define s_143403ff0_35 s_1400016d0_33
#define s_143402470_33 s_1434021b0_32
#define s_143402ab0_32 s_1434021b0_32
#define s_143403f80_32 s_1434021b0_32
#define s_1434021b0_33 s_140096f50_41
#define s_143402470_35 s_1434021b0_33
#define s_143402ab0_34 s_1434021b0_33
#define s_143403f80_33 s_1434021b0_33
#define s_1434021b0_34 s_140014250_35
#define s_1434021b0_35 s_14001de10_33
#define s_1434021b0_36 s_140082520_32
#define s_143402470_34 s_14004a9e0_33
#define s_143402470_36 s_1400c8190_36
#define s_143402470_37 s_1400189b0_35
#define s_143402470_38 s_1400189b0_35
#define s_143402470_40 s_1400189b0_35
#define s_143402470_41 s_1400189b0_35
#define s_143402470_42 s_1400189b0_35
#define s_143402470_44 s_1400189b0_35
#define s_143402ab0_1 s_1408bb260_34
#define s_143402ab0_33 s_14002dec0_2
#define s_143402ab0_35 s_14001de10_33
#define s_143402ab0_36 s_140082520_32
#define s_143402ab0_42 s_143402ab0_41
#define s_143402ab0_43 s_143402ab0_41
#define s_143402ab0_44 s_143402ab0_41
#define s_143402ab0_45 s_143402ab0_41
#define s_143402ab0_46 s_140082520_32
#define s_143403ff0_32 s_1400dd220_37
#define s_143403ff0_33 s_14000bb80_34
#define s_143403ff0_34 s_1400065c0_32
#define s_143403ff0_36 s_140423560_37
#define s_143403ff0_37 s_14003d350_38
#define s_143403ff0_38 s_140014250_32
#define s_143403ff0_39 s_140001440_34
#define s_143404590_32 s_140405da0_32
#define s_143404600_32 s_14001de10_33
#define s_143404600_33 s_140082520_32

struct s_1434021b0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434021b0_32) == 96, "");
struct s_143402450_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143402450_1) == 16, "");
struct s_143402470_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143402470_39) == 32, "");
struct s_143402470_43 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143402470_43) == 32, "");
struct s_143402ab0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143402ab0_38) == 48, "");
struct s_143402ab0_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143402ab0_39) == 44, "");
struct s_143402ab0_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143402ab0_40) == 44, "");
struct s_143402ab0_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143402ab0_41) == 84, "");
struct s_143404600_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143404600_0) == 15160, "");
#define s_143402470_0 class_146401da0
#define s_143402ab0_0 class_146401da0
#define s_143403f80_0 class_146401da0
#define s_143403ff0_0 class_146401da0

struct class_146401da0;
struct class_146699020;
struct s_143402450_1;
struct s_1408bb260_34;

extern uint32_t g_14875f0f0;
extern uint32_t g_14875f0f4;
extern uint8_t g_14875f0fc[];

uint64_t sub_143402470(struct class_146401da0 *a1);
uint64_t sub_143402ab0(struct class_146401da0 *a1, struct s_143402ab0_1 *a2);
int8_t sub_143403f80(struct class_146401da0 *a1);
void sub_143403ff0(struct class_146401da0 *a1, void *a2, void *a3, uint32_t a4);
int8_t sub_143404590(uint32_t a1);
int32_t sub_143404600(struct class_146699020 *a1);

#ifdef __cplusplus
}
#endif

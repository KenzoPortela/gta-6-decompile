#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a07860_35 s_140004430_0
#define s_143a07f30_35 s_140004430_0
#define s_143a08b00_35 s_140004430_0
#define s_143a08b00_38 s_140004430_0
#define s_143a07f30_45 s_140006660_38
#define s_143a08b00_41 s_140006660_38
#define s_143a07f30_42 s_140032520_39
#define s_143a07f30_43 s_140032520_39
#define s_143a07f30_44 s_140032520_39
#define s_143a07f30_49 s_140032520_39
#define s_143a08b00_44 s_140032520_39
#define s_143a07f30_48 s_140b97080_0
#define s_143a074e0_0 s_140f6d270_0
#define s_143a07550_0 s_140f6d270_0
#define s_143a07860_0 s_140f6d430_0
#define s_143a07db0_0 s_140f6d430_0
#define s_143a07f30_0 s_140f6d430_0
#define s_143a08b00_0 s_140f6d430_0
#define s_143a07860_32 s_140001550_32
#define s_143a07860_33 s_140003a10_33
#define s_143a07860_34 s_1400313f0_36
#define s_143a07860_36 s_14002eb40_36
#define s_143a07860_37 s_14002eb40_36
#define s_143a07860_38 s_14002eb40_36
#define s_143a07860_39 s_14002eb40_36
#define s_143a07860_40 s_14002eb40_36
#define s_143a07860_41 s_14002eb40_36
#define s_143a07860_42 s_14002eb40_36
#define s_143a07db0_32 s_140001550_32
#define s_143a07db0_33 s_140003a10_33
#define s_143a07db0_34 s_14004c940_34
#define s_143a07f30_32 s_140001550_32
#define s_143a07f30_33 s_140003a10_33
#define s_143a07f30_36 s_140003a10_33
#define s_143a07f30_38 s_140003a10_33
#define s_143a07f30_39 s_14005a470_37
#define s_143a07f30_40 s_140118cb0_43
#define s_143a07f30_41 s_14005a470_37
#define s_143a07f30_46 s_140003a10_33
#define s_143a07f30_47 s_140003a10_33
#define s_143a07f30_50 s_140003a10_33
#define s_143a08b00_32 s_140001550_32
#define s_143a08b00_33 s_140003a10_33
#define s_143a08b00_34 s_1400313f0_36
#define s_143a08b00_36 s_140003a10_33
#define s_143a08b00_37 s_140003a10_33
#define s_143a08b00_39 s_140003a10_33
#define s_143a08b00_40 s_1425f1860_48
#define s_143a08b00_42 s_140003a10_33
#define s_143a08b00_43 s_140003a10_33

struct s_143a07f30_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[8];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a07f30_34) == 4800, "");
struct s_143a07f30_37 {
    uint8_t _pad_0x0[1744];
    union { uint32_t f0x6d0_32; float f0x6d0_f32; };
    union { uint32_t f0x6d4_32; float f0x6d4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a07f30_37) == 1752, "");

struct class_146520fd0;
struct s_140f6d270_0;
struct s_140f6d270_0;
struct s_140f6d430_0;
struct s_140f6d430_0;
struct s_140f6d430_0;
struct s_140f6d430_0;

extern uint32_t g_1491651c0;
extern uint64_t g_1491651c4;
extern uint32_t g_1491651cc;
extern uint32_t g_1491651d0;
extern uint64_t g_1491651d4;
extern uint32_t g_1491651dc;
extern v128_t g_1491651e8;

void sub_143a074e0(struct s_143a074e0_0 *a1);
void sub_143a07550(struct s_143a07550_0 *a1, uint64_t a2, uint64_t a3);
void sub_143a077b0(void *a1);
void sub_143a07860(struct s_143a07860_0 *a1);
uint128_t sub_143a07db0(struct s_143a07db0_0 *a1);
void sub_143a07f20(struct class_146520fd0 *a1);
void sub_143a07f30(struct s_143a07f30_0 *a1);
int32_t sub_143a08b00(struct s_143a08b00_0 *a1);
void sub_143a091e0(uint32_t a1);

#ifdef __cplusplus
}
#endif

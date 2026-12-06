#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142625d90_32 s_14005a470_0
#define s_142625d90_0 s_1413a8560_0
#define s_142625ee0_0 s_1413a8560_0
#define s_142626670_0 s_1413a8560_0
#define s_142625ee0_32 s_1413a8560_32
#define s_142625d10_32 s_1400b0050_34
#define s_142625d80_0 s_140ed05b0_0
#define s_142625ee0_34 s_140007210_32
#define s_142625ee0_36 s_140ba1240_2
#define s_142625ee0_37 s_140ba1240_2
#define s_142625ee0_38 s_14005a760_32
#define s_142625ee0_39 s_140d30180_34
#define s_142625ee0_40 s_14005a760_32
#define s_142625ee0_41 s_140007210_32
#define s_142625ee0_42 s_140007210_32
#define s_1426263c0_0 s_140096f50_41
#define s_142626400_32 s_1408a6810_49
#define s_142626410_32 s_1401f7500_143
#define s_142626420_0 s_140096f50_41
#define s_142626450_0 s_140d30180_34
#define s_1426265a0_33 s_140001550_33
#define s_1426265f0_0 s_140096f50_41
#define s_1426265f0_32 s_140001550_33
#define s_142626610_0 s_140096f50_41
#define s_142626640_0 s_140096f50_41
#define s_142e786f0_1 s_140051e80_0

struct s_142625ee0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142625ee0_33) == 16, "");
struct s_142625ee0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142625ee0_35) == 16, "");
struct s_142626400_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142626400_0) == 48, "");
struct s_142626410_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142626410_0) == 48, "");
struct s_1426265a0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426265a0_0) == 64, "");
struct s_1426265a0_32 {
    uint8_t _pad_0x0[643864];
    uint64_t f0x9d318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426265a0_32) == 643872, "");
struct s_1426265c0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426265c0_0) == 64, "");
struct s_1426265c0_32 {
    uint8_t _pad_0x0[643864];
    uint64_t f0x9d318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426265c0_32) == 643872, "");

struct class_1462e68f0;
struct s_140ed05b0_0;
struct s_1413a8560_0;
struct s_1413a8560_0;
struct s_140096f50_41;
struct s_142626400_0;
struct s_142626410_0;
struct s_140096f50_41;
struct s_140d30180_34;
struct s_1426265a0_0;
struct s_1426265c0_0;
struct s_140096f50_41;
struct s_140096f50_41;
struct s_140096f50_41;
struct s_1413a8560_0;
struct s_140051e80_0;

extern uint8_t g_1476b8e48;

int8_t sub_142625d00(void *a1, int32_t a2);
void sub_142625d10(struct class_1462e68f0 *a1);
void sub_142625d40(void *a1);
uint128_t class_14667b6b0__vf20(uint64_t a1, uint64_t a2, void *a3);
int8_t sub_142625d60(void *a1, int32_t a2);
int8_t sub_142625d70(void *a1, int32_t a2);
void sub_142625d80(struct s_142625d80_0 *a1, uint64_t a2);
uint64_t sub_142625d90(struct s_142625d90_0 *a1, struct s_142e786f0_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5);
uint64_t sub_142625ee0(struct s_142625ee0_0 *a1, void *a2, uint32_t a3);
void *sub_1426263c0(struct s_1426263c0_0 *a1);
uint64_t sub_142626400(struct s_142626400_0 *a1);
uint64_t sub_142626410(struct s_142626410_0 *a1);
void *sub_142626420(struct s_142626420_0 *a1, void *a2);
uint64_t sub_142626450(struct s_142626450_0 *a1, uint32_t a2, void *a3);
int32_t sub_142626590(void);
int32_t sub_1426265a0(struct s_1426265a0_0 *a1);
void *sub_1426265c0(struct s_1426265c0_0 *a1, uint64_t a2);
int32_t sub_1426265f0(struct s_1426265f0_0 *a1);
void *sub_142626610(struct s_142626610_0 *a1, uint64_t a2);
int32_t sub_142626640(struct s_142626640_0 *a1);
float sub_142626650(void);
float sub_142626660(void);
void sub_142626670(struct s_142626670_0 *a1, struct s_142e786f0_1 *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif

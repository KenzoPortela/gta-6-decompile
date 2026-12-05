#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ebb720_0 s_14032a3b0_1
#define s_144ebb7a0_1 s_14032a3b0_1
#define s_144ebb7a0_2 s_14032a3b0_1
#define s_144ebb7c0_0 s_14032a3b0_1
#define s_144ebb890_0 s_14032a3b0_1
#define s_144ebb390_0 s_1402ad2d0_0
#define s_144ebb440_32 s_14003eee0_32
#define s_144ebb4c0_32 s_14004cb50_0
#define s_144ebb4c0_33 s_14006aff0_33
#define s_144ebb8a0_1 s_141322e40_0
#define s_144ebbba0_32 s_14003eee0_32
#define s_144ebbba0_33 s_14006aff0_33
#define s_14032a3b0_1 s_14007c4d0_32

struct s_144ebb440_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ebb440_0) == 120, "");
struct s_144ebb550_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ebb550_0) == 53, "");
#define s_144ebb390_32 class_14652bd10
#define s_144ebbba0_0 class_14652bd10
#define s_144ebb4c0_0 class_14652bed0

struct class_14652bd10;
struct class_14652bed0;
struct s_1402ad2d0_0;
struct s_144ebb440_0;
struct s_144ebb550_0;
struct s_14007c4d0_32;
struct s_14007c4d0_32;
struct s_14007c4d0_32;
struct s_14007c4d0_32;
struct s_14007c4d0_32;
struct s_141322e40_0;

extern uint8_t g_146b164f0;
extern uint32_t g_146b164f4;

void sub_144ebb360(uint32_t a1, void *a2);
void sub_144ebb390(struct s_144ebb390_0 *a1);
void class_14652bed0__vf4(struct class_14652bed0 *self);
void class_14652bd10__vf4(struct class_14652bd10 *self);
void sub_144ebb440(struct s_144ebb440_0 *a1);
uint64_t sub_144ebb470(uint32_t a1, void *a2);
void sub_144ebb4c0(struct class_14652bed0 *a1);
int32_t sub_144ebb550(struct s_144ebb550_0 *a1);
struct s_144ebb720_0 *sub_144ebb6e0(struct s_144ebb720_0 *a1);
void sub_144ebb700(struct s_144ebb720_0 *a1);
int8_t sub_144ebb720(struct s_144ebb720_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
int8_t sub_144ebb770(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
int8_t sub_144ebb7a0(struct s_144ebb890_0 *a1, struct s_144ebb7a0_1 *a2, struct s_144ebb7a0_2 *a3);
struct s_144ebb7c0_0 *sub_144ebb7c0(struct s_144ebb7c0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
int8_t sub_144ebb810(struct s_144ebb890_0 *a1, struct s_144ebb890_0 *a2, struct s_144ebb890_0 *a3, uint8_t a4);
int32_t sub_144ebb890(struct s_144ebb890_0 *a1);
uint64_t sub_144ebb8a0(struct s_144ebb720_0 *a1, struct s_144ebb8a0_1 *a2);
float sub_144ebb950(float a1, void *a2, void *a3, void *a4);
float sub_144ebb9a0(uint128_t a1, uint8_t a2);
uint128_t sub_144ebba60(uint128_t a1);
void sub_144ebbba0(struct class_14652bd10 *a1);

#ifdef __cplusplus
}
#endif

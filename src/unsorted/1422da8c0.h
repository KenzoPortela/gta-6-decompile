#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422da8f0_0 s_14061ba70_0
#define s_1422da980_0 s_14061ba70_0
#define s_1422daa10_0 s_14061ba70_0
#define s_1422daac0_0 s_14061ba70_0
#define s_1422dab80_0 s_14061ba70_0
#define s_1422dadb0_0 s_14061ba70_0
#define s_1422dadc0_0 s_14061ba70_0
#define s_1422daee0_0 s_14061ba70_0
#define s_1422daf20_0 s_14061ba70_0
#define s_1422daf90_0 s_14061ba70_0
#define s_1422db100_0 s_14061ba70_0
#define s_1422db200_0 s_14061ba70_0
#define s_1422daa10_32 s_140004550_0
#define s_1422db200_1 s_140005030_32
#define s_1422db200_32 s_140001550_32
#define s_1422db200_33 s_140001550_33
#define s_1422db200_34 s_140001550_33
#define s_142a7d660_0 s_1422c76a0_32

struct s_1422da940_0 {
    uint8_t _pad_0x0[848];
    uint32_t f0x350_32;
    uint8_t _pad_0x354[252];
    uint32_t f0x450_32;
    uint8_t _pad_0x454[32];
    uint32_t f0x474_32;
    uint32_t f0x478_32;
    uint8_t _pad_0x47c[15];
    uint8_t f0x48b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422da940_0) == 1164, "");
struct s_1422dacf0_0 {
    uint8_t _pad_0x0[1060];
    union { uint32_t f0x424_32; float f0x424_f32; };
    uint8_t _pad_0x428[24];
    union { uint32_t f0x440_32; float f0x440_f32; };
    union { uint32_t f0x444_32; float f0x444_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422dacf0_0) == 1096, "");
struct s_1422db0d0_0 {
    uint8_t _pad_0x0[980];
    uint32_t f0x3d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422db0d0_0) == 984, "");

struct s_14061ba70_0;
struct s_1422da940_0;
struct s_14061ba70_0;
struct s_14061ba70_0;
struct s_14061ba70_0;
struct s_14061ba70_0;
struct s_1422dacf0_0;
struct s_14061ba70_0;
struct s_14061ba70_0;
struct s_14061ba70_0;
struct s_14061ba70_0;
struct s_14061ba70_0;
struct s_1422db0d0_0;
struct s_14061ba70_0;
struct s_14061ba70_0;
struct s_140005030_32;
struct s_1422c76a0_32;

extern uint64_t g_1474f7628;
extern uint32_t g_1474f7630;
extern uint64_t g_1474f7638;
extern uint32_t g_1474f7640;

int8_t sub_1422da8c0(struct s_142a7d660_0 *a1, void *a2, uint128_t a3, uint64_t a4);
uint128_t sub_1422da8f0(struct s_1422da8f0_0 *a1, void *a2, uint32_t a3);
int8_t sub_1422da940(struct s_1422da940_0 *a1, void *a2);
__regs_t sub_1422da980(struct s_1422da980_0 *a1, uint64_t a2, uint32_t a3);
void sub_1422da9e0(void *a1, uint8_t a2);
void sub_1422da9f0(void *a1, uint8_t a2, uint32_t a3);
int8_t sub_1422daa10(struct s_1422daa10_0 *a1, void *a2, float a3);
uint64_t sub_1422daac0(struct s_1422daac0_0 *a1, void *a2);
int8_t sub_1422dab80(struct s_1422dab80_0 *a1, uint128_t a2, void *a3);
int32_t sub_1422dacf0(struct s_1422dacf0_0 *a1, uint128_t a2);
int8_t sub_1422dadb0(struct s_1422dadb0_0 *a1, float a2);
int8_t sub_1422dadc0(struct s_1422dadc0_0 *a1, uint128_t a2);
void sub_1422daee0(struct s_1422daee0_0 *a1, uint32_t a2);
int32_t sub_1422daf20(struct s_1422daf20_0 *a1, uint128_t a2, void *a3);
int32_t sub_1422daf90(struct s_1422daf90_0 *a1, float a2, void *a3);
int8_t sub_1422db0d0(struct s_1422db0d0_0 *a1);
int8_t sub_1422db100(struct s_1422db100_0 *a1, float a2, float a3, uint128_t a4);
int32_t sub_1422db200(struct s_1422db200_0 *a1, struct s_1422db200_1 *a2);

#ifdef __cplusplus
}
#endif

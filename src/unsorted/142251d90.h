#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142252150_33 s_14042d1d0_0
#define s_142251e10_2 s_140007b80_0
#define s_142251e10_3 s_140007b80_0
#define s_142251e10_32 s_140004ce0_1
#define s_142251f30_32 s_1402cd640_33
#define s_1422520b0_0 s_14003afa0_32
#define s_142252230_2 s_140007b80_0
#define s_142252230_3 s_140007b80_0

struct s_1422520b0_32 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[11];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422520b0_32) == 48, "");
struct s_142252150_0 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[14];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[2];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142252150_0) == 32, "");
#define s_142251f30_0 class_146196500
#define s_142252150_32 class_14619fa10

struct class_146196500;
struct class_146196560;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_14003afa0_32;
struct s_142252150_0;
struct s_140007b80_0;
struct s_140007b80_0;

extern uint32_t g_14684ab60;
extern uint32_t g_14684ab88;

int8_t class_146196560__vf0(uint64_t a1, void *a2);
void *class_146196560__vf1(uint64_t a1, void *a2);
int32_t sub_142251f30(struct class_146196500 *a1, struct s_1422520b0_0 *a2, int32_t a3, uint32_t a4, uint8_t a5);
int8_t sub_1422520b0(struct s_1422520b0_0 *a1, uint32_t a2);
int32_t sub_142252150(struct s_142252150_0 *a1);
void *class_146196500__vf1(uint64_t a1, void *a2);
void sub_1422521d0(void *a1);
void sub_1422521e0(void *a1);
int8_t class_146196500__vf0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

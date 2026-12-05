#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14246d950_0 s_1400016d0_33
#define s_14246ddf0_1 s_1400016d0_33
#define s_14246d770_32 s_140d83380_32
#define s_14246d910_0 s_140534fa0_44
#define s_14246d910_33 s_140040480_32
#define s_14246d950_32 s_140007210_32
#define s_14246d950_33 s_1400019e0_34
#define s_14246da40_0 s_14010ff10_33
#define s_14246da40_32 s_140001440_34
#define s_14246da40_34 s_140001440_32
#define s_14246da40_35 s_140003c30_33
#define s_14246da40_36 s_140001440_34
#define s_14246da40_37 s_1400019e0_34
#define s_14246dce0_0 s_14003d350_38
#define s_14246ddf0_32 s_1400019e0_34
#define s_14246ddf0_33 s_1400019e0_34

struct s_14246d910_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14246d910_32) == 24, "");
struct s_14246da40_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[72];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14246da40_33) == 148, "");
struct s_14246dd90_32 {
    uint8_t _pad_0x0[708];
    uint8_t f0x2c4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14246dd90_32) == 709, "");
#define s_14246df00_1 class_1462e6510
#define s_14246df00_32 class_1463e5de0

struct s_140534fa0_44;
struct s_1400016d0_33;
struct s_14010ff10_33;
struct s_14003d350_38;
struct s_1400016d0_33;
#define s_14246df00_1 class_1462e6510
struct class_1462e6510;

extern uint8_t g_1475a3b60[];
extern uint8_t g_1475a3b64[];
extern uint8_t g_1475a3b68[];
extern uint8_t g_1475a3b6c[];
extern uint8_t g_1475a3b70[];
extern uint8_t g_149dbe574[];
extern uint32_t g_14a9b33d4;

int32_t sub_14246d750(void);
uint64_t sub_14246d770(uint64_t a1, uint8_t a2);
int8_t sub_14246d910(struct s_14246d910_0 *a1, void *a2);
void sub_14246d950(struct s_14246d950_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
void sub_14246da40(struct s_14246da40_0 *a1);
int32_t sub_14246dce0(struct s_14246dce0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint8_t a5, uint8_t a6);
void sub_14246dd90(uint64_t a1, struct s_14246ddf0_1 *a2, void *a3, uint16_t a4, uint64_t a5);
void sub_14246ddf0(uint64_t a1, struct s_14246ddf0_1 *a2, void *a3, uint32_t a4, uint8_t a5);
void sub_14246ded0(uint64_t a1, struct s_14246ddf0_1 *a2, void *a3);
uint64_t sub_14246df00(uint64_t a1, struct s_14246df00_1 *a2);
int8_t sub_14246df60(uint32_t a1);
int8_t sub_14246dfb0(uint32_t a1);
uint64_t sub_14246dfc0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

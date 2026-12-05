#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14300bd10_36 s_1400016d0_33
#define s_14300cba0_1 s_1400016d0_33
#define s_14300af80_32 s_140007c20_0
#define s_14300af80_3 s_14002cd70_0
#define s_14300bc10_1 s_14002cd70_36
#define s_14300af80_42 s_14002eb40_40
#define s_14300af80_0 s_1401ec2b0_35
#define s_14300af80_35 s_140057c80_38
#define s_14300af80_37 s_140150f90_33
#define s_14300af80_38 s_14005d3e0_39
#define s_14300af80_41 s_140150ff0_33
#define s_14300b8a0_32 s_14002cb00_32
#define s_14300bd10_32 s_140001550_32
#define s_14300bd10_33 s_140007210_32
#define s_14300bd10_34 s_140003a10_33
#define s_14300bd10_35 s_140038eb0_34
#define s_14300bd10_37 s_1400f3720_60
#define s_14300cba0_32 s_14007cb10_32
#define s_14300cba0_34 s_140adf960_34
#define s_14300cd70_32 s_14003b4a0_32

struct s_14300af80_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14300af80_33) == 54, "");
struct s_14300af80_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14300af80_36) == 40, "");
struct s_14300af80_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14300af80_39) == 16, "");
struct s_14300af80_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14300af80_40) == 40, "");
struct s_14300b8a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14300b8a0_0) == 32, "");
struct s_14300bc10_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14300bc10_0) == 16, "");
struct s_14300cba0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[368];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14300cba0_33) == 388, "");
#define s_14300bd10_0 class_1462e6510
#define s_14300cba0_0 class_1462e6510
#define s_14300af80_34 class_146699e40
#define s_14300b8a0_1 class_146699e40

struct s_1401ec2b0_35;
struct s_14002cd70_0;
struct s_14300b8a0_0;
#define s_14300b8a0_1 class_146699e40
struct class_146699e40;
struct s_14300bc10_0;
struct s_14002cd70_36;
#define s_14300bd10_0 class_1462e6510
struct class_1462e6510;
#define s_14300cba0_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;

extern uint32_t g_14aaf4048;
extern uint8_t g_14aaf4060;

uint64_t sub_14300af80(struct s_14300af80_0 *a1, struct s_14300b8a0_0 *a2, uint64_t a3, struct s_14300af80_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint64_t a12, uint8_t a13);
int8_t sub_14300b8a0(struct s_14300b8a0_0 *a1, struct s_14300b8a0_1 *a2, int32_t a3, void *a4, uint8_t a5);
void sub_14300bc10(struct s_14300bc10_0 *a1, struct s_14300bc10_1 *a2);
void sub_14300bd10(struct s_14300bd10_0 *a1, uint32_t a2);
void sub_14300cba0(struct s_14300cba0_0 *a1, struct s_14300cba0_1 *a2, uint32_t a3);
uint64_t sub_14300cd70(struct s_14300af80_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif

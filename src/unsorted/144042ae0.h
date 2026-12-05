#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144042cd0_0 s_14031f840_0
#define s_1440430f0_0 s_14031f840_0
#define s_144042bb0_0 s_14088b410_0
#define s_1440431b0_0 s_14088b410_0
#define s_1440431f0_0 s_14088b410_0
#define s_144042c90_32 s_141859f30_0
#define s_144042dc0_0 s_1419cd540_0
#define s_144043230_0 s_141d1b8d0_1
#define s_144042bb0_32 s_1401ca7b0_38
#define s_144042dc0_2 s_140040120_33
#define s_144042dc0_32 s_1400f9670_36
#define s_144042dc0_33 s_1400ca9a0_35
#define s_144043090_32 s_1402d6d20_33
#define s_1440430f0_32 s_140106fd0_42
#define s_144043250_0 s_1404a5720_0
#define s_144043250_32 s_14002cd70_41
#define s_144043290_0 s_1404a5720_0
#define s_144043290_32 s_1427e09a0_0
#define s_144043450_0 s_1440433c0_0
#define s_144043450_33 s_140004ce0_1

struct s_1440433c0_0 {
    uint8_t _pad_0x0[840];
    uint64_t f0x348_64;
    uint32_t f0x350_32;
    uint8_t _pad_0x354[4];
    uint32_t f0x358_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440433c0_0) == 860, "");
struct s_1440433c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440433c0_32) == 24, "");
struct s_144043450_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144043450_32) == 24, "");
struct s_144043450_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144043450_34) == 24, "");
struct s_144043570_0 {
    uint8_t _pad_0x0[840];
    uint64_t f0x348_64;
    uint32_t f0x350_32;
    uint8_t _pad_0x354[4];
    uint32_t f0x358_32;
    uint8_t _pad_0x35c[3];
    uint8_t f0x35f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144043570_0) == 864, "");
struct s_144043570_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144043570_32) == 24, "");
struct s_144043570_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144043570_33) == 24, "");
struct s_144043570_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144043570_34) == 24, "");

struct class_14639b400;
struct class_14658de18;
struct class_146625370;
struct s_14088b410_0;
struct s_141c9b8e0_1;
struct s_141d1b8d0_1;
struct s_14088b410_0;
struct s_14031f840_0;
struct s_1419cd540_0;
struct s_140040120_33;
struct s_14031f840_0;
struct s_14088b410_0;
struct s_14088b410_0;
struct s_141d1b8d0_1;
struct s_1404a5720_0;
struct s_1404a5720_0;
struct s_1440433c0_0;
struct s_1440433c0_0;
struct s_144043570_0;

extern const uint8_t g_14658de18[];

void sub_144042ba0(struct s_144042bb0_0 *a1);
void sub_144042bb0(struct s_144042bb0_0 *a1);
void sub_144042c90(uint32_t a1);
int8_t sub_144042cd0(struct s_144042cd0_0 *a1, uint32_t a2, uint8_t a3);
int8_t sub_144042dc0(struct s_144042dc0_0 *a1, struct s_141c9b8e0_1 *a2, struct s_144042dc0_2 *a3, uint64_t a4);
int8_t sub_144043090(struct s_14088b410_0 *a1);
int32_t sub_1440430c0(struct s_14088b410_0 *a1, uint32_t a2);
int8_t sub_1440430f0(struct s_1440430f0_0 *a1, uint32_t a2);
void sub_1440431a0(struct s_1440431b0_0 *a1, uint8_t a2);
void sub_1440431b0(struct s_1440431b0_0 *a1);
void sub_1440431f0(struct s_1440431f0_0 *a1);
void sub_144043230(struct s_144043230_0 *a1, uint8_t a2);
void sub_144043250(struct s_144043250_0 *a1);
void sub_144043290(struct s_144043290_0 *a1);
void sub_1440432e0(struct class_14639b400 *a1);
void sub_1440432f0(void *a1);
void sub_144043300(struct s_144042bb0_0 *a1);
void sub_144043330(struct s_1440431b0_0 *a1, uint8_t a2);
int32_t sub_144043360(struct s_14088b410_0 *a1);
int32_t sub_144043390(struct s_14088b410_0 *a1, uint32_t a2);
int32_t sub_1440433c0(struct s_1440433c0_0 *a1);
void sub_144043450(struct s_144043450_0 *a1);
void sub_144043570(struct s_144043570_0 *a1, void *a2, void *a3, struct s_141d1b8d0_1 *a4);

#ifdef __cplusplus
}
#endif

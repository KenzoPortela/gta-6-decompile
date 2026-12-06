#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141414310_36 s_1400016d0_33
#define s_141414310_41 s_1400016d0_33
#define s_141414c40_2 s_1400016d0_33
#define s_141414d80_1 s_1400016d0_33
#define s_141414fd0_36 s_1400016d0_33
#define s_141414990_34 s_14002ca80_1
#define s_141414d80_33 s_14002ca80_1
#define s_141414310_2 s_1401936f0_32
#define s_141414310_32 s_1401936f0_33
#define s_141414310_34 s_140003340_34
#define s_141414310_35 s_1400cb1a0_38
#define s_141414310_37 s_140003340_34
#define s_141414310_38 s_140003340_34
#define s_141414310_39 s_140003340_34
#define s_141414310_40 s_140003340_34
#define s_141414310_42 s_140003340_34
#define s_141414310_43 s_140001440_32
#define s_141414310_44 s_140049ac0_32
#define s_141414310_45 s_14004a9e0_33
#define s_141414310_46 s_1400df830_33
#define s_141414980_0 s_14011ca30_32
#define s_141414990_32 s_140001550_32
#define s_141414990_35 s_140003a10_33
#define s_141414990_36 s_140003fc0_33
#define s_141414c40_0 s_140cb1ce0_35
#define s_141414c40_32 s_1400095a0_32
#define s_141414c40_34 s_1406d2230_34
#define s_141414c40_35 s_1400095a0_32
#define s_141414c40_36 s_14005b270_35
#define s_141414d80_2 s_14019bd50_35
#define s_141414d80_35 s_140007210_32
#define s_141414fd0_32 s_1400095a0_32
#define s_141414fd0_33 s_1400095a0_32
#define s_141414fd0_34 s_1400095a0_32
#define s_141414fd0_35 s_1400cb1a0_38
#define s_141414fd0_37 s_1400095a0_32
#define s_141414fd0_40 s_140066dc0_40
#define s_144e258f0_0 s_1400016d0_33
#define s_14546b690_1 s_1400016d0_33

struct s_141414310_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414310_0) == 120, "");
struct s_141414310_33 {
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[180];
    uint64_t f0xe4_64;
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414310_33) == 240, "");
struct s_141414990_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[116];
    uint16_t f0xb0_16;
    uint16_t f0xb2_16;
    uint8_t _pad_0xb4[8];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414990_0) == 200, "");
struct s_141414c40_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[360];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414c40_33) == 376, "");
struct s_141414d80_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414d80_34) == 24, "");
struct s_141414fd0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414fd0_38) == 16, "");
struct s_141414fd0_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414fd0_39) == 40, "");
#define s_141414990_33 class_146208640
#define s_141414d80_32 class_146208640
#define s_141414230_0 class_146545940
#define s_141414d80_0 class_1465468b0

#define s_141414230_0 class_146545940
struct class_146545940;
struct s_141414310_0;
struct s_1401936f0_32;
struct s_14011ca30_32;
struct s_141414990_0;
struct s_140cb1ce0_35;
struct s_1400016d0_33;
#define s_141414d80_0 class_1465468b0
struct class_1465468b0;
struct s_1400016d0_33;
struct s_14019bd50_35;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint64_t g_146c4d6b0;
extern uint32_t g_149095bf0;
extern uint8_t g_149095c00[];
extern uint8_t g_149095c08[];
extern uint8_t g_149095c10[];
extern uint8_t g_149095c20[];
extern uint8_t g_149095c30[];
extern uint8_t g_149095c40[];
extern uint8_t g_149095c50[];
extern uint8_t g_149095c5c[];
extern uint8_t g_149095c60[];
extern uint64_t g_1490964c0;

int32_t sub_141414230(struct s_141414230_0 *a1, struct s_141414310_2 *a2);
int8_t sub_141414310(struct s_141414310_0 *a1, struct s_144e258f0_0 *a2, struct s_141414310_2 *a3, float a4);
int8_t sub_141414980(struct s_141414980_0 *a1);
int32_t sub_141414990(struct s_141414990_0 *a1, struct s_144e258f0_0 *a2, uint64_t a3);
int8_t sub_141414c40(struct s_141414c40_0 *a1, void *a2, struct s_141414c40_2 *a3, uint32_t a4, uint64_t a5);
int8_t sub_141414d80(struct s_141414d80_0 *a1, struct s_141414d80_1 *a2, struct s_141414d80_2 *a3, uint64_t a4, uint32_t a5, uint8_t a6);
void sub_141414fd0(struct s_14546b690_1 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif

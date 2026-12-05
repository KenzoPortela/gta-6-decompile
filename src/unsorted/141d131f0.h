#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d131f0_1 s_1400016d0_33
#define s_141d131f0_2 s_1400016d0_33
#define s_141d131f0_34 s_1400016d0_33
#define s_141d131f0_45 s_1400016d0_33
#define s_141d13ec0_0 s_1400016d0_33
#define s_141d13ec0_33 s_1400016d0_33
#define s_141d131f0_35 s_1402b7250_1
#define s_141d131f0_0 s_140439100_0
#define s_141d131f0_33 s_14005b270_35
#define s_141d131f0_36 s_140a14bf0_36
#define s_141d131f0_40 s_140006c10_32
#define s_141d131f0_41 s_14076dd40_38
#define s_141d131f0_42 s_1410fe260_38
#define s_141d131f0_43 s_1401339a0_0
#define s_141d131f0_44 s_140001440_34
#define s_141d131f0_46 s_140002320_36
#define s_141d131f0_47 s_140001440_34
#define s_141d131f0_48 s_14006d3e0_33
#define s_141d131f0_50 s_141d131f0_39
#define s_141d131f0_51 s_14076dd40_38
#define s_141d131f0_52 s_1410fe260_38
#define s_141d131f0_53 s_1401339a0_0
#define s_141d131f0_54 s_140002320_36
#define s_141d131f0_55 s_140002320_36
#define s_141d131f0_56 s_140001440_34
#define s_141d13ec0_32 s_140001440_34
#define s_141d13ec0_34 s_140002320_36
#define s_141d13ec0_35 s_140001440_34

struct s_141d131f0_32 {
    uint8_t _pad_0x0[5578];
    uint8_t f0x15ca_8;
    uint8_t _pad_0x15cb[7];
    uint8_t f0x15d2_8;
    uint8_t _pad_0x15d3[129];
    union { uint32_t f0x1654_32; float f0x1654_f32; };
    uint8_t _pad_0x1658[112];
    union { uint32_t f0x16c8_32; float f0x16c8_f32; };
    uint8_t _pad_0x16cc[4];
    union { uint32_t f0x16d0_32; float f0x16d0_f32; };
    union { uint32_t f0x16d4_32; float f0x16d4_f32; };
    uint8_t _pad_0x16d8[68];
    union { uint32_t f0x171c_32; float f0x171c_f32; };
    union { uint32_t f0x1720_32; float f0x1720_f32; };
    uint8_t _pad_0x1724[1116];
    uint64_t f0x1b80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d131f0_32) == 7048, "");
struct s_141d131f0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d131f0_37) == 148, "");
struct s_141d131f0_38 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d131f0_38) == 4224, "");
struct s_141d131f0_39 {
    uint8_t _pad_0x0[356];
    union { uint32_t f0x164_32; float f0x164_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d131f0_39) == 360, "");
struct s_141d131f0_49 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d131f0_49) == 4224, "");

struct class_14665a4f0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint8_t g_14a95055d;
extern uint8_t g_14a95055e;
extern uint32_t g_14a950560;
extern uint32_t g_14a950564;
extern uint8_t g_14a950568[];
extern uint32_t g_14a950570;
extern uint32_t g_14a950574;
extern uint32_t g_14a950578;
extern uint32_t g_14a95057c;
extern uint32_t g_14a950580;
extern uint32_t g_14a950584;
extern uint32_t g_14a950588;
extern uint32_t g_14a950590;
extern uint32_t g_14a9505a8;

int32_t sub_141d131f0(struct class_14665a4f0 *a1, struct s_141d131f0_1 *a2, struct s_141d131f0_2 *a3);
int32_t sub_141d13ec0(struct s_141d13ec0_0 *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418de520_44 s_14002cd70_0
#define s_1418de520_32 s_1400c7c00_0
#define s_1418df550_37 s_1400e24b0_32
#define s_1418df550_38 s_1400e24b0_32
#define s_1418df550_44 s_1400e24b0_32
#define s_1418df550_33 s_1406052b0_33
#define s_1418de520_33 s_140218690_34
#define s_1418de520_34 s_14001de10_33
#define s_1418de520_35 s_140051bc0_1
#define s_1418de520_37 s_14001de10_33
#define s_1418de520_38 s_14001de10_33
#define s_1418de520_39 s_1401a8010_41
#define s_1418de520_41 s_14001de10_33
#define s_1418de520_42 s_14001de10_33
#define s_1418de520_45 s_14001de10_33
#define s_1418de520_46 s_14001de10_33
#define s_1418de520_47 s_14001de10_33
#define s_1418de520_48 s_140007210_32
#define s_1418de520_49 s_140014250_35
#define s_1418df550_34 s_14001de10_33
#define s_1418df550_35 s_14001de10_33
#define s_1418df550_36 s_140069d60_32
#define s_1418df550_39 s_14001de10_33
#define s_1418df550_40 s_140051bc0_1
#define s_1418df550_42 s_14001de10_33
#define s_1418df550_43 s_14001de10_33
#define s_1418df550_45 s_14001de10_33
#define s_1418df550_46 s_140060340_1
#define s_1418dfe60_0 s_140045f20_0
#define s_1418dfe60_32 s_1400095a0_32
#define s_1418dfe60_35 s_140039400_35

struct s_1418de520_36 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418de520_36) == 15160, "");
struct s_1418de520_40 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418de520_40) == 15160, "");
struct s_1418de520_43 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418de520_43) == 56, "");
struct s_1418de520_50 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418de520_50) == 520, "");
struct s_1418df550_0 {
    uint8_t _pad_0x0[480];
    uint8_t f0x1e0_8;
    uint8_t _pad_0x1e1[191];
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418df550_0) == 676, "");
struct s_1418df550_32 {
    uint8_t _pad_0x0[480];
    uint8_t f0x1e0_8;
    uint8_t _pad_0x1e1[191];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418df550_32) == 676, "");
struct s_1418df550_41 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418df550_41) == 15160, "");
struct s_1418dfe60_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dfe60_33) == 16, "");
struct s_1418dfe60_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dfe60_34) == 40, "");
#define s_1418df550_1 class_146696f80

struct class_1465e3950;
struct s_1418df550_0;
#define s_1418df550_1 class_146696f80
struct class_146696f80;
struct s_140045f20_0;

uint64_t sub_1418df430(void *a1, void *a2, int32_t a3);
int8_t sub_1418df450(void *a1, int32_t a2);
void sub_1418df550(struct s_1418df550_0 *a1, struct s_1418df550_1 *a2);
uint64_t sub_1418dfe60(struct s_1418dfe60_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

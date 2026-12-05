#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414757b0_1 s_1400016d0_33
#define s_1414758e0_0 s_1400016d0_33
#define s_141475d20_0 s_1400016d0_33
#define s_1414757b0_32 s_14047fa70_0
#define s_1414757b0_33 s_14048a690_36
#define s_1414757b0_34 s_14048a690_40
#define s_1414758e0_34 s_1400f3720_51
#define s_1414758e0_36 s_1400095e0_35
#define s_1414758e0_38 s_1404f25f0_34
#define s_1414758e0_42 s_140001550_33
#define s_141475d20_34 s_140003c30_33
#define s_141475d20_35 s_1400ca9a0_35

struct s_141475860_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141475860_32) == 7864, "");
struct s_141475860_33 {
    uint8_t _pad_0x0[1128];
    uint32_t f0x468_32;
    uint8_t _pad_0x46c[63];
    uint8_t f0x4ab_8;
    uint8_t f0x4ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141475860_33) == 1197, "");
struct s_1414758e0_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
    uint8_t _pad_0x1eb8[120];
    uint64_t f0x1f30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414758e0_32) == 7992, "");
struct s_1414758e0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[824];
    uint64_t f0x380_64;
    uint8_t _pad_0x388[272];
    uint8_t f0x498_8;
    uint8_t _pad_0x499[17];
    uint8_t f0x4aa_8;
    uint8_t f0x4ab_8;
    uint8_t _pad_0x4ac[124];
    uint8_t f0x528_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414758e0_33) == 1321, "");
struct s_1414758e0_35 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414758e0_35) == 144, "");
struct s_1414758e0_39 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414758e0_39) == 4304, "");
struct s_1414758e0_40 {
    uint8_t _pad_0x0[4032];
    uint32_t f0xfc0_32;
    uint8_t _pad_0xfc4[76];
    uint8_t f0x1010_8;
    uint8_t _pad_0x1011[1775];
    uint32_t f0x1700_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414758e0_40) == 5892, "");
struct s_1414758e0_41 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414758e0_41) == 48, "");
struct s_141475d20_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
    uint8_t _pad_0x1eb8[120];
    uint64_t f0x1f30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141475d20_32) == 7992, "");
struct s_141475d20_33 {
    uint8_t _pad_0x0[1194];
    uint8_t f0x4aa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141475d20_33) == 1195, "");
#define s_1414758e0_37 class_146699e40

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_1414757b0(void *a1, struct s_1414757b0_1 *a2);
void sub_141475860(uint32_t a1);
uint64_t sub_1414758e0(struct s_1414758e0_0 *a1);
uint64_t sub_141475d20(struct s_141475d20_0 *a1);

#ifdef __cplusplus
}
#endif

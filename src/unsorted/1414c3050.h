#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414c3050_32 s_1400016d0_33
#define s_1414c3220_1 s_1400016d0_33
#define s_1414c3390_32 s_1400016d0_33
#define s_1414c3390_42 s_1400016d0_33
#define s_1414c3a70_32 s_1400016d0_33
#define s_1414c3050_0 s_141140fe0_0
#define s_1414c3390_0 s_141140fe0_0
#define s_1414c3a70_0 s_141140fe0_0
#define s_1414c3050_33 s_140003a10_33
#define s_1414c3220_33 s_140006c10_32
#define s_1414c3220_34 s_1414c3220_32
#define s_1414c3390_33 s_140001bf0_32
#define s_1414c3390_34 s_14019bd50_35
#define s_1414c3390_36 s_14048b700_56
#define s_1414c3390_37 s_140001440_34
#define s_1414c3390_39 s_1404cb1d0_34
#define s_1414c3390_40 s_1400019e0_34
#define s_1414c3390_41 s_140001440_34
#define s_1414c3390_44 s_1400019e0_34
#define s_1414c3390_45 s_1400019e0_34
#define s_1414c3390_46 s_1400019e0_34
#define s_1414c3a70_33 s_140001440_34
#define s_1414c3a70_34 s_140090e10_37
#define s_1414c3a70_36 s_140b68330_38
#define s_1414c3a70_38 s_1400019e0_34

struct s_1414c3220_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[80];
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c3220_32) == 132, "");
struct s_1414c3220_35 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[92];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c3220_35) == 132, "");
struct s_1414c3390_35 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c3390_35) == 4304, "");
struct s_1414c3390_38 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c3390_38) == 4280, "");
struct s_1414c3390_43 {
    uint8_t _pad_0x0[776];
    uint32_t f0x308_32;
    uint32_t f0x30c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c3390_43) == 784, "");
struct s_1414c3a70_35 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[5656];
    union { uint32_t f0x1630_32; float f0x1630_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c3a70_35) == 5684, "");
struct s_1414c3a70_37 {
    uint8_t _pad_0x0[768];
    uint32_t f0x300_32;
    uint32_t f0x304_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c3a70_37) == 776, "");

struct s_141140fe0_0;
struct s_1400016d0_33;
struct s_141140fe0_0;
struct s_141140fe0_0;

extern uint32_t g_1499aabc8;
extern uint64_t g_1499aabd0;
extern uint32_t g_149dc55c4;
extern uint32_t g_149dc55c8;
extern uint32_t g_14a9ad7e0;
extern uint32_t g_14a9ad7e4;
extern uint32_t g_14a9ad7fc;
extern uint32_t g_14a9ad898;
extern uint32_t g_14a9ad89c;

void sub_1414c3050(struct s_1414c3050_0 *a1);
void *sub_1414c3120(struct s_1414c3220_1 *a1);
void sub_1414c3220(void *a1, struct s_1414c3220_1 *a2);
void sub_1414c3390(struct s_1414c3390_0 *a1);
void sub_1414c3a70(struct s_1414c3a70_0 *a1);

#ifdef __cplusplus
}
#endif

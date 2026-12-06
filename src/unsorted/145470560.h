#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145471ea0_0 s_1401f48c0_0
#define s_145472d40_0 s_1401f48c0_0
#define s_145472d40_32 s_140b111d0_1
#define s_145472d40_33 s_140b11ca0_0
#define s_145470560_32 s_140001550_32
#define s_145470560_33 s_140001550_33
#define s_145470560_34 s_140001550_33
#define s_145470560_37 s_140001550_33
#define s_145472600_0 s_1402ab5e0_0
#define s_145472600_32 s_140001550_32
#define s_145472600_33 s_140003a10_33
#define s_145472600_34 s_140003fc0_33
#define s_1454728c0_32 s_140001550_32
#define s_1454728c0_33 s_140003a10_33
#define s_1454728c0_34 s_140003fc0_33
#define s_145472d40_34 s_140001140_32
#define s_145472d40_36 s_1414fd8a0_34
#define s_145472d40_37 s_140001140_32

struct s_145470560_35 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[22347];
    uint32_t f0x5750_32;
    uint32_t f0x5754_32;
    uint8_t _pad_0x5758[10791];
    uint8_t f0x817f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145470560_35) == 33152, "");
struct s_145470560_36 {
    uint8_t _pad_0x0[13888];
    uint32_t f0x3640_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145470560_36) == 13892, "");
struct s_145470560_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[512];
    uint64_t f0x208_64;
    uint8_t f0x210_8;
    uint8_t _pad_0x211[3];
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145470560_38) == 536, "");
struct s_145471ea0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145471ea0_32) == 48, "");
struct s_1454728c0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[512];
            union { uint32_t f0x200_32; float f0x200_f32; };
            uint32_t f0x204_32;
            uint8_t f0x208_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[512];
            uint64_t f0x200_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454728c0_1) == 521, "");
struct s_145472d40_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145472d40_35) == 48, "");
struct s_145472d40_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[36];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[48];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145472d40_38) == 136, "");

struct s_1401f48c0_0;
struct s_1402ab5e0_0;
struct s_1454728c0_1;
struct s_1401f48c0_0;

extern uint8_t g_147520060[];
extern uint8_t g_147522860[];
extern uint32_t g_147525064;
extern v128_t g_147525100;
extern v128_t g_147525190;
extern v128_t g_147525220;
extern v128_t g_1475252b0;
extern v128_t g_147525340;
extern v128_t g_1475253d0;
extern v128_t g_147525460;
extern v128_t g_1475254f0;
extern v128_t g_147525580;
extern v128_t g_147525610;
extern v128_t g_1475256a0;
extern v128_t g_147525730;
extern v128_t g_1475257c0;
extern v128_t g_147525850;
extern v128_t g_1475258e0;
extern uint32_t g_147525970;
extern uint32_t g_147525984;
extern v128_t g_147525a20;
extern v128_t g_147525ab0;
extern v128_t g_147525b40;
extern v128_t g_147525bd0;
extern v128_t g_147525c60;
extern v128_t g_147525cf0;
extern v128_t g_147525d80;
extern v128_t g_147525e10;
extern v128_t g_147525ea0;
extern v128_t g_147525f30;
extern v128_t g_147525fc0;
extern v128_t g_147526050;
extern v128_t g_1475260e0;
extern v128_t g_147526170;
extern v128_t g_147526200;
extern uint32_t g_147526290;
extern uint32_t g_1475262a8;
extern uint8_t g_149ff00f4;
extern uint32_t g_149ff3730;
extern uint8_t g_149ff3740[];
extern uint32_t g_149ff5840;
extern uint32_t g_149ff5844;
extern uint8_t g_149ff5850[];
extern uint8_t g_149ff5851[];
extern uint8_t g_149ff5852[];
extern uint8_t g_149ff5853[];
extern uint8_t g_149ff5854[];
extern uint8_t g_149ff5855[];
extern uint8_t g_149ff5856[];
extern uint8_t g_149ff5857[];
extern uint8_t g_149ff5858[];
extern uint8_t g_149ff5859[];
extern uint8_t g_149ff585a[];
extern uint8_t g_149ff585b[];
extern uint8_t g_149ff585c[];
extern uint8_t g_149ff585d[];
extern uint8_t g_149ff585e[];
extern uint8_t g_149ff585f[];
extern uint8_t g_149ff826f;

uint64_t sub_145470560(void);
int8_t sub_145471e90(uint8_t a1);
uint64_t sub_145471ea0(struct s_145471ea0_0 *a1);
void sub_145472600(struct s_145472600_0 *a1, void *a2);
int8_t sub_1454728c0(uint64_t a1, struct s_1454728c0_1 *a2, uint8_t a3);
int8_t sub_145472c60(uint64_t a1);
void sub_145472d40(struct s_145472d40_0 *a1);

#ifdef __cplusplus
}
#endif

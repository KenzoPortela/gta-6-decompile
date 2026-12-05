#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141420e90_0 s_1406b9940_0
#define s_141420dd0_0 s_1409b24e0_0
#define s_1414209d0_0 s_140a294e0_0
#define s_141421290_0 s_140a294e0_0
#define s_1414209d0_1 s_140f833e0_1
#define s_1414209d0_33 s_14002cd70_41
#define s_1414209d0_36 s_14010e990_2
#define s_141420cd0_32 s_14098c0e0_32
#define s_141420ce0_32 s_141420ce0_16
#define s_141420d80_0 s_1400262f0_0
#define s_141420da0_0 s_140001550_33
#define s_141420da0_1 s_140001550_33
#define s_141421290_34 s_1402bbcf0_32
#define s_141421290_36 s_14001a900_38
#define s_141421290_37 s_140dd90a0_1
#define s_140f833e0_1 s_140003ab0_36
#define s_1406b9940_0 s_140001550_33

struct s_1414209d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414209d0_32) == 72, "");
struct s_1414209d0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414209d0_34) == 16, "");
struct s_1414209d0_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414209d0_35) == 32, "");
struct s_141420ce0_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141420ce0_16) == 44, "");
struct s_141420f10_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[12];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[76];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[92];
            uint8_t f0xd0_8;
            uint8_t _pad_0xd1[3];
            uint8_t f0xd4_8;
            uint8_t _pad_0xd5[3];
            uint8_t f0xd8_8;
            uint8_t _pad_0xd9[19];
            uint8_t f0xec_8;
            uint8_t _pad_0xed[23];
            uint8_t f0x104_8;
            uint8_t _pad_0x105[3];
            uint8_t f0x108_8;
            uint8_t _pad_0x109[3];
            uint8_t f0x10c_8;
            uint8_t _pad_0x10d[19];
            uint8_t f0x120_8;
            uint8_t _pad_0x121[23];
            uint8_t f0x138_8;
            uint8_t _pad_0x139[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[312];
            uint32_t f0x138_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141420f10_0) == 316, "");
struct s_141421290_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141421290_32) == 72, "");
struct s_141421290_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141421290_33) == 72, "");
struct s_141421290_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[9];
            uint8_t f0x9_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141421290_35) == 16, "");

struct class_1465f4440;
struct s_140a294e0_0;
struct s_140003ab0_36;
struct s_141420ce0_16;
struct s_1400262f0_0;
struct s_140001550_33;
struct s_140001550_33;
struct s_1409b24e0_0;
struct s_140001550_33;
struct s_141420f10_0;
struct s_140a294e0_0;

extern uint8_t g_148758540[];
extern uint8_t g_148758558[];
extern uint8_t g_148758574[];

void sub_1414209d0(struct s_1414209d0_0 *a1, struct s_1414209d0_1 *a2, uint32_t a3);
struct s_141420ce0_16 *sub_141420ce0(void);
uint64_t sub_141420d70(struct s_141420d80_0 *a1);
void *sub_141420d80(struct s_141420d80_0 *a1);
struct s_141420da0_0 *sub_141420da0(struct s_141420da0_0 *a1, struct s_141420da0_1 *a2);
void sub_141420dd0(struct s_141420dd0_0 *a1, uint32_t a2);
void sub_141420e80(void *a1, void *a2);
int32_t sub_141420e90(struct s_141420e90_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4, uint32_t a5);
uint64_t sub_141420f10(struct s_141420f10_0 *a1, uint32_t a2, uint8_t a3);
void sub_141421290(struct s_141421290_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6);
void sub_141421430(uint32_t a1);

#ifdef __cplusplus
}
#endif

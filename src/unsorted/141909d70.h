#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141909d70_36 s_14003aff0_32
#define s_141909d70_37 s_140057c80_38
#define s_141909d70_38 s_1400ca9a0_35
#define s_141909d70_39 s_140040480_32
#define s_141909ec0_32 s_1400065c0_32
#define s_141909ec0_33 s_140001550_33

struct s_141909d70_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141909d70_32) == 232, "");
struct s_141909d70_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141909d70_33) == 232, "");
struct s_141909d70_34 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141909d70_34) == 232, "");
struct s_141909d70_35 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141909d70_35) == 232, "");
struct s_141909ec0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[28];
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141909ec0_0) == 232, "");

struct class_1461fd2b0;
struct s_141909ec0_0;

extern uint64_t g_147649988;
extern uint8_t g_147649990[];
extern uint16_t g_147649992;
extern uint64_t g_147649998;
extern uint8_t g_1476499a0[];
extern uint16_t g_1476499a2;
extern uint64_t g_1476499a8;

uint64_t sub_141909d70(struct class_1461fd2b0 *a1, uint32_t a2);
void sub_141909ec0(struct s_141909ec0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

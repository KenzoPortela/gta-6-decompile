#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141acf410_1 s_140937e50_1
#define s_141acf5d0_0 s_140937e50_1
#define s_141acf410_32 s_140b21bb0_32
#define s_141acf5d0_32 s_140b21bb0_32
#define s_141acf410_33 s_140b21bb0_33
#define s_141acf5d0_33 s_140b21bb0_33
#define s_141acf410_34 s_140b21bb0_34
#define s_141acf5d0_34 s_140b21bb0_34
#define s_141acf410_36 s_140b21bb0_36
#define s_141acf410_37 s_140b21bb0_37
#define s_141acf730_34 s_140003730_35
#define s_141acf730_35 s_140003730_35
#define s_141acf730_36 s_140003730_35
#define s_141acf730_37 s_141acf730_32
#define s_141acf730_38 s_141acf730_32

struct s_141acf410_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2928];
    uint64_t f0xb78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acf410_35) == 2944, "");
struct s_141acf730_32 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acf730_32) == 121, "");
struct s_141acf730_33 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acf730_33) == 124, "");
#define s_141acf5d0_35 class_146628a10
#define s_141acf730_1 class_146699e40
#define s_141acf590_0 class_146726d30
#define s_141acf730_0 class_146726d30

struct class_146726d30;
struct class_146726e10;
struct s_140b21df0_0;
#define s_140b21fa0_1 class_146699e40
struct class_146699e40;
struct s_140937e50_1;
struct s_140937e50_1;
#define s_141acf730_1 class_146699e40
struct class_146699e40;

extern const uint8_t g_146726e10[];
extern uint64_t g_14abbed28;
extern uint64_t g_14abbed68;

uint64_t sub_141acf410(struct s_140b21df0_0 *a1, struct s_141acf410_1 *a2, uint64_t a3, uint64_t a4);
void sub_141acf590(struct class_146726d30 *a1);
void *sub_141acf5d0(struct s_141acf5d0_0 *a1);
int32_t sub_141acf730(struct class_146726d30 *a1, struct s_141acf730_1 *a2);

#ifdef __cplusplus
}
#endif

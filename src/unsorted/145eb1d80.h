#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145eb1fd0_32 s_140001550_32
#define s_145eb2040_32 s_140001550_32
#define s_145eb2040_34 s_140007b80_0
#define s_145eb2040_35 s_140007b80_0
#define s_145eb2040_36 s_140007210_32
#define s_145eb2130_32 s_140037f30_1
#define s_145eb2170_32 s_140037f30_1
#define s_145eb2480_32 s_140014c60_34

struct s_145eb1f30_0 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb1f30_0) == 20, "");
struct s_145eb1fd0_33 {
    uint8_t _pad_0x0[1928];
    uint64_t f0x788_64;
    uint8_t _pad_0x790[8];
    uint64_t f0x798_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb1fd0_33) == 1952, "");
struct s_145eb2040_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb2040_0) == 16, "");
struct s_145eb2040_16 {
    uint8_t _pad_0x0[1928];
    uint64_t f0x788_64;
    uint64_t f0x790_64;
    uint64_t f0x798_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb2040_16) == 1952, "");
struct s_145eb2040_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1912];
    uint64_t f0x788_64;
    uint64_t f0x790_64;
    uint64_t f0x798_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb2040_33) == 1952, "");
#define s_145eb21b0_0 class_1461e0480

struct class_1461e0480;
struct class_1461ecdb0;
struct s_145eb1f30_0;
struct s_145eb2040_0;

extern const uint8_t g_1461e0550[];
extern v256_t g_1475de458;
extern v128_t g_1475de478;
extern uint8_t g_1475de488;
extern uint64_t g_1475de48a;
extern uint8_t g_1475de492;
extern uint32_t g_1475de493;
extern uint64_t g_1475df1a0;
extern uint32_t g_1475df1a8;
extern uint32_t g_1475df1b4;
extern uint32_t g_1475e0db0;
extern uint32_t g_1475e0dc4;
extern uint8_t g_1475e0dd9;
extern uint8_t g_1475e0e29;
extern uint64_t g_14760e188;
extern uint32_t g_14760e190;
extern uint32_t g_14760e19c;
extern uint32_t g_14a94395c;

void sub_145eb1d80(void);
void sub_145eb1de0(void);
void sub_145eb1e00(void);
void sub_145eb1e50(void);
void sub_145eb1ed0(void);
void sub_145eb1f30(struct s_145eb1f30_0 *a1);
struct class_1461ecdb0 *class_1461ecdb0__deleting_dtor(struct class_1461ecdb0 *self, uint32_t a2);
uint64_t sub_145eb1fa0(uint64_t a1);
uint64_t sub_145eb1fd0(void);
void sub_145eb2040(struct s_145eb2040_0 *a1);
uint64_t class_1461e06a0__vf2(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5);
uint64_t class_1461e0720__vf2(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5);
uint64_t sub_145eb21f0(uint64_t a1);
uint64_t sub_145eb22c0(uint64_t a1);
uint64_t sub_145eb2390(uint64_t a1);
void sub_145eb2460(void);
void sub_145eb2480(void);
void sub_145eb24e0(uint8_t a1);

#ifdef __cplusplus
}
#endif

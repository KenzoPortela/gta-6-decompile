#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142350e60_1 s_1408e9250_1
#define s_142350e90_1 s_140003730_35
#define s_142350ee0_32 s_14012ac20_32
#define s_142351160_1 s_140014c20_0
#define s_142351190_1 s_140014c20_0
#define s_142351250_1 s_14018f440_32
#define s_1408e9250_1 s_140173500_0

struct s_142350ee0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142350ee0_1) == 28, "");
#define s_1423512b0_0 class_1461b31e0

struct class_1461b31e0;
struct s_140173500_0;
struct s_140003730_35;
struct s_142350ee0_1;
struct s_140014c20_0;
struct s_140014c20_0;
struct s_14018f440_32;

extern uint32_t g_146862458;
extern uint8_t g_14686a71c[];

int8_t class_1461b31e0__vf1(uint64_t a1, void *a2);
void *class_1461b31e0__vf2(uint64_t a1, void *a2);
int32_t class_1461b31e0__vf4(void);
void class_1461b31e0__vf25(uint64_t a1, struct s_142351160_1 *a2);
void *class_1461b31e0__vf30(uint64_t a1, void *a2);
uint64_t sub_1423511c0(uint64_t a1, uint32_t a2);
void sub_1423511e0(uint8_t a1);
int8_t sub_142351250(void *a1, struct s_142351250_1 *a2);
int8_t sub_142351380(uint32_t a1);
void sub_1423513a0(void *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419a7510_0 s_1400016d0_33
#define s_1419a76e0_32 s_1400016d0_33
#define s_1419a7510_34 s_1401013c0_1
#define s_1419a76e0_33 s_1401a0a40_32
#define s_1419a76e0_35 s_1419118a0_1
#define s_1419a76e0_34 s_141915410_35
#define s_1419a7510_33 s_1401329f0_0
#define s_1419a7510_35 s_140001440_32

struct s_1419a7510_32 {
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a7510_32) == 1416, "");
#define s_1419a76e0_0 class_146519440

struct class_146519440;
struct s_1400016d0_33;

extern uint32_t g_14a950464;
extern uint32_t g_14a950484;

int8_t sub_1419a7510(struct s_1419a7510_0 *a1);
uint64_t sub_1419a76b0(uint32_t a1);
int8_t sub_1419a76e0(struct class_146519440 *a1);

#ifdef __cplusplus
}
#endif

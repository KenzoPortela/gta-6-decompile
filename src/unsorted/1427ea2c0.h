#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427ea330_32 s_1427e9e40_32
#define s_1427ea330_33 s_1427e9e40_33
#define s_1427ea3e0_32 s_14001a900_38
#define s_1427ea3e0_33 s_140014c20_0
#define s_1427ea470_32 s_140004ce0_1

struct s_1427ea470_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427ea470_1) == 32, "");

struct class_1462ecc30;
struct s_1427ea470_1;

extern uint32_t g_146916fe0;

void *class_1462ecc30__vf2(uint64_t a1, void *a2);
void sub_1427ea500(void *a1);

#ifdef __cplusplus
}
#endif

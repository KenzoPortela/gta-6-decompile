#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415b2460_1 s_1400dd220_36
#define s_1415b2460_3 s_140007de0_32
#define s_1415b2460_32 s_1415b2460_16
#define s_1415b2460_33 s_1415b2460_16
#define s_1415b26c0_32 s_140014c20_0
#define s_1415b26c0_33 s_140014c60_34

struct s_1415b2460_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b2460_16) == 40, "");
#define s_1415b26c0_0 class_1463e2020

struct class_1463e2020;
struct s_1400dd220_36;
struct s_140007de0_32;

extern uint8_t g_148564778[];
extern uint64_t g_148564780;

void sub_1415b2460(uint16_t a1, struct s_1415b2460_1 *a2, struct class_1463e2020 *a3, struct s_1415b2460_3 *a4);
void *sub_1415b26c0(struct class_1463e2020 *a1, uint64_t a2);
void *sub_1415b28a0(void *a1);

#ifdef __cplusplus
}
#endif

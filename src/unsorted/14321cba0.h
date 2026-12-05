#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14321cba0_0 s_140808f30_32
#define s_14321cc60_34 s_140014c20_0
#define s_14321cc60_35 s_140014c20_0

struct s_14321cc60_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321cc60_32) == 56, "");
struct s_14321cc60_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321cc60_33) == 56, "");

struct s_140808f30_32;
#define s_14583d120_0 class_1463d8f38
struct class_1463d8f38;

extern uint64_t g_1480127a0;

void sub_14321cba0(struct s_14321cba0_0 *a1, struct s_14583d120_0 *a2);
int32_t sub_14321cc60(void *a1, void *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14224a190_1 s_140047d40_32

struct s_14224a190_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14224a190_0) == 24, "");
struct s_14224a190_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14224a190_32) == 26, "");

struct class_146196f80;
struct s_14224a190_0;
struct s_140047d40_32;

extern uint32_t g_14684ce20;

int8_t class_146196f80__vf1(uint64_t a1, void *a2);
void *class_146196f80__vf2(uint64_t a1, void *a2);
int32_t sub_14224a190(struct s_14224a190_0 *a1, struct s_14224a190_1 *a2);
void sub_14224a220(void *a1);

#ifdef __cplusplus
}
#endif

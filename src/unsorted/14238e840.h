#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14238e840_32 s_140080c20_0
#define s_14238e8d0_32 s_140080c20_0
#define s_14238e8d0_34 s_14002dec0_2

struct s_14238e840_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14238e840_33) == 24, "");
struct s_14238e8d0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14238e8d0_33) == 24, "");

int8_t class_1461cbf80__vf1(uint64_t a1, uint32_t a2);
uint64_t class_1461cbf80__vf2(uint64_t a1, uint32_t a2);
uint64_t sub_14238e960(uint32_t a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14269a0d0_32 s_140007c20_0
#define s_14269a0d0_36 s_140007c20_0
#define s_14269a0d0_33 s_14002cd70_0
#define s_14269a0d0_35 s_14002eb40_35
#define s_14269a0d0_34 s_140038650_32

struct s_14269a0b0_32 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14269a0b0_32) == 416, "");
struct s_14269a0d0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[56];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14269a0d0_0) == 80, "");

struct class_146209258;

void sub_14269a0b0(void);

#ifdef __cplusplus
}
#endif

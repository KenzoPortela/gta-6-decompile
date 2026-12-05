#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14333fa80_32 s_140d668d0_0
#define s_14333fa80_33 s_1401338a0_32
#define s_14333fa80_34 s_14001a900_38

struct s_14333fa80_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[80];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[48];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14333fa80_35) == 165, "");
struct s_14333fa80_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14333fa80_36) == 16, "");
#define s_14333fa80_37 class_146628a10

void sub_14333fa80(void);

#ifdef __cplusplus
}
#endif

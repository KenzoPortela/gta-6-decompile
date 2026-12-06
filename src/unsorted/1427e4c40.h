#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427e4d00_32 s_140001550_33

struct s_1427e4d00_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e4d00_0) == 45, "");

struct class_1462ee390;

extern uint32_t g_146917fd8;

int8_t class_1462ee390__vf1(uint64_t a1, void *a2);
void *class_1462ee390__vf2(uint64_t a1, void *a2);
void sub_1427e4d00(struct class_1462ee390 *a1);
void sub_1427e4f00(void *a1);

#ifdef __cplusplus
}
#endif

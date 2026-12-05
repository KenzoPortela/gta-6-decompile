#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431a4df0_32 s_140001550_32
#define s_1431a4df0_33 s_140001550_33
#define s_1431a4df0_34 s_1431a4c10_34
#define s_1431a4df0_36 s_140005030_32

struct s_1431a4df0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431a4df0_35) == 52, "");

struct class_14655f2f0;

int32_t sub_1431a4df0(struct class_14655f2f0 *a1, uint32_t a2, float a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif

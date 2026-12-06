#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143984ba0_0 s_140d09fd0_32
#define s_1418fb610_0 s_140cf3050_35

struct s_143984b10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143984b10_0) == 48, "");

struct class_14659e650;
struct s_140cf3050_35;
struct s_143984b10_0;
struct s_140d09fd0_32;

extern uint64_t g_146bd3d10;

void sub_143984b00(uint64_t a1, struct s_143984b10_0 *a2);
void sub_143984b10(struct s_143984b10_0 *a1);
void sub_143984ba0(struct s_143984ba0_0 *a1);
struct class_14659e650 *sub_143984be0(void);
struct s_1418fb610_0 *sub_143984bf0(void);
void sub_143984c20(uint64_t a1, struct s_143984ba0_0 *a2);

#ifdef __cplusplus
}
#endif

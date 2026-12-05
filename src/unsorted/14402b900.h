#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14402b920_34 s_1417fe540_34

struct s_14402b920_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14402b920_1) == 40, "");
struct s_14402b920_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14402b920_32) == 16, "");
struct s_14402b920_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14402b920_33) == 32, "");

struct class_146598840;
struct s_14402b920_1;

extern uint32_t g_146c71668;
extern uint32_t g_146c71bd8;

void *sub_14402b900(uint64_t a1, void *a2);
void sub_14402bc10(void *a1);
void sub_14402bc20(void *a1);
void sub_14402bc30(void *a1);
int8_t sub_14402bc40(uint32_t a1);

#ifdef __cplusplus
}
#endif

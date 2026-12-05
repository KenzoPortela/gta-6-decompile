#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431c6ee0_0 s_14000cce0_41
#define s_1431c6fb0_33 s_141956d60_34

struct s_1431c6fb0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c6fb0_0) == 16, "");
struct s_1431c6fb0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c6fb0_32) == 28, "");

struct class_14659e650;
struct s_14000cce0_41;
struct s_1431c6fb0_0;

extern uint64_t g_146ac52c8;
extern uint64_t g_146ac53e0;

void sub_1431c6ee0(struct s_1431c6ee0_0 *a1);
void sub_1431c6fb0(struct s_1431c6fb0_0 *a1);
struct class_14659e650 *sub_1431c70a0(void);
void sub_1431c70b0(uint64_t a1, struct s_1431c6ee0_0 *a2);
struct class_14659e650 *sub_1431c70c0(void);
void sub_1431c70d0(uint64_t a1, struct s_1431c6fb0_0 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144051c90_1 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[2];
    uint16_t f0x11a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144051c90_1) == 284, "");
struct s_144051da0_1 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[2];
    uint16_t f0xd2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144051da0_1) == 212, "");

struct class_14659e650;
struct s_144051c90_1;
struct s_144051da0_1;
struct s_145af7500_0;

extern uint64_t g_146c89ea0;
extern uint64_t g_146c89fe0;

void sub_144051c90(uint64_t a1, struct s_144051c90_1 *a2);
void sub_144051cd0(void *a1, uint32_t a2);
struct class_14659e650 *sub_144051d40(void);
struct class_14659e650 *sub_144051d50(void);
struct s_145af7500_0 *sub_144051d60(void);
void sub_144051d90(uint64_t a1, struct s_145af7500_0 *a2);
void sub_144051da0(uint64_t a1, struct s_144051da0_1 *a2);

#ifdef __cplusplus
}
#endif

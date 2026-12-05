#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a0d870_0 s_1400016d0_33
#define s_145a0d870_33 s_14014bcc0_33
#define s_145a0d870_36 s_1403c7870_36
#define s_145a0d870_37 s_1403c7870_36
#define s_145a0d870_2 s_142c12900_0
#define s_145a0d870_35 s_14003eee0_32

struct s_145a0d870_32 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a0d870_32) == 28280, "");
struct s_145a0d870_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[275];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a0d870_34) == 296, "");

struct s_1400016d0_33;
struct s_142c12900_0;

extern uint8_t g_148efebee;
extern uint8_t g_148efebef;
extern uint8_t g_148efebf0;

void sub_145a0d870(struct s_145a0d870_0 *a1, uint32_t a2, struct s_145a0d870_2 *a3, uint8_t a4, uint8_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif

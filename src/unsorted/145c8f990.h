#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c8f990_32 s_1400548c0_2
#define s_145c8fa00_32 s_1400548c0_2

struct s_145c8fa70_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c8fa70_32) == 32, "");

extern uint64_t g_146843360;
extern uint8_t g_146843758[];
extern uint64_t g_146843770;
extern uint64_t g_146843f80;

uint64_t sub_145c8f990(uint64_t a1, uint64_t a2, uint64_t a3);
void sub_145c8fa00(uint64_t a1, uint64_t a2, uint64_t a3);
void sub_145c8fa70(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

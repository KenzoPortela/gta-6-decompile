#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142339010_1 s_140004ce0_1
#define s_142339010_33 s_140592fb0_34
#define s_1423390e0_33 s_140592fb0_34

struct s_142339010_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142339010_32) == 120, "");
struct s_1423390e0_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[208];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423390e0_32) == 332, "");
#define s_1423390e0_0 class_1461b7f40

struct class_1461b7f40;
struct class_1463178b0;

extern uint32_t g_146866d00;

int8_t class_1461b7f40__vf3(uint64_t a1, void *a2);
void *class_1461b7f40__vf4(uint64_t a1, void *a2);
void sub_142339140(void *a1);

#ifdef __cplusplus
}
#endif

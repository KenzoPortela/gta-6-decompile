#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432d2b60_32 s_140ed14d0_32
#define s_1432d2b60_34 s_140014c60_34
#define s_1432d2b60_35 s_140049890_33
#define s_1432d2b60_36 s_1404a22b0_33
#define s_1432d2da0_0 s_140047d40_32

struct s_1432d2b60_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432d2b60_33) == 36, "");

struct class_1463e3020;
struct class_14659e650;
struct s_140047d40_32;

extern uint64_t g_146af5638;

struct class_14659e650 *class_1463e3020__vf8(void);
void sub_1432d2da0(struct s_1432d2da0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

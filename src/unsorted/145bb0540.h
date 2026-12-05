#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bb07c0_34 s_1400016d0_33
#define s_145bb05a0_0 s_145bb0550_32
#define s_145bb0640_32 s_140001440_34
#define s_145bb0640_33 s_140061300_0
#define s_145bb06f0_32 s_140001440_34
#define s_145bb06f0_33 s_1409b1860_33
#define s_145bb07c0_32 s_14016a970_34
#define s_145bb07c0_33 s_140445590_32
#define s_145bb07c0_35 s_14003d350_38
#define s_145bb07c0_36 s_140001550_33
#define s_145bb07c0_37 s_1400019e0_34

struct s_145bb0550_32 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[11];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb0550_32) == 72, "");

struct class_1462f89a0;
struct class_1463256c0;

void sub_145bb0550(uint32_t a1);
void sub_145bb0640(uint32_t a1, void *a2);
void sub_145bb06f0(uint32_t a1, void *a2);
void sub_145bb07c0(void);

#ifdef __cplusplus
}
#endif

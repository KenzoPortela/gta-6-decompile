#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141580b20_33 s_1400df830_33
#define s_141580b80_0 s_140040120_33
#define s_141580cc0_0 s_1410a2e70_0

struct s_141580540_32 {
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[379];
    uint16_t f0x1b8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580540_32) == 442, "");
struct s_141580540_33 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[388];
    uint64_t f0x1b0_64;
    uint16_t f0x1b8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580540_33) == 442, "");
struct s_141580b20_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141580b20_32) == 68, "");
#define s_141580bd0_0 class_146324550

struct s_140040120_33;
#define s_141580bd0_0 class_146324550
struct class_146324550;
struct s_1410a2e70_0;

extern const uint8_t g_146752564[];
extern uint32_t g_14ab5d18c;
extern uint64_t g_14ab5d190;
extern uint32_t g_14ab5d1d0;
extern uint32_t g_14ab5d1d8;
extern uint64_t g_14ab5d1e0;

int8_t sub_1415804e0(void);
void sub_1415804f0(void);
void sub_141580520(void);
int8_t sub_141580540(uint32_t a1);
uint64_t sub_141580b20(uint32_t a1, uint32_t a2);
void *sub_141580b80(struct s_141580b80_0 *a1, void *a2, void *a3);
uint64_t sub_141580bd0(struct s_141580bd0_0 *a1, uint32_t a2);
void sub_141580cc0(struct s_141580cc0_0 *a1);

#ifdef __cplusplus
}
#endif

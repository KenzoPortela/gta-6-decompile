#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b70fe0_0 s_1400016d0_33
#define s_141b70fe0_33 s_140842290_1
#define s_141b70fe0_34 s_14003d350_38
#define s_141b710b0_33 s_14000b830_32
#define s_141b710b0_35 s_140842290_1
#define s_141b710b0_36 s_140001000_32

struct s_141b70fe0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b70fe0_32) == 40, "");
struct s_141b710b0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b710b0_32) == 160, "");
struct s_141b710b0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b710b0_34) == 40, "");

struct s_1400016d0_33;

extern const uint8_t g_146752374[];
extern uint8_t g_149e71580[];
extern uint64_t g_149e71588;
extern uint8_t g_149e71590[];
extern uint64_t g_149e71598;
extern uint8_t g_149e715a0[];
extern uint64_t g_149e715a8;
extern uint64_t g_149e715b0;
extern uint64_t g_149e715b8;
extern uint8_t g_149e715c0[];
extern uint64_t g_149e715c8;
extern uint64_t g_149e715d0;
extern uint64_t g_149e715d8;
extern uint8_t g_149e715e0[];

uint64_t sub_141b70fe0(struct s_141b70fe0_0 *a1, uint32_t a2);
__regs_t sub_141b710b0(uint64_t a1);

#ifdef __cplusplus
}
#endif

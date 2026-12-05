#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430c6890_33 s_1401acbb0_33
#define s_1430c6890_32 s_140001550_32
#define s_1430c6890_34 s_140001550_33
#define s_144d9e2f0_0 s_1400525e0_35

struct s_1430c6890_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c6890_0) == 96, "");

struct class_14655f2f0;
struct s_1430c6890_0;
struct s_1400525e0_35;

extern uint32_t g_147f0a9e8;
extern uint32_t g_147f0a9ec;

void sub_1430c6890(struct s_1430c6890_0 *a1, struct class_14655f2f0 *a2, uint64_t a3, struct s_144d9e2f0_0 *a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif

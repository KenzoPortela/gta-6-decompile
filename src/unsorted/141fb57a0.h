#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb57a0_35 s_140004430_0
#define s_141fb57a0_36 s_140032520_39
#define s_141fb57a0_37 s_140032520_39
#define s_141fb57a0_38 s_140032520_39
#define s_141fb57a0_39 s_140032520_39
#define s_141fb57a0_32 s_140001550_32
#define s_141fb57a0_33 s_140003a10_33
#define s_141fb57a0_34 s_1400313f0_36
#define s_141fb57a0_40 s_14002eb40_36
#define s_141fb57a0_41 s_14002eb40_36
#define s_141fb57a0_42 s_14002eb40_36
#define s_141fb57a0_43 s_14002eb40_36

struct s_141fb57a0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb57a0_0) == 52, "");

struct s_141fb57a0_0;

extern uint16_t g_147b9a2aa;
extern uint16_t g_147b9a2ac;
extern uint16_t g_147b9a2ae;
extern uint16_t g_147b9a2b0;

void sub_141fb57a0(struct s_141fb57a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

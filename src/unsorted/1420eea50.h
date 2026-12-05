#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420eeb40_32 s_140359240_32
#define s_1420eeb40_33 s_140014c20_0

struct s_1420eea50_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[68];
    uint64_t f0x78_64;
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420eea50_32) == 129, "");
struct s_1420eeb40_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[36];
    uint64_t f0x6c_64;
    uint8_t _pad_0x74[12];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[12];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420eeb40_0) == 156, "");

struct s_1420eeb40_0;

extern uint64_t g_149dc6e98;
extern uint8_t g_149dc6ea0[];
extern uint8_t g_149dc70d8[];
extern uint64_t g_149dd6e60;
extern uint32_t g_149dd6e68;
extern uint32_t g_149dd6e78;
extern uint32_t g_149dd6e7c;
extern uint32_t g_149dd6e80;
extern uint64_t g_149dd6e88;

void sub_1420eea50(void);
int32_t sub_1420eeb40(struct s_1420eeb40_0 *a1);
void sub_1420eebc0(void *a1);

#ifdef __cplusplus
}
#endif

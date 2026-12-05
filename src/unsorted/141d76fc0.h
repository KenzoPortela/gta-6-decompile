#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d774e0_33 s_1400682f0_32
#define s_141d774e0_34 s_1400682f0_32

struct s_141d77420_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint64_t f0x42_64;
    uint8_t f0x4a_8;
    uint8_t f0x4b_8;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d77420_0) == 77, "");
struct s_141d774e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d774e0_32) == 48, "");

struct s_141d77420_0;
struct s_143dd8e50_0;

extern uint8_t g_1498ada98[];
extern uint8_t g_1498adab8[];
extern uint8_t g_1498adc50[];
extern uint8_t g_1498adc54[];
extern uint8_t g_1498adc70[];
extern uint8_t g_1498adc74[];
extern uint8_t g_1498adc80[];
extern uint8_t g_1498adc88[];
extern uint8_t g_1498adc90[];
extern uint8_t g_1498adc92[];
extern uint8_t g_1498adc94[];
extern uint8_t g_1498adc96[];
extern uint8_t g_1498adc98[];
extern uint8_t g_1498adc9a[];
extern uint8_t g_1498c0e60[];
extern uint32_t g_1498c0e64;

void sub_141d76fc0(void);
struct s_141d77420_0 *sub_141d77420(struct s_141d77420_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4, uint16_t a5);
void *sub_141d774b0(uint32_t a1);
void sub_141d774e0(struct s_143dd8e50_0 *a1);

#ifdef __cplusplus
}
#endif

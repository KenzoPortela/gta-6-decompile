#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563960 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563960_vtbl { FD_SLOTS_class_146563960 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563960_vtbl) == 32, "");
#define FD_FIELDS_class_146563960 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[128]; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint64_t f0xa0_64;  \
    uint8_t _pad_0xa8[128]; \
    uint32_t f0x128_32; \
    uint32_t f0x12c_32; \
    uint64_t f0x130_64;
struct class_146563960 { union { struct class_146563960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563960 
#ifdef __cplusplus
struct class_146563960 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563960) == 312, "");

struct class_146563960;

extern const uint8_t g_146563960[];
extern uint64_t g_14994e008;
extern uint8_t g_14994e010[];
extern uint32_t g_14994e014;
extern uint64_t g_14994e018;
extern uint8_t g_14994e020[];
extern uint8_t g_14994e0a0[];
extern uint32_t g_14994e0a4;
extern uint64_t g_14994e0a8;
extern uint8_t g_14994e0b0[];
extern uint8_t g_14994e130[];
extern uint32_t g_14994e134;
extern uint64_t g_14994e138;
extern uint8_t g_14994e140[];

void sub_143f16960(void);

#ifdef __cplusplus
}
#endif

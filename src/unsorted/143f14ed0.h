#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563d70 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563d70_vtbl { FD_SLOTS_class_146563d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563d70_vtbl) == 32, "");
#define FD_FIELDS_class_146563d70 \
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
struct class_146563d70 { union { struct class_146563d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563d70 
#ifdef __cplusplus
struct class_146563d70 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563d70) == 312, "");

struct class_146563d70;

extern const uint8_t g_146563d70[];
extern uint64_t g_149950768;
extern uint8_t g_149950770[];
extern uint32_t g_149950774;
extern uint64_t g_149950778;
extern uint8_t g_149950780[];
extern uint8_t g_149950800[];
extern uint32_t g_149950804;
extern uint64_t g_149950808;
extern uint8_t g_149950810[];
extern uint8_t g_149950890[];
extern uint32_t g_149950894;
extern uint64_t g_149950898;
extern uint8_t g_1499508a0[];

void sub_143f14ed0(void);

#ifdef __cplusplus
}
#endif

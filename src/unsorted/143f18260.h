#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563580 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563580_vtbl { FD_SLOTS_class_146563580 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563580_vtbl) == 32, "");
#define FD_FIELDS_class_146563580 \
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
struct class_146563580 { union { struct class_146563580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563580 
#ifdef __cplusplus
struct class_146563580 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563580) == 312, "");

struct class_146563580;

extern const uint8_t g_146563580[];
extern uint64_t g_14994b8a8;
extern uint8_t g_14994b8b0[];
extern uint32_t g_14994b8b4;
extern uint64_t g_14994b8b8;
extern uint8_t g_14994b8c0[];
extern uint8_t g_14994b940[];
extern uint32_t g_14994b944;
extern uint64_t g_14994b948;
extern uint8_t g_14994b950[];
extern uint8_t g_14994b9d0[];
extern uint32_t g_14994b9d4;
extern uint64_t g_14994b9d8;
extern uint8_t g_14994b9e0[];

void sub_143f18260(void);

#ifdef __cplusplus
}
#endif

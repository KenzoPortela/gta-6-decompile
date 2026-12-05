#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563140 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563140_vtbl { FD_SLOTS_class_146563140 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563140_vtbl) == 32, "");
#define FD_FIELDS_class_146563140 \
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
struct class_146563140 { union { struct class_146563140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563140 
#ifdef __cplusplus
struct class_146563140 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563140) == 312, "");

struct class_146563140;

extern const uint8_t g_146563140[];
extern uint64_t g_149948e00;
extern uint8_t g_149948e08[];
extern uint32_t g_149948e0c;
extern uint64_t g_149948e10;
extern uint8_t g_149948e18[];
extern uint8_t g_149948e98[];
extern uint32_t g_149948e9c;
extern uint64_t g_149948ea0;
extern uint8_t g_149948ea8[];
extern uint8_t g_149948f28[];
extern uint32_t g_149948f2c;
extern uint64_t g_149948f30;
extern uint8_t g_149948f38[];

void sub_143f19f50(void);

#ifdef __cplusplus
}
#endif

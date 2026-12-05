#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146564c80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146564c80_vtbl { FD_SLOTS_class_146564c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146564c80_vtbl) == 32, "");
#define FD_FIELDS_class_146564c80 \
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
struct class_146564c80 { union { struct class_146564c80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146564c80 
#ifdef __cplusplus
struct class_146564c80 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146564c80) == 312, "");

struct class_146564c80;

extern const uint8_t g_146564c80[];
extern uint64_t g_14995a1a0;
extern uint8_t g_14995a1a8[];
extern uint32_t g_14995a1ac;
extern uint64_t g_14995a1b0;
extern uint8_t g_14995a1b8[];
extern uint8_t g_14995a238[];
extern uint32_t g_14995a23c;
extern uint64_t g_14995a240;
extern uint8_t g_14995a248[];
extern uint8_t g_14995a2c8[];
extern uint32_t g_14995a2cc;
extern uint64_t g_14995a2d0;
extern uint8_t g_14995a2d8[];

void sub_143f0e810(void);

#ifdef __cplusplus
}
#endif

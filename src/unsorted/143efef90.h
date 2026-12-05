#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146566c60 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146566c60_vtbl { FD_SLOTS_class_146566c60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146566c60_vtbl) == 32, "");
#define FD_FIELDS_class_146566c60 \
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
struct class_146566c60 { union { struct class_146566c60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146566c60 
#ifdef __cplusplus
struct class_146566c60 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146566c60) == 312, "");

struct class_146566c60;

extern const uint8_t g_146566c60[];
extern uint64_t g_149972818;
extern uint8_t g_149972820[];
extern uint32_t g_149972824;
extern uint64_t g_149972828;
extern uint8_t g_149972830[];
extern uint8_t g_1499728b0[];
extern uint32_t g_1499728b4;
extern uint64_t g_1499728b8;
extern uint8_t g_1499728c0[];
extern uint8_t g_149972940[];
extern uint32_t g_149972944;
extern uint64_t g_149972948;
extern uint8_t g_149972950[];

void sub_143efef90(void);

#ifdef __cplusplus
}
#endif

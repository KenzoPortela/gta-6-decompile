#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146561970 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146561970_vtbl { FD_SLOTS_class_146561970 } __attribute__((packed));
_Static_assert(sizeof(struct class_146561970_vtbl) == 32, "");
#define FD_FIELDS_class_146561970 \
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
struct class_146561970 { union { struct class_146561970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146561970 
#ifdef __cplusplus
struct class_146561970 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146561970) == 312, "");

struct class_146561970;

extern const uint8_t g_146561970[];
extern uint8_t g_14993a858[];
extern uint32_t g_14993a85c;
extern uint64_t g_14993a860;
extern uint8_t g_14993a868[];
extern uint8_t g_14993a8e8[];
extern uint32_t g_14993a8ec;
extern uint64_t g_14993a8f0;
extern uint8_t g_14993a8f8[];
extern uint8_t g_14993a978[];
extern uint32_t g_14993a97c;
extern uint64_t g_14993a980;
extern uint8_t g_14993a988[];

void sub_143f24740(void);

#ifdef __cplusplus
}
#endif

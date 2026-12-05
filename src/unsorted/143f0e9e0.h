#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146564c30 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146564c30_vtbl { FD_SLOTS_class_146564c30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146564c30_vtbl) == 32, "");
#define FD_FIELDS_class_146564c30 \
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
struct class_146564c30 { union { struct class_146564c30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146564c30 
#ifdef __cplusplus
struct class_146564c30 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146564c30) == 312, "");

struct class_146564c30;

extern const uint8_t g_146564c30[];
extern uint64_t g_149959e58;
extern uint8_t g_149959e60[];
extern uint32_t g_149959e64;
extern uint64_t g_149959e68;
extern uint8_t g_149959e70[];
extern uint8_t g_149959ef0[];
extern uint32_t g_149959ef4;
extern uint64_t g_149959ef8;
extern uint8_t g_149959f00[];
extern uint8_t g_149959f80[];
extern uint32_t g_149959f84;
extern uint64_t g_149959f88;
extern uint8_t g_149959f90[];

void sub_143f0e9e0(void);

#ifdef __cplusplus
}
#endif

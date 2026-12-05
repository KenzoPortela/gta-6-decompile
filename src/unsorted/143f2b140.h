#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146560c20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146560c20_vtbl { FD_SLOTS_class_146560c20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146560c20_vtbl) == 32, "");
#define FD_FIELDS_class_146560c20 \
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
struct class_146560c20 { union { struct class_146560c20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146560c20 
#ifdef __cplusplus
struct class_146560c20 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146560c20) == 312, "");

struct class_146560c20;

extern const uint8_t g_146560c20[];
extern uint8_t g_1499321d0[];
extern uint32_t g_1499321d4;
extern uint64_t g_1499321d8;
extern uint8_t g_1499321e0[];
extern uint8_t g_149932260[];
extern uint32_t g_149932264;
extern uint64_t g_149932268;
extern uint8_t g_149932270[];
extern uint8_t g_1499322f0[];
extern uint32_t g_1499322f4;
extern uint64_t g_1499322f8;
extern uint8_t g_149932300[];

void sub_143f2b140(void);

#ifdef __cplusplus
}
#endif

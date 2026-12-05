#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146560aa0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146560aa0_vtbl { FD_SLOTS_class_146560aa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146560aa0_vtbl) == 32, "");
#define FD_FIELDS_class_146560aa0 \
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
struct class_146560aa0 { union { struct class_146560aa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146560aa0 
#ifdef __cplusplus
struct class_146560aa0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146560aa0) == 312, "");

struct class_146560aa0;

extern const uint8_t g_146560aa0[];
extern uint8_t g_1499314b0[];
extern uint32_t g_1499314b4;
extern uint64_t g_1499314b8;
extern uint8_t g_1499314c0[];
extern uint8_t g_149931540[];
extern uint32_t g_149931544;
extern uint64_t g_149931548;
extern uint8_t g_149931550[];
extern uint8_t g_1499315d0[];
extern uint32_t g_1499315d4;
extern uint64_t g_1499315d8;
extern uint8_t g_1499315e0[];

void sub_143f2b960(void);

#ifdef __cplusplus
}
#endif
